#include <main.h>
unsigned int16 toplam = 0;
unsigned int16 ortalama = 0;
int ornek_sayaci = 0;


#int_TIMER0
void timer0_kesmesi() {
 
   static int ms_sayac = 0;
   set_timer0(131); // 1ms
   
   ms_sayac++;
   if(ms_sayac >= 10) 
   { // 10ms dolduðunda
      ms_sayac = 0;
      
      if(ornek_sayaci < 50) {
         toplam += read_adc();
         ornek_sayaci++;
      }
      
      if(ornek_sayaci >= 50) 
      {
         ortalama = (unsigned int16)(toplam / 50);
         toplam = 0;
         ornek_sayaci = 0;
      }
   }
}

void main() 
{
   setup_adc_ports(sAN0); 
   setup_adc(ADC_CLOCK_INTERNAL);
   set_adc_channel(0);
   setup_timer_0(RTCC_INTERNAL | RTCC_DIV_8);
   set_timer0(131); 

   enable_interrupts(INT_TIMER0);
   enable_interrupts(GLOBAL);

   while(TRUE) 
   {    
   
   }
   
   
}

