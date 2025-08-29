
public class Main {

	public static void main(String[] args) {
		// TODO Auto-generated method stub

		OneWayLinkedList listem = new OneWayLinkedList();
		// OneWayLinkedList liste2= new OneWayLinkedList();

		listem.insert("ilk");
		listem.insert("ikinci");
		listem.insert("3.");
		listem.insert("Dört");

		listem.print();

		listem.delete("3.");
		listem.print();

		System.out.println(listem.verify());

	}

}
