
/* ==== FUN_1030_0c18 @ 1030:0c18 ==== 
 * signature: undefined __stdcall16far FUN_1030_0c18(void)
 * body: 1030:0c18-1030:0c4f
 */

undefined2 __stdcall16far
FUN_1030_0c18(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1030_0b83(iVar2,uVar3);
  FUN_1040_6d48(iVar2,uVar3,param_2,param_3,param_4,param_5,uVar1);
  *(int *)(iVar2 + 0x1e) = *(int *)(iVar2 + 0x1e) + 1;
  return uVar1;
}


