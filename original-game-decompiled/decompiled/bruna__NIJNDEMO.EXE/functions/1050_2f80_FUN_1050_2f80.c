
/* ==== FUN_1050_2f80 @ 1050:2f80 ==== 
 * signature: undefined FUN_1050_2f80(void)
 * body: 1050:2f80-1050:3089
 */

void FUN_1050_2f80(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  uint local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  if (*(int *)(iVar4 + 0x96) == 0 && *(int *)(iVar4 + 0x98) == 0) {
    FUN_1050_3095();
    return;
  }
  uVar6 = FUN_1068_3879();
  uVar3 = DAT_1070_0bbe;
  DAT_1070_0bbe = &stack0xffe6;
  iVar1 = *(int *)((int)*(undefined4 *)(iVar4 + 0x96) + 8);
  FUN_1060_108b(uVar6,iVar1);
  if (iVar1 - 1U < 0x8000) {
    local_6 = 0;
    while( true ) {
      uVar7 = FUN_1060_0dd0((int)*(undefined4 *)(iVar4 + 0x96),
                            (int)((ulong)*(undefined4 *)(iVar4 + 0x96) >> 0x10),local_6);
      iVar2 = *(int *)((int)uVar7 + 0xa8);
      if ((-1 < iVar2) && (iVar2 < iVar1)) {
        FUN_1060_0f67(uVar6,uVar7,iVar2);
      }
      if (local_6 == iVar1 - 1U) break;
      local_6 = local_6 + 1;
    }
  }
  if (iVar1 - 1U < 0x8000) {
    local_6 = 0;
    while( true ) {
      lVar8 = FUN_1060_0dd0(uVar6,local_6);
      if (lVar8 != 0) {
        FUN_1050_62d1(lVar8,local_6);
      }
      if (local_6 == iVar1 - 1U) break;
      local_6 = local_6 + 1;
    }
  }
  DAT_1070_0bbe = (undefined1 *)uVar3;
  FUN_1068_38a8();
  return;
}


