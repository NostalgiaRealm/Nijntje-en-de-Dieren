
/* ==== FUN_1040_3514 @ 1040:3514 ==== 
 * signature: int __cdecl16far FUN_1040_3514(int param_1, int param_2)
 * body: 1040:3514-1040:3550;1040:3552-1040:3593
 */

int __cdecl16far FUN_1040_3514(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  if (-1 < param_1) {
    iVar2 = DAT_1058_685a;
    if (DAT_1058_6cb2 != 0) {
      iVar2 = DAT_1058_685e;
    }
    if (param_1 < iVar2) {
      if ((*(byte *)(param_1 + 0x6860) & 1) == 0) {
        DAT_1058_6848 = 9;
        return -1;
      }
      bVar1 = *(byte *)(param_1 + 0x6860);
      if (param_2 == -0x8000) {
        *(byte *)(param_1 + 0x6860) = *(byte *)(param_1 + 0x6860) & 0x7f;
      }
      else {
        if (param_2 != 0x4000) {
          DAT_1058_6848 = 0x16;
          return -1;
        }
        *(byte *)(param_1 + 0x6860) = *(byte *)(param_1 + 0x6860) | 0x80;
      }
      return (uint)(byte)(((byte)(-(uint)((bVar1 & 0x80) == 0) >> 8) & 0x40) + 0x40) << 8;
    }
  }
  DAT_1058_6848 = 9;
  return -1;
}


