
/* ==== FUN_1030_8592 @ 1030:8592 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_8592(undefined4 param_1)
 * body: 1030:8592-1030:85c3
 */

undefined2 __stdcall16far FUN_1030_8592(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint extraout_DX;
  undefined2 unaff_CS;
  
  uVar1 = *(uint *)((int)param_1 + 0x30);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      GETWINDOWLONG(unaff_CS,0xfff0);
      if ((extraout_DX & 0x1000) == 0) goto LAB_1030_85a2;
    }
    uVar2 = 1;
  }
  else {
LAB_1030_85a2:
    uVar2 = 0;
  }
  return uVar2;
}


