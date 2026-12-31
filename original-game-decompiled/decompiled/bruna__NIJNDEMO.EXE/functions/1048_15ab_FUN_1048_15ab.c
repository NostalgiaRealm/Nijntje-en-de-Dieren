
/* ==== FUN_1048_15ab @ 1048:15ab ==== 
 * signature: undefined __stdcall16far FUN_1048_15ab(void)
 * body: 1048:15ab-1048:163e
 */

void __stdcall16far FUN_1048_15ab(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (-1 < param_2) {
    if (*(int *)(iVar3 + 0x2b) != 0 || *(int *)(iVar3 + 0x2d) != 0) {
      iVar1 = FUN_1048_1365(iVar3,uVar4);
      if (param_2 < iVar1) goto LAB_1048_15d1;
    }
  }
  FUN_1048_04d6();
LAB_1048_15d1:
  uVar6 = FUN_1060_0dd0((int)*(undefined4 *)(iVar3 + 0x2b),
                        (int)((ulong)*(undefined4 *)(iVar3 + 0x2b) >> 0x10),param_2);
  uVar2 = (undefined2)((ulong)uVar6 >> 0x10);
  iVar1 = (int)uVar6;
  uVar5 = 0x1060;
  FUN_1060_0c94((int)*(undefined4 *)(iVar3 + 0x2b),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x2b) >> 0x10),param_2);
  *(undefined2 *)(iVar1 + 0x45) = 0;
  *(undefined2 *)(iVar1 + 0x47) = 0;
  *(undefined2 *)(iVar1 + 0x33) = 0;
  *(undefined2 *)(iVar1 + 0x35) = 0;
  *(undefined2 *)(iVar1 + 0x37) = 0;
  *(undefined2 *)(iVar1 + 0x39) = 0;
  if (*(int *)(iVar3 + 0x21) != 0) {
    uVar5 = 0x1048;
    FUN_1048_0f97(iVar3,uVar4);
  }
  FUN_1068_3993(uVar5,iVar3,uVar4,1);
  return;
}


