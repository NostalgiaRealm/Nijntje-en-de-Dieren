
/* ==== FUN_1060_7053 @ 1060:7053 ==== 
 * signature: undefined __stdcall16far FUN_1060_7053(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1060:7053-1060:70f4
 */

void __stdcall16far FUN_1060_7053(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  uVar6 = GETCAPTURE();
  uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
  if ((int)uVar6 != 0) {
    GETCAPTURE(0x13a0);
    SENDMESSAGE(0x13a0,0,0,0,0x1f);
    uVar5 = extraout_DX;
  }
  uVar1 = FUN_1070_1117();
  iVar2 = FUN_1070_3c29(0x22,0x1070,CONCAT22(uVar5,uVar1));
  if ((char)iVar2 == '\0') {
    puVar4 = (undefined4 *)FUN_1070_1117();
    puVar7 = (undefined4 *)CONCAT22(uVar5,puVar4);
    uVar1 = FUN_1070_112b();
    FUN_1070_11e7(uVar1,uVar5,puVar7);
  }
  else {
    uVar1 = FUN_1070_1117();
    iVar2 = FUN_1070_3c29(0x4c,0x1070,CONCAT22(uVar5,uVar1));
    if ((char)iVar2 == '\0') {
      uVar1 = (undefined2)((ulong)param_1 >> 0x10);
      iVar2 = (int)param_1;
      if (*(int *)(iVar2 + 0x67) == 0) {
        uVar1 = FUN_1070_1117();
        FUN_1060_7167(param_1,CONCAT22(uVar5,uVar1));
      }
      else {
        uVar6 = CONCAT22(param_3,param_2);
        uVar3 = FUN_1070_1117();
        (*(code *)*(undefined2 *)(iVar2 + 0x65))
                  (0x1070,*(undefined2 *)(iVar2 + 0x69),*(undefined2 *)(iVar2 + 0x6b),uVar3,uVar5,
                   uVar6);
      }
    }
  }
  return;
}


