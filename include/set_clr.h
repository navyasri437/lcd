#ifndef _set_clr_h_
#define _set_clr_h_

#define set_bit(Reg,Bpos) Reg = Reg | (1<< Bpos)
#define clr_bit(Reg,Bpos) Reg = Reg & (~(1<< Bpos))


#define BIT0 0
#define BIT1 1
#define BIT2 2 
#define BIT3 3
#define BIT4 4
#define BIT5 5
#define BIT6 6
#define BIT7 7



#endif