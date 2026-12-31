
/* ==== FUN_1008_1910 @ 1008:1910 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1910(int param_1)
 * body: 1008:1910-1008:1976
 */

undefined2 __cdecl16near FUN_1008_1910(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  long lVar3;
  
  lVar3 = FUN_1008_00c8(param_1);
  if (lVar3 == 0) {
    uVar2 = 0;
  }
  else if ((DAT_1018_0186 < 0x35f) || (uVar1 = GETWINDOWLONG(unaff_CS,0xfff0), (uVar1 & 4) == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


