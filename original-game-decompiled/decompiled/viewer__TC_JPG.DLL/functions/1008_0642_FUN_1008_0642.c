
/* ==== FUN_1008_0642 @ 1008:0642 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0642(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0642-1008:0776
 */

undefined2 __cdecl16far FUN_1008_0642(undefined4 *param_1,undefined2 param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 0xe) == 0xca) {
    unaff_CS = 0x1008;
    FUN_1008_751a(param_1,param_2);
    if (*(int *)((int)param_1 + 0x2a) != 0) {
      *(undefined2 *)((int)param_1 + 0xe) = 0xcf;
      return 1;
    }
    *(undefined2 *)((int)param_1 + 0xe) = 0xcb;
  }
  if (*(int *)((int)param_1 + 0xe) == 0xcb) {
    if (*(int *)((int)param_1[0x4b] + 0x10) != 0) {
      while( true ) {
        if (*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) {
          (*(code *)*(undefined2 *)(undefined2 *)param_1[2])(unaff_CS,param_1,param_2);
        }
        iVar5 = (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4b])(unaff_CS,param_1,param_2);
        if (iVar5 == 0) {
          return 0;
        }
        if (iVar5 == 2) break;
        if ((*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) &&
           ((iVar5 == 3 || (iVar5 == 1)))) {
          uVar6 = (undefined2)((ulong)param_1[2] >> 0x10);
          iVar5 = (int)param_1[2];
          puVar1 = (uint *)(iVar5 + 4);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 + 1;
          piVar2 = (int *)(iVar5 + 6);
          *piVar2 = *piVar2 + (uint)(0xfffe < uVar3);
          uVar6 = (undefined2)((ulong)param_1[2] >> 0x10);
          iVar5 = (int)param_1[2];
          if ((*(int *)(iVar5 + 10) <= *(int *)(iVar5 + 6)) &&
             ((*(int *)(iVar5 + 10) < *(int *)(iVar5 + 6) ||
              (*(uint *)(iVar5 + 8) <= *(uint *)(iVar5 + 4))))) {
            uVar4 = *(uint *)(param_1 + 0x38);
            uVar6 = (undefined2)((ulong)param_1[2] >> 0x10);
            iVar5 = (int)param_1[2];
            puVar1 = (uint *)(iVar5 + 8);
            uVar3 = *puVar1;
            *puVar1 = *puVar1 + uVar4;
            piVar2 = (int *)(iVar5 + 10);
            *piVar2 = *piVar2 + (uint)CARRY2(uVar3,uVar4);
          }
        }
      }
    }
    *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_1 + 0x15);
  }
  else if (*(int *)((int)param_1 + 0xe) != 0xcc) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
  }
  uVar6 = FUN_1008_0778((int)param_1,param_2);
  return uVar6;
}


