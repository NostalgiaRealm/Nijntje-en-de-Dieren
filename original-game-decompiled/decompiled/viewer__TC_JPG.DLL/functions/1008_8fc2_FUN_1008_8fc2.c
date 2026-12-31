
/* ==== FUN_1008_8fc2 @ 1008:8fc2 ==== 
 * signature: undefined __cdecl16far FUN_1008_8fc2(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:8fc2-1008:90fc
 */

void __cdecl16far FUN_1008_8fc2(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  iVar1 = *(int *)(param_1 + 0x4a);
  uVar2 = *(undefined2 *)((int)param_1 + 0x12a);
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0xd) == 0) {
      uVar6 = (undefined2)((ulong)param_1[0x4f] >> 0x10);
      iVar5 = (int)param_1[0x4f];
      uVar3 = *(undefined2 *)(iVar5 + 6);
      *(undefined2 *)(iVar1 + 4) = *(undefined2 *)(iVar5 + 4);
      *(undefined2 *)(iVar1 + 6) = uVar3;
    }
    else {
      *(undefined2 *)(iVar1 + 4) = 0x90fe;
      *(undefined2 *)(iVar1 + 6) = 0x1008;
      if (*(int *)(iVar1 + 0xe) == 0 && *(int *)(iVar1 + 0xc) == 0) {
        puVar4 = (undefined2 *)((int)param_1[1] + 0x1c);
        uVar7 = (*(code *)*puVar4)();
        *(undefined2 *)(iVar1 + 0xc) = (int)uVar7;
        *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)uVar7 >> 0x10);
      }
    }
  }
  else if (param_3 == 2) {
    if (*(int *)(iVar1 + 10) == 0 && *(int *)(iVar1 + 8) == 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 4;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    *(undefined2 *)(iVar1 + 4) = 0x92b0;
    *(undefined2 *)(iVar1 + 6) = 0x1008;
  }
  else if (param_3 == 3) {
    if (*(int *)(iVar1 + 10) == 0 && *(int *)(iVar1 + 8) == 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 4;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    *(undefined2 *)(iVar1 + 4) = 0x91b4;
    *(undefined2 *)(iVar1 + 6) = 0x1008;
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 4;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *(undefined2 *)(iVar1 + 0x14) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 0;
  return;
}


