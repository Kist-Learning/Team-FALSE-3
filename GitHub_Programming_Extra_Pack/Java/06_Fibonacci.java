import java.util.Scanner;
public class Fibonacci { public static void main(String[] args) { int n=new Scanner(System.in).nextInt(); long a=0,b=1; for(int i=0;i<n;i++){System.out.print(a+" ");long c=a+b;a=b;b=c;} } }
