
/* ==== FUN_1050_433a @ 1050:433a ==== 
 * signature: undefined __stdcall16far FUN_1050_433a(void)
 * body: 1050:433a-1050:43f8
 */

undefined2 __stdcall16far FUN_1050_433a(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined1 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int local_8;
  undefined2 uStack_6;
  
  iVar6 = (int)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar1 = FUN_1050_61ac(iVar4,iVar6);
  iVar8 = 0x1050;
  iVar2 = GETCAPTURE(0x1050,uVar1);
  puVar5 = (undefined2 *)param_2;
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (iVar2 == iVar8) {
    lVar7 = 0;
    if ((((int)DAT_1070_0892 != 0 || DAT_1070_0892._2_2_ != 0) &&
        (lVar7 = 0, *(int *)((int)DAT_1070_0892 + 0x1c) == iVar6)) &&
       (lVar7 = 0, *(int *)((int)DAT_1070_0892 + 0x1a) == iVar4)) {
      lVar7 = DAT_1070_0892;
    }
  }
  else {
    lVar7 = FUN_1050_425b(iVar4,iVar6,0,puVar5[2],puVar5[3]);
  }
  uStack_6 = (undefined2)((ulong)lVar7 >> 0x10);
  local_8 = (int)lVar7;
  uVar3 = 0;
  if (lVar7 != 0) {
    FUN_1050_246e(lVar7,puVar5[2] - *(int *)(local_8 + 0x1e),puVar5[3] - *(int *)(local_8 + 0x20),
                  puVar5[1],*param_2);
    uVar3 = extraout_AH;
  }
  return CONCAT11(uVar3,lVar7 != 0);
}


