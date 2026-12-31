
/* ==== TGraphic_virtual_34 @ 1040:406a ==== 
 * signature: undefined TGraphic_virtual_34(void)
 * body: 1040:406a-1040:40b6
 */

void TGraphic_virtual_34(undefined2 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 in_AX;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  uStack_8 = (undefined2)((ulong)param_3 >> 0x10);
  uStack_a = (undefined2)param_3;
  puStack_c = (undefined1 *)0xffff;
  uStack_e = CONCAT11((char)((uint)in_AX >> 8),1);
  local_6 = FUN_1060_24b1(0x4ec,0x1060);
  uStack_8 = 0x1060;
  uStack_a = 0x4064;
  uStack_e = DAT_1070_0bbe;
  puVar1 = (undefined2 *)((int)*param_2 + 0x3c);
  DAT_1070_0bbe = (undefined4 *)&uStack_e;
  puVar2 = (undefined4 *)param_2;
  puStack_c = &stack0xfffe;
  (*(code *)*puVar1)(0x1060,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),local_6);
  DAT_1070_0bbe = puVar2;
  FUN_1068_38a8(local_6);
  return;
}


