#include <stdio.h> 

void calculate_the_max(int n, int k)  
{ 
    int a=0,o=0,x=0; 

    for(int i=1;i<n;i++) 
    { 
        for(int j=i+1;j<=n;j++) 
        { 
            if((i&j)<k&&(i&j)>a) 
                a=i&j; 

            if((i|j)<k&&(i|j)>o) 
                o=i|j; 

            if((i^j)<k&&(i^j)>x) 
                x=i^j; 
        } 
    } 
    printf("%d\n%d\n%d",a,o,x);   
} 

int main()  
{ 
    int n,k; 
    scanf("%d %d",&n,&k); 
    calculate_the_max(n,k); 
    return 0;
}

