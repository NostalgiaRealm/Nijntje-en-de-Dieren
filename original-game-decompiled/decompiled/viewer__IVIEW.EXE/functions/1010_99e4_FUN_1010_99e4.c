
/* ==== FUN_1010_99e4 @ 1010:99e4 ==== 
 * signature: undefined __stdcall16far FUN_1010_99e4(undefined4 * param_1, int * param_2, int param_3, undefined4 param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 1010:99e4-1010:9ac5
 */

void __stdcall16far
FUN_1010_99e4(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined2 param_5,
             undefined2 param_6,undefined4 param_7)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  iVar7 = (int)param_7;
  uVar9 = (undefined2)((ulong)param_7 >> 0x10);
  if (*(int *)(puVar6 + 0x15) == 0) {
    *(int *)(iVar7 + 0x26a) = *(int *)(iVar7 + 0x26a) + *(int *)(puVar6 + 0x16);
  }
  else {
    if (*(int *)(puVar6 + 0x15) == 1) {
      if (*(int *)(iVar7 + 0x276) == 0) {
        if (param_3 != 0) {
          puVar3 = (undefined2 *)((int)*param_1 + 0x30);
          (*(code *)*puVar3)();
          unaff_CS = 0x1000;
          FUN_1000_a35c();
        }
        iVar4 = *(int *)(iVar7 + 0x26a);
        if (iVar4 < *param_2) {
          iVar4 = *param_2;
        }
        *param_2 = iVar4;
        puVar3 = (undefined2 *)((int)*param_1 + 0x14);
        (*(code *)*puVar3)(unaff_CS,param_1,param_2,param_4,param_5,param_6,param_7);
      }
      uVar5 = *(uint *)(puVar6 + 0x16);
    }
    else {
      *(int *)(iVar7 + 0x26a) = *(int *)(iVar7 + 0x26a) + *(int *)((int)puVar6 + 0x5a);
      uVar5 = *(uint *)(puVar6 + 0x17);
    }
    puVar1 = (uint *)(iVar7 + 0x26c);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(iVar7 + 0x26e) =
         *(int *)(iVar7 + 0x26e) + ((int)uVar5 >> 0xf) + (uint)CARRY2(uVar2,uVar5);
  }
  FUN_1010_5254(param_1);
  return;
}


