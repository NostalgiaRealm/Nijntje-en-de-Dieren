
/* ==== FUN_1050_39f6 @ 1050:39f6 ==== 
 * signature: undefined __stdcall16far FUN_1050_39f6(void)
 * body: 1050:39f6-1050:3a50
 */

void __stdcall16far FUN_1050_39f6(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = FUN_1050_39b0((int)param_1,uVar4);
  if (iVar2 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar5 = (undefined2)((ulong)param_2 >> 0x10);
      iVar3 = (int)param_2;
      iVar7 = iVar3;
      uVar8 = uVar5;
      puVar6 = (undefined4 *)FUN_1050_3942((int)param_1,uVar4,local_4);
      puVar1 = (undefined2 *)((int)*puVar6 + 0x40);
      (*(code *)*puVar1)(0x1050,puVar6,iVar7,uVar8);
      if ((*(int *)(iVar3 + 8) != 0 || *(int *)(iVar3 + 10) != 0) || (local_4 == iVar2 - 1U)) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


