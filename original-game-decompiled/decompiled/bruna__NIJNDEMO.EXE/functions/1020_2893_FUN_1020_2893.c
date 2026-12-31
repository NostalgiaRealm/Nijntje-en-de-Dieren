
/* ==== FUN_1020_2893 @ 1020:2893 ==== 
 * signature: undefined __stdcall16far FUN_1020_2893(void)
 * body: 1020:2893-1020:28d4
 */

bool __stdcall16far FUN_1020_2893(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  
  FUN_1068_27e3(0x1070,unaff_BP + 1);
  FUN_1058_6e1c((int)*(undefined4 *)&DAT_1070_1580,
                (int)((ulong)*(undefined4 *)&DAT_1070_1580 >> 0x10));
  return *(char *)((int)*(undefined4 *)&DAT_1070_15aa + 0x19) == '\0';
}


