
/* ==== FUN_1008_72ee @ 1008:72ee ==== 
 * signature: undefined __cdecl16far FUN_1008_72ee(undefined4 * param_1, undefined2 param_2)
 * body: 1008:72ee-1008:74dc
 */

void __cdecl16far FUN_1008_72ee(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1[0x47] >> 0x10);
  iVar4 = (int)param_1[0x47];
  if (*(int *)(iVar4 + 8) == 0) {
    if ((*(int *)(param_1 + 0xd) != 0) &&
       (*(int *)(param_1 + 0x14) == 0 && *(int *)((int)param_1 + 0x4e) == 0)) {
      if ((*(int *)(param_1 + 0xe) == 0) || (*(int *)(param_1 + 0x10) == 0)) {
        if (*(int *)(param_1 + 0xf) == 0) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x2b;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
        }
        else {
          uVar2 = *(undefined2 *)(iVar4 + 0x10);
          *(undefined2 *)(param_1 + 0x51) = *(undefined2 *)(iVar4 + 0xe);
          *(undefined2 *)((int)param_1 + 0x146) = uVar2;
        }
      }
      else {
        uVar2 = *(undefined2 *)(iVar4 + 0x14);
        *(undefined2 *)(param_1 + 0x51) = *(undefined2 *)(iVar4 + 0x12);
        *(undefined2 *)((int)param_1 + 0x146) = uVar2;
        *(undefined2 *)(iVar4 + 8) = 1;
      }
    }
    (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4e])();
    puVar3 = (undefined2 *)((int)param_1[0x49] + 8);
    (*(code *)*puVar3)();
    if (*(int *)(param_1 + 0xb) != 0) goto LAB_1008_7475;
    if (*(int *)(iVar4 + 0xc) == 0) {
      (*(code *)*(undefined2 *)(undefined2 *)param_1[0x50])();
    }
    (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4f])();
    if (*(int *)(param_1 + 0xd) != 0) {
      (*(code *)*(undefined2 *)(undefined2 *)param_1[0x51])();
    }
    (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4a])();
  }
  else {
    *(undefined2 *)(iVar4 + 8) = 0;
    (*(code *)*(undefined2 *)(undefined2 *)param_1[0x51])();
    (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4a])();
  }
  (*(code *)*(undefined2 *)(undefined2 *)param_1[0x48])();
LAB_1008_7475:
  if (*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) {
    *(undefined2 *)((int)param_1[2] + 0xc) = *(undefined2 *)(iVar4 + 10);
    *(int *)((int)param_1[2] + 0xe) = (2 - (uint)(*(int *)(iVar4 + 8) == 0)) + *(int *)(iVar4 + 10);
    if ((*(int *)((int)param_1 + 0x2a) != 0) && (*(int *)((int)param_1[0x4b] + 0x12) == 0)) {
      piVar1 = (int *)((int)param_1[2] + 0xe);
      *piVar1 = *piVar1 + (2 - (uint)(*(int *)(param_1 + 0x10) == 0));
    }
  }
  return;
}


