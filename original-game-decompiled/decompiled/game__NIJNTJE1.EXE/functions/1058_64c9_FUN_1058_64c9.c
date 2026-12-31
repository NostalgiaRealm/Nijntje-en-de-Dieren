
/* ==== FUN_1058_64c9 @ 1058:64c9 ==== 
 * signature: undefined __stdcall16far FUN_1058_64c9(undefined4 param_1)
 * body: 1058:64c9-1058:65c2
 */

void __stdcall16far FUN_1058_64c9(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_14 [8];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = ISICONIC();
  if (iVar1 == 0) {
    uVar5 = 0x13a0;
    GETWINDOWRECT();
  }
  else {
    GETWINDOWPLACEMENT();
    uVar5 = 0x1070;
    FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_c),
                  (undefined1 *)CONCAT22(unaff_SS,local_14));
  }
  local_4 = 0;
  if (*(int *)(iVar2 + 0x1a) == 0 && *(int *)(iVar2 + 0x1c) == 0) {
    uVar5 = 0x1070;
    iVar1 = FUN_1070_3c29(0x4c6,0x1060,param_1);
    if ((((char)iVar1 != '\0') && (*(char *)(iVar2 + 0xf2) == '\x01')) &&
       (uVar4 = (undefined2)((ulong)DAT_1078_1792 >> 0x10), iVar1 = (int)DAT_1078_1792,
       *(int *)(iVar1 + 0x20) != 0 || *(int *)(iVar1 + 0x22) != 0)) {
      local_4 = *(int *)((int)*(undefined4 *)(iVar1 + 0x20) + 0x10e);
    }
  }
  else {
    local_4 = *(int *)((int)*(undefined4 *)(iVar2 + 0x1a) + 0xa2);
  }
  if (local_4 != 0) {
    SCREENTOCLIENT(uVar5,&local_c,unaff_SS);
    SCREENTOCLIENT(0x13a0,&local_8,unaff_SS);
  }
  *(int *)(iVar2 + 0x1e) = local_c;
  *(int *)(iVar2 + 0x20) = local_a;
  *(int *)(iVar2 + 0x22) = local_8 - local_c;
  *(int *)(iVar2 + 0x24) = local_6 - local_a;
  return;
}


