
/* ==== FUN_1008_aaf2 @ 1008:aaf2 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_aaf2(undefined4 param_1)
 * body: 1008:aaf2-1008:ab41
 */

undefined2 __stdcall16far FUN_1008_aaf2(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)*(undefined4 *)((int)param_1 + 4);
  if (((int *)piVar2)[1] != 0 || *piVar2 != 0) {
    piVar2 = (int *)*(undefined4 *)((int)param_1 + 4);
    uVar1 = *(uint *)(*piVar2 + 0xe);
    if (uVar1 == 8) {
      return 0x100;
    }
    if (uVar1 < 9) {
      if ((char)uVar1 == '\x01') {
        return 2;
      }
      if ((char)uVar1 == '\x04') {
        return 0x10;
      }
    }
  }
  return 0;
}


