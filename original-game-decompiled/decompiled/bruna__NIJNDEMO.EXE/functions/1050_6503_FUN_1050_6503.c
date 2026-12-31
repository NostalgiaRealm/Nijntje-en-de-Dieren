
/* ==== FUN_1050_6503 @ 1050:6503 ==== 
 * signature: undefined __stdcall16far FUN_1050_6503(void)
 * body: 1050:6503-1050:6575
 */

void __stdcall16far FUN_1050_6503(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x9a) != 0 || *(int *)(iVar2 + 0x9c) != 0) &&
     (uVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 0x9a) + 8) - 1, uVar1 < 0x8000)) {
    local_4 = 0;
    while( true ) {
      uVar5 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0x9a),
                            (int)((ulong)*(undefined4 *)(iVar2 + 0x9a) >> 0x10),local_4);
      uVar4 = (undefined2)((ulong)param_2 >> 0x10);
      FUN_1060_0c2b((int)param_2,uVar4,uVar5);
      FUN_1050_6503(uVar5,(int)param_2,uVar4);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


