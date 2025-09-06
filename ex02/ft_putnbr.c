#include <stdio.h>
#include <unistd.h>


void posnbr(int pos);

void ft_putnbr(int nb){
    
    if(nb >= 0){
        return posnbr(nb);
    }
    else if (nb == (-2147483648)){
        write(1, "-2147483648", 11);
    }
    else if (nb < 0){
		write (1, "-", 1);
		nb *= (-1);
		return posnbr(nb);
	}
    
}

void posnbr(int pos){
    char digit;
    
    if(pos >= 10){
        posnbr(pos / 10);
    }
    digit = '0' + (pos % 10);
    write(1, &digit, 1);
}

int main(){
    
    ft_putnbr(1000);
    
    return 0;
}