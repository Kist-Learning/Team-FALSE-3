import java.util.*;
public class HashMapFrequency { public static void main(String[] args) { int[] a={2,3,2,4,3,2}; Map<Integer,Integer> m=new TreeMap<>(); for(int x:a)m.put(x,m.getOrDefault(x,0)+1); System.out.println(m); } }
