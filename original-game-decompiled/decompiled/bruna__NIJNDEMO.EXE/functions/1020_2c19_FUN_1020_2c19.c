
/* ==== FUN_1020_2c19 @ 1020:2c19 ==== 
 * signature: undefined __stdcall16far FUN_1020_2c19(void)
 * body: 1020:2c19-1020:2c5d
 */

undefined4 __stdcall16far FUN_1020_2c19(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  FUN_1068_27e3();
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_3879((int)param_1,uVar1,0);
  *(undefined2 *)((int)param_1 + 0x12) = 0xffff;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


