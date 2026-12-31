
/* ==== FUN_1000_0bba @ 1000:0bba ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0bba(undefined2 param_1, undefined2 param_2)
 * body: 1000:0bba-1000:0c37
 */

undefined2 __stdcall16far FUN_1000_0bba(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_11e [146];
  undefined1 local_8c [136];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  iVar1 = OPENFILE(unaff_CS,0x4000,local_8c,unaff_SS,param_1);
  if (iVar1 < 0) {
    if (DAT_1008_0e28 == 0) {
      FUN_1000_0e00((char *)CONCAT22(unaff_SS,local_11e),param_1,param_2);
      FUN_1000_0d96((char *)CONCAT22(unaff_SS,local_11e));
      LSTRCAT(0x10d0,0xda,0x1008,local_11e);
      iVar1 = OPENFILE(0x10d0,0x4000,local_8c,unaff_SS,local_11e);
      if (0 < iVar1) goto LAB_1000_0c2c;
    }
    uVar2 = 0;
  }
  else {
LAB_1000_0c2c:
    uVar2 = 1;
  }
  return uVar2;
}


