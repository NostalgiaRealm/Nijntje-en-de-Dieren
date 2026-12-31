
/* ==== TTabButton_dyn_fffe @ 1010:0c86 ==== 
 * signature: undefined __stdcall16far TTabButton_dyn_fffe(void)
 * body: 1010:0c86-1010:0cf8
 */

void __stdcall16far TTabButton_dyn_fffe(undefined4 param_1)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined1 local_106 [256];
  undefined4 *local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_6 = (undefined4 *)
            FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)(iVar3 + 0x1a),*(undefined2 *)(iVar3 + 0x1c));
  puVar1 = (undefined2 *)((int)*local_6 + 0x78);
  (*(code *)*puVar1)(0x1068,local_6);
  cVar2 = FUN_1050_614b((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
  if (cVar2 != '\0') {
    puVar5 = local_106;
    FUN_1050_1d53(iVar3,uVar4);
    FUN_1010_26a3((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),puVar5,unaff_SS);
    TControl_dyn_fffe(iVar3,uVar4);
    FUN_1068_3993(0x1050,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
  }
  return;
}


