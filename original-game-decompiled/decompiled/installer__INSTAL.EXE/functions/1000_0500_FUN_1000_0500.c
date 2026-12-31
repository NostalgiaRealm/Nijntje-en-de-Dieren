
/* ==== FUN_1000_0500 @ 1000:0500 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0500(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:0500-1000:067f
 */

undefined2 __stdcall16far
FUN_1000_0500(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined1 local_2d4 [136];
  char local_24c [146];
  char local_1ba [436];
  uint local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if ((param_1 == 0) || (iVar1 = FUN_1000_09aa(param_4,param_5), iVar1 != 0)) {
    LSTRCPY(unaff_CS,param_4,param_5,local_1ba);
    FUN_1000_0d96((char *)CONCAT22(unaff_SS,local_1ba));
    LSTRCAT(0x10d0,param_2,param_3,local_1ba);
    LSTRCAT(0x10d0,0x6a,0x1008,local_1ba);
    LSTRCAT(0x10d0,0xe2a,0x1008,local_1ba);
    if (DAT_1008_0e22 == 0) {
      uVar2 = 0x71;
    }
    else {
      uVar2 = 0x6c;
    }
    LSTRCAT(0x10d0,uVar2,0x1008,local_1ba);
    LSTRCAT();
    LSTRCAT(0x10d0,param_4,param_5,local_1ba);
    local_6 = WINEXEC(0x10d0,1,local_1ba);
    if (0x1f < local_6) {
      return 1;
    }
    FUN_1000_0c38(0x3e,0,0);
    if (param_1 != 0) {
      LSTRCPY();
      FUN_1000_0d96((char *)CONCAT22(unaff_SS,local_24c));
      LSTRCAT(0x10d0,0x79,0x1008,local_24c);
      OPENFILE(0x10d0,0x200,local_2d4,unaff_SS,local_24c);
      LSTRCPY(0x10d0,param_4,param_5,local_24c);
      FUN_1000_0d96((char *)CONCAT22(unaff_SS,local_24c));
      if (DAT_1008_0ec8 == 0) {
        uVar2 = 0x86;
      }
      else {
        uVar2 = 0x93;
      }
      LSTRCAT(0x10d0,uVar2,0x1008);
      OPENFILE(0x10d0,0x200,local_2d4,unaff_SS,local_24c);
    }
  }
  return 0;
}


