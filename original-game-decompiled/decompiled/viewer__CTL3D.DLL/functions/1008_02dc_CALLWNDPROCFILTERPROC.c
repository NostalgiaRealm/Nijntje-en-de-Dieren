
/* ==== CALLWNDPROCFILTERPROC @ 1008:02dc ==== 
 * signature: undefined4 __stdcall16far CALLWNDPROCFILTERPROC(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:02dc-1008:03e0
 */

undefined4 __stdcall16far
CALLWNDPROCFILTERPROC(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar2;
  int local_12;
  int local_10;
  undefined2 uStack_e;
  undefined4 local_c;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  local_10 = param_1;
  uStack_e = param_2;
  uVar2 = DAT_1018_0168;
  local_c = CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,param_4,DAT_1018_0166);
  if (*(int *)(local_10 + 8) != DAT_1018_016e) {
    return local_c;
  }
  UNHOOKWINDOWSHOOKEX(0x1030,DAT_1018_0166,DAT_1018_0168,uVar2);
  if (0x35e < DAT_1018_0186) {
    uVar1 = GETWINDOWLONG(0x1030,0xfff0);
    if ((uVar1 & 4) != 0) {
      local_12 = 0;
      goto LAB_1008_0376;
    }
  }
  local_12 = 1;
LAB_1008_0376:
  SENDMESSAGE(0x1030,&local_12,unaff_SS,0,0x11f0);
  if (local_12 != 0) {
    FUN_1008_01cc(*(int *)(local_10 + 8),DAT_1018_016a,DAT_1018_016c);
  }
  DAT_1018_016e = 0;
  DAT_1018_016c = 0;
  DAT_1018_016a = 0;
  DAT_1018_0168 = 0;
  DAT_1018_0166 = 0;
  return local_c;
}


