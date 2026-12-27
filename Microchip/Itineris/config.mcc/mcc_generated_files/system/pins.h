/**
 * Generated Pins header File
 * 
 * @file pins.h
 * 
 * @defgroup  pinsdriver Pins Driver
 * 
 * @brief This is generated driver header for pins. 
 *        This header file provides APIs for all pins selected in the GUI.
 *
 * @version Driver Version  1.1.0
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

#ifndef PINS_H_INCLUDED
#define PINS_H_INCLUDED

#include <avr/io.h>
#include "./port.h"

//get/set RADIO_UART1_RX aliases
#define RADIO_UART1_RX_SetHigh() do { PORTC_OUTSET = 0x2; } while(0)
#define RADIO_UART1_RX_SetLow() do { PORTC_OUTCLR = 0x2; } while(0)
#define RADIO_UART1_RX_Toggle() do { PORTC_OUTTGL = 0x2; } while(0)
#define RADIO_UART1_RX_GetValue() (VPORTC.IN & (0x1 << 1))
#define RADIO_UART1_RX_SetDigitalInput() do { PORTC_DIRCLR = 0x2; } while(0)
#define RADIO_UART1_RX_SetDigitalOutput() do { PORTC_DIRSET = 0x2; } while(0)
#define RADIO_UART1_RX_SetPullUp() do { PORTC_PIN1CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_UART1_RX_ResetPullUp() do { PORTC_PIN1CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_UART1_RX_SetInverted() do { PORTC_PIN1CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_UART1_RX_ResetInverted() do { PORTC_PIN1CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_UART1_RX_DisableInterruptOnChange() do { PORTC.PIN1CTRL = (PORTC.PIN1CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_UART1_RX_EnableInterruptForBothEdges() do { PORTC.PIN1CTRL = (PORTC.PIN1CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_UART1_RX_EnableInterruptForRisingEdge() do { PORTC.PIN1CTRL = (PORTC.PIN1CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_UART1_RX_EnableInterruptForFallingEdge() do { PORTC.PIN1CTRL = (PORTC.PIN1CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_UART1_RX_DisableDigitalInputBuffer() do { PORTC.PIN1CTRL = (PORTC.PIN1CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_UART1_RX_EnableInterruptForLowLevelSensing() do { PORTC.PIN1CTRL = (PORTC.PIN1CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PC1_SetInterruptHandler RADIO_UART1_RX_SetInterruptHandler

//get/set RADIO_UART1_TX aliases
#define RADIO_UART1_TX_SetHigh() do { PORTC_OUTSET = 0x1; } while(0)
#define RADIO_UART1_TX_SetLow() do { PORTC_OUTCLR = 0x1; } while(0)
#define RADIO_UART1_TX_Toggle() do { PORTC_OUTTGL = 0x1; } while(0)
#define RADIO_UART1_TX_GetValue() (VPORTC.IN & (0x1 << 0))
#define RADIO_UART1_TX_SetDigitalInput() do { PORTC_DIRCLR = 0x1; } while(0)
#define RADIO_UART1_TX_SetDigitalOutput() do { PORTC_DIRSET = 0x1; } while(0)
#define RADIO_UART1_TX_SetPullUp() do { PORTC_PIN0CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_UART1_TX_ResetPullUp() do { PORTC_PIN0CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_UART1_TX_SetInverted() do { PORTC_PIN0CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_UART1_TX_ResetInverted() do { PORTC_PIN0CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_UART1_TX_DisableInterruptOnChange() do { PORTC.PIN0CTRL = (PORTC.PIN0CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_UART1_TX_EnableInterruptForBothEdges() do { PORTC.PIN0CTRL = (PORTC.PIN0CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_UART1_TX_EnableInterruptForRisingEdge() do { PORTC.PIN0CTRL = (PORTC.PIN0CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_UART1_TX_EnableInterruptForFallingEdge() do { PORTC.PIN0CTRL = (PORTC.PIN0CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_UART1_TX_DisableDigitalInputBuffer() do { PORTC.PIN0CTRL = (PORTC.PIN0CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_UART1_TX_EnableInterruptForLowLevelSensing() do { PORTC.PIN0CTRL = (PORTC.PIN0CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PC0_SetInterruptHandler RADIO_UART1_TX_SetInterruptHandler

//get/set FTDI_UART3_RX aliases
#define FTDI_UART3_RX_SetHigh() do { PORTB_OUTSET = 0x2; } while(0)
#define FTDI_UART3_RX_SetLow() do { PORTB_OUTCLR = 0x2; } while(0)
#define FTDI_UART3_RX_Toggle() do { PORTB_OUTTGL = 0x2; } while(0)
#define FTDI_UART3_RX_GetValue() (VPORTB.IN & (0x1 << 1))
#define FTDI_UART3_RX_SetDigitalInput() do { PORTB_DIRCLR = 0x2; } while(0)
#define FTDI_UART3_RX_SetDigitalOutput() do { PORTB_DIRSET = 0x2; } while(0)
#define FTDI_UART3_RX_SetPullUp() do { PORTB_PIN1CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define FTDI_UART3_RX_ResetPullUp() do { PORTB_PIN1CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define FTDI_UART3_RX_SetInverted() do { PORTB_PIN1CTRL  |= PORT_INVEN_bm; } while(0)
#define FTDI_UART3_RX_ResetInverted() do { PORTB_PIN1CTRL  &= ~PORT_INVEN_bm; } while(0)
#define FTDI_UART3_RX_DisableInterruptOnChange() do { PORTB.PIN1CTRL = (PORTB.PIN1CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define FTDI_UART3_RX_EnableInterruptForBothEdges() do { PORTB.PIN1CTRL = (PORTB.PIN1CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define FTDI_UART3_RX_EnableInterruptForRisingEdge() do { PORTB.PIN1CTRL = (PORTB.PIN1CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define FTDI_UART3_RX_EnableInterruptForFallingEdge() do { PORTB.PIN1CTRL = (PORTB.PIN1CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define FTDI_UART3_RX_DisableDigitalInputBuffer() do { PORTB.PIN1CTRL = (PORTB.PIN1CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define FTDI_UART3_RX_EnableInterruptForLowLevelSensing() do { PORTB.PIN1CTRL = (PORTB.PIN1CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PB1_SetInterruptHandler FTDI_UART3_RX_SetInterruptHandler

//get/set FTDI_UART3_TX aliases
#define FTDI_UART3_TX_SetHigh() do { PORTB_OUTSET = 0x1; } while(0)
#define FTDI_UART3_TX_SetLow() do { PORTB_OUTCLR = 0x1; } while(0)
#define FTDI_UART3_TX_Toggle() do { PORTB_OUTTGL = 0x1; } while(0)
#define FTDI_UART3_TX_GetValue() (VPORTB.IN & (0x1 << 0))
#define FTDI_UART3_TX_SetDigitalInput() do { PORTB_DIRCLR = 0x1; } while(0)
#define FTDI_UART3_TX_SetDigitalOutput() do { PORTB_DIRSET = 0x1; } while(0)
#define FTDI_UART3_TX_SetPullUp() do { PORTB_PIN0CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define FTDI_UART3_TX_ResetPullUp() do { PORTB_PIN0CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define FTDI_UART3_TX_SetInverted() do { PORTB_PIN0CTRL  |= PORT_INVEN_bm; } while(0)
#define FTDI_UART3_TX_ResetInverted() do { PORTB_PIN0CTRL  &= ~PORT_INVEN_bm; } while(0)
#define FTDI_UART3_TX_DisableInterruptOnChange() do { PORTB.PIN0CTRL = (PORTB.PIN0CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define FTDI_UART3_TX_EnableInterruptForBothEdges() do { PORTB.PIN0CTRL = (PORTB.PIN0CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define FTDI_UART3_TX_EnableInterruptForRisingEdge() do { PORTB.PIN0CTRL = (PORTB.PIN0CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define FTDI_UART3_TX_EnableInterruptForFallingEdge() do { PORTB.PIN0CTRL = (PORTB.PIN0CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define FTDI_UART3_TX_DisableDigitalInputBuffer() do { PORTB.PIN0CTRL = (PORTB.PIN0CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define FTDI_UART3_TX_EnableInterruptForLowLevelSensing() do { PORTB.PIN0CTRL = (PORTB.PIN0CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PB0_SetInterruptHandler FTDI_UART3_TX_SetInterruptHandler

//get/set PERIPH_TWI0_SCL aliases
#define PERIPH_TWI0_SCL_SetHigh() do { PORTA_OUTSET = 0x8; } while(0)
#define PERIPH_TWI0_SCL_SetLow() do { PORTA_OUTCLR = 0x8; } while(0)
#define PERIPH_TWI0_SCL_Toggle() do { PORTA_OUTTGL = 0x8; } while(0)
#define PERIPH_TWI0_SCL_GetValue() (VPORTA.IN & (0x1 << 3))
#define PERIPH_TWI0_SCL_SetDigitalInput() do { PORTA_DIRCLR = 0x8; } while(0)
#define PERIPH_TWI0_SCL_SetDigitalOutput() do { PORTA_DIRSET = 0x8; } while(0)
#define PERIPH_TWI0_SCL_SetPullUp() do { PORTA_PIN3CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define PERIPH_TWI0_SCL_ResetPullUp() do { PORTA_PIN3CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define PERIPH_TWI0_SCL_SetInverted() do { PORTA_PIN3CTRL  |= PORT_INVEN_bm; } while(0)
#define PERIPH_TWI0_SCL_ResetInverted() do { PORTA_PIN3CTRL  &= ~PORT_INVEN_bm; } while(0)
#define PERIPH_TWI0_SCL_DisableInterruptOnChange() do { PORTA.PIN3CTRL = (PORTA.PIN3CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define PERIPH_TWI0_SCL_EnableInterruptForBothEdges() do { PORTA.PIN3CTRL = (PORTA.PIN3CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define PERIPH_TWI0_SCL_EnableInterruptForRisingEdge() do { PORTA.PIN3CTRL = (PORTA.PIN3CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define PERIPH_TWI0_SCL_EnableInterruptForFallingEdge() do { PORTA.PIN3CTRL = (PORTA.PIN3CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define PERIPH_TWI0_SCL_DisableDigitalInputBuffer() do { PORTA.PIN3CTRL = (PORTA.PIN3CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define PERIPH_TWI0_SCL_EnableInterruptForLowLevelSensing() do { PORTA.PIN3CTRL = (PORTA.PIN3CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PA3_SetInterruptHandler PERIPH_TWI0_SCL_SetInterruptHandler

//get/set PERIPH_TWI0_SDA aliases
#define PERIPH_TWI0_SDA_SetHigh() do { PORTA_OUTSET = 0x4; } while(0)
#define PERIPH_TWI0_SDA_SetLow() do { PORTA_OUTCLR = 0x4; } while(0)
#define PERIPH_TWI0_SDA_Toggle() do { PORTA_OUTTGL = 0x4; } while(0)
#define PERIPH_TWI0_SDA_GetValue() (VPORTA.IN & (0x1 << 2))
#define PERIPH_TWI0_SDA_SetDigitalInput() do { PORTA_DIRCLR = 0x4; } while(0)
#define PERIPH_TWI0_SDA_SetDigitalOutput() do { PORTA_DIRSET = 0x4; } while(0)
#define PERIPH_TWI0_SDA_SetPullUp() do { PORTA_PIN2CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define PERIPH_TWI0_SDA_ResetPullUp() do { PORTA_PIN2CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define PERIPH_TWI0_SDA_SetInverted() do { PORTA_PIN2CTRL  |= PORT_INVEN_bm; } while(0)
#define PERIPH_TWI0_SDA_ResetInverted() do { PORTA_PIN2CTRL  &= ~PORT_INVEN_bm; } while(0)
#define PERIPH_TWI0_SDA_DisableInterruptOnChange() do { PORTA.PIN2CTRL = (PORTA.PIN2CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define PERIPH_TWI0_SDA_EnableInterruptForBothEdges() do { PORTA.PIN2CTRL = (PORTA.PIN2CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define PERIPH_TWI0_SDA_EnableInterruptForRisingEdge() do { PORTA.PIN2CTRL = (PORTA.PIN2CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define PERIPH_TWI0_SDA_EnableInterruptForFallingEdge() do { PORTA.PIN2CTRL = (PORTA.PIN2CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define PERIPH_TWI0_SDA_DisableDigitalInputBuffer() do { PORTA.PIN2CTRL = (PORTA.PIN2CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define PERIPH_TWI0_SDA_EnableInterruptForLowLevelSensing() do { PORTA.PIN2CTRL = (PORTA.PIN2CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PA2_SetInterruptHandler PERIPH_TWI0_SDA_SetInterruptHandler

//get/set VSYS_AN aliases
#define VSYS_AN_SetHigh() do { PORTD_OUTSET = 0x1; } while(0)
#define VSYS_AN_SetLow() do { PORTD_OUTCLR = 0x1; } while(0)
#define VSYS_AN_Toggle() do { PORTD_OUTTGL = 0x1; } while(0)
#define VSYS_AN_GetValue() (VPORTD.IN & (0x1 << 0))
#define VSYS_AN_SetDigitalInput() do { PORTD_DIRCLR = 0x1; } while(0)
#define VSYS_AN_SetDigitalOutput() do { PORTD_DIRSET = 0x1; } while(0)
#define VSYS_AN_SetPullUp() do { PORTD_PIN0CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define VSYS_AN_ResetPullUp() do { PORTD_PIN0CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define VSYS_AN_SetInverted() do { PORTD_PIN0CTRL  |= PORT_INVEN_bm; } while(0)
#define VSYS_AN_ResetInverted() do { PORTD_PIN0CTRL  &= ~PORT_INVEN_bm; } while(0)
#define VSYS_AN_DisableInterruptOnChange() do { PORTD.PIN0CTRL = (PORTD.PIN0CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define VSYS_AN_EnableInterruptForBothEdges() do { PORTD.PIN0CTRL = (PORTD.PIN0CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define VSYS_AN_EnableInterruptForRisingEdge() do { PORTD.PIN0CTRL = (PORTD.PIN0CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define VSYS_AN_EnableInterruptForFallingEdge() do { PORTD.PIN0CTRL = (PORTD.PIN0CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define VSYS_AN_DisableDigitalInputBuffer() do { PORTD.PIN0CTRL = (PORTD.PIN0CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define VSYS_AN_EnableInterruptForLowLevelSensing() do { PORTD.PIN0CTRL = (PORTD.PIN0CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PD0_SetInterruptHandler VSYS_AN_SetInterruptHandler

//get/set RADIO_RPOT_VOL_AN aliases
#define RADIO_RPOT_VOL_AN_SetHigh() do { PORTD_OUTSET = 0x2; } while(0)
#define RADIO_RPOT_VOL_AN_SetLow() do { PORTD_OUTCLR = 0x2; } while(0)
#define RADIO_RPOT_VOL_AN_Toggle() do { PORTD_OUTTGL = 0x2; } while(0)
#define RADIO_RPOT_VOL_AN_GetValue() (VPORTD.IN & (0x1 << 1))
#define RADIO_RPOT_VOL_AN_SetDigitalInput() do { PORTD_DIRCLR = 0x2; } while(0)
#define RADIO_RPOT_VOL_AN_SetDigitalOutput() do { PORTD_DIRSET = 0x2; } while(0)
#define RADIO_RPOT_VOL_AN_SetPullUp() do { PORTD_PIN1CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_RPOT_VOL_AN_ResetPullUp() do { PORTD_PIN1CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_RPOT_VOL_AN_SetInverted() do { PORTD_PIN1CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_RPOT_VOL_AN_ResetInverted() do { PORTD_PIN1CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_RPOT_VOL_AN_DisableInterruptOnChange() do { PORTD.PIN1CTRL = (PORTD.PIN1CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_RPOT_VOL_AN_EnableInterruptForBothEdges() do { PORTD.PIN1CTRL = (PORTD.PIN1CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_RPOT_VOL_AN_EnableInterruptForRisingEdge() do { PORTD.PIN1CTRL = (PORTD.PIN1CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_RPOT_VOL_AN_EnableInterruptForFallingEdge() do { PORTD.PIN1CTRL = (PORTD.PIN1CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_RPOT_VOL_AN_DisableDigitalInputBuffer() do { PORTD.PIN1CTRL = (PORTD.PIN1CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_RPOT_VOL_AN_EnableInterruptForLowLevelSensing() do { PORTD.PIN1CTRL = (PORTD.PIN1CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PD1_SetInterruptHandler RADIO_RPOT_VOL_AN_SetInterruptHandler

//get/set RTC_SQW aliases
#define RTC_SQW_SetHigh() do { PORTB_OUTSET = 0x4; } while(0)
#define RTC_SQW_SetLow() do { PORTB_OUTCLR = 0x4; } while(0)
#define RTC_SQW_Toggle() do { PORTB_OUTTGL = 0x4; } while(0)
#define RTC_SQW_GetValue() (VPORTB.IN & (0x1 << 2))
#define RTC_SQW_SetDigitalInput() do { PORTB_DIRCLR = 0x4; } while(0)
#define RTC_SQW_SetDigitalOutput() do { PORTB_DIRSET = 0x4; } while(0)
#define RTC_SQW_SetPullUp() do { PORTB_PIN2CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RTC_SQW_ResetPullUp() do { PORTB_PIN2CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RTC_SQW_SetInverted() do { PORTB_PIN2CTRL  |= PORT_INVEN_bm; } while(0)
#define RTC_SQW_ResetInverted() do { PORTB_PIN2CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RTC_SQW_DisableInterruptOnChange() do { PORTB.PIN2CTRL = (PORTB.PIN2CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RTC_SQW_EnableInterruptForBothEdges() do { PORTB.PIN2CTRL = (PORTB.PIN2CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RTC_SQW_EnableInterruptForRisingEdge() do { PORTB.PIN2CTRL = (PORTB.PIN2CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RTC_SQW_EnableInterruptForFallingEdge() do { PORTB.PIN2CTRL = (PORTB.PIN2CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RTC_SQW_DisableDigitalInputBuffer() do { PORTB.PIN2CTRL = (PORTB.PIN2CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RTC_SQW_EnableInterruptForLowLevelSensing() do { PORTB.PIN2CTRL = (PORTB.PIN2CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PB2_SetInterruptHandler RTC_SQW_SetInterruptHandler

//get/set USB_PG aliases
#define USB_PG_SetHigh() do { PORTB_OUTSET = 0x8; } while(0)
#define USB_PG_SetLow() do { PORTB_OUTCLR = 0x8; } while(0)
#define USB_PG_Toggle() do { PORTB_OUTTGL = 0x8; } while(0)
#define USB_PG_GetValue() (VPORTB.IN & (0x1 << 3))
#define USB_PG_SetDigitalInput() do { PORTB_DIRCLR = 0x8; } while(0)
#define USB_PG_SetDigitalOutput() do { PORTB_DIRSET = 0x8; } while(0)
#define USB_PG_SetPullUp() do { PORTB_PIN3CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define USB_PG_ResetPullUp() do { PORTB_PIN3CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define USB_PG_SetInverted() do { PORTB_PIN3CTRL  |= PORT_INVEN_bm; } while(0)
#define USB_PG_ResetInverted() do { PORTB_PIN3CTRL  &= ~PORT_INVEN_bm; } while(0)
#define USB_PG_DisableInterruptOnChange() do { PORTB.PIN3CTRL = (PORTB.PIN3CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define USB_PG_EnableInterruptForBothEdges() do { PORTB.PIN3CTRL = (PORTB.PIN3CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define USB_PG_EnableInterruptForRisingEdge() do { PORTB.PIN3CTRL = (PORTB.PIN3CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define USB_PG_EnableInterruptForFallingEdge() do { PORTB.PIN3CTRL = (PORTB.PIN3CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define USB_PG_DisableDigitalInputBuffer() do { PORTB.PIN3CTRL = (PORTB.PIN3CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define USB_PG_EnableInterruptForLowLevelSensing() do { PORTB.PIN3CTRL = (PORTB.PIN3CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PB3_SetInterruptHandler USB_PG_SetInterruptHandler

//get/set USB_CH aliases
#define USB_CH_SetHigh() do { PORTB_OUTSET = 0x10; } while(0)
#define USB_CH_SetLow() do { PORTB_OUTCLR = 0x10; } while(0)
#define USB_CH_Toggle() do { PORTB_OUTTGL = 0x10; } while(0)
#define USB_CH_GetValue() (VPORTB.IN & (0x1 << 4))
#define USB_CH_SetDigitalInput() do { PORTB_DIRCLR = 0x10; } while(0)
#define USB_CH_SetDigitalOutput() do { PORTB_DIRSET = 0x10; } while(0)
#define USB_CH_SetPullUp() do { PORTB_PIN4CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define USB_CH_ResetPullUp() do { PORTB_PIN4CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define USB_CH_SetInverted() do { PORTB_PIN4CTRL  |= PORT_INVEN_bm; } while(0)
#define USB_CH_ResetInverted() do { PORTB_PIN4CTRL  &= ~PORT_INVEN_bm; } while(0)
#define USB_CH_DisableInterruptOnChange() do { PORTB.PIN4CTRL = (PORTB.PIN4CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define USB_CH_EnableInterruptForBothEdges() do { PORTB.PIN4CTRL = (PORTB.PIN4CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define USB_CH_EnableInterruptForRisingEdge() do { PORTB.PIN4CTRL = (PORTB.PIN4CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define USB_CH_EnableInterruptForFallingEdge() do { PORTB.PIN4CTRL = (PORTB.PIN4CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define USB_CH_DisableDigitalInputBuffer() do { PORTB.PIN4CTRL = (PORTB.PIN4CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define USB_CH_EnableInterruptForLowLevelSensing() do { PORTB.PIN4CTRL = (PORTB.PIN4CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PB4_SetInterruptHandler USB_CH_SetInterruptHandler

//get/set RADIO_AUDIO_ON aliases
#define RADIO_AUDIO_ON_SetHigh() do { PORTC_OUTSET = 0x4; } while(0)
#define RADIO_AUDIO_ON_SetLow() do { PORTC_OUTCLR = 0x4; } while(0)
#define RADIO_AUDIO_ON_Toggle() do { PORTC_OUTTGL = 0x4; } while(0)
#define RADIO_AUDIO_ON_GetValue() (VPORTC.IN & (0x1 << 2))
#define RADIO_AUDIO_ON_SetDigitalInput() do { PORTC_DIRCLR = 0x4; } while(0)
#define RADIO_AUDIO_ON_SetDigitalOutput() do { PORTC_DIRSET = 0x4; } while(0)
#define RADIO_AUDIO_ON_SetPullUp() do { PORTC_PIN2CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_AUDIO_ON_ResetPullUp() do { PORTC_PIN2CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_AUDIO_ON_SetInverted() do { PORTC_PIN2CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_AUDIO_ON_ResetInverted() do { PORTC_PIN2CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_AUDIO_ON_DisableInterruptOnChange() do { PORTC.PIN2CTRL = (PORTC.PIN2CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_AUDIO_ON_EnableInterruptForBothEdges() do { PORTC.PIN2CTRL = (PORTC.PIN2CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_AUDIO_ON_EnableInterruptForRisingEdge() do { PORTC.PIN2CTRL = (PORTC.PIN2CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_AUDIO_ON_EnableInterruptForFallingEdge() do { PORTC.PIN2CTRL = (PORTC.PIN2CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_AUDIO_ON_DisableDigitalInputBuffer() do { PORTC.PIN2CTRL = (PORTC.PIN2CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_AUDIO_ON_EnableInterruptForLowLevelSensing() do { PORTC.PIN2CTRL = (PORTC.PIN2CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PC2_SetInterruptHandler RADIO_AUDIO_ON_SetInterruptHandler

//get/set RADIO_BTN_PTT aliases
#define RADIO_BTN_PTT_SetHigh() do { PORTD_OUTSET = 0x4; } while(0)
#define RADIO_BTN_PTT_SetLow() do { PORTD_OUTCLR = 0x4; } while(0)
#define RADIO_BTN_PTT_Toggle() do { PORTD_OUTTGL = 0x4; } while(0)
#define RADIO_BTN_PTT_GetValue() (VPORTD.IN & (0x1 << 2))
#define RADIO_BTN_PTT_SetDigitalInput() do { PORTD_DIRCLR = 0x4; } while(0)
#define RADIO_BTN_PTT_SetDigitalOutput() do { PORTD_DIRSET = 0x4; } while(0)
#define RADIO_BTN_PTT_SetPullUp() do { PORTD_PIN2CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_BTN_PTT_ResetPullUp() do { PORTD_PIN2CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_BTN_PTT_SetInverted() do { PORTD_PIN2CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_BTN_PTT_ResetInverted() do { PORTD_PIN2CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_BTN_PTT_DisableInterruptOnChange() do { PORTD.PIN2CTRL = (PORTD.PIN2CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_BTN_PTT_EnableInterruptForBothEdges() do { PORTD.PIN2CTRL = (PORTD.PIN2CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_BTN_PTT_EnableInterruptForRisingEdge() do { PORTD.PIN2CTRL = (PORTD.PIN2CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_BTN_PTT_EnableInterruptForFallingEdge() do { PORTD.PIN2CTRL = (PORTD.PIN2CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_BTN_PTT_DisableDigitalInputBuffer() do { PORTD.PIN2CTRL = (PORTD.PIN2CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_BTN_PTT_EnableInterruptForLowLevelSensing() do { PORTD.PIN2CTRL = (PORTD.PIN2CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PD2_SetInterruptHandler RADIO_BTN_PTT_SetInterruptHandler

//get/set OLED_BTN_U aliases
#define OLED_BTN_U_SetHigh() do { PORTE_OUTSET = 0x1; } while(0)
#define OLED_BTN_U_SetLow() do { PORTE_OUTCLR = 0x1; } while(0)
#define OLED_BTN_U_Toggle() do { PORTE_OUTTGL = 0x1; } while(0)
#define OLED_BTN_U_GetValue() (VPORTE.IN & (0x1 << 0))
#define OLED_BTN_U_SetDigitalInput() do { PORTE_DIRCLR = 0x1; } while(0)
#define OLED_BTN_U_SetDigitalOutput() do { PORTE_DIRSET = 0x1; } while(0)
#define OLED_BTN_U_SetPullUp() do { PORTE_PIN0CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define OLED_BTN_U_ResetPullUp() do { PORTE_PIN0CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define OLED_BTN_U_SetInverted() do { PORTE_PIN0CTRL  |= PORT_INVEN_bm; } while(0)
#define OLED_BTN_U_ResetInverted() do { PORTE_PIN0CTRL  &= ~PORT_INVEN_bm; } while(0)
#define OLED_BTN_U_DisableInterruptOnChange() do { PORTE.PIN0CTRL = (PORTE.PIN0CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define OLED_BTN_U_EnableInterruptForBothEdges() do { PORTE.PIN0CTRL = (PORTE.PIN0CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define OLED_BTN_U_EnableInterruptForRisingEdge() do { PORTE.PIN0CTRL = (PORTE.PIN0CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define OLED_BTN_U_EnableInterruptForFallingEdge() do { PORTE.PIN0CTRL = (PORTE.PIN0CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define OLED_BTN_U_DisableDigitalInputBuffer() do { PORTE.PIN0CTRL = (PORTE.PIN0CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define OLED_BTN_U_EnableInterruptForLowLevelSensing() do { PORTE.PIN0CTRL = (PORTE.PIN0CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PE0_SetInterruptHandler OLED_BTN_U_SetInterruptHandler

//get/set OLED_BTN_D aliases
#define OLED_BTN_D_SetHigh() do { PORTE_OUTSET = 0x2; } while(0)
#define OLED_BTN_D_SetLow() do { PORTE_OUTCLR = 0x2; } while(0)
#define OLED_BTN_D_Toggle() do { PORTE_OUTTGL = 0x2; } while(0)
#define OLED_BTN_D_GetValue() (VPORTE.IN & (0x1 << 1))
#define OLED_BTN_D_SetDigitalInput() do { PORTE_DIRCLR = 0x2; } while(0)
#define OLED_BTN_D_SetDigitalOutput() do { PORTE_DIRSET = 0x2; } while(0)
#define OLED_BTN_D_SetPullUp() do { PORTE_PIN1CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define OLED_BTN_D_ResetPullUp() do { PORTE_PIN1CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define OLED_BTN_D_SetInverted() do { PORTE_PIN1CTRL  |= PORT_INVEN_bm; } while(0)
#define OLED_BTN_D_ResetInverted() do { PORTE_PIN1CTRL  &= ~PORT_INVEN_bm; } while(0)
#define OLED_BTN_D_DisableInterruptOnChange() do { PORTE.PIN1CTRL = (PORTE.PIN1CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define OLED_BTN_D_EnableInterruptForBothEdges() do { PORTE.PIN1CTRL = (PORTE.PIN1CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define OLED_BTN_D_EnableInterruptForRisingEdge() do { PORTE.PIN1CTRL = (PORTE.PIN1CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define OLED_BTN_D_EnableInterruptForFallingEdge() do { PORTE.PIN1CTRL = (PORTE.PIN1CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define OLED_BTN_D_DisableDigitalInputBuffer() do { PORTE.PIN1CTRL = (PORTE.PIN1CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define OLED_BTN_D_EnableInterruptForLowLevelSensing() do { PORTE.PIN1CTRL = (PORTE.PIN1CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PE1_SetInterruptHandler OLED_BTN_D_SetInterruptHandler

//get/set OLED_BTN_L aliases
#define OLED_BTN_L_SetHigh() do { PORTE_OUTSET = 0x4; } while(0)
#define OLED_BTN_L_SetLow() do { PORTE_OUTCLR = 0x4; } while(0)
#define OLED_BTN_L_Toggle() do { PORTE_OUTTGL = 0x4; } while(0)
#define OLED_BTN_L_GetValue() (VPORTE.IN & (0x1 << 2))
#define OLED_BTN_L_SetDigitalInput() do { PORTE_DIRCLR = 0x4; } while(0)
#define OLED_BTN_L_SetDigitalOutput() do { PORTE_DIRSET = 0x4; } while(0)
#define OLED_BTN_L_SetPullUp() do { PORTE_PIN2CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define OLED_BTN_L_ResetPullUp() do { PORTE_PIN2CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define OLED_BTN_L_SetInverted() do { PORTE_PIN2CTRL  |= PORT_INVEN_bm; } while(0)
#define OLED_BTN_L_ResetInverted() do { PORTE_PIN2CTRL  &= ~PORT_INVEN_bm; } while(0)
#define OLED_BTN_L_DisableInterruptOnChange() do { PORTE.PIN2CTRL = (PORTE.PIN2CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define OLED_BTN_L_EnableInterruptForBothEdges() do { PORTE.PIN2CTRL = (PORTE.PIN2CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define OLED_BTN_L_EnableInterruptForRisingEdge() do { PORTE.PIN2CTRL = (PORTE.PIN2CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define OLED_BTN_L_EnableInterruptForFallingEdge() do { PORTE.PIN2CTRL = (PORTE.PIN2CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define OLED_BTN_L_DisableDigitalInputBuffer() do { PORTE.PIN2CTRL = (PORTE.PIN2CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define OLED_BTN_L_EnableInterruptForLowLevelSensing() do { PORTE.PIN2CTRL = (PORTE.PIN2CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PE2_SetInterruptHandler OLED_BTN_L_SetInterruptHandler

//get/set OLED_BTN_R aliases
#define OLED_BTN_R_SetHigh() do { PORTE_OUTSET = 0x8; } while(0)
#define OLED_BTN_R_SetLow() do { PORTE_OUTCLR = 0x8; } while(0)
#define OLED_BTN_R_Toggle() do { PORTE_OUTTGL = 0x8; } while(0)
#define OLED_BTN_R_GetValue() (VPORTE.IN & (0x1 << 3))
#define OLED_BTN_R_SetDigitalInput() do { PORTE_DIRCLR = 0x8; } while(0)
#define OLED_BTN_R_SetDigitalOutput() do { PORTE_DIRSET = 0x8; } while(0)
#define OLED_BTN_R_SetPullUp() do { PORTE_PIN3CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define OLED_BTN_R_ResetPullUp() do { PORTE_PIN3CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define OLED_BTN_R_SetInverted() do { PORTE_PIN3CTRL  |= PORT_INVEN_bm; } while(0)
#define OLED_BTN_R_ResetInverted() do { PORTE_PIN3CTRL  &= ~PORT_INVEN_bm; } while(0)
#define OLED_BTN_R_DisableInterruptOnChange() do { PORTE.PIN3CTRL = (PORTE.PIN3CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define OLED_BTN_R_EnableInterruptForBothEdges() do { PORTE.PIN3CTRL = (PORTE.PIN3CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define OLED_BTN_R_EnableInterruptForRisingEdge() do { PORTE.PIN3CTRL = (PORTE.PIN3CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define OLED_BTN_R_EnableInterruptForFallingEdge() do { PORTE.PIN3CTRL = (PORTE.PIN3CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define OLED_BTN_R_DisableDigitalInputBuffer() do { PORTE.PIN3CTRL = (PORTE.PIN3CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define OLED_BTN_R_EnableInterruptForLowLevelSensing() do { PORTE.PIN3CTRL = (PORTE.PIN3CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PE3_SetInterruptHandler OLED_BTN_R_SetInterruptHandler

//get/set RADIO_ENC_A_CANAL aliases
#define RADIO_ENC_A_CANAL_SetHigh() do { PORTF_OUTSET = 0x4; } while(0)
#define RADIO_ENC_A_CANAL_SetLow() do { PORTF_OUTCLR = 0x4; } while(0)
#define RADIO_ENC_A_CANAL_Toggle() do { PORTF_OUTTGL = 0x4; } while(0)
#define RADIO_ENC_A_CANAL_GetValue() (VPORTF.IN & (0x1 << 2))
#define RADIO_ENC_A_CANAL_SetDigitalInput() do { PORTF_DIRCLR = 0x4; } while(0)
#define RADIO_ENC_A_CANAL_SetDigitalOutput() do { PORTF_DIRSET = 0x4; } while(0)
#define RADIO_ENC_A_CANAL_SetPullUp() do { PORTF_PIN2CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_ENC_A_CANAL_ResetPullUp() do { PORTF_PIN2CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_ENC_A_CANAL_SetInverted() do { PORTF_PIN2CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_ENC_A_CANAL_ResetInverted() do { PORTF_PIN2CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_ENC_A_CANAL_DisableInterruptOnChange() do { PORTF.PIN2CTRL = (PORTF.PIN2CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_ENC_A_CANAL_EnableInterruptForBothEdges() do { PORTF.PIN2CTRL = (PORTF.PIN2CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_ENC_A_CANAL_EnableInterruptForRisingEdge() do { PORTF.PIN2CTRL = (PORTF.PIN2CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_ENC_A_CANAL_EnableInterruptForFallingEdge() do { PORTF.PIN2CTRL = (PORTF.PIN2CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_ENC_A_CANAL_DisableDigitalInputBuffer() do { PORTF.PIN2CTRL = (PORTF.PIN2CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_ENC_A_CANAL_EnableInterruptForLowLevelSensing() do { PORTF.PIN2CTRL = (PORTF.PIN2CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PF2_SetInterruptHandler RADIO_ENC_A_CANAL_SetInterruptHandler

//get/set RADIO_ENC_B_CANAL aliases
#define RADIO_ENC_B_CANAL_SetHigh() do { PORTF_OUTSET = 0x8; } while(0)
#define RADIO_ENC_B_CANAL_SetLow() do { PORTF_OUTCLR = 0x8; } while(0)
#define RADIO_ENC_B_CANAL_Toggle() do { PORTF_OUTTGL = 0x8; } while(0)
#define RADIO_ENC_B_CANAL_GetValue() (VPORTF.IN & (0x1 << 3))
#define RADIO_ENC_B_CANAL_SetDigitalInput() do { PORTF_DIRCLR = 0x8; } while(0)
#define RADIO_ENC_B_CANAL_SetDigitalOutput() do { PORTF_DIRSET = 0x8; } while(0)
#define RADIO_ENC_B_CANAL_SetPullUp() do { PORTF_PIN3CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_ENC_B_CANAL_ResetPullUp() do { PORTF_PIN3CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_ENC_B_CANAL_SetInverted() do { PORTF_PIN3CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_ENC_B_CANAL_ResetInverted() do { PORTF_PIN3CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_ENC_B_CANAL_DisableInterruptOnChange() do { PORTF.PIN3CTRL = (PORTF.PIN3CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_ENC_B_CANAL_EnableInterruptForBothEdges() do { PORTF.PIN3CTRL = (PORTF.PIN3CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_ENC_B_CANAL_EnableInterruptForRisingEdge() do { PORTF.PIN3CTRL = (PORTF.PIN3CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_ENC_B_CANAL_EnableInterruptForFallingEdge() do { PORTF.PIN3CTRL = (PORTF.PIN3CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_ENC_B_CANAL_DisableDigitalInputBuffer() do { PORTF.PIN3CTRL = (PORTF.PIN3CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_ENC_B_CANAL_EnableInterruptForLowLevelSensing() do { PORTF.PIN3CTRL = (PORTF.PIN3CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PF3_SetInterruptHandler RADIO_ENC_B_CANAL_SetInterruptHandler

//get/set RADIO_ENC_LCK_CANAL aliases
#define RADIO_ENC_LCK_CANAL_SetHigh() do { PORTF_OUTSET = 0x10; } while(0)
#define RADIO_ENC_LCK_CANAL_SetLow() do { PORTF_OUTCLR = 0x10; } while(0)
#define RADIO_ENC_LCK_CANAL_Toggle() do { PORTF_OUTTGL = 0x10; } while(0)
#define RADIO_ENC_LCK_CANAL_GetValue() (VPORTF.IN & (0x1 << 4))
#define RADIO_ENC_LCK_CANAL_SetDigitalInput() do { PORTF_DIRCLR = 0x10; } while(0)
#define RADIO_ENC_LCK_CANAL_SetDigitalOutput() do { PORTF_DIRSET = 0x10; } while(0)
#define RADIO_ENC_LCK_CANAL_SetPullUp() do { PORTF_PIN4CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_ENC_LCK_CANAL_ResetPullUp() do { PORTF_PIN4CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_ENC_LCK_CANAL_SetInverted() do { PORTF_PIN4CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_ENC_LCK_CANAL_ResetInverted() do { PORTF_PIN4CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_ENC_LCK_CANAL_DisableInterruptOnChange() do { PORTF.PIN4CTRL = (PORTF.PIN4CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_ENC_LCK_CANAL_EnableInterruptForBothEdges() do { PORTF.PIN4CTRL = (PORTF.PIN4CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_ENC_LCK_CANAL_EnableInterruptForRisingEdge() do { PORTF.PIN4CTRL = (PORTF.PIN4CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_ENC_LCK_CANAL_EnableInterruptForFallingEdge() do { PORTF.PIN4CTRL = (PORTF.PIN4CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_ENC_LCK_CANAL_DisableDigitalInputBuffer() do { PORTF.PIN4CTRL = (PORTF.PIN4CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_ENC_LCK_CANAL_EnableInterruptForLowLevelSensing() do { PORTF.PIN4CTRL = (PORTF.PIN4CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PF4_SetInterruptHandler RADIO_ENC_LCK_CANAL_SetInterruptHandler

//get/set RADIO_PTT aliases
#define RADIO_PTT_SetHigh() do { PORTC_OUTSET = 0x8; } while(0)
#define RADIO_PTT_SetLow() do { PORTC_OUTCLR = 0x8; } while(0)
#define RADIO_PTT_Toggle() do { PORTC_OUTTGL = 0x8; } while(0)
#define RADIO_PTT_GetValue() (VPORTC.IN & (0x1 << 3))
#define RADIO_PTT_SetDigitalInput() do { PORTC_DIRCLR = 0x8; } while(0)
#define RADIO_PTT_SetDigitalOutput() do { PORTC_DIRSET = 0x8; } while(0)
#define RADIO_PTT_SetPullUp() do { PORTC_PIN3CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_PTT_ResetPullUp() do { PORTC_PIN3CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_PTT_SetInverted() do { PORTC_PIN3CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_PTT_ResetInverted() do { PORTC_PIN3CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_PTT_DisableInterruptOnChange() do { PORTC.PIN3CTRL = (PORTC.PIN3CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_PTT_EnableInterruptForBothEdges() do { PORTC.PIN3CTRL = (PORTC.PIN3CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_PTT_EnableInterruptForRisingEdge() do { PORTC.PIN3CTRL = (PORTC.PIN3CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_PTT_EnableInterruptForFallingEdge() do { PORTC.PIN3CTRL = (PORTC.PIN3CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_PTT_DisableDigitalInputBuffer() do { PORTC.PIN3CTRL = (PORTC.PIN3CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_PTT_EnableInterruptForLowLevelSensing() do { PORTC.PIN3CTRL = (PORTC.PIN3CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PC3_SetInterruptHandler RADIO_PTT_SetInterruptHandler

//get/set RADIO_PD aliases
#define RADIO_PD_SetHigh() do { PORTC_OUTSET = 0x10; } while(0)
#define RADIO_PD_SetLow() do { PORTC_OUTCLR = 0x10; } while(0)
#define RADIO_PD_Toggle() do { PORTC_OUTTGL = 0x10; } while(0)
#define RADIO_PD_GetValue() (VPORTC.IN & (0x1 << 4))
#define RADIO_PD_SetDigitalInput() do { PORTC_DIRCLR = 0x10; } while(0)
#define RADIO_PD_SetDigitalOutput() do { PORTC_DIRSET = 0x10; } while(0)
#define RADIO_PD_SetPullUp() do { PORTC_PIN4CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_PD_ResetPullUp() do { PORTC_PIN4CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_PD_SetInverted() do { PORTC_PIN4CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_PD_ResetInverted() do { PORTC_PIN4CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_PD_DisableInterruptOnChange() do { PORTC.PIN4CTRL = (PORTC.PIN4CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_PD_EnableInterruptForBothEdges() do { PORTC.PIN4CTRL = (PORTC.PIN4CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_PD_EnableInterruptForRisingEdge() do { PORTC.PIN4CTRL = (PORTC.PIN4CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_PD_EnableInterruptForFallingEdge() do { PORTC.PIN4CTRL = (PORTC.PIN4CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_PD_DisableDigitalInputBuffer() do { PORTC.PIN4CTRL = (PORTC.PIN4CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_PD_EnableInterruptForLowLevelSensing() do { PORTC.PIN4CTRL = (PORTC.PIN4CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PC4_SetInterruptHandler RADIO_PD_SetInterruptHandler

//get/set RADIO_RF_PWR aliases
#define RADIO_RF_PWR_SetHigh() do { PORTC_OUTSET = 0x20; } while(0)
#define RADIO_RF_PWR_SetLow() do { PORTC_OUTCLR = 0x20; } while(0)
#define RADIO_RF_PWR_Toggle() do { PORTC_OUTTGL = 0x20; } while(0)
#define RADIO_RF_PWR_GetValue() (VPORTC.IN & (0x1 << 5))
#define RADIO_RF_PWR_SetDigitalInput() do { PORTC_DIRCLR = 0x20; } while(0)
#define RADIO_RF_PWR_SetDigitalOutput() do { PORTC_DIRSET = 0x20; } while(0)
#define RADIO_RF_PWR_SetPullUp() do { PORTC_PIN5CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define RADIO_RF_PWR_ResetPullUp() do { PORTC_PIN5CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define RADIO_RF_PWR_SetInverted() do { PORTC_PIN5CTRL  |= PORT_INVEN_bm; } while(0)
#define RADIO_RF_PWR_ResetInverted() do { PORTC_PIN5CTRL  &= ~PORT_INVEN_bm; } while(0)
#define RADIO_RF_PWR_DisableInterruptOnChange() do { PORTC.PIN5CTRL = (PORTC.PIN5CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define RADIO_RF_PWR_EnableInterruptForBothEdges() do { PORTC.PIN5CTRL = (PORTC.PIN5CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define RADIO_RF_PWR_EnableInterruptForRisingEdge() do { PORTC.PIN5CTRL = (PORTC.PIN5CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define RADIO_RF_PWR_EnableInterruptForFallingEdge() do { PORTC.PIN5CTRL = (PORTC.PIN5CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define RADIO_RF_PWR_DisableDigitalInputBuffer() do { PORTC.PIN5CTRL = (PORTC.PIN5CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define RADIO_RF_PWR_EnableInterruptForLowLevelSensing() do { PORTC.PIN5CTRL = (PORTC.PIN5CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PC5_SetInterruptHandler RADIO_RF_PWR_SetInterruptHandler

//get/set SPEAKER_AMP_EN aliases
#define SPEAKER_AMP_EN_SetHigh() do { PORTC_OUTSET = 0x40; } while(0)
#define SPEAKER_AMP_EN_SetLow() do { PORTC_OUTCLR = 0x40; } while(0)
#define SPEAKER_AMP_EN_Toggle() do { PORTC_OUTTGL = 0x40; } while(0)
#define SPEAKER_AMP_EN_GetValue() (VPORTC.IN & (0x1 << 6))
#define SPEAKER_AMP_EN_SetDigitalInput() do { PORTC_DIRCLR = 0x40; } while(0)
#define SPEAKER_AMP_EN_SetDigitalOutput() do { PORTC_DIRSET = 0x40; } while(0)
#define SPEAKER_AMP_EN_SetPullUp() do { PORTC_PIN6CTRL  |= PORT_PULLUPEN_bm; } while(0)
#define SPEAKER_AMP_EN_ResetPullUp() do { PORTC_PIN6CTRL  &= ~PORT_PULLUPEN_bm; } while(0)
#define SPEAKER_AMP_EN_SetInverted() do { PORTC_PIN6CTRL  |= PORT_INVEN_bm; } while(0)
#define SPEAKER_AMP_EN_ResetInverted() do { PORTC_PIN6CTRL  &= ~PORT_INVEN_bm; } while(0)
#define SPEAKER_AMP_EN_DisableInterruptOnChange() do { PORTC.PIN6CTRL = (PORTC.PIN6CTRL & ~PORT_ISC_gm) | 0x0 ; } while(0)
#define SPEAKER_AMP_EN_EnableInterruptForBothEdges() do { PORTC.PIN6CTRL = (PORTC.PIN6CTRL & ~PORT_ISC_gm) | 0x1 ; } while(0)
#define SPEAKER_AMP_EN_EnableInterruptForRisingEdge() do { PORTC.PIN6CTRL = (PORTC.PIN6CTRL & ~PORT_ISC_gm) | 0x2 ; } while(0)
#define SPEAKER_AMP_EN_EnableInterruptForFallingEdge() do { PORTC.PIN6CTRL = (PORTC.PIN6CTRL & ~PORT_ISC_gm) | 0x3 ; } while(0)
#define SPEAKER_AMP_EN_DisableDigitalInputBuffer() do { PORTC.PIN6CTRL = (PORTC.PIN6CTRL & ~PORT_ISC_gm) | 0x4 ; } while(0)
#define SPEAKER_AMP_EN_EnableInterruptForLowLevelSensing() do { PORTC.PIN6CTRL = (PORTC.PIN6CTRL & ~PORT_ISC_gm) | 0x5 ; } while(0)
#define PC6_SetInterruptHandler SPEAKER_AMP_EN_SetInterruptHandler

/**
 * @ingroup  pinsdriver
 * @brief GPIO and peripheral I/O initialization
 * @param none
 * @return none
 */
void PIN_MANAGER_Initialize();

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_UART1_RX pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_UART1_RX_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_UART1_RX ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_UART1_RX_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_UART1_RX pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_UART1_RX at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_UART1_RX_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_UART1_TX pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_UART1_TX_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_UART1_TX ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_UART1_TX_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_UART1_TX pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_UART1_TX at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_UART1_TX_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for FTDI_UART3_RX pin. 
 *        This is a predefined interrupt handler to be used together with the FTDI_UART3_RX_SetInterruptHandler() method.
 *        This handler is called every time the FTDI_UART3_RX ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void FTDI_UART3_RX_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for FTDI_UART3_RX pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for FTDI_UART3_RX at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void FTDI_UART3_RX_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for FTDI_UART3_TX pin. 
 *        This is a predefined interrupt handler to be used together with the FTDI_UART3_TX_SetInterruptHandler() method.
 *        This handler is called every time the FTDI_UART3_TX ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void FTDI_UART3_TX_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for FTDI_UART3_TX pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for FTDI_UART3_TX at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void FTDI_UART3_TX_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for PERIPH_TWI0_SCL pin. 
 *        This is a predefined interrupt handler to be used together with the PERIPH_TWI0_SCL_SetInterruptHandler() method.
 *        This handler is called every time the PERIPH_TWI0_SCL ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void PERIPH_TWI0_SCL_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for PERIPH_TWI0_SCL pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for PERIPH_TWI0_SCL at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void PERIPH_TWI0_SCL_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for PERIPH_TWI0_SDA pin. 
 *        This is a predefined interrupt handler to be used together with the PERIPH_TWI0_SDA_SetInterruptHandler() method.
 *        This handler is called every time the PERIPH_TWI0_SDA ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void PERIPH_TWI0_SDA_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for PERIPH_TWI0_SDA pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for PERIPH_TWI0_SDA at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void PERIPH_TWI0_SDA_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for VSYS_AN pin. 
 *        This is a predefined interrupt handler to be used together with the VSYS_AN_SetInterruptHandler() method.
 *        This handler is called every time the VSYS_AN ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void VSYS_AN_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for VSYS_AN pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for VSYS_AN at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void VSYS_AN_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_RPOT_VOL_AN pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_RPOT_VOL_AN_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_RPOT_VOL_AN ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_RPOT_VOL_AN_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_RPOT_VOL_AN pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_RPOT_VOL_AN at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_RPOT_VOL_AN_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RTC_SQW pin. 
 *        This is a predefined interrupt handler to be used together with the RTC_SQW_SetInterruptHandler() method.
 *        This handler is called every time the RTC_SQW ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RTC_SQW_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RTC_SQW pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RTC_SQW at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RTC_SQW_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for USB_PG pin. 
 *        This is a predefined interrupt handler to be used together with the USB_PG_SetInterruptHandler() method.
 *        This handler is called every time the USB_PG ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void USB_PG_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for USB_PG pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for USB_PG at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void USB_PG_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for USB_CH pin. 
 *        This is a predefined interrupt handler to be used together with the USB_CH_SetInterruptHandler() method.
 *        This handler is called every time the USB_CH ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void USB_CH_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for USB_CH pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for USB_CH at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void USB_CH_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_AUDIO_ON pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_AUDIO_ON_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_AUDIO_ON ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_AUDIO_ON_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_AUDIO_ON pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_AUDIO_ON at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_AUDIO_ON_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_BTN_PTT pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_BTN_PTT_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_BTN_PTT ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_BTN_PTT_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_BTN_PTT pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_BTN_PTT at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_BTN_PTT_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for OLED_BTN_U pin. 
 *        This is a predefined interrupt handler to be used together with the OLED_BTN_U_SetInterruptHandler() method.
 *        This handler is called every time the OLED_BTN_U ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void OLED_BTN_U_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for OLED_BTN_U pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for OLED_BTN_U at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void OLED_BTN_U_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for OLED_BTN_D pin. 
 *        This is a predefined interrupt handler to be used together with the OLED_BTN_D_SetInterruptHandler() method.
 *        This handler is called every time the OLED_BTN_D ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void OLED_BTN_D_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for OLED_BTN_D pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for OLED_BTN_D at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void OLED_BTN_D_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for OLED_BTN_L pin. 
 *        This is a predefined interrupt handler to be used together with the OLED_BTN_L_SetInterruptHandler() method.
 *        This handler is called every time the OLED_BTN_L ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void OLED_BTN_L_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for OLED_BTN_L pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for OLED_BTN_L at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void OLED_BTN_L_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for OLED_BTN_R pin. 
 *        This is a predefined interrupt handler to be used together with the OLED_BTN_R_SetInterruptHandler() method.
 *        This handler is called every time the OLED_BTN_R ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void OLED_BTN_R_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for OLED_BTN_R pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for OLED_BTN_R at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void OLED_BTN_R_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_ENC_A_CANAL pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_ENC_A_CANAL_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_ENC_A_CANAL ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_ENC_A_CANAL_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_ENC_A_CANAL pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_ENC_A_CANAL at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_ENC_A_CANAL_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_ENC_B_CANAL pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_ENC_B_CANAL_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_ENC_B_CANAL ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_ENC_B_CANAL_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_ENC_B_CANAL pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_ENC_B_CANAL at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_ENC_B_CANAL_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_ENC_LCK_CANAL pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_ENC_LCK_CANAL_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_ENC_LCK_CANAL ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_ENC_LCK_CANAL_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_ENC_LCK_CANAL pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_ENC_LCK_CANAL at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_ENC_LCK_CANAL_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_PTT pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_PTT_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_PTT ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_PTT_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_PTT pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_PTT at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_PTT_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_PD pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_PD_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_PD ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_PD_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_PD pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_PD at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_PD_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for RADIO_RF_PWR pin. 
 *        This is a predefined interrupt handler to be used together with the RADIO_RF_PWR_SetInterruptHandler() method.
 *        This handler is called every time the RADIO_RF_PWR ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void RADIO_RF_PWR_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for RADIO_RF_PWR pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for RADIO_RF_PWR at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void RADIO_RF_PWR_SetInterruptHandler(void (* interruptHandler)(void)) ; 

/**
 * @ingroup  pinsdriver
 * @brief Default Interrupt Handler for SPEAKER_AMP_EN pin. 
 *        This is a predefined interrupt handler to be used together with the SPEAKER_AMP_EN_SetInterruptHandler() method.
 *        This handler is called every time the SPEAKER_AMP_EN ISR is executed. 
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param none
 * @return none
 */
void SPEAKER_AMP_EN_DefaultInterruptHandler(void);

/**
 * @ingroup  pinsdriver
 * @brief Interrupt Handler Setter for SPEAKER_AMP_EN pin input-sense-config functionality.
 *        Allows selecting an interrupt handler for SPEAKER_AMP_EN at application runtime
 * @pre PIN_MANAGER_Initialize() has been called at least once
 * @param InterruptHandler function pointer.
 * @return none
 */
void SPEAKER_AMP_EN_SetInterruptHandler(void (* interruptHandler)(void)) ; 
#endif /* PINS_H_INCLUDED */
