
/* ==== FUN_1008_26a6 @ 1008:26a6 ==== 
 * signature: undefined __cdecl16near FUN_1008_26a6(int param_1, int param_2, uint param_3)
 * body: 1008:26a6-1008:2cb0;1008:2cb4-1008:2cc4;1008:2cd9-1008:2cff
 */

/* WARNING: Removing unreachable block (ram,0x100828aa) */

void __cdecl16near FUN_1008_26a6(int param_1,int param_2,uint param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_138;
  int iStack_136;
  int local_134;
  int local_132;
  int local_130;
  uint local_12e;
  int local_12c;
  uint local_12a;
  int local_128;
  undefined2 local_126;
  undefined2 local_124;
  uint local_122;
  undefined2 local_120;
  int local_11e;
  int local_11c;
  char local_11a [256];
  uint local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  iVar6 = param_1;
  local_1a = GETWINDOWLONG(unaff_CS,0xfff0);
  local_12a = local_1a & 0x20;
  local_1a = local_1a & 0x1f;
  local_120 = GETPARENT(0x1030,param_1,iVar6);
  iVar7 = param_2;
  SETBKMODE(0x1030,2);
  iVar5 = param_1;
  GETCLIENTRECT(0x1030,&local_e,unaff_SS);
  local_18 = local_e;
  local_16 = local_c;
  local_14 = local_a;
  local_12 = local_8;
  iVar6 = 0x31;
  iVar4 = param_1;
  local_12c = SENDMESSAGE(0x1030,0,0,0,0x31);
  if (local_12c == 0) {
    local_12c = 0;
  }
  else {
    iVar6 = param_2;
    local_12c = SELECTOBJECT(0x1030,local_12c);
  }
  uVar3 = GETSYSCOLOR(0x1030,0xf,param_2,iVar6,iVar4,iVar5,iVar7);
  SETBKCOLOR(0x1030,uVar3);
  uVar3 = GETSYSCOLOR(0x1030,0x12,param_2);
  SETTEXTCOLOR(0x1030,uVar3);
  uVar2 = local_120;
  local_10 = SENDMESSAGE(0x1030,param_1,3,param_2,0x19);
  iVar5 = param_2;
  local_10 = SELECTOBJECT(0x1030,local_10);
  iVar6 = local_18;
  iVar4 = param_2;
  INTERSECTCLIPRECT(0x1030,local_12,local_14,local_16,local_18);
  if (((param_3 & 0x10) != 0) && (local_1a != 7)) {
    iVar6 = param_2;
    PATBLT(0x1030,0x21,0xf0,local_12 - local_16,local_14 - local_18,local_16,local_18);
  }
  local_6 = ISWINDOWENABLED(0x1030,param_1,iVar6,iVar4,iVar5,uVar2);
  local_122 = SENDMESSAGE(0x1030,0,0,0,0x402);
  local_124 = 0;
  local_12e = (int)(local_122 & 4) >> 1;
  local_128 = ((local_122 & 3) != 0 | local_12e) * 0xe;
  if (local_6 == 0) {
    local_128 = local_128 + (((local_122 & 3) != 0) + 2) * 0xe;
  }
  if ((((param_3 & 10) != 0) || (local_1a == 0)) || (local_1a == 1)) {
    local_126 = GETWINDOWTEXT(0x1030,0x100,local_11a);
  }
  uVar2 = 0x1008;
  switch(local_1a) {
  case 0:
  case 1:
    FUN_1008_227a(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_e),local_11a,unaff_SS,local_126,
                  local_1a,local_122 & 4);
    goto switchD_1008_2cc0_caseD_8;
  case 2:
  case 3:
    break;
  case 4:
  case 9:
    local_124 = 0xd;
    break;
  case 5:
  case 6:
    if ((local_122 & 3) == 2) {
      local_124 = 0x1a;
    }
    break;
  case 7:
    if ((param_3 & 6) != 0) {
      FUN_1008_074a(param_2,(char *)CONCAT22(unaff_SS,local_11a),
                    (uint *)CONCAT22(unaff_SS,&local_12e),(int *)CONCAT22(unaff_SS,&local_130));
      if (local_130 == 0) {
        FUN_1008_074a(param_2,(char *)0x10180017,(int *)CONCAT22(unaff_SS,&local_132),
                      (int *)CONCAT22(unaff_SS,&local_130));
      }
      local_138 = local_18 + 4;
      local_14 = local_138 + local_12e + 4;
      local_132 = local_16 + local_130;
      local_18 = local_138;
      local_12 = local_132;
      if ((param_3 & 0x20) != 0) {
        iStack_136 = local_16;
        local_134 = local_a;
        CLIENTTOSCREEN(0x1008,&local_138,unaff_SS);
        CLIENTTOSCREEN(0x1030,&local_134,unaff_SS);
        SCREENTOCLIENT(0x1030,&local_138,unaff_SS);
        SCREENTOCLIENT(0x1030,&local_134,unaff_SS);
        INVALIDATERECT(0x1030,1,&local_138,unaff_SS,local_120);
        return;
      }
      local_c = local_c + local_130 / 2;
      local_a = local_a + -1;
      local_8 = local_8 + -1;
      FUN_1008_04ea(param_2,(int *)CONCAT22(unaff_SS,&local_e),2,2,0xf);
      OFFSETRECT(0x1008,1,1,&local_e);
      FUN_1008_04ea(param_2,(int *)CONCAT22(unaff_SS,&local_e),0,0,0xf);
      if (local_6 == 0) {
        SETTEXTCOLOR(0x1030,DAT_1018_01a2,DAT_1018_01a4);
      }
      uVar2 = 0x1030;
      DRAWTEXT(0x1030,0x20,&local_18,unaff_SS,local_126,local_11a,unaff_SS);
    }
  default:
    goto switchD_1008_2cc0_caseD_8;
  }
  if ((param_3 & 4) != 0) {
    uVar2 = 0x1030;
    local_11c = CREATECOMPATIBLEDC(0x1008);
    if (local_11c != 0) {
      local_11e = SELECTOBJECT(0x1030,DAT_1018_01b0);
      if (local_11e != 0) {
        if (local_12a == 0) {
          BITBLT(0x1030,0x20,0xcc,local_124,local_128,local_11c,0xd,0xe,
                 ((local_12 - local_16) + -0xd) / 2 + local_16,local_18);
        }
        else {
          BITBLT(0x1030,0x20,0xcc,local_124,local_128,local_11c,0xd,0xe,
                 ((local_12 - local_16) + -0xd) / 2 + local_16,local_14 + -0xe);
        }
        SELECTOBJECT(0x1030,local_11e);
      }
      uVar2 = 0x1030;
      DELETEDC();
    }
  }
  if ((param_3 & 2) != 0) {
    if (local_12a == 0) {
      local_18 = local_e + 0x12;
    }
    else {
      local_14 = local_a + -0x12;
    }
    uVar1 = uVar2;
    if (local_6 == 0) {
      SETTEXTCOLOR(uVar2,DAT_1018_01a2,DAT_1018_01a4);
      uVar1 = 0x1030;
    }
    uVar2 = 0x1030;
    DRAWTEXT(uVar1,0x24,&local_18,unaff_SS,local_126,local_11a,unaff_SS);
  }
  if ((param_3 & 8) != 0) {
    FUN_1008_074a(param_2,(char *)CONCAT22(unaff_SS,local_11a),(uint *)CONCAT22(unaff_SS,&local_12e)
                  ,(int *)CONCAT22(unaff_SS,&local_130));
    local_16 = ((local_12 - local_16) - local_130) / 2;
    local_12 = local_16 + local_130;
    if (local_12a == 0) {
      local_18 = local_e + 0x12;
    }
    else {
      local_18 = local_e;
      local_a = local_a + -0x12;
    }
    local_14 = local_18 + local_12e;
    INFLATERECT(uVar2,1,1,&local_18);
    INTERSECTRECT(0x1030,&local_e,unaff_SS,&local_18,unaff_SS,&local_18);
    uVar2 = 0x1030;
    DRAWFOCUSRECT(0x1030,&local_18,unaff_SS);
  }
switchD_1008_2cc0_caseD_8:
  SELECTOBJECT(uVar2,local_10);
  if (local_12c != 0) {
    SELECTOBJECT(0x1030,local_12c);
  }
  return;
}


