#include "sys.h"
#include "delay.h"
#include "usart1.h"	
#include "usart2.h"
#include "usart3.h"
#include "key.h"
#include "soft_timer.h"
#include "multi_button.h"
#include "mpu6050.h"
#include "mpu6050_dmp.h"
#include	 "tim_tim.h"
#include "key.h"
#include "sys.h"
#include "oled.h"
#include "oled.h"
GPIO_InitTypeDef  GPIO_InitStructure;

#define MPU6050_DMP_OPEN  0  //是否开启dmp 0:关闭 1:开启  不开只能读原始数据没加处理

int test_t=90;
int Num = 0;
int flag = 0;

//串口几用printf在sys.c中设置，默认串口1可用printf 
int main()
{	
	int t = 28;
	int de = 180;
    u64 xitong_haomiao_printf_old;
	  delay_init();
	  TIM1_PWM_Init(999,71);
	  TIM3_PWM_Init(999,71);
	TIM2_Time_Init(499,7199);
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);          //??GPIOA?????
   GPIO_InitStructure.GPIO_Pin = GPIO_Pin_3;    //LED1-->PA6 LED2-->PA7????
   GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;         //????
   GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;       //IO????50MHz
   GPIO_Init(GPIOA, &GPIO_InitStructure); 
	

	 
		NVIC_PriorityGroupConfig(NVIC_PriorityGroup_2);	 //设置NVIC中断分组2:2位抢占优先级，2位响应优先级
//    OLED_Init();			//初始化OLED  
//		OLED_Clear() ; 
//	 OLED_ShowString(30,0, "ALIENTEK",16); 


 while(1)
 {	
	 //oled显示
	 //OLED_ShowString(6,3,"0.96' OLED TEST",16);
//	OLED_ShowNum(0,1,(u8)test_t,3,12);
	 
//	 	 GPIO_ResetBits(GPIOA,GPIO_Pin_2);         //PA6????? LED1?
//   GPIO_SetBits(GPIOA,GPIO_Pin_3);        // PA6????? LED1?
//	 delay_ms(2000);


 	// 	 GPIO_ResetBits(GPIOA,GPIO_Pin_3);         //PA6????? LED1?

	 
	 
	 for (int i=1;i<60;i++)
	 {
		 if(i==40)
		 {
			 flag = 0;
		 }
	 	 		 TIM_SetCompare2(TIM3,1000);
		 TIM_SetCompare1(TIM3,1000);
	 delay_ms(30);

	 for (int i=1;i<7;i++)
	 {
		 TIM_SetCompare2(TIM3,1000);
		 TIM_SetCompare1(TIM3,1000-i*70);
		 delay_ms(t);
		 
	 }

	 delay_ms(30);
// GPIO_SetBits(GPIOA,GPIO_Pin_3);        // PA6????? LED1?

	 		 TIM_SetCompare2(TIM3,1000);
		 TIM_SetCompare1(TIM3,1000);
	 delay_ms(30);
	 	 for (int i=1;i<7;i++)
	 {
		 TIM_SetCompare1(TIM3,1000);
		 TIM_SetCompare2(TIM3,1000-i*70);
		 delay_ms(t); 

	 }

	  delay_ms(30);
 }
 
for (int i=1;i<40;i++)
	 {
		 
		 	 	 TIM_SetCompare2(TIM3,1000-4*40);
		 TIM_SetCompare1(TIM3,1000);
	 delay_ms(50);

	 for (int i=1;i<7;i++)
	 {
		 TIM_SetCompare2(TIM3,1000);
		 TIM_SetCompare1(TIM3,1000-i*40);
		 delay_ms(t);
		 
	 }

	 delay_ms(50);
		 
		 
		  }

//	 delay_ms(de);
//	 for (int i=7;i>1;i--)
//	 {
//		 TIM_SetCompare2(TIM3,1000);
//		 TIM_SetCompare1(TIM3,1000-i*40);
//		 delay_ms(t);
//		 
//	 }
//	 
	 
	 
////	 PWM输出
//	 TIM_SetCompare1(TIM3,200);
//	 TIM_SetCompare2(TIM3,1000);
//	 TIM_SetCompare3(TIM3,200);
//	 TIM_SetCompare4(TIM3,200);
//   TIM_SetCompare1(TIM1,200);
//	 
//	 delay_ms(1000);
//	 TIM_SetCompare1(TIM3,0);
//	 TIM_SetCompare2(TIM3,0);
//	 TIM_SetCompare3(TIM3,0);
//	 TIM_SetCompare4(TIM3,0);
//   TIM_SetCompare1(TIM1,0);
//delay_ms(1000);
	 
 }
//		USART1_Init(115200);
//	  USART2_Init(115200);
//	  USART3_Init(115200);
 
//#if MPU6050_DMP_OPEN==0//只用mpu6050.c mpu6050.h mpu6050_io_iic.c mpu6050_io_iic.h 四个文件就能实现只读原始数据
//	  MPU6050_Test();
//#endif
//#if MPU6050_DMP_OPEN==1 //全部文件都用可以用这个dmp
//	  MPU6050_DMP_Test();
//#endif
//	


//		while(1)
//		{
//					if(USART1_RX_STA&0x8000)
//					{		
//						  USART1_printf("USART1_Read%5d个(含\\0):%s\r\n",(USART1_RX_STA&0x7fff),USART1_RX_BUF);
//							USART1_RX_STA=0;
//					}
//					if(USART2_RX_STA&0x8000)
//					{		
//						  USART2_printf("USART2_Read%5d个(含\\0):%s\r\n",(USART2_RX_STA&0x7fff),USART2_RX_BUF);
//							USART2_RX_STA=0;
//					}
//					if(USART3_RX_STA&0x8000)
//					{		
//						  USART3_printf("USART3_Read%5d个(含\\0):%s\r\n",(USART3_RX_STA&0x7fff),USART3_RX_BUF);
//							USART3_RX_STA=0;
//					}
//					if(xitong_haomiao-xitong_haomiao_printf_old>=1000)
//					{
//							xitong_haomiao_printf_old=xitong_haomiao;
//							printf       ("USART1_ms=%llu\r\n",xitong_haomiao/1000);
//							USART2_printf("USART2_ms=%llu\r\n",xitong_haomiao/1000);
//						  USART3_printf("USART3_ms=%llu\r\n",xitong_haomiao/1000);
//					}
//					if(Key!=KEY_NO_PRES)
//					{
//							if(Key==KEY0_PRES)
//							{
//									printf("key0\r\n");
//							}
//							Key=KEY_NO_PRES;
//					}
//		}
}

void TIM2_IRQHandler(void)
{
	if(TIM_GetITStatus(TIM2,TIM_IT_Update)==SET)//?????TIM??????:TIM ???
	{
 

		
		TIM_ClearITPendingBit(TIM2,TIM_IT_Update);//??TIMx???????:TIM ??? 
		
		
		if (flag == 1)
		{
			
			
		if (Num < 2)
		{
			GPIO_SetBits(GPIOA,GPIO_Pin_3);  
		//	delay_ms(1);
		}
		else if ((Num >=15)&&(Num <17))
		{
			GPIO_SetBits(GPIOA,GPIO_Pin_3);  
		//	delay_ms(1);
		}
		else if ((Num >=30)&&(Num <32))
		{
			GPIO_SetBits(GPIOA,GPIO_Pin_3); 
		//	delay_ms(1);
		}
		else
		{
			GPIO_ResetBits(GPIOA,GPIO_Pin_3);
		//	delay_ms(1);
		}
		Num = Num+1;
		if(Num >35)
		{
			GPIO_ResetBits(GPIOA,GPIO_Pin_3);
			Num = 0;
			flag = 0;
		}

		}
		

		
//		GPIO_SetBits(GPIOA,GPIO_Pin_3); 
//		 delay_ms(500);
//		GPIO_ResetBits(GPIOA,GPIO_Pin_3);
//		delay_ms(500);
		

	}
 
}