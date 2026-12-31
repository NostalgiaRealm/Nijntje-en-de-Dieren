
/* ==== FUN_1068_1678 @ 1068:1678 ==== 
 * signature: undefined __cdecl16far FUN_1068_1678(undefined4 * param_1, byte * param_2)
 * body: 1068:1678-1068:16c4
 */

void __cdecl16far FUN_1068_1678(undefined4 *param_1,byte *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1068_24b1(&UNK_1068_04ec,'\x01',0,param_2);
  DAT_1078_0c6c = (undefined4 *)&stack0xfff2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x48);
  (*(code *)*puVar1)(0x1068,param_1,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  DAT_1078_0c6c = (undefined4 *)param_1;
  FUN_1070_3953(puVar2);
  return;
}


