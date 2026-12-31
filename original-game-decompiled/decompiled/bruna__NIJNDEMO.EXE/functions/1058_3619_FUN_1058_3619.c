
/* ==== FUN_1058_3619 @ 1058:3619 ==== 
 * signature: undefined __stdcall16far FUN_1058_3619(void)
 * body: 1058:3619-1058:3777
 */

void __stdcall16far FUN_1058_3619(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  if (*(int *)(iVar7 + 0x100) != 0 || *(int *)(iVar7 + 0x102) != 0) {
    FUN_1048_1db6((int)*(undefined4 *)(iVar7 + 0x100),
                  (int)((ulong)*(undefined4 *)(iVar7 + 0x100) >> 0x10),0);
  }
  *(int *)(iVar7 + 0x100) = (int)param_2;
  *(int *)(iVar7 + 0x102) = param_2._2_2_;
  if (((int)param_2 == 0 && param_2._2_2_ == 0) ||
     (((*(byte *)(iVar7 + 0x18) & 0x10) == 0 && (*(char *)(iVar7 + 0xed) == '\x03')))) {
    cVar3 = FUN_1050_63ed(iVar7,uVar8);
    if (cVar3 != '\0') {
      FUN_1050_61ac(iVar7,uVar8);
      SETMENU(0x1050,0);
    }
  }
  else if (((*(char *)((int)*(undefined4 *)(iVar7 + 0x100) + 0x2a) == '\0') &&
           (*(char *)(iVar7 + 0xf2) != '\x01')) || ((*(byte *)(iVar7 + 0x18) & 0x10) != 0)) {
    cVar3 = FUN_1050_63ed(iVar7,uVar8);
    if (cVar3 != '\0') {
      puVar2 = (undefined4 *)*(undefined4 *)(iVar7 + 0x100);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x34);
      uVar4 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
      iVar5 = FUN_1050_61ac(iVar7,uVar8);
      iVar6 = GETMENU(0x1050,iVar5,uVar4);
      if (iVar6 != iVar5) {
        uVar4 = FUN_1050_61ac(iVar7,uVar8);
        puVar2 = (undefined4 *)*(undefined4 *)(iVar7 + 0x100);
        puVar1 = (undefined2 *)((int)*puVar2 + 0x34);
        uVar4 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar4);
        SETMENU(0x1050,uVar4);
      }
      uVar4 = FUN_1050_61ac(iVar7,uVar8);
      FUN_1048_1db6((int)param_2,param_2._2_2_,uVar4);
    }
  }
  else if ((*(char *)(iVar7 + 0xf2) != '\x01') &&
          (cVar3 = FUN_1050_63ed(iVar7,uVar8), cVar3 != '\0')) {
    FUN_1050_61ac(iVar7,uVar8);
    SETMENU(0x1050,0);
  }
  if (*(char *)(iVar7 + 0xf1) != '\0') {
    FUN_1058_4446(iVar7,uVar8,1);
  }
  FUN_1058_34ec(iVar7,uVar8);
  return;
}


