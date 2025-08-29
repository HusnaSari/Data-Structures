
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.nio.charset.StandardCharsets;
import java.math.BigInteger;

public class OneWayLinkedList {

	Node root = new Node();

	public void insert(String value) {

		// Eğer root değeri boş ise root değerine veri eklenir.
		if (root.data == null)
			root.data = value;

		// Eğer root değeri boş değilse standart yöntem ile ekleme yapılır.
		else {

			// iterasyon için kullanılacak geçici node oluşturulur.
			Node iter = root;

			// Bu döngü ile iterasyon listenin son elemanına taşınır
			while (iter.next != null) {
				iter = iter.next;
			}

			// Eklenecek yeni node oluşturulur ve değerleri eklenir.
			Node newNode = new Node(value);
			newNode.hashPreviousNode = sha256(iter.data);

			// Son node'u taşıyan iter nesnesinin ardına yeni node eklenir.
			iter.next = newNode;

		}
	}

	public void delete(String value) {

		// Root verisinin silinmek istenmesi durumu
		if (root != null && root.data.equals(value)) {
			root = root.next;
			root.hashPreviousNode = null;
		}

		// Listenin herhangi bir yerinden veri/node silinmek istenmesi durumu
		else {
			Node iterator = root;

			// iterasyon ilerletilir ve silinecek eleman aranır.
			while (iterator.next != null && !(iterator.next.data.equals(value))) {
				iterator = iterator.next;
			}

			if (iterator.next == null) {
				System.out.println("Boyle bir eleman yok");
			} else {
				// Silinecek node son node ise
				if (iterator.next.next == null) {
					iterator.next = null;
				}

				// Silinecek node aralarda ise
				else {
					iterator.next.next.hashPreviousNode = iterator.next.hashPreviousNode;
					iterator.next = iterator.next.next;
				}
			}
		}
	}

	public void print() {

		System.out.println("-------------\nListe İçeriği:");

		// Listenin boş olma durumu
		if (root.data == null)
			System.out.println("Liste boş");

		// Listede eleman bulunması durumunda bunların yazdırılması
		else {

			Node iter = root;
			Node iter2 = iter.next;

			while (iter2 != null) {
				System.out.println(iter.data + ": " + iter2.hashPreviousNode);
				iter = iter.next;
				iter2 = iter2.next;

			}

			System.out.println(iter.data + ": last node");

		}

		System.out.println("-------------");

	}

	public boolean verify() {

		boolean verify = true;

		// Hash bulunmaması durumu
		if (root.data == null || root.next == null)
			return true;

		// Hashlerin olması durumunda yapılacak kontroller
		else {

			/*
			 * 2 adet iter nesnesi oluşturulur.
			 * Döngü ile her seferinde iter1 string verisinin hash değeri
			 * ile iter2 hash verisi karşılaştırması yapılır.
			 */
			Node iter1 = root;
			Node iter2 = iter1.next;

			while (iter2 != null) {
				if (!sha256(iter1.data).equals(iter2.hashPreviousNode)) {
					verify = false;
				}
				iter1 = iter1.next;
				iter2 = iter2.next;

			}

		}

		return verify;
	}

	// SHA 256 fonksiyonu
	public static String sha256(String input) {
		try {
			MessageDigest digest = MessageDigest.getInstance("SHA-256");
			byte[] hashBytes = digest.digest(input.getBytes(StandardCharsets.UTF_8));
			return bytesToHex(hashBytes);
		} catch (NoSuchAlgorithmException e) {
			throw new RuntimeException("SHA-256 algoritması bulunamadı", e);
		}
	}

	// Byte dizisini hex string'e çevirme (standart yöntem)
	private static String bytesToHex(byte[] bytes) {
		StringBuilder result = new StringBuilder();
		for (byte b : bytes) {
			result.append(String.format("%02x", b));
		}
		return result.toString();
	}

}
