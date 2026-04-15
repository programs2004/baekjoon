m;main(n){for(;gets(&m);n++)n=atoi(&m)?:n;printf(n%3?n%5?"%d":"":"Fizz",n);n%5||puts("Buzz");}
