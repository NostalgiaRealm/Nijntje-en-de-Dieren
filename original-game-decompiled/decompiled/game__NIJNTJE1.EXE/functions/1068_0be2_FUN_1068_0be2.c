
/* ==== FUN_1068_0be2 @ 1068:0be2 ==== 
 * signature: undefined __stdcall16near FUN_1068_0be2(undefined2 param_1)
 * body: 1068:0be2-1068:0c0e
 */

void FUN_1068_0be2(undefined2 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_102 [256];
  
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1070_07eb(param_1,pbVar2);
  puVar1 = (undefined4 *)FUN_1070_13a3("\nEListError",'\x01',pbVar2);
  FUN_1070_3041(0x1070,puVar1);
  return;
}


