
/* ==== FUN_1030_0e74 @ 1030:0e74 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_0e74(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1030:0e74-1030:0ec0
 */

undefined4 __stdcall16far
FUN_1030_0e74(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  FUN_1070_288e();
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_178a(param_1,'\0');
  *(undefined2 *)((int)param_1 + 0x2b) = param_3;
  *(undefined2 *)((int)param_1 + 0x2d) = param_4;
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


