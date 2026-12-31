
/* ==== FUN_1038_3036 @ 1038:3036 ==== 
 * signature: undefined __stdcall16far FUN_1038_3036(void)
 * body: 1038:3036-1038:305c
 */

void __stdcall16far FUN_1038_3036(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    FUN_1038_305d((int)param_1,uVar1,0);
  }
  else {
    FUN_1038_305d((int)param_1,uVar1,1);
  }
  return;
}


