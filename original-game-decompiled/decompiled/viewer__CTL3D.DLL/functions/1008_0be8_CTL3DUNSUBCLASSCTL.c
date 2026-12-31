
/* ==== CTL3DUNSUBCLASSCTL @ 1008:0be8 ==== 
 * signature: undefined2 __stdcall16far CTL3DUNSUBCLASSCTL(int param_1)
 * body: 1008:0be8-1008:0db5
 */

undefined2 __stdcall16far CTL3DUNSUBCLASSCTL(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  code *pcVar3;
  ulong uVar4;
  int local_10;
  int local_a;
  
  if (DAT_1018_0170 == 0) {
    uVar2 = 0;
  }
  else {
    pcVar3 = (code *)GETWINDOWLONG(unaff_CS,0xfffc);
    for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
      if (pcVar3 == (code *)CONCAT22(*(undefined2 *)(local_10 * 0x18 + 0x37a),
                                     (code *)*(undefined2 *)(local_10 * 0x18 + 0x378))) {
        uVar4 = FUN_1008_0128(param_1,local_10);
        REMOVEPROP(0x1030,DAT_1018_017e,0);
        REMOVEPROP(0x1030,DAT_1018_017c,0);
        SETWINDOWLONG(0x1030,uVar4,0xfffc);
        pcVar3 = (code *)0x0;
        local_10 = 0x10;
      }
    }
    if (local_10 == 6) {
      if (pcVar3 == CTL3DDLGPROC) {
        uVar4 = FUN_1008_0128(param_1,6);
        REMOVEPROP(0x1030,DAT_1018_017e,0);
        REMOVEPROP(0x1030,DAT_1018_017c,0);
        SETWINDOWLONG(0x1030,uVar4,0xfffc);
      }
      else {
        iVar1 = GETPROP(0x1030,DAT_1018_017a,0);
        if (((iVar1 != 0) || (iVar1 = GETPROP(0x1030,DAT_1018_017e,0), iVar1 != 0)) ||
           (iVar1 = GETPROP(0x1030,DAT_1018_017c,0), iVar1 != 0)) {
          SETPROP(0x1030,1,DAT_1018_0180,0);
        }
      }
    }
    local_a = GETWINDOW(0x1030,5);
    while (local_a != 0) {
      CTL3DUNSUBCLASSCTL(local_a);
      local_a = GETWINDOW(0x1008,2);
    }
    uVar2 = 1;
  }
  return uVar2;
}


