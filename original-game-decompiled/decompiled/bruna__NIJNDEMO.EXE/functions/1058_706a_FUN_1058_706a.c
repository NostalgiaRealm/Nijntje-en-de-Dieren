
/* ==== FUN_1058_706a @ 1058:706a ==== 
 * signature: undefined __stdcall16far FUN_1058_706a(void)
 * body: 1058:706a-1058:710b
 */

void __stdcall16far FUN_1058_706a(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  uVar7 = GETCAPTURE();
  uVar6 = (undefined2)((ulong)uVar7 >> 0x10);
  if ((int)uVar7 != 0) {
    GETCAPTURE(0x1340);
    SENDMESSAGE(0x1340,0,0,0,0x1f);
    uVar6 = extraout_DX;
  }
  uVar2 = FUN_1068_106c();
  cVar1 = FUN_1068_3b7e(0x22,0x1068,uVar2,uVar6);
  if (cVar1 == '\0') {
    uVar6 = extraout_DX_00;
    uVar3 = FUN_1068_106c();
    uVar2 = uVar6;
    uVar4 = FUN_1068_1080(uVar3,uVar6);
    FUN_1068_113c(uVar4,uVar6,uVar3,uVar2);
  }
  else {
    uVar6 = extraout_DX_00;
    uVar2 = FUN_1068_106c();
    cVar1 = FUN_1068_3b7e(0x4c,0x1068,uVar2,uVar6);
    if (cVar1 == '\0') {
      uVar6 = (undefined2)((ulong)param_1 >> 0x10);
      iVar5 = (int)param_1;
      if (*(int *)(iVar5 + 0x67) == 0) {
        uVar2 = extraout_DX_01;
        uVar3 = FUN_1068_106c();
        FUN_1058_717e(iVar5,uVar6,uVar3,uVar2);
      }
      else {
        uVar2 = extraout_DX_01;
        uVar3 = FUN_1068_106c(param_2,param_3);
        (*(code *)*(undefined2 *)(iVar5 + 0x65))
                  (0x1068,*(undefined2 *)(iVar5 + 0x69),*(undefined2 *)(iVar5 + 0x6b),uVar3,uVar2);
      }
    }
  }
  return;
}


