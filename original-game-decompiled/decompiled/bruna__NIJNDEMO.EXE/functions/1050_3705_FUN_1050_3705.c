
/* ==== FUN_1050_3705 @ 1050:3705 ==== 
 * signature: undefined __stdcall16far FUN_1050_3705(void)
 * body: 1050:3705-1050:3739
 */

void __stdcall16far FUN_1050_3705(undefined2 param_1,undefined2 param_2,undefined1 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_1058_170f(param_1,param_2);
  uVar1 = (uint)uVar2 | (uint)((ulong)uVar2 >> 0x10);
  if (uVar1 != 0) {
    FUN_1058_3fe8(uVar2,CONCAT11((char)(uVar1 >> 8),param_3),param_1,param_2);
  }
  return;
}


