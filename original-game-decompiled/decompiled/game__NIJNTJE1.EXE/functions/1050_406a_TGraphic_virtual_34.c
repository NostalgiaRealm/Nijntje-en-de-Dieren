
/* ==== TGraphic_virtual_34 @ 1050:406a ==== 
 * signature: undefined __stdcall16near TGraphic_virtual_34(undefined2 param_1, undefined4 * param_2, byte * param_3)
 * body: 1050:406a-1050:40b6
 */

void TGraphic_virtual_34(undefined2 param_1,undefined4 *param_2,byte *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1068_24b1(&UNK_1068_04ec,'\x01',-1,param_3);
  DAT_1078_0c6c = (undefined4 *)&stack0xfff2;
  puVar1 = (undefined2 *)((int)*param_2 + 0x3c);
  (*(code *)*puVar1)(0x1068,param_2,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  DAT_1078_0c6c = (undefined4 *)param_2;
  FUN_1070_3953(puVar2);
  return;
}


