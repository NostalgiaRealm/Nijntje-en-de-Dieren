
/* ==== FUN_1038_179e @ 1038:179e ==== 
 * signature: undefined4 __stdcall16far FUN_1038_179e(undefined4 param_1, char param_2, int param_3, int param_4)
 * body: 1038:179e-1038:17f3
 */

undefined4 __stdcall16far FUN_1038_179e(undefined4 param_1,char param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_69d4(param_1,'\0',param_3,param_4);
  uVar2 = FUN_1070_3924(0x148d,0x1038,'\x01');
  *(undefined2 *)((int)param_1 + 0x1a) = (int)uVar2;
  *(undefined2 *)((int)param_1 + 0x1c) = (int)((ulong)uVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


