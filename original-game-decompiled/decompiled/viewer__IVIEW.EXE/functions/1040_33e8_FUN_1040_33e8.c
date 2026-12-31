
/* ==== FUN_1040_33e8 @ 1040:33e8 ==== 
 * signature: undefined2 __cdecl16far FUN_1040_33e8(int param_1)
 * body: 1040:33e8-1040:3406;1040:3408-1040:3457
 */

undefined2 __cdecl16far FUN_1040_33e8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1058_685e <= param_1)) {
    DAT_1058_6848 = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1058_6cb2 == 0) || ((param_1 < DAT_1058_685a && (2 < param_1)))) &&
          (0x31d < CONCAT11(DAT_1058_6853,DAT_1058_6852))) {
    iVar2 = DAT_1058_6858;
    if (((*(byte *)(param_1 + 0x6860) & 1) != 0) && (iVar2 = FUN_1040_5062(), iVar2 == 0)) {
      return 0;
    }
    DAT_1058_6858 = iVar2;
    DAT_1058_6848 = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


