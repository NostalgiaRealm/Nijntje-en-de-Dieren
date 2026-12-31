
/* ==== TTabButton_virtual_54 @ 1018:186e ==== 
 * signature: undefined __stdcall16far TTabButton_virtual_54(undefined4 * param_1)
 * body: 1018:186e-1018:1934
 */

void __stdcall16far TTabButton_virtual_54(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 local_106 [256];
  uint local_6;
  char local_3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TGraphicControl_virtual_54();
  if (*(char *)((int)puVar1 + 0x8e) == '\0') {
    puVar3 = local_106;
    uVar4 = (undefined1)unaff_SS;
    uVar5 = (undefined1)((uint)unaff_SS >> 8);
    FUN_1058_1d53(param_1,(undefined1 *)CONCAT13(uVar5,CONCAT12(uVar4,puVar3)));
    local_6 = FUN_1018_3a0d(*(undefined4 *)((int)puVar1 + 0x1a),
                            (byte *)CONCAT13(uVar5,CONCAT12(uVar4,puVar3)));
    if ((int)local_6 / *(int *)((int)*(undefined4 *)((int)puVar1 + 0x1a) + 0xf8) ==
        *(int *)((int)*(undefined4 *)((int)puVar1 + 0x1a) + 0xee) /
        *(int *)((int)*(undefined4 *)((int)puVar1 + 0x1a) + 0xf8)) {
      local_3 = '\x02';
    }
    else {
      local_3 = '\0';
    }
  }
  else {
    local_3 = '\x01';
  }
  FUN_1018_2260(param_1,local_3);
  if (*(char *)((int)puVar1 + 0x8e) == '\0') {
    FUN_1018_1c6d(param_1,local_3);
  }
  else {
    FUN_1018_1935(param_1,local_3);
  }
  if (*(char *)(puVar1 + 0x24) != '\0') {
    FUN_1018_1f17(param_1);
  }
  return;
}


