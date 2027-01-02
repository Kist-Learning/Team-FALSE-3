public class PrimeCheck { public static void main(String[] args) { int n=29; boolean p=true; for(int i=2;i*i<=n;i++) if(n%i==0){p=false;break;} System.out.println(p); } }
