
/* ==== TControl_dyn_ffff @ 1050:1a69 ==== 
 * signature: undefined __stdcall16far TControl_dyn_ffff(void)
 * body: 1050:1a69-1050:1b50
 */

void __stdcall16far TControl_dyn_ffff(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  int local_a;
  int local_8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  uVar5 = *(undefined2 *)((int)puVar6 + 0x1e);
  iVar2 = MULDIV(unaff_CS,param_2,param_3);
  uVar8 = *(undefined2 *)(puVar6 + 8);
  iVar4 = param_3;
  iVar3 = MULDIV(0x1340,param_2,param_3);
  if (((*(byte *)((int)puVar6 + 0x27) & 1) == 0) || ((*(byte *)(puVar6 + 6) & 1) != 0)) {
    iVar4 = *(int *)((int)puVar6 + 0x1e) + *(int *)((int)puVar6 + 0x22);
    local_8 = MULDIV(0x1340,param_2,param_3);
    local_8 = local_8 - iVar2;
  }
  else {
    local_8 = *(int *)((int)puVar6 + 0x22);
  }
  if (((*(byte *)((int)puVar6 + 0x27) & 2) == 0) || ((*(byte *)(puVar6 + 6) & 1) != 0)) {
    local_a = MULDIV(0x1340,param_2,param_3);
    local_a = local_a - iVar3;
  }
  else {
    local_a = *(int *)(puVar6 + 9);
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
  (*(code *)*puVar1)(0x1340,puVar6,uVar7,local_a,local_8,iVar3,iVar2,iVar4,uVar8,uVar5);
  if (*(char *)((int)puVar6 + 0x2b) == '\0') {
    FUN_1040_119e((int)puVar6[0xd],(int)((ulong)puVar6[0xd] >> 0x10));
    uVar5 = MULDIV(0x1040,param_2,param_3);
    FUN_1040_11c7((int)puVar6[0xd],(int)((ulong)puVar6[0xd] >> 0x10),uVar5);
  }
  return;
}


