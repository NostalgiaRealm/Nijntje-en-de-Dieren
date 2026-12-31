
/* ==== FUN_1000_4596 @ 1000:4596 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_4596(int param_1)
 * body: 1000:4596-1000:45b2;1000:45b4-1000:45fe
 */

undefined2 __cdecl16near FUN_1000_4596(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1008_09d0 <= param_1)) {
    DAT_1008_09ba = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1008_0a30 == 0) || ((param_1 < DAT_1008_09cc && (2 < param_1)))) &&
          (0x31d < CONCAT11(DAT_1008_09c5,DAT_1008_09c4))) {
    iVar2 = DAT_1008_09ca;
    if (((*(byte *)(param_1 + 0x9d2) & 1) != 0) && (iVar2 = FUN_1000_467e(), iVar2 == 0)) {
      return 0;
    }
    DAT_1008_09ca = iVar2;
    DAT_1008_09ba = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


