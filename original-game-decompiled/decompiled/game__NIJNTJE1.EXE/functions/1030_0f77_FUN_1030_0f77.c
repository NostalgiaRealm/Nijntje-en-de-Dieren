
/* ==== FUN_1030_0f77 @ 1030:0f77 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_0f77(undefined4 param_1, char param_2)
 * body: 1030:0f77-1030:0fbb
 */

undefined4 __stdcall16far FUN_1030_0f77(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  FUN_1070_288e();
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1070_3924((int)param_1,uVar1,'\0');
  *(undefined2 *)((int)param_1 + 0x12) = 0xffff;
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


