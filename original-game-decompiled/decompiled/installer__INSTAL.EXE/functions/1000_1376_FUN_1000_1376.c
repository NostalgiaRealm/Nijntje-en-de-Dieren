
/* ==== FUN_1000_1376 @ 1000:1376 ==== 
 * signature: uint __stdcall16far FUN_1000_1376(uint * param_1, undefined4 param_2)
 * body: 1000:1376-1000:13fd
 */

uint __stdcall16far FUN_1000_1376(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  uint local_8;
  int local_6;
  
  if (*(int *)((int)DAT_1008_0e24 + 0x26) == 0) {
    local_6 = 0;
    local_8 = 0;
    for (; (DAT_1008_1014 <= DAT_1008_0ebe &&
           ((DAT_1008_0ebe != DAT_1008_1014 || (DAT_1008_1012 < DAT_1008_0ebc))));
        DAT_1008_1012 = DAT_1008_1012 + 1) {
      iVar2 = (int)*param_1 >> 0xf;
      if (iVar2 < local_6) {
        return local_8;
      }
      if ((iVar2 <= local_6) && (*param_1 <= local_8)) {
        return local_8;
      }
      uVar1 = *(undefined4 *)((int)DAT_1008_0e24 + 0x20);
      *(undefined1 *)(local_8 + (int)param_2) = *(undefined1 *)((int)uVar1 + DAT_1008_1012);
      DAT_1008_1014 = DAT_1008_1014 + (0xfffe < DAT_1008_1012);
      bVar3 = 0xfffe < local_8;
      local_8 = local_8 + 1;
      local_6 = local_6 + (uint)bVar3;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


