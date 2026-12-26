
import java.util.PriorityQueue;

public class QueueDemo {
    public static void main(String[] args) {
        PriorityQueue<Integer> pq = new PriorityQueue<>(); 


        //pq.add(5);
        pq.offer(10);
        pq.offer(20);
        pq.offer(30);
        System.out.println(pq);//10 20 30 

        System.out.println(pq.peek());//10 --> will not remove 
        
        System.out.println(pq);
        System.out.println(pq.poll());//10 --> will remove 

        System.out.println(pq);

        
    }
}
