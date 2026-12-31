
/* ==== FUN_1040_1120 @ 1040:1120 ==== 
 * signature: int __stdcall16near FUN_1040_1120(int param_1)
 * body: 1040:1120-1040:1174;1040:1176-1040:118a
 */

int FUN_1040_1120(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (piVar2 = (int *)0x6d98; piVar2 <= DAT_1058_68c0; piVar2 = piVar2 + 6) {
    if ((param_1 == 1) && ((*(byte *)(piVar2 + 5) & 0x83) != 0)) {
      iVar1 = FUN_1040_1030((int *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,piVar2));
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(piVar2 + 5) & 2) != 0 &&
             (iVar1 = FUN_1040_1030((int *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,
                                                    piVar2)), iVar1 == -1)))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}


