
/* ==== FUN_1068_2370 @ 1068:2370 ==== 
 * signature: undefined __cdecl16far FUN_1068_2370(undefined2 param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1068:2370-1068:23c2
 */

void __cdecl16far
FUN_1068_2370(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_1068_2977(&UNK_1068_058d,'\x01',0x1000,param_1,param_2);
  DAT_1078_0c6c = (undefined4 *)&stack0xffee;
  puVar2 = puVar1;
  FUN_1068_3a22(puVar1,param_3,param_4);
  DAT_1078_0c6c = (undefined4 *)puVar2;
  FUN_1070_3953(puVar1);
  return;
}


