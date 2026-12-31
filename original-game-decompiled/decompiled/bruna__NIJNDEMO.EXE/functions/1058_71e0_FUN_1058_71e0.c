
/* ==== FUN_1058_71e0 @ 1058:71e0 ==== 
 * signature: undefined __stdcall16far FUN_1058_71e0(void)
 * body: 1058:71e0-1058:72aa
 */

/* WARNING: Removing unreachable block (ram,0x10587220) */

undefined2 __stdcall16far
FUN_1058_71e0(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_104 [257];
  undefined1 local_3;
  
  local_3 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar1 = 0;
  if (*(int *)(iVar3 + 0x77) != 0) {
    uVar1 = (*(code *)*(undefined2 *)(iVar3 + 0x75))();
    local_3 = (undefined1)uVar1;
  }
  uVar2 = (undefined1)((uint)uVar1 >> 8);
  if (*(char *)*(undefined4 *)(iVar3 + 0x28) == '\0') {
    if (DAT_1070_0bdc == 0) {
      POSTMESSAGE(unaff_CS,param_2,param_3,param_4,0xf1f);
      uVar2 = extraout_AH;
    }
  }
  else {
    if (*(int *)(iVar3 + 0x20) != 0 || *(int *)(iVar3 + 0x22) != 0) {
      FUN_1050_61ac((int)*(undefined4 *)(iVar3 + 0x20),
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x20) >> 0x10));
    }
    uVar5 = FUN_1068_09cc((int)*(undefined4 *)(iVar3 + 0x28),
                          (int)((ulong)*(undefined4 *)(iVar3 + 0x28) >> 0x10),local_104,unaff_SS);
    iVar3 = WINHELP(0x1068,param_2,param_3,param_4,uVar5);
    local_3 = iVar3 != 0;
    uVar2 = (undefined1)((uint)-iVar3 >> 8);
  }
  return CONCAT11(uVar2,local_3);
}


