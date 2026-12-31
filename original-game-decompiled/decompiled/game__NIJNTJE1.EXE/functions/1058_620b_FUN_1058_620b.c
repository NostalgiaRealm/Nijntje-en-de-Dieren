
/* ==== FUN_1058_620b @ 1058:620b ==== 
 * signature: undefined2 __stdcall16far FUN_1058_620b(undefined4 param_1)
 * body: 1058:620b-1058:6238
 */

uint __stdcall16far FUN_1058_620b(undefined4 param_1)

{
  uint in_AX;
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((int)param_1 + 0xa2) != 0) &&
     (in_AX = GETFOCUS(), in_AX == *(uint *)((int)param_1 + 0xa2))) {
    return CONCAT11((char)(in_AX >> 8),1);
  }
  return in_AX & 0xff00;
}


