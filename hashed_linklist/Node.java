
public class Node {

	String data;
	String hashPreviousNode;
	Node next;

	Node(String value) {

		this.data = value;
		this.next = null;
	}

	Node() {

		this.data = null;
		this.hashPreviousNode = null;
		this.next = null;
	}

}
