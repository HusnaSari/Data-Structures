
public class main {

	public static void main(String[] args) {

		CircularQueue kuyruk = new CircularQueue(5);
		kuyruk.enQueue(10);
		kuyruk.enQueue(8);
		kuyruk.enQueue(7);
		kuyruk.enQueue(16);
		kuyruk.print();

		kuyruk.enQueue(78);
		kuyruk.print();

		kuyruk.enQueue(118);
		kuyruk.print();

		kuyruk.deQueue();
		kuyruk.print();

		kuyruk.enQueue(118);
		kuyruk.print();

		kuyruk.deQueue();
		kuyruk.print();

		kuyruk.deQueue();
		kuyruk.print();

		kuyruk.enQueue(45);
		kuyruk.print();

		kuyruk.enQueue(345);
		kuyruk.print();

		kuyruk.enQueue(45);
		kuyruk.print();
		System.out.println(kuyruk.values[kuyruk.rear]);
	}

}
