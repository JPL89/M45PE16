/**********************************************************************
*	@File       MAIN.C	 		
*	@Author		JOSIMAR PEREIRA LEITE
*	@Country	Brazil
*	@Date		18/10/2025
*
*	Copyright (C) 2024  JOSIMAR PEREIRA LEITE
*
*	This program is free software: you can redistribute it and/or modify
*	it under the terms of the GNU General Public License as published by
*	the Free Software Foundation, either version 3 of the License, or
*	(at your option) any later version.
*
************************************************************************/
#include "main.h"
#include "ks0066.h"
#include "m45pe16.h"
#include "utils.h"

void Flash_write(u32 page, u16 offset, u32 size, u8 data)
{
    
}

void main(void)
{
    Pic18f2520_init();     
    
    KS0066_Init();
    
    M45PE16_init();
    
    unsigned char manufacturer;
    unsigned char Memory_type;
    unsigned char Memory_capacity;
    unsigned char CFD_length;
    unsigned char CFD_content;
    
    M45PE16_read_identification(&manufacturer, &Memory_type, 
            &Memory_capacity, &CFD_length, &CFD_content);
          
    u8 get[256] = {0};
    int i;
    
    u8 buf[256] = {0};
    
    buf[249] = 'M';
    buf[250] = '4';
    buf[251] = '5';
    buf[252] = 'P';
    buf[253] = '1';
    buf[254] = '6';
    buf[255] = '-';
    
    M45PE16_sector_erase(0);
    M45PE16_page_write(0, buf);
    
    buf[0] = 'F';
    buf[1] = 'L';
    buf[2] = 'A';
    buf[3] = 'S';
    buf[4] = 'H';
    
    M45PE16_page_write(256, buf);
    
    M45PE16_read_bytes(249, 16, get);
    
    KS0066_Goto(0, 0);
    for(i = 0; i < 16; i++)
    {
        KS0066_Char(( get[i] ));
    }                
    KS0066_Goto(0, 1);
    KS0066_Char(48 + (manufacturer / 1000 % 10));
    KS0066_Char(48 + (manufacturer / 100 % 10));
    KS0066_Char(48 + (manufacturer / 10 % 10));
    KS0066_Char(48 + (manufacturer / 1  % 10));   
    
    KS0066_Goto(6, 1);
    KS0066_Char(48 + (Memory_type / 1000 % 10));
    KS0066_Char(48 + (Memory_type / 100 % 10));
    KS0066_Char(48 + (Memory_type / 10 % 10));
    KS0066_Char(48 + (Memory_type / 1  % 10));
    
    KS0066_Goto(12, 1);
    KS0066_Char(48 + (Memory_capacity / 1000 % 10));
    KS0066_Char(48 + (Memory_capacity / 100 % 10));
    KS0066_Char(48 + (Memory_capacity / 10 % 10));
    KS0066_Char(48 + (Memory_capacity / 1  % 10));
    
    while(1)
    {      
        
    }
    
    return;
}
