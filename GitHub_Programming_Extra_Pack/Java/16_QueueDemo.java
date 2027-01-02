import java.util.*;
public class QueueDemo { public static void main(String[] args) { Queue<String> q=new LinkedList<>();q.offer("first");q.offer("second");while(!q.isEmpty())System.out.println(q.poll()); } }
