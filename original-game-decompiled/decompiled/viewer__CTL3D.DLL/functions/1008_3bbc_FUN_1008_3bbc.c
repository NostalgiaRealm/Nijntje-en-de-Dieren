
/* ==== FUN_1008_3bbc @ 1008:3bbc ==== 
 * signature: undefined __cdecl16near FUN_1008_3bbc(undefined2 param_1, undefined2 param_2)
 * body: 1008:3bbc-1008:3d66;1008:3d6a-1008:3e42
 */

/* WARNING: Removing unreachable block (ram,0x10083be9) */

void __cdecl16near FUN_1008_3bbc(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_14;
  int local_12;
  int local_c;
  int local_a;
  
  uVar3 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((uVar3 & 0x10000000) == 0) {
    return;
  }
  uVar7 = param_1;
  GETCLIENTRECT(0x1030,&local_c,unaff_SS);
  uVar1 = (uint)uVar3 & 0x1f;
  if ((((uVar3 & 0x1f) == 0) || (uVar1 == 1)) || (uVar1 == 2)) {
LAB_1008_3caa:
    uVar5 = 0x31;
    uVar6 = param_1;
    iVar2 = SENDMESSAGE(0x1030,0,0,0,0x31);
    if (iVar2 == 0) {
      local_14 = 0;
    }
    else {
      uVar5 = param_2;
      local_14 = SELECTOBJECT(0x1030,iVar2);
    }
    uVar4 = param_2;
    SETBKMODE(0x1030,2);
    GETPARENT(0x1030,param_1,uVar4,uVar5,uVar6,uVar7);
    iVar2 = SENDMESSAGE(0x1030,param_1,6,param_2,0x19);
    if (iVar2 == 0) {
      local_12 = 0;
    }
    else {
      local_12 = SELECTOBJECT(0x1030,iVar2);
    }
    FUN_1008_3a3c(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_c),(uint)uVar3,
                  (uint)(uVar3 >> 0x10));
    if (local_14 != 0) {
      SELECTOBJECT();
    }
    if (local_12 == 0) {
      return;
    }
    SELECTOBJECT();
    return;
  }
  if (uVar1 == 4) {
LAB_1008_3c15:
    FUN_1008_04ea(param_2,(int *)CONCAT22(unaff_SS,&local_c),2,0,0xf);
  }
  else {
    if (uVar1 != 5) {
      if (uVar1 == 6) {
LAB_1008_3c8b:
        FUN_1008_04ea(param_2,(int *)CONCAT22(unaff_SS,&local_c),0,2,0xf);
        return;
      }
      if (uVar1 == 7) goto LAB_1008_3c15;
      if (uVar1 != 8) {
        if (uVar1 == 9) goto LAB_1008_3c8b;
        if (uVar1 == 0xc) goto LAB_1008_3caa;
        if (((uVar1 != 0x10) && (uVar1 != 0x11)) && (uVar1 != 0x12)) {
          return;
        }
      }
    }
    local_c = local_c + 1;
    local_a = local_a + 1;
    FUN_1008_04ea(param_2,(int *)CONCAT22(unaff_SS,&local_c),0,0,0xf);
    OFFSETRECT(0x1030,0xffff,0xffff,&local_c);
    FUN_1008_04ea(param_2,(int *)CONCAT22(unaff_SS,&local_c),2,2,0xf);
  }
  return;
}


