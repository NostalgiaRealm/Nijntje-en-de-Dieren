
/* ==== FUN_1060_3407 @ 1060:3407 ==== 
 * signature: undefined2 __stdcall16far FUN_1060_3407(undefined4 param_1)
 * body: 1060:3407-1060:343b
 */

uint __stdcall16far FUN_1060_3407(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_1060_33ec(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_1050_6623(*(undefined4 *)((int)param_1 + 0xfc));
    uVar1 = 0;
    if (iVar2 != 0) {
      return CONCAT11((char)((uint)iVar2 >> 8),1);
    }
  }
  return uVar1 & 0xff00;
}


