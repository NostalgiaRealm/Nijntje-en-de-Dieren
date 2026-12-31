
/* ==== FUN_1008_055c @ 1008:055c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_055c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:055c-1008:0641
 */

undefined2 __cdecl16far FUN_1008_055c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  if (((*(int *)((int)param_1 + 0xe) == 0xcd) || (*(int *)((int)param_1 + 0xe) == 0xce)) &&
     (*(int *)((int)param_1 + 0x2a) == 0)) {
    if (*(uint *)((int)param_1 + 0x52) < *(uint *)(param_1 + 0x11)) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x40;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    puVar1 = (undefined2 *)((int)param_1[0x47] + 4);
    (*(code *)*puVar1)();
  }
  else if (*(int *)((int)param_1 + 0xe) != 0xcf) {
    if (*(int *)((int)param_1 + 0xe) != 0xd2) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
      *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0xe);
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    goto LAB_1008_05f6;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0xd2;
LAB_1008_05f6:
  do {
    if (*(int *)((int)param_1[0x4b] + 0x12) != 0) {
      puVar1 = (undefined2 *)((int)param_1[4] + 0x16);
      (*(code *)*puVar1)();
      FUN_1008_0000((int)param_1,param_2);
      return 1;
    }
    iVar2 = (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4b])();
  } while (iVar2 != 0);
  return 0;
}


