
/* ==== FUN_1000_14fa @ 1000:14fa ==== 
 * signature: int __stdcall16near FUN_1000_14fa(int param_1)
 * body: 1000:14fa-1000:154e;1000:1550-1000:1564
 */

int FUN_1000_14fa(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (piVar2 = (int *)&DAT_1018_0b18; piVar2 <= DAT_1018_0a28; piVar2 = piVar2 + 6) {
    if ((param_1 == 1) && ((*(byte *)(piVar2 + 5) & 0x83) != 0)) {
      iVar1 = FUN_1000_140a((int *)CONCAT22((char *)s_M6100__MATH___floating_point_err_1018_1009 +
                                            0xf,piVar2));
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(piVar2 + 5) & 2) != 0 &&
             (iVar1 = FUN_1000_140a((int *)CONCAT22((char *)
                                                  s_M6100__MATH___floating_point_err_1018_1009 + 0xf
                                                  ,piVar2)), iVar1 == -1)))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}


