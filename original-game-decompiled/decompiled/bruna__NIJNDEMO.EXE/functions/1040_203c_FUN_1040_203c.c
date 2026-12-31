
/* ==== FUN_1040_203c @ 1040:203c ==== 
 * signature: undefined __stdcall16far FUN_1040_203c(void)
 * body: 1040:203c-1040:206d
 */

undefined4 __stdcall16far FUN_1040_203c(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  FUN_1040_21a8((int)param_1,(int)((ulong)param_1 >> 0x10),1);
  uVar1 = GETPIXEL(0x1040,param_2,param_3);
  return uVar1;
}


