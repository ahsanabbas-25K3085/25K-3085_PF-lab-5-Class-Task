#include<stdio.h>
int main()
{
	int type , symptom_code ;
	printf("Enter the Device Type(1-Laptop ,2-Smart phone , 3-Router):");
	scanf("%d",&type);
	switch(type)
	{
	case 1: printf("\nEnter Symptom Code(10 , 11 or 12):");
		    scanf("%d",&symptom_code);
		    
		switch(symptom_code)
		{
		case 10 : printf("\n Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
         break; 
        case 11: printf("\nClean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage. ");
          break;
		case 12: printf("\n Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive");
		  break;      
		}
	break;
		
	case 2:	printf("\nEnter Symptom Code(20 , 21 or 22):");
		    scanf("%d",&symptom_code);
		    
		    switch(symptom_code)
		    {
		    	case 20: printf("\nRun battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
		    	break;
		    	case 21: printf("\nCheck SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
				break;   
				case 22: printf("\n Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
				break;      
			}
	break;
	
	case 3: printf("\nEnter Symptom Code(30 , 31 or 32):");
		    scanf("%d",&symptom_code);
			
			switch(symptom_code)
			{
				case 30: printf("\nCheck ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
				break;
				case 31: printf("\nReposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
				break;
				case 32: printf("\nCheck MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
				break;
				}
	break;
	default: printf("\n Invalid Choice:");				
	}
	return 0 ;

}
