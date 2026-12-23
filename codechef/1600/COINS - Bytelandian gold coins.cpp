import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    static HashMap<Long, Long> dp = new HashMap<>();
    static long maxDollar(long n)
    {
        if (n == 0)
            return 0;

        if (dp.containsKey(n))
            return dp.get(n);

        long result = Math.max(n,
                maxDollar(n / 2) +
                maxDollar(n / 3) +
                maxDollar(n / 4));

        dp.put(n, result);
        return result;
    }
    public static void main (String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        while (sc.hasNextLong())
        {
            long n = sc.nextLong();
            System.out.println(maxDollar(n));
        }

        sc.close();
    }
}