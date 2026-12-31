
/* ==== FUN_1008_30b6 @ 1008:30b6 ==== 
 * signature: undefined __cdecl16near FUN_1008_30b6(undefined2 param_1, int param_2, int param_3)
 * body: 1008:30b6-1008:353f
 */

/* WARNING: Removing unreachable block (ram,0x10083449) */
/* WARNING: Removing unreachable block (ram,0x100831cd) */
/* WARNING: Removing unreachable block (ram,0x1008310d) */
/* WARNING: Removing unreachable block (ram,0x100830dd) */
/* WARNING: Removing unreachable block (ram,0x100831a8) */
/* WARNING: Removing unreachable block (ram,0x100833fc) */
/* WARNING: Removing unreachable block (ram,0x100834c2) */

void __cdecl16near FUN_1008_30b6(undefined2 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int local_38;
  int local_34;
  undefined1 local_2c [16];
  int local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  ulong local_10;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  uVar8 = 0xfff0;
  uVar1 = param_1;
  local_10 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((local_10 & 0x10000000) != 0) {
    if ((param_3 == 3) && (((uint)local_10 & 3) == 3)) {
      uVar8 = param_1;
      lVar4 = SENDMESSAGE(0x1030,0,0,0,0x417);
      if (lVar4 != 0) {
        return;
      }
    }
    if (param_2 != 0) {
      HIDECARET(0x1030,param_1,uVar8,uVar1);
    }
    uVar8 = param_1;
    GETWINDOWRECT(0x1030,&local_c,unaff_SS);
    uVar1 = GETPARENT(0x1030,param_1,uVar8);
    local_12 = uVar1;
    SCREENTOCLIENT(0x1030,&local_c,unaff_SS);
    uVar8 = local_12;
    SCREENTOCLIENT(0x1030,&local_8,unaff_SS);
    local_14 = GETDC(0x1030,local_12,uVar8,uVar1);
    local_18 = 0xf;
    if ((local_10 & 0x100000) != 0) {
      local_18 = 7;
    }
    if ((local_10 & 0x200000) != 0) {
      local_18 = local_18 & 0xfffb;
    }
    local_16 = GETWINDOWWORD(0x1030,0xfff4);
    uVar8 = local_12;
    if (local_16 == param_2 + 1000) {
      local_1a = 0x29a;
      local_1c = SENDMESSAGE(0x1030,&local_1a,unaff_SS,0,0x1944);
      if (local_1a == 0x29a) {
        local_1c = SENDMESSAGE(0x1030,&local_1a,unaff_SS,0,0x1943);
      }
      GETCLASSNAME(0x1030,0x10,local_2c,unaff_SS);
      iVar2 = LSTRCMP(0x1030,100,0x1030,local_2c);
      if ((iVar2 == 0) || ((uVar8 = local_12, local_1a == 1 && (local_1c == 0x3eb)))) {
        uVar8 = GETPARENT(0x1030,local_12);
        uVar7 = param_1;
        GETWINDOWRECT(0x1030,&local_c,unaff_SS);
        uVar6 = uVar8;
        SCREENTOCLIENT(0x1030,&local_c,unaff_SS);
        uVar5 = uVar8;
        SCREENTOCLIENT(0x1030,&local_8,unaff_SS);
        uVar1 = local_12;
        RELEASEDC(0x1030,local_14);
        local_14 = GETDC(0x1030,uVar8,uVar1,uVar5,uVar6,uVar7);
        if (param_2 == 0) {
          local_a = local_a + 1;
          local_18 = local_18 & 0xfffd;
        }
        else {
          uVar1 = local_12;
          uVar3 = GETWINDOWLONG(0x1030,0xfff0);
          if (((uVar3 & 3) == 2) || ((uVar3 & 3) == 3)) {
            uVar5 = local_12;
            lVar4 = SENDMESSAGE(0x1030,0,0,0,0x417);
            if (lVar4 != 0) {
              RELEASEDC(0x1030,local_14);
              SHOWCARET(0x1030,param_1,uVar8,uVar5,uVar1);
              return;
            }
          }
          else {
            local_18 = local_18 & 0xfff7;
            GETWINDOW(0x1030,5);
            GETWINDOWRECT();
            local_8 = local_8 - (local_34 - local_38);
            FUN_1008_06a8(local_14,&local_c,unaff_SS,0x1008);
            local_8 = local_8 + (local_34 - local_38);
          }
        }
      }
    }
    local_12 = uVar8;
    FUN_1008_06a8(local_14,&local_c,unaff_SS,local_18);
    if ((param_3 == 3) && (((uint)local_10 & 3) == 3)) {
      local_c = GETSYSTEMMETRICS(0x1030,2);
      local_c = local_8 - local_c;
      FUN_1008_04ea(local_14,(int *)CONCAT22(unaff_SS,&local_c),7,7,0xc);
      FUN_1008_21d8(param_1);
    }
    else {
      if ((local_10 & 0x200000) != 0) {
        local_8 = local_8 + 1;
        FUN_1008_04ea(local_14,(int *)CONCAT22(unaff_SS,&local_c),0,0,4);
        local_8 = local_8 + -1;
        local_1a = local_c;
        local_c = GETSYSTEMMETRICS(0x1030,2);
        local_c = local_8 - local_c;
        FUN_1008_04ea(local_14,(int *)CONCAT22(unaff_SS,&local_c),7,7,8);
        local_c = local_1a;
      }
      if ((local_10 & 0x100000) != 0) {
        local_6 = local_6 + 1;
        FUN_1008_04ea(local_14,(int *)CONCAT22(unaff_SS,&local_c),0,0,8);
        local_6 = local_6 + -1;
        local_a = GETSYSTEMMETRICS(0x1030,0x15);
        local_a = local_6 - local_a;
        FUN_1008_04ea(local_14,(int *)CONCAT22(unaff_SS,&local_c),7,7,4);
      }
    }
    uVar8 = local_12;
    RELEASEDC(0x1030,local_14);
    if (param_2 != 0) {
      SHOWCARET(0x1030,param_1,uVar8);
    }
  }
  return;
}


