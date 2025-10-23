// @File		M45PE16.H		 		
// @Author		JOSIMAR PEREIRA LEITE
// @country		Brazil
// @Date		26/03/24
//
//
// Copyright (C) 2024  JOSIMAR PEREIRA LEITE
//
// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.
//
#ifndef M45PE16_H
#define M45PE16_H

#include <xc.h>

#define M45PE16_SCK PORTCbits.RC7
#define M45PE16_SDI PORTCbits.RC6
#define M45PE16_SDO PORTCbits.RC5
#define M45PE16_CS PORTCbits.RC4

#define M45PE16_SCK_TRIS TRISCbits.RC7
#define M45PE16_SDI_TRIS TRISCbits.RC6
#define M45PE16_SDO_TRIS TRISCbits.RC5
#define M45PE16_CS_TRIS TRISCbits.RC4
//----------------------------------------------
//
//
//
#define M45PE16_COMMAND_WRITE_ENABLE 0x06
#define M45PE16_COMMAND_WRITE_DISABLE 0x04
#define M45PE16_COMMAND_READ_STATUS 0x05
#define M45PE16_COMMAND_WRITE_STATUS 0x01
#define M45PE16_COMMAND_READ_DATA 0x03
#define M45PE16_COMMAND_READ_BYTES_AT_HIGHER_SPEED 0x0B
#define M45PE16_COMMAND_PAGE_PROGRAM 0x02
#define M45PE16_COMMAND_PAGE_WRITE 0x0A
#define M45PE16_COMMAND_SETOR_ERASE 0xD8
#define M45PE16_COMMAND_PAGE_ERASE 0xDB
#define M45PE16_COMMAND_READ_INDENTIFICATION 0x9F
#define M45PE16_COMMAND_DEEP_POWER_DOWN 0xB9
#define M45PE16_COMMAND_RELEASE_FROM_DEEP_POWER_DOWN 0xAB

void M45PE16__spi_write(unsigned char data);
void M45PE16_write_enable(void);
void M45PE16_write_disable(void);
void M45PE16_sector_erase(unsigned long address);
void M45PE16_write_status_register(unsigned char data);
void M45PE16_read_bytes(unsigned long address, int size, unsigned char buf[]);
void M45PE16_page_program(unsigned long address, unsigned char buf[]);
void M45PE16_page_write(unsigned long address, unsigned char buf[]);
void M45PE16_page_write_nocmd(unsigned long address, unsigned char data);
void M45PE16_write_enable();
void M45PE16_deep_power_down(void);
void M45PE16_release_from_deep_power_down(void);
void M45PE16_init(void);
void M45PE16_read_data_bytes_at_higher_speed(unsigned long address, int size, unsigned char buf[]);
void M45PE16_read_identification(unsigned char *manufacturer,
unsigned char *Memory_type, unsigned char *Memory_capacity,
unsigned char *CFD_length, unsigned char *CFD_content);
unsigned char M45PE16__spi_read(void);
unsigned char M45PE16_read_status_register(void);
unsigned long M45PE16_get_sector_number(unsigned char sector);
unsigned long M45PE16_get_page_number(unsigned char page);
#endif 
