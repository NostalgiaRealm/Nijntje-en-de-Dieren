
/* ==== FUN_1020_002b @ 1020:002b ==== 
 * signature: undefined4 __stdcall16far FUN_1020_002b(undefined4 param_1, char param_2, byte * param_3)
 * body: 1020:002b-1020:007f
 */

undefined4 __stdcall16far FUN_1020_002b(undefined4 param_1,char param_2,byte *param_3)

{
  byte *pbVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  byte *pbVar3;
  undefined2 uStack_a;
  
  FUN_1070_288e();
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  pbVar1 = (byte *)FUN_1070_0bba(*param_3 + 1);
  pbVar3 = FUN_1070_0a77(param_3,(byte *)CONCAT22(in_DX,pbVar1));
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = (byte *)pbVar3;
  *(undefined2 *)((int)param_1 + 6) = (int)((ulong)pbVar3 >> 0x10);
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


