import java.util.Scanner;
public class Factorial { public static void main(String[] args) { int n=new Scanner(System.in).nextInt(); long f=1; for(int i=2;i<=n;i++)f*=i; System.out.println(f); } }
