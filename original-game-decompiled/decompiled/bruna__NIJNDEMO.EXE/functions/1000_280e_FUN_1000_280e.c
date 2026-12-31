
/* ==== FUN_1000_280e @ 1000:280e ==== 
 * signature: undefined __stdcall16far FUN_1000_280e(void)
 * body: 1000:280e-1000:28b3
 */

void __stdcall16far FUN_1000_280e(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined1 extraout_AH;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_1068_27e3();
  puVar3 = (undefined4 *)TBitmap_virtual_0c(0x83f,0x1040,CONCAT11(extraout_AH,1));
  puVar1 = (undefined2 *)((int)*puVar3 + 0x28);
  (*(code *)*puVar1)(0x1040,puVar3,0x140);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x24);
  (*(code *)*puVar1)(0x1040,puVar3,0x28);
  uVar4 = FUN_1040_5a9e(puVar3);
  uVar2 = *(undefined4 *)((int)uVar4 + 7);
  FUN_1040_11c7((int)uVar2,(int)((ulong)uVar2 >> 0x10),0x14);
  FUN_1040_1e9e(uVar4,0x27f6,0x1040,0,0);
  puVar1 = (undefined2 *)((int)*DAT_1070_13a2 + 8);
  (*(code *)*puVar1)(0x1040,(undefined4 *)DAT_1070_13a2,(int)((ulong)DAT_1070_13a2 >> 0x10),puVar3);
  FUN_1068_38a8(puVar3);
  TfrmMenu_FormDeactivate((int)param_1,(int)((ulong)param_1 >> 0x10),param_2,param_3);
  return;
}


