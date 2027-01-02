import java.util.Scanner;
public class PrimeCheck { public static void main(String[] args) { int n=new Scanner(System.in).nextInt(); boolean p=n>=2; for(int d=2;d<=n/d&&p;d++)if(n%d==0)p=false; System.out.println(p?"Prime":"Not prime"); } }
