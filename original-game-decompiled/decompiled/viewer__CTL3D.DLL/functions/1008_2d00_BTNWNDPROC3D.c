
/* ==== BTNWNDPROC3D @ 1008:2d00 ==== 
 * signature: undefined2 __stdcall16far BTNWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1008:2d00-1008:3036;1008:303a-1008:30b5
 */

/* WARNING: Removing unreachable block (ram,0x10082e80) */
/* WARNING: Removing unreachable block (ram,0x10082ff5) */
/* WARNING: Removing unreachable block (ram,0x10082ddd) */
/* WARNING: Removing unreachable block (ram,0x10082db9) */
/* WARNING: Removing unreachable block (ram,0x10082e17) */

undefined2 __stdcall16far
BTNWNDPROC3D(undefined2 *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  uint extraout_DX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined1 local_34 [32];
  int local_14;
  uint local_12;
  uint local_10;
  undefined4 local_e;
  uint local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  if (param_4 == 0x82) {
    uVar5 = FUN_1008_0426(param_5,0x82,param_3,param_1,param_2,0);
    return (int)uVar5;
  }
  iVar1 = GETPROP(unaff_CS,DAT_1018_0180,0);
  if (iVar1 != 0) {
    uVar4 = FUN_1008_0128(param_5,0);
    uVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar4);
    return uVar3;
  }
  if (param_4 == 7) {
    local_10 = 0x16;
    local_e = CONCAT22(local_e._2_2_,(undefined2)local_e);
  }
  else if (param_4 == 8) {
    uVar2 = GETWINDOWLONG(0x1030,0xfff0);
    if ((uVar2 & 0x1f) == 9) {
      SENDMESSAGE(0x1030,0,0,0,0x403);
    }
    local_10 = 0;
    local_e = CONCAT22(local_e._2_2_,(undefined2)local_e);
  }
  else if (param_4 == 10) {
    local_10 = 6;
    local_e = CONCAT22(local_e._2_2_,(undefined2)local_e);
  }
  else if (param_4 == 0xc) {
    local_e = GETWINDOWLONG(0x1030,0xfff0);
    if (((local_e & 0x10000000) == 0) || (((uint)local_e & 0x1f) != 7)) {
      local_10 = 0x16;
    }
    else {
      local_10 = 0x22;
    }
  }
  else {
    if (param_4 == 0xf) {
      local_12 = SENDMESSAGE(0x1030,0,0,0,0x402);
      local_14 = param_3;
      if (param_3 == 0) {
        local_14 = BEGINPAINT(0x1030,local_34,unaff_SS,param_5);
      }
      GETWINDOWLONG(0x1030,0xfff0);
      if ((extraout_DX & 0x1000) != 0) {
        FUN_1008_26a6(param_5,local_14,local_12 & 8 | 6);
      }
      if (param_3 == 0) {
        ENDPAINT(0x1030,local_34,unaff_SS);
      }
      return 0;
    }
    if ((param_4 != 0x401) && (param_4 != 0x403)) {
      if ((param_4 == 0x1943) || (uVar4 = local_e, param_4 == 0x1944)) {
        *param_1 = 1;
        return 1000;
      }
      goto LAB_1008_3085;
    }
    local_10 = 4;
  }
  local_12 = SENDMESSAGE(0x1030,0,0,0,0x402);
  uVar4 = GETWINDOWLONG(0x1030,0xfff0);
  if ((uVar4 & 0x10000000) != 0) {
    if (param_4 != 7) {
      local_e = uVar4;
      SETWINDOWLONG(0x1030,(int)uVar4,(uint)(uVar4 >> 0x10) & 0xefff,0xfff0);
      uVar4 = local_e;
    }
    local_e = uVar4;
    uVar4 = FUN_1008_0128(param_5,0);
    iVar1 = param_5;
    uVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar4);
    uVar8 = (undefined2)(uVar4 >> 0x10);
    if (param_4 != 7) {
      iVar1 = -0x10;
      iVar6 = param_5;
      iVar7 = param_5;
      uVar5 = GETWINDOWLONG(0x1030,0xfff0);
      SETWINDOWLONG(0x1030,(int)uVar5,(uint)((ulong)uVar5 >> 0x10) | 0x1000,iVar6);
      uVar4 = CONCAT22(uVar8,iVar7);
    }
    iVar6 = param_5;
    local_a = SENDMESSAGE(0x1030,0,0,0,0x402);
    if (((param_4 == 0x403) || (param_4 == 0x401)) && (local_12 == local_a)) {
      return uVar3;
    }
    local_14 = GETDC(0x1030,param_5,iVar6,iVar1,uVar4);
    if (local_14 == 0) {
      return uVar3;
    }
    if ((local_12 & 3) != (local_a & 3)) {
      local_10 = local_10 | 4;
    }
    EXCLUDEUPDATERGN(0x1030,param_5);
    FUN_1008_26a6(param_5,local_14,(local_12 ^ local_a) & 8 | local_10);
    RELEASEDC(0x1030,local_14);
    return uVar3;
  }
LAB_1008_3085:
  local_e = uVar4;
  uVar4 = FUN_1008_0128(param_5,0);
  uVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar4);
  return uVar3;
}


