/**
 * Generated Driver File
 * 
 * @file pins.c
 * 
 * @ingroup  pinsdriver
 * 
 * @brief This is generated driver implementation for pins. 
 *        This file provides implementations for pin APIs for all pins selected in the GUI.
 *
 * @version Driver Version 1.1.0
*/

/*
© [2026] Microchip Technology Inc. and its subsidiaries.

    Subject to your compliance with these terms, you may use Microchip 
    software and any derivatives exclusively with Microchip products. 
    You are responsible for complying with 3rd party license terms  
    applicable to your use of 3rd party software (including open source  
    software) that may accompany Microchip software. SOFTWARE IS ?AS IS.? 
    NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS 
    SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT,  
    MERCHANTABILITY, OR FITNESS FOR A PARTICULAR PURPOSE. IN NO EVENT 
    WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY 
    KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF 
    MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE 
    FORESEEABLE. TO THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP?S 
    TOTAL LIABILITY ON ALL CLAIMS RELATED TO THE SOFTWARE WILL NOT 
    EXCEED AMOUNT OF FEES, IF ANY, YOU PAID DIRECTLY TO MICROCHIP FOR 
    THIS SOFTWARE.
*/

#include "../pins.h"

static void (*RADIO_UART1_RX_InterruptHandler)(void);
static void (*RADIO_UART1_TX_InterruptHandler)(void);
static void (*FTDI_UART3_RX_InterruptHandler)(void);
static void (*FTDI_UART3_TX_InterruptHandler)(void);
static void (*PERIPH_TWI0_SCL_InterruptHandler)(void);
static void (*PERIPH_TWI0_SDA_InterruptHandler)(void);
static void (*VSYS_AN_InterruptHandler)(void);
static void (*RADIO_RPOT_VOL_AN_InterruptHandler)(void);
static void (*RTC_SQW_InterruptHandler)(void);
static void (*USB_PG_InterruptHandler)(void);
static void (*USB_CH_InterruptHandler)(void);
static void (*RADIO_AUDIO_ON_InterruptHandler)(void);
static void (*RADIO_BTN_PTT_InterruptHandler)(void);
static void (*OLED_BTN_U_InterruptHandler)(void);
static void (*OLED_BTN_D_InterruptHandler)(void);
static void (*OLED_BTN_L_InterruptHandler)(void);
static void (*OLED_BTN_R_InterruptHandler)(void);
static void (*RADIO_ENC_A_CANAL_InterruptHandler)(void);
static void (*RADIO_ENC_B_CANAL_InterruptHandler)(void);
static void (*RADIO_ENC_LCK_CANAL_InterruptHandler)(void);
static void (*RADIO_PTT_InterruptHandler)(void);
static void (*RADIO_PD_InterruptHandler)(void);
static void (*RADIO_RF_PWR_InterruptHandler)(void);
static void (*SPEAKER_AMP_EN_InterruptHandler)(void);

void PIN_MANAGER_Initialize()
{

  /* OUT Registers Initialization */
    PORTA.OUT = 0x0;
    PORTB.OUT = 0x1;
    PORTC.OUT = 0x29;
    PORTD.OUT = 0x0;
    PORTE.OUT = 0x0;
    PORTF.OUT = 0x0;

  /* DIR Registers Initialization */
    PORTA.DIR = 0x0;
    PORTB.DIR = 0x1;
    PORTC.DIR = 0x79;
    PORTD.DIR = 0x0;
    PORTE.DIR = 0x0;
    PORTF.DIR = 0x0;

  /* PINxCTRL registers Initialization */
    PORTA.PIN0CTRL = 0x0;
    PORTA.PIN1CTRL = 0x0;
    PORTA.PIN2CTRL = 0x0;
    PORTA.PIN3CTRL = 0x0;
    PORTA.PIN4CTRL = 0x0;
    PORTA.PIN5CTRL = 0x0;
    PORTA.PIN6CTRL = 0x0;
    PORTA.PIN7CTRL = 0x0;
    PORTB.PIN0CTRL = 0x0;
    PORTB.PIN1CTRL = 0x0;
    PORTB.PIN2CTRL = 0xB;
    PORTB.PIN3CTRL = 0x0;
    PORTB.PIN4CTRL = 0x0;
    PORTB.PIN5CTRL = 0x0;
    PORTB.PIN6CTRL = 0x0;
    PORTB.PIN7CTRL = 0x0;
    PORTC.PIN0CTRL = 0x0;
    PORTC.PIN1CTRL = 0x0;
    PORTC.PIN2CTRL = 0x1;
    PORTC.PIN3CTRL = 0x0;
    PORTC.PIN4CTRL = 0x0;
    PORTC.PIN5CTRL = 0x0;
    PORTC.PIN6CTRL = 0x0;
    PORTC.PIN7CTRL = 0x0;
    PORTD.PIN0CTRL = 0x4;
    PORTD.PIN1CTRL = 0x4;
    PORTD.PIN2CTRL = 0x9;
    PORTD.PIN3CTRL = 0x0;
    PORTD.PIN4CTRL = 0x0;
    PORTD.PIN5CTRL = 0x0;
    PORTD.PIN6CTRL = 0x0;
    PORTD.PIN7CTRL = 0x0;
    PORTE.PIN0CTRL = 0x8;
    PORTE.PIN1CTRL = 0x8;
    PORTE.PIN2CTRL = 0x8;
    PORTE.PIN3CTRL = 0x8;
    PORTE.PIN4CTRL = 0x0;
    PORTE.PIN5CTRL = 0x0;
    PORTE.PIN6CTRL = 0x0;
    PORTE.PIN7CTRL = 0x0;
    PORTF.PIN0CTRL = 0x0;
    PORTF.PIN1CTRL = 0x0;
    PORTF.PIN2CTRL = 0x1;
    PORTF.PIN3CTRL = 0x1;
    PORTF.PIN4CTRL = 0x8;
    PORTF.PIN5CTRL = 0x0;
    PORTF.PIN6CTRL = 0x0;
    PORTF.PIN7CTRL = 0x0;

  /* PORTMUX Initialization */
    PORTMUX.ACROUTEA = 0x0;
    PORTMUX.CCLROUTEA = 0x0;
    PORTMUX.EVSYSROUTEA = 0x0;
    PORTMUX.SPIROUTEA = 0x0;
    PORTMUX.TCAROUTEA = 0x0;
    PORTMUX.TCBROUTEA = 0x0;
    PORTMUX.TCDROUTEA = 0x0;
    PORTMUX.TWIROUTEA = 0x0;
    PORTMUX.USARTROUTEA = 0x3;
    PORTMUX.USARTROUTEB = 0x0;
    PORTMUX.ZCDROUTEA = 0x0;

  // register default ISC callback functions at runtime; use these methods to register a custom function
    RADIO_UART1_RX_SetInterruptHandler(RADIO_UART1_RX_DefaultInterruptHandler);
    RADIO_UART1_TX_SetInterruptHandler(RADIO_UART1_TX_DefaultInterruptHandler);
    FTDI_UART3_RX_SetInterruptHandler(FTDI_UART3_RX_DefaultInterruptHandler);
    FTDI_UART3_TX_SetInterruptHandler(FTDI_UART3_TX_DefaultInterruptHandler);
    PERIPH_TWI0_SCL_SetInterruptHandler(PERIPH_TWI0_SCL_DefaultInterruptHandler);
    PERIPH_TWI0_SDA_SetInterruptHandler(PERIPH_TWI0_SDA_DefaultInterruptHandler);
    VSYS_AN_SetInterruptHandler(VSYS_AN_DefaultInterruptHandler);
    RADIO_RPOT_VOL_AN_SetInterruptHandler(RADIO_RPOT_VOL_AN_DefaultInterruptHandler);
    RTC_SQW_SetInterruptHandler(RTC_SQW_DefaultInterruptHandler);
    USB_PG_SetInterruptHandler(USB_PG_DefaultInterruptHandler);
    USB_CH_SetInterruptHandler(USB_CH_DefaultInterruptHandler);
    RADIO_AUDIO_ON_SetInterruptHandler(RADIO_AUDIO_ON_DefaultInterruptHandler);
    RADIO_BTN_PTT_SetInterruptHandler(RADIO_BTN_PTT_DefaultInterruptHandler);
    OLED_BTN_U_SetInterruptHandler(OLED_BTN_U_DefaultInterruptHandler);
    OLED_BTN_D_SetInterruptHandler(OLED_BTN_D_DefaultInterruptHandler);
    OLED_BTN_L_SetInterruptHandler(OLED_BTN_L_DefaultInterruptHandler);
    OLED_BTN_R_SetInterruptHandler(OLED_BTN_R_DefaultInterruptHandler);
    RADIO_ENC_A_CANAL_SetInterruptHandler(RADIO_ENC_A_CANAL_DefaultInterruptHandler);
    RADIO_ENC_B_CANAL_SetInterruptHandler(RADIO_ENC_B_CANAL_DefaultInterruptHandler);
    RADIO_ENC_LCK_CANAL_SetInterruptHandler(RADIO_ENC_LCK_CANAL_DefaultInterruptHandler);
    RADIO_PTT_SetInterruptHandler(RADIO_PTT_DefaultInterruptHandler);
    RADIO_PD_SetInterruptHandler(RADIO_PD_DefaultInterruptHandler);
    RADIO_RF_PWR_SetInterruptHandler(RADIO_RF_PWR_DefaultInterruptHandler);
    SPEAKER_AMP_EN_SetInterruptHandler(SPEAKER_AMP_EN_DefaultInterruptHandler);
}

/**
  Allows selecting an interrupt handler for RADIO_UART1_RX at application runtime
*/
void RADIO_UART1_RX_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_UART1_RX_InterruptHandler = interruptHandler;
}

void RADIO_UART1_RX_DefaultInterruptHandler(void)
{
    // add your RADIO_UART1_RX interrupt custom code
    // or set custom function using RADIO_UART1_RX_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RADIO_UART1_TX at application runtime
*/
void RADIO_UART1_TX_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_UART1_TX_InterruptHandler = interruptHandler;
}

void RADIO_UART1_TX_DefaultInterruptHandler(void)
{
    // add your RADIO_UART1_TX interrupt custom code
    // or set custom function using RADIO_UART1_TX_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for FTDI_UART3_RX at application runtime
*/
void FTDI_UART3_RX_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    FTDI_UART3_RX_InterruptHandler = interruptHandler;
}

void FTDI_UART3_RX_DefaultInterruptHandler(void)
{
    // add your FTDI_UART3_RX interrupt custom code
    // or set custom function using FTDI_UART3_RX_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for FTDI_UART3_TX at application runtime
*/
void FTDI_UART3_TX_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    FTDI_UART3_TX_InterruptHandler = interruptHandler;
}

void FTDI_UART3_TX_DefaultInterruptHandler(void)
{
    // add your FTDI_UART3_TX interrupt custom code
    // or set custom function using FTDI_UART3_TX_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for PERIPH_TWI0_SCL at application runtime
*/
void PERIPH_TWI0_SCL_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    PERIPH_TWI0_SCL_InterruptHandler = interruptHandler;
}

void PERIPH_TWI0_SCL_DefaultInterruptHandler(void)
{
    // add your PERIPH_TWI0_SCL interrupt custom code
    // or set custom function using PERIPH_TWI0_SCL_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for PERIPH_TWI0_SDA at application runtime
*/
void PERIPH_TWI0_SDA_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    PERIPH_TWI0_SDA_InterruptHandler = interruptHandler;
}

void PERIPH_TWI0_SDA_DefaultInterruptHandler(void)
{
    // add your PERIPH_TWI0_SDA interrupt custom code
    // or set custom function using PERIPH_TWI0_SDA_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for VSYS_AN at application runtime
*/
void VSYS_AN_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    VSYS_AN_InterruptHandler = interruptHandler;
}

void VSYS_AN_DefaultInterruptHandler(void)
{
    // add your VSYS_AN interrupt custom code
    // or set custom function using VSYS_AN_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RADIO_RPOT_VOL_AN at application runtime
*/
void RADIO_RPOT_VOL_AN_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_RPOT_VOL_AN_InterruptHandler = interruptHandler;
}

void RADIO_RPOT_VOL_AN_DefaultInterruptHandler(void)
{
    // add your RADIO_RPOT_VOL_AN interrupt custom code
    // or set custom function using RADIO_RPOT_VOL_AN_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RTC_SQW at application runtime
*/
void RTC_SQW_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RTC_SQW_InterruptHandler = interruptHandler;
}

void RTC_SQW_DefaultInterruptHandler(void)
{
    // add your RTC_SQW interrupt custom code
    // or set custom function using RTC_SQW_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for USB_PG at application runtime
*/
void USB_PG_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    USB_PG_InterruptHandler = interruptHandler;
}

void USB_PG_DefaultInterruptHandler(void)
{
    // add your USB_PG interrupt custom code
    // or set custom function using USB_PG_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for USB_CH at application runtime
*/
void USB_CH_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    USB_CH_InterruptHandler = interruptHandler;
}

void USB_CH_DefaultInterruptHandler(void)
{
    // add your USB_CH interrupt custom code
    // or set custom function using USB_CH_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RADIO_AUDIO_ON at application runtime
*/
void RADIO_AUDIO_ON_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_AUDIO_ON_InterruptHandler = interruptHandler;
}

void RADIO_AUDIO_ON_DefaultInterruptHandler(void)
{
    // add your RADIO_AUDIO_ON interrupt custom code
    // or set custom function using RADIO_AUDIO_ON_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RADIO_BTN_PTT at application runtime
*/
void RADIO_BTN_PTT_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_BTN_PTT_InterruptHandler = interruptHandler;
}

void RADIO_BTN_PTT_DefaultInterruptHandler(void)
{
    // add your RADIO_BTN_PTT interrupt custom code
    // or set custom function using RADIO_BTN_PTT_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for OLED_BTN_U at application runtime
*/
void OLED_BTN_U_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    OLED_BTN_U_InterruptHandler = interruptHandler;
}

void OLED_BTN_U_DefaultInterruptHandler(void)
{
    // add your OLED_BTN_U interrupt custom code
    // or set custom function using OLED_BTN_U_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for OLED_BTN_D at application runtime
*/
void OLED_BTN_D_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    OLED_BTN_D_InterruptHandler = interruptHandler;
}

void OLED_BTN_D_DefaultInterruptHandler(void)
{
    // add your OLED_BTN_D interrupt custom code
    // or set custom function using OLED_BTN_D_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for OLED_BTN_L at application runtime
*/
void OLED_BTN_L_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    OLED_BTN_L_InterruptHandler = interruptHandler;
}

void OLED_BTN_L_DefaultInterruptHandler(void)
{
    // add your OLED_BTN_L interrupt custom code
    // or set custom function using OLED_BTN_L_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for OLED_BTN_R at application runtime
*/
void OLED_BTN_R_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    OLED_BTN_R_InterruptHandler = interruptHandler;
}

void OLED_BTN_R_DefaultInterruptHandler(void)
{
    // add your OLED_BTN_R interrupt custom code
    // or set custom function using OLED_BTN_R_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RADIO_ENC_A_CANAL at application runtime
*/
void RADIO_ENC_A_CANAL_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_ENC_A_CANAL_InterruptHandler = interruptHandler;
}

void RADIO_ENC_A_CANAL_DefaultInterruptHandler(void)
{
    // add your RADIO_ENC_A_CANAL interrupt custom code
    // or set custom function using RADIO_ENC_A_CANAL_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RADIO_ENC_B_CANAL at application runtime
*/
void RADIO_ENC_B_CANAL_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_ENC_B_CANAL_InterruptHandler = interruptHandler;
}

void RADIO_ENC_B_CANAL_DefaultInterruptHandler(void)
{
    // add your RADIO_ENC_B_CANAL interrupt custom code
    // or set custom function using RADIO_ENC_B_CANAL_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RADIO_ENC_LCK_CANAL at application runtime
*/
void RADIO_ENC_LCK_CANAL_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_ENC_LCK_CANAL_InterruptHandler = interruptHandler;
}

void RADIO_ENC_LCK_CANAL_DefaultInterruptHandler(void)
{
    // add your RADIO_ENC_LCK_CANAL interrupt custom code
    // or set custom function using RADIO_ENC_LCK_CANAL_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RADIO_PTT at application runtime
*/
void RADIO_PTT_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_PTT_InterruptHandler = interruptHandler;
}

void RADIO_PTT_DefaultInterruptHandler(void)
{
    // add your RADIO_PTT interrupt custom code
    // or set custom function using RADIO_PTT_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RADIO_PD at application runtime
*/
void RADIO_PD_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_PD_InterruptHandler = interruptHandler;
}

void RADIO_PD_DefaultInterruptHandler(void)
{
    // add your RADIO_PD interrupt custom code
    // or set custom function using RADIO_PD_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for RADIO_RF_PWR at application runtime
*/
void RADIO_RF_PWR_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    RADIO_RF_PWR_InterruptHandler = interruptHandler;
}

void RADIO_RF_PWR_DefaultInterruptHandler(void)
{
    // add your RADIO_RF_PWR interrupt custom code
    // or set custom function using RADIO_RF_PWR_SetInterruptHandler()
}
/**
  Allows selecting an interrupt handler for SPEAKER_AMP_EN at application runtime
*/
void SPEAKER_AMP_EN_SetInterruptHandler(void (* interruptHandler)(void)) 
{
    SPEAKER_AMP_EN_InterruptHandler = interruptHandler;
}

void SPEAKER_AMP_EN_DefaultInterruptHandler(void)
{
    // add your SPEAKER_AMP_EN interrupt custom code
    // or set custom function using SPEAKER_AMP_EN_SetInterruptHandler()
}
ISR(PORTA_PORT_vect)
{ 
    // Call the interrupt handler for the callback registered at runtime
    if(VPORTA.INTFLAGS & PORT_INT3_bm)
    {
       PERIPH_TWI0_SCL_InterruptHandler(); 
    }
    if(VPORTA.INTFLAGS & PORT_INT2_bm)
    {
       PERIPH_TWI0_SDA_InterruptHandler(); 
    }
    /* Clear interrupt flags */
    VPORTA.INTFLAGS = 0xff;
}

ISR(PORTB_PORT_vect)
{ 
    // Call the interrupt handler for the callback registered at runtime
    if(VPORTB.INTFLAGS & PORT_INT1_bm)
    {
       FTDI_UART3_RX_InterruptHandler(); 
    }
    if(VPORTB.INTFLAGS & PORT_INT0_bm)
    {
       FTDI_UART3_TX_InterruptHandler(); 
    }
    if(VPORTB.INTFLAGS & PORT_INT2_bm)
    {
       RTC_SQW_InterruptHandler(); 
    }
    if(VPORTB.INTFLAGS & PORT_INT3_bm)
    {
       USB_PG_InterruptHandler(); 
    }
    if(VPORTB.INTFLAGS & PORT_INT4_bm)
    {
       USB_CH_InterruptHandler(); 
    }
    /* Clear interrupt flags */
    VPORTB.INTFLAGS = 0xff;
}

ISR(PORTC_PORT_vect)
{ 
    // Call the interrupt handler for the callback registered at runtime
    if(VPORTC.INTFLAGS & PORT_INT1_bm)
    {
       RADIO_UART1_RX_InterruptHandler(); 
    }
    if(VPORTC.INTFLAGS & PORT_INT0_bm)
    {
       RADIO_UART1_TX_InterruptHandler(); 
    }
    if(VPORTC.INTFLAGS & PORT_INT2_bm)
    {
       RADIO_AUDIO_ON_InterruptHandler(); 
    }
    if(VPORTC.INTFLAGS & PORT_INT3_bm)
    {
       RADIO_PTT_InterruptHandler(); 
    }
    if(VPORTC.INTFLAGS & PORT_INT4_bm)
    {
       RADIO_PD_InterruptHandler(); 
    }
    if(VPORTC.INTFLAGS & PORT_INT5_bm)
    {
       RADIO_RF_PWR_InterruptHandler(); 
    }
    if(VPORTC.INTFLAGS & PORT_INT6_bm)
    {
       SPEAKER_AMP_EN_InterruptHandler(); 
    }
    /* Clear interrupt flags */
    VPORTC.INTFLAGS = 0xff;
}

ISR(PORTD_PORT_vect)
{ 
    // Call the interrupt handler for the callback registered at runtime
    if(VPORTD.INTFLAGS & PORT_INT0_bm)
    {
       VSYS_AN_InterruptHandler(); 
    }
    if(VPORTD.INTFLAGS & PORT_INT1_bm)
    {
       RADIO_RPOT_VOL_AN_InterruptHandler(); 
    }
    if(VPORTD.INTFLAGS & PORT_INT2_bm)
    {
       RADIO_BTN_PTT_InterruptHandler(); 
    }
    /* Clear interrupt flags */
    VPORTD.INTFLAGS = 0xff;
}

ISR(PORTE_PORT_vect)
{ 
    // Call the interrupt handler for the callback registered at runtime
    if(VPORTE.INTFLAGS & PORT_INT0_bm)
    {
       OLED_BTN_U_InterruptHandler(); 
    }
    if(VPORTE.INTFLAGS & PORT_INT1_bm)
    {
       OLED_BTN_D_InterruptHandler(); 
    }
    if(VPORTE.INTFLAGS & PORT_INT2_bm)
    {
       OLED_BTN_L_InterruptHandler(); 
    }
    if(VPORTE.INTFLAGS & PORT_INT3_bm)
    {
       OLED_BTN_R_InterruptHandler(); 
    }
    /* Clear interrupt flags */
    VPORTE.INTFLAGS = 0xff;
}

ISR(PORTF_PORT_vect)
{ 
    // Call the interrupt handler for the callback registered at runtime
    if(VPORTF.INTFLAGS & PORT_INT2_bm)
    {
       RADIO_ENC_A_CANAL_InterruptHandler(); 
    }
    if(VPORTF.INTFLAGS & PORT_INT3_bm)
    {
       RADIO_ENC_B_CANAL_InterruptHandler(); 
    }
    if(VPORTF.INTFLAGS & PORT_INT4_bm)
    {
       RADIO_ENC_LCK_CANAL_InterruptHandler(); 
    }
    /* Clear interrupt flags */
    VPORTF.INTFLAGS = 0xff;
}

/**
 End of File
*/