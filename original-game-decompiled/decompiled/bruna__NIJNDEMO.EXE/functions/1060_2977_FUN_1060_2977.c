
/* ==== FUN_1060_2977 @ 1060:2977 ==== 
 * signature: undefined __stdcall16far FUN_1060_2977(void)
 * body: 1060:2977-1060:29c9
 */

undefined4 __stdcall16far
FUN_1060_2977(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 4) = param_4;
  *(undefined2 *)(iVar1 + 6) = param_5;
  uVar3 = FUN_1068_2521(param_3);
  *(undefined2 *)(iVar1 + 8) = (int)uVar3;
  *(undefined2 *)(iVar1 + 10) = (int)((ulong)uVar3 >> 0x10);
  *(undefined2 *)(iVar1 + 0xc) = param_3;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


