
/* ==== FUN_1000_0010 @ 1000:0010 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_0010(undefined2 param_1, byte * param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1000:0010-1000:0221
 */

/* WARNING: Removing unreachable block (ram,0x1000004e) */

undefined2
FUN_1000_0010(undefined2 param_1,byte *param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  bool bVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined1 local_2c0 [218];
  undefined1 local_1e6 [146];
  undefined1 local_154 [146];
  undefined2 local_c2;
  undefined2 local_c0;
  undefined2 local_be;
  undefined2 local_bc;
  undefined2 local_ba;
  undefined2 local_b8;
  undefined2 local_b6;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined2 local_b0;
  undefined2 local_ae;
  undefined2 local_ac;
  undefined2 local_aa;
  int local_a8;
  undefined1 local_a6 [4];
  undefined2 local_a2;
  undefined1 local_94 [146];
  
  DAT_1008_0f76 = param_5;
  DAT_1008_0eca = param_5;
  DAT_1008_0e22 = 0;
  DAT_1008_100e = 1;
  DAT_1008_0ecc = 0;
  uVar3 = unaff_CS;
  if (DAT_1008_1010 != 0) {
    uVar3 = 0x10d0;
    uVar4 = GLOBALCOMPACT(unaff_CS,0xffff);
    if (uVar4 < 700000) {
      LOADSTRING();
      LOADSTRING(0x10d0,0x91,local_1e6,unaff_SS,400);
      MESSAGEBOX(0x10d0,0x10,local_1e6,unaff_SS,local_2c0,unaff_SS);
      return 0;
    }
  }
  if (param_4 == 0) {
    local_c2 = 3;
    local_c0 = 0x224;
    local_be = 0x1000;
    local_bc = 0;
    local_ba = 0;
    local_b8 = param_5;
    uVar7 = param_5;
    local_b6 = LOADICON(uVar3,0x10,0x1008);
    uVar3 = 0;
    local_b4 = LOADCURSOR(0x10d0,0x7f00,0);
    local_b2 = GETSTOCKOBJECT(0x10d0,4,uVar3,uVar7);
    local_ae = 0;
    local_b0 = 0;
    local_ac = 0x10;
    local_aa = 0x1008;
    iVar2 = REGISTERCLASS();
    if (iVar2 != 0) {
      GETMODULEFILENAME(0x10d0,0x91,local_154,unaff_SS);
      FUN_1000_0e00((char *)0x10080d8a,local_154,unaff_SS);
      FUN_1000_0d96((char *)0x10080d8a);
      uVar3 = unaff_SS;
      LSTRCPY(0x10d0,0xd8a,0x1008,local_94);
      uVar6 = CONCAT22(uVar3,0x1008);
      LSTRCAT(0x10d0,0x23,0x1008,0xd8a);
      bVar1 = FUN_1000_039e((byte *)CONCAT22(param_3,param_2));
      if ((CONCAT11(extraout_AH,bVar1) != 0) && (DAT_1008_0ecc == 0)) {
        DAT_1008_0f68 = 0;
        DAT_1008_0f66 = 0;
        if (DAT_1008_0f74 == 0) {
          DAT_1008_0e22 = FUN_1000_13fe(local_94,unaff_SS,param_5);
        }
        if (DAT_1008_0e22 != 0) {
          DAT_1008_100e = 0;
        }
        uVar5 = GETTICKCOUNT();
        DAT_1008_0f68 = (undefined2)((ulong)uVar5 >> 0x10);
        DAT_1008_0f66 = (undefined2)uVar5;
        DAT_1008_0e20 =
             CREATEWINDOW(0x10d0,0,0,param_5,0,0,0,0,0,0,0,0x8000,0x2d,0x1008,0x10,0x1008);
        local_a8 = DAT_1008_0e20;
        if (DAT_1008_0e20 != 0) {
          while (iVar2 = GETMESSAGE(0x10d0,0,0,0,local_a6,unaff_SS,(int)((ulong)uVar6 >> 0x10)),
                iVar2 != 0) {
            uVar3 = unaff_SS;
            TRANSLATEMESSAGE();
            uVar6 = CONCAT22(uVar3,unaff_SS);
            DISPATCHMESSAGE(0x10d0,local_a6);
          }
          iVar2 = ISWINDOW(0x10d0,local_a8);
          if (iVar2 != 0) {
            DESTROYWINDOW(0x10d0,local_a8);
            return local_a2;
          }
          return local_a2;
        }
      }
    }
  }
  return 0;
}


