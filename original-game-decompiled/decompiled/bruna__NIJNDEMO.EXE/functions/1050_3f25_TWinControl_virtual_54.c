
/* ==== TWinControl_virtual_54 @ 1050:3f25 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_54(void)
 * body: 1050:3f25-1050:3fa0
 */

void __stdcall16far TWinControl_virtual_54(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0xa2) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)();
    SETPROP(unaff_CS,puVar2,DAT_1070_1564,0);
    SETPROP(0x1340,uVar3,DAT_1070_1566,0);
    if (*(int *)((int)puVar2 + 0x1a) != 0 || *(int *)(puVar2 + 7) != 0) {
      uVar3 = FUN_1050_3eb4((int)*(undefined4 *)((int)puVar2 + 0x1a),
                            (int)((ulong)*(undefined4 *)((int)puVar2 + 0x1a) >> 0x10),puVar2,uVar3);
      SETWINDOWPOS(0x1050,0x13,0,0,0,0,uVar3);
    }
  }
  return;
}


