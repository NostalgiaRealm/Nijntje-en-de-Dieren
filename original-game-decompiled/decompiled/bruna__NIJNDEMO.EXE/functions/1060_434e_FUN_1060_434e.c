
/* ==== FUN_1060_434e @ 1060:434e ==== 
 * signature: undefined __stdcall16far FUN_1060_434e(void)
 * body: 1060:434e-1060:4420
 */

void __stdcall16far FUN_1060_434e(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iStack_18;
  uint local_4;
  
  iStack_18 = 0x435f;
  FUN_1068_3a4f();
  iStack_18 = 0x4366;
  uVar7 = FUN_1018_377a();
  iVar1 = *(int *)((int)uVar7 + 8);
  if (iVar1 < 1) {
    FUN_1060_4434();
    return;
  }
  uVar7 = FUN_1068_2521();
  uVar5 = (undefined2)((ulong)uVar7 >> 0x10);
  iStack_18 = (int)DAT_1070_0bbe;
  DAT_1070_0bbe = &iStack_18;
  uVar8 = FUN_1068_3a4f((int)*param_2,(int)((ulong)*param_2 >> 0x10));
  FUN_1018_387d(uVar7,uVar8);
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar6 = (undefined2 *)((int)uVar7 + local_4 * 4);
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      cVar4 = FUN_1018_38e3(uVar2,uVar3,(undefined4 *)param_2,param_2._2_2_);
      if (cVar4 != '\0') {
        FUN_1060_48ac((int)param_1,(int)((ulong)param_1 >> 0x10),uVar2,uVar3,(undefined4 *)param_2,
                      param_2._2_2_);
      }
      if (local_4 == iVar1 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1070_0bbe = (int *)iStack_18;
  iStack_18 = (int)uVar7;
  FUN_1068_253b(iVar1 << 2);
  return;
}


