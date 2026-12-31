
/* ==== FUN_1000_6c62 @ 1000:6c62 ==== 
 * signature: undefined __stdcall16far FUN_1000_6c62(undefined4 param_1, undefined2 param_2, undefined2 param_3, char * param_4, undefined2 param_5, char * param_6, undefined2 param_7)
 * body: 1000:6c62-1000:6d74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1000_6c62(undefined4 param_1,undefined2 param_2,undefined2 param_3,char *param_4,
             undefined2 param_5,char *param_6,undefined2 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int extraout_DX;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int local_8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar4 = *(int *)(iVar5 + 0x126);
  iVar2 = *(int *)(iVar5 + 0x124) + 1;
  for (local_8 = iVar2; local_8 <= iVar4; local_8 = local_8 + 1) {
    uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x11a) >> 0x10);
    iVar6 = (int)*(undefined4 *)(iVar5 + 0x11a);
    if (*(int *)(iVar6 + local_8 * 4 + 2) != 0 || *(int *)(iVar6 + local_8 * 4) != 0) {
      uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x11a) >> 0x10);
      iVar6 = (int)*(undefined4 *)(iVar5 + 0x11a);
      puVar1 = (undefined4 *)*(int *)(iVar6 + local_8 * 4);
      iVar6 = *(int *)(iVar6 + local_8 * 4 + 2);
      if (iVar6 != 0 || puVar1 != (undefined4 *)0x0) {
        puVar9 = (undefined2 *)((int)*puVar1 + 4);
        (*(code *)*puVar9)();
      }
    }
  }
  FUN_1028_ca78(CONCAT22(uVar7,iVar5 + 0x116));
  iVar4 = extraout_DX;
  iVar6 = iVar2;
  puVar3 = (undefined2 *)FUN_1040_2bb2(0x10);
  if (iVar4 == 0 && puVar3 == (undefined2 *)0x0) {
    puVar9 = (undefined2 *)0x0;
  }
  else {
    puVar9 = FUN_1010_46fa((undefined2 *)CONCAT22(iVar4,puVar3),param_2,param_3,param_4,param_5,
                           param_6,param_7);
  }
  FUN_1028_cafe(iVar5 + 0x116,uVar7,(undefined2 *)puVar9,(int)((ulong)puVar9 >> 0x10),iVar6);
  *(int *)(iVar5 + 0x124) = iVar2;
  *(int *)(iVar5 + 0x126) = iVar2;
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  FUN_1000_4920(uVar10,param_6,param_7);
  return;
}


