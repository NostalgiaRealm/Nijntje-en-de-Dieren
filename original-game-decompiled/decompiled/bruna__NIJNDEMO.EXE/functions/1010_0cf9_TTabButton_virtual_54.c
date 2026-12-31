
/* ==== TTabButton_virtual_54 @ 1010:0cf9 ==== 
 * signature: undefined __stdcall16far TTabButton_virtual_54(void)
 * body: 1010:0cf9-1010:0dbf
 */

void __stdcall16far TTabButton_virtual_54(undefined4 param_1)

{
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined1 local_106 [256];
  int local_6;
  undefined1 local_3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  TGraphicControl_virtual_54(iVar2,uVar3);
  if (*(char *)(iVar2 + 0x8e) == '\0') {
    puVar4 = local_106;
    FUN_1050_1d53(iVar2,uVar3);
    local_6 = FUN_1010_2e98((int)*(undefined4 *)(iVar2 + 0x1a),
                            (int)((ulong)*(undefined4 *)(iVar2 + 0x1a) >> 0x10),puVar4,unaff_SS);
    if (local_6 / *(int *)((int)*(undefined4 *)(iVar2 + 0x1a) + 0xf8) ==
        *(int *)((int)*(undefined4 *)(iVar2 + 0x1a) + 0xee) /
        *(int *)((int)*(undefined4 *)(iVar2 + 0x1a) + 0xf8)) {
      local_3 = 2;
    }
    else {
      local_3 = 0;
    }
  }
  else {
    local_3 = 1;
  }
  FUN_1010_16eb(iVar2,uVar3,local_3);
  if (*(char *)(iVar2 + 0x8e) == '\0') {
    FUN_1010_10f8(iVar2,uVar3,CONCAT11(extraout_AH,local_3));
    uVar1 = extraout_AH_01;
  }
  else {
    FUN_1010_0dc0(iVar2,uVar3,CONCAT11(extraout_AH,local_3));
    uVar1 = extraout_AH_00;
  }
  if (*(char *)(iVar2 + 0x90) != '\0') {
    FUN_1010_13a2(iVar2,uVar3,CONCAT11(uVar1,local_3));
  }
  return;
}


