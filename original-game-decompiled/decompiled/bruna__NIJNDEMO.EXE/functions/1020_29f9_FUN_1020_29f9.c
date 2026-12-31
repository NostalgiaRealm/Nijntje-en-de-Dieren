
/* ==== FUN_1020_29f9 @ 1020:29f9 ==== 
 * signature: undefined __stdcall16far FUN_1020_29f9(void)
 * body: 1020:29f9-1020:2a64
 */

uint __stdcall16far
FUN_1020_29f9(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1068_0a32(param_6,param_7,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6));
  if (((uVar1 == 0) &&
      (uVar1 = FUN_1068_0a32(param_4,param_5,*(undefined2 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 10))
      , uVar1 == 0)) &&
     (uVar1 = FUN_1068_0a32(param_2,param_3,*(undefined2 *)(iVar2 + 0xc),
                            *(undefined2 *)(iVar2 + 0xe)), uVar1 == 0)) {
    return 1;
  }
  return uVar1 & 0xff00;
}


