
public class Stack {
	int[] values;
	int top;
	int size;

	Stack(int size) {
		this.size = size;
		values = new int[size];
		top = -1;
	}

	void push(int sayi) {
		if (isFull())
			System.out.println("Stack Dolu");
		else {
			// top++;
			values[++top] = sayi;
		}
	}

	void print() {
		if (isEmpty())
			System.out.println("Stack Bo�");
		else
			for (int i = top; i >= 0; i--)
				System.out.println(values[i]);

		System.out.println("--------");
	}

	void pop() {
		if (isEmpty())
			System.out.println("Stack Bo�");
		else {
			values[top] = 0;
			top--;
		}
	}

	// top indisindeki son elemana bakar
	// k���kse onu ��kart�r.
	// gelen say� kendisinden k���kleri
	// ezer.
	// top de�erindeki eleman eklenecek
	// say�dan b�y�kse ve stackte yer varsa
	// sayi stack'e eklenir.
	void eziciPush(int sayi) {
		if (isFull() == true &&
				sayi <= values[top])
			System.out.println("Stack Dolu");
		else {
			while (!isEmpty() && sayi > values[top])
				pop();

			push(sayi);
		}
	}

	boolean isEmpty() {
		return top == -1;
		/*
		 * if(top==-1)
		 * return true;
		 * else return false;
		 */
	}

	boolean isFull() {
		return top == size - 1;
		/*
		 * if(top==size-1)
		 * return true;
		 * else return false;
		 */
	}

}
