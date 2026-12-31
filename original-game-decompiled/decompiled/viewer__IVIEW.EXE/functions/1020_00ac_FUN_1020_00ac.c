
/* ==== FUN_1020_00ac @ 1020:00ac ==== 
 * signature: undefined __stdcall16far FUN_1020_00ac(undefined4 * param_1, int * param_2, int param_3, undefined4 param_4, undefined4 * param_5, undefined4 param_6)
 * body: 1020:00ac-1020:0211
 */

void __stdcall16far
FUN_1020_00ac(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 *param_5,
             undefined4 param_6)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  char *pcVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  
  uVar6 = (undefined2)((ulong)param_6 >> 0x10);
  iVar5 = (int)param_6;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar5 + 0x276) == 0) {
    if (param_3 != 0) {
      puVar2 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar2)();
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar4 = *(int *)(iVar5 + 0x26a);
    if (iVar4 < *param_2) {
      iVar4 = *param_2;
    }
    *param_2 = iVar4;
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(unaff_CS,param_1,param_2,param_4,param_5,param_6);
  }
  uVar1 = *(undefined2 *)(iVar5 + 0x25a);
  *(undefined2 *)(iVar5 + 0x25a) = *(undefined2 *)((undefined4 *)param_1 + 0x16);
  iVar4 = iVar5 + 0x54;
  uVar3 = *param_5;
  puVar2 = (undefined2 *)((int)uVar3 + 0x30);
  uVar11 = uVar6;
  puVar10 = param_5;
  lVar9 = (*(code *)*puVar2)();
  pcVar8 = (char *)s_Text_Files____txt__1058_1008 + 0x10;
  FUN_1018_4b00(param_1,(int *)param_2,(int)((ulong)param_2 >> 0x10),param_3,(undefined2)param_4,
                param_4._2_2_,(undefined4 *)param_5,param_5._2_2_,param_6);
  *(int *)((undefined4 *)param_1 + 0x17) = *param_2;
  if (lVar9 != 0) {
    puVar2 = (undefined2 *)((int)uVar3 + 0x30);
    (*(code *)*puVar2)((char *)s_Text_Files____txt__1058_1008 + 0x10,param_5,lVar9,puVar10,iVar4,
                       uVar11);
  }
  *(undefined2 *)(iVar5 + 0x25a) = uVar1;
  if (*(int *)(iVar5 + 0x276) == 0) {
    if (param_3 != 0) {
      pcVar8 = (char *)0x1000;
      FUN_1000_a35c();
    }
    iVar5 = *(int *)(iVar5 + 0x26a);
    if (iVar5 < *param_2) {
      iVar5 = *param_2;
    }
    *param_2 = iVar5;
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(pcVar8,param_1,param_2,param_4,param_5,param_6);
  }
  return;
}


