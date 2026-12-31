
/* ==== FUN_1008_1262 @ 1008:1262 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_1262(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1008:1262-1008:156d
 */

/* WARNING: Removing unreachable block (ram,0x10081377) */

undefined4 __stdcall16far
FUN_1008_1262(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar3;
  int local_36;
  int local_34;
  int iStack_32;
  int local_30;
  uint local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  undefined4 local_12;
  int local_e;
  ulong local_c;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  if (param_1 == 0) {
    local_c = FUN_1008_0128(param_6,6);
  }
  else {
    local_c = 0;
  }
  iVar1 = (int)(local_c >> 0x10);
  if (local_c == 0) {
    iVar1 = param_6;
    local_16 = DEFWINDOWPROC(unaff_CS,param_2,param_3,param_4,param_5);
  }
  else {
    local_16 = CALLWINDOWPROC(unaff_CS,param_2,param_3,param_4,param_5,param_6,(int)local_c);
  }
  if (DAT_1018_0170 != 0) {
    iVar1 = ISICONIC(0x1030,param_6,iVar1);
    if (iVar1 == 0) {
      local_e = 1;
      iVar3 = param_6;
      SENDMESSAGE(0x1030,&local_e,unaff_SS,0,0x11ef);
      iVar1 = param_6;
      local_12 = GETWINDOWLONG(0x1030,0xfff0);
      uVar2 = (uint)((ulong)local_12 >> 0x10);
      if (((local_e != 0) && (((uint)local_12 & 0x80) == 0x80)) && ((uVar2 & 0x1040) == 0x1040)) {
        local_2e = (uint)((uVar2 & 0xc0) == 0xc0);
        local_20 = DAT_1018_040e - (uint)(local_2e != 0);
        local_2a = GETWINDOWDC(0x1030,param_6,iVar1,iVar3);
        GETWINDOWRECT(0x1030,&local_1e,unaff_SS);
        local_1a = local_1a - local_1e;
        local_18 = local_18 - local_1c;
        local_1c = 0;
        local_1e = 0;
        FUN_1008_04ea(local_2a,(int *)CONCAT22(unaff_SS,&local_1e),2,7,0xf);
        INFLATERECT(0x1030,0xffff,0xffff,&local_1e);
        FUN_1008_04ea(local_2a,(int *)CONCAT22(unaff_SS,&local_1e),0,2,0xf);
        INFLATERECT(0x1030,0xffff,0xffff,&local_1e);
        local_2c = SELECTOBJECT(0x1030,DAT_1018_01ac);
        local_28 = local_1e;
        local_26 = local_1c;
        local_22 = local_18;
        local_24 = local_1e + DAT_1018_040c;
        FUN_1008_04a0(local_2a,(int *)CONCAT22(unaff_SS,&local_28));
        OFFSETRECT();
        FUN_1008_04a0(local_2a,(int *)CONCAT22(unaff_SS,&local_28));
        local_28 = local_1e + DAT_1018_040c;
        local_24 = local_1a - DAT_1018_040c;
        local_22 = local_26 + local_20;
        FUN_1008_04a0(local_2a,(int *)CONCAT22(unaff_SS,&local_28));
        if (local_2e != 0) {
          local_36 = local_28;
          iStack_32 = local_24;
          local_34 = local_26 + local_20;
          local_30 = local_34 + DAT_1018_0410;
          FUN_1008_04ea(local_2a,(int *)CONCAT22(unaff_SS,&local_36),2,0,0xf);
        }
        local_26 = local_26 + ((local_18 - local_1c) - DAT_1018_040c);
        local_22 = local_26 + DAT_1018_040e;
        FUN_1008_04a0(local_2a,(int *)CONCAT22(unaff_SS,&local_28));
        SELECTOBJECT(0x1030,local_2c);
        RELEASEDC();
      }
    }
  }
  return local_16;
}


