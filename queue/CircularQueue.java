
public class CircularQueue {

	int front;
	int rear;
	int[] values;
	int size;

	CircularQueue(int size) {
		this.size = size;
		values = new int[size];
		rear = -1;
		front = 0;
	}

	boolean isEmpty() {
		if (values[front % size] == 0)
			return true;
		else
			return false;
	}

	void deQueue() {
		if (isEmpty())
			System.out.println("Kuyruk bo�");
		else {
			values[front] = 0;
			front = (front + 1) % size;
		}
	}

	void print() {
		if (isEmpty())
			System.out.println("Kuyruk Bo�");
		else {
			for (int i = 0; i < size; i++)
				System.out.print(values[i] + " ");
			
			System.out.println();
		}
	}

	void enQueue(int sayi) {
		if (isFull())
			System.out.println("Kuyruk dolu");

		else {
			rear = (rear + 1) % size;
			values[rear] = sayi;
		}
	}

	boolean isFull() {

		if (values[((rear + 1) % size)] != 0
				&& rear != -1)
			return true;
		else
			return false;
	}
}
