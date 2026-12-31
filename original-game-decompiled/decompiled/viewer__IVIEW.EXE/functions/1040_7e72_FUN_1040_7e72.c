
/* ==== FUN_1040_7e72 @ 1040:7e72 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_7e72(undefined4 * param_1, int param_2, int param_3)
 * body: 1040:7e72-1040:7f4f
 */

undefined4 * __stdcall16far FUN_1040_7e72(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 *puVar4;
  undefined2 local_36 [17];
  undefined4 *local_14;
  int local_12;
  undefined4 *local_c;
  int local_a;
  undefined4 *local_8;
  int local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)((int)puVar1 + *(int *)((int)*param_1 + 2) + 0x12) != 0) {
    iVar2 = *(int *)((int)*param_1 + 2);
    local_8 = (undefined4 *)*(int *)((int)puVar1 + iVar2 + 4);
    local_6 = *(int *)((int)puVar1 + iVar2 + 6);
    local_c = local_8;
    local_a = local_6;
    if (local_6 != 0 || local_8 != (undefined4 *)0x0) {
      iVar2 = *(int *)((int)*param_1 + 2);
      local_14 = (undefined4 *)*(int *)((int)puVar1 + iVar2 + 4);
      local_12 = *(int *)((int)puVar1 + iVar2 + 6);
      local_c = local_14;
      local_a = local_12;
      if (local_12 != 0 || local_14 != (undefined4 *)0x0) {
        (*(code *)*(undefined2 *)(undefined2 *)*local_14)();
      }
    }
  }
  iVar2 = *(int *)((int)*param_1 + 2) + (int)puVar1;
  *(undefined2 *)(iVar2 + 6) = 0;
  *(undefined2 *)(iVar2 + 4) = 0;
  puVar4 = FUN_1040_703a((undefined2 *)CONCAT22(unaff_SS,local_36));
  FUN_1040_720a(CONCAT22(uVar3,iVar2),puVar4);
  FUN_1040_712a((undefined2 *)CONCAT22(unaff_SS,local_36));
  *(undefined2 *)(iVar2 + 0x12) = 0;
  FUN_1040_7198(CONCAT22(uVar3,*(int *)((int)*param_1 + 2) + (int)puVar1),param_2,param_3);
  return param_1;
}


