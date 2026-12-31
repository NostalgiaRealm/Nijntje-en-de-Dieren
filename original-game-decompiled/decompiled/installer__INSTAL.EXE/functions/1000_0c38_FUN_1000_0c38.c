
/* ==== FUN_1000_0c38 @ 1000:0c38 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0c38(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:0c38-1000:0d06
 */

undefined2 __cdecl16near FUN_1000_0c38(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_304 [146];
  undefined1 local_272 [244];
  undefined1 local_17e [300];
  undefined1 local_52 [80];
  
  LOADSTRING(unaff_CS,0x50,local_52,unaff_SS,400);
  LOADSTRING(0x10d0,0xf4,local_272,unaff_SS,param_1);
  LSTRCPY(0x10d0,local_272,unaff_SS,local_17e);
  if (param_1 == 0x3d) {
    LSTRCPY(0x10d0,param_2,param_3,local_304);
    if (DAT_1008_0e28 == 0) {
      LSTRCAT(0x10d0,0xe6,0x1008,local_304);
      LSTRCAT(0x10d0,0xe8,0x1008,local_304);
    }
  }
  else {
    if ((param_1 + -0x3d < 1) || (SBORROW2(param_1 + -0x3d,1))) {
      return 0;
    }
    if (param_1 == 0x41 || param_1 + -0x3e < 3) goto LAB_1000_0ce8;
    if (param_1 != 0x42) {
      return 0;
    }
  }
  _WSPRINTF(0x10d0,local_17e);
LAB_1000_0ce8:
  DAT_1008_0ecc = 1;
  MESSAGEBOX(0x10d0,0x10,local_52,unaff_SS,local_17e,unaff_SS);
  return 1;
}


