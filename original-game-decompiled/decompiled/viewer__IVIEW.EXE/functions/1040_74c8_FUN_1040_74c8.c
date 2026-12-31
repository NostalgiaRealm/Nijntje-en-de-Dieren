
/* ==== FUN_1040_74c8 @ 1040:74c8 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_74c8(undefined4 * param_1, int param_2, int param_3)
 * body: 1040:74c8-1040:75b6
 */

undefined4 * __stdcall16far FUN_1040_74c8(undefined4 *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined2 local_36 [17];
  undefined4 *local_14;
  int local_12;
  undefined4 *local_c;
  int local_a;
  undefined4 *local_8;
  int local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + *(int *)((int)*param_1 + 2) + 0x12) != 0) {
    iVar3 = *(int *)((int)*param_1 + 2);
    local_8 = (undefined4 *)*(int *)((int)puVar2 + iVar3 + 4);
    local_6 = *(int *)((int)puVar2 + iVar3 + 6);
    local_c = local_8;
    local_a = local_6;
    if (local_6 != 0 || local_8 != (undefined4 *)0x0) {
      iVar3 = *(int *)((int)*param_1 + 2);
      local_14 = (undefined4 *)*(int *)((int)puVar2 + iVar3 + 4);
      local_12 = *(int *)((int)puVar2 + iVar3 + 6);
      local_c = local_14;
      local_a = local_12;
      if (local_12 != 0 || local_14 != (undefined4 *)0x0) {
        (*(code *)*(undefined2 *)(undefined2 *)*local_14)();
      }
    }
  }
  iVar3 = *(int *)((int)*param_1 + 2) + (int)puVar2;
  *(undefined2 *)(iVar3 + 6) = 0;
  *(undefined2 *)(iVar3 + 4) = 0;
  puVar5 = FUN_1040_703a((undefined2 *)CONCAT22(unaff_SS,local_36));
  FUN_1040_720a(CONCAT22(uVar4,iVar3),puVar5);
  FUN_1040_712a((undefined2 *)CONCAT22(unaff_SS,local_36));
  *(undefined2 *)(iVar3 + 0x12) = 0;
  iVar3 = *(int *)((int)*param_1 + 2) + (int)puVar2;
  FUN_1040_7198(CONCAT22(uVar4,iVar3),param_2,param_3);
  pbVar1 = (byte *)(iVar3 + 0x18);
  *pbVar1 = *pbVar1 | 1;
  *(undefined2 *)((int)puVar2 + 6) = 0;
  return param_1;
}


