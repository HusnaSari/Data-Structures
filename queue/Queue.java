public class Queue {

	int front;
	int rear;
	int[] values;
	int size;

	Queue(int sizeParam) {
		this.size = sizeParam;
		rear = front = -1;
		values = new int[size];
	}

	void reset() {
		front = rear = -1;
	}

	boolean isEmpty() {
		if (front > rear ||
				(front == -1 && rear == -1))
			return true;
		else
			return false;
	}

	boolean isFull() {
		if (rear == size - 1)
			return true;
		else
			return false;

		// return rear==size-1;
	}

	void enQueue(int sayi) {
		if (isFull())
			System.out.println("Kuyruk Dolu");
		else
			values[++rear] = sayi;
	}

	void deQueue() {
		if (isEmpty())
			System.out.println("Kuyruk Bo�");
		else
			front++;
	}

	void print() {
		if (isEmpty())
			System.out.println("Kuyruk Bo�");
		else {
			for (int i = front + 1; i <= rear; i++)
				System.out.println(values[i]);
			System.out.println("-----------");
		}
	}

}
