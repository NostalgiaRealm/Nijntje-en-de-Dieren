
/* ==== FUN_1050_6409 @ 1050:6409 ==== 
 * signature: undefined __stdcall16far FUN_1050_6409(void)
 * body: 1050:6409-1050:6502
 */

void __stdcall16far FUN_1050_6409(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 local_22 [7];
  undefined1 local_14 [8];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar2 = ISICONIC();
  if (iVar2 == 0) {
    uVar6 = 0x1340;
    GETWINDOWRECT(0x1340,&local_c,unaff_SS);
  }
  else {
    local_22[0] = 0x16;
    GETWINDOWPLACEMENT(0x1340,local_22,unaff_SS);
    uVar6 = 0x1068;
    FUN_1068_3218(8,&local_c,unaff_SS,local_14,unaff_SS);
  }
  local_4 = 0;
  if (*(int *)(iVar3 + 0x1a) == 0 && *(int *)(iVar3 + 0x1c) == 0) {
    uVar6 = 0x1068;
    cVar1 = FUN_1068_3b7e(0x4c6,0x1058,iVar3,uVar4);
    if (((cVar1 != '\0') && (*(char *)(iVar3 + 0xf2) == '\x01')) &&
       (uVar5 = (undefined2)((ulong)DAT_1070_1580 >> 0x10), iVar2 = (int)DAT_1070_1580,
       *(int *)(iVar2 + 0x20) != 0 || *(int *)(iVar2 + 0x22) != 0)) {
      local_4 = *(int *)((int)*(undefined4 *)(iVar2 + 0x20) + 0x10e);
    }
  }
  else {
    local_4 = *(int *)((int)*(undefined4 *)(iVar3 + 0x1a) + 0xa2);
  }
  if (local_4 != 0) {
    SCREENTOCLIENT(uVar6,&local_c,unaff_SS);
    SCREENTOCLIENT(0x1340,&local_8,unaff_SS);
  }
  *(int *)(iVar3 + 0x1e) = local_c;
  *(int *)(iVar3 + 0x20) = local_a;
  *(int *)(iVar3 + 0x22) = local_8 - local_c;
  *(int *)(iVar3 + 0x24) = local_6 - local_a;
  return;
}


