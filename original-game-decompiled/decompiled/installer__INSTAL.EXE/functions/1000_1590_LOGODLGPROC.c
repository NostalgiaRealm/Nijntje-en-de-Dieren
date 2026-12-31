
/* ==== LOGODLGPROC @ 1000:1590 ==== 
 * signature: int __stdcall16far LOGODLGPROC(int param_1, int param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1000:1590-1000:17d0
 */

int __stdcall16far LOGODLGPROC(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar5;
  undefined1 local_2c [8];
  undefined2 local_24 [16];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if (DAT_1008_0f6e == param_4) {
    FUN_1000_0eda();
    ENDDIALOG(unaff_CS,1);
    return 0;
  }
  if (param_4 == 2) {
    if (DAT_1008_0920 != 0) {
      unaff_CS = 0x10d0;
      DELETEOBJECT();
    }
    if (DAT_1008_0d78 != 0) {
      DELETEOBJECT(unaff_CS);
    }
    if (DAT_1008_0d76 != 0 || DAT_1008_0d74 != 0) {
      FUN_1000_2f70(CONCAT22(DAT_1008_0d76,DAT_1008_0d74));
    }
    if (DAT_1008_0f72 != 0) {
      FUN_1000_2b06();
    }
    DAT_1008_0920 = 0;
    DAT_1008_0d74 = 0;
    DAT_1008_0d76 = 0;
    DAT_1008_0d78 = 0;
    DAT_1008_0f72 = 0;
    return 0;
  }
  if (param_4 == 0xf) {
    BEGINPAINT(unaff_CS,local_24,unaff_SS,param_5);
    if (DAT_1008_0d6e != 1) {
      if (DAT_1008_0d6e == 4) {
        GETCLIENTRECT(0x10d0,local_2c,unaff_SS);
        FILLRECT(0x10d0,DAT_1008_0920,local_2c,unaff_SS);
      }
      else {
        FUN_1000_17d2(param_5,(undefined2 *)CONCAT22(unaff_SS,local_24),DAT_1008_0d6e,DAT_1008_0d78,
                      DAT_1008_0d74,DAT_1008_0d76);
      }
    }
    ENDPAINT(0x10d0,local_24,unaff_SS);
    return 1;
  }
  if (param_4 == 0x19) {
    iVar4 = FUN_1000_240c(param_5,0x19,DAT_1008_0d6e,DAT_1008_0920,param_3,param_1,param_2);
    return iVar4;
  }
  if (param_4 != 0x110) {
    if (param_4 == 0x111) {
      if (param_3 == 0) {
        return 0;
      }
      if (param_3 != 1 && param_3 != 2) {
        return 0;
      }
    }
    else {
      if (param_4 != 0x112) {
        return 0;
      }
      if (param_3 != -4000) {
        return 0;
      }
    }
    if (DAT_1008_0d6e == 4) {
      ENDDIALOG(unaff_CS,1);
      return 1;
    }
    return 0;
  }
  DAT_1008_0d76 = 0;
  DAT_1008_0d74 = 0;
  DAT_1008_0d78 = 0;
  DAT_1008_0920 = 0;
  DAT_1008_0d6e = param_1;
  if (param_1 == 1) {
LAB_1000_16a2:
    FUN_1000_1514(param_5);
    DAT_1008_100a = 1;
  }
  else {
    if (param_1 == 2) {
      uVar5 = FUN_1000_1852();
      uVar1 = 0;
      if (uVar5 == 0) {
LAB_1000_161e:
        DAT_1008_0d76 = (int)((ulong)uVar1 >> 0x10);
        DAT_1008_0d74 = (int)uVar1;
        SENDMESSAGE(unaff_CS,0,0,0,0x10);
        DAT_1008_100a = 0;
        return 1;
      }
      iVar4 = 2;
      uVar2 = uVar5;
    }
    else {
      if (param_1 != 3) {
        if (param_1 != 4) {
          DAT_1008_0920 = 0;
          DAT_1008_0d74 = 0;
          DAT_1008_0d76 = 0;
          DAT_1008_0d78 = 0;
          return 0;
        }
        uVar3 = GETSYSCOLOR();
        unaff_CS = 0x10d0;
        DAT_1008_0920 = CREATESOLIDBRUSH(0x10d0,uVar3);
        goto LAB_1000_16a2;
      }
      if (DAT_1008_100c == 0) {
        iVar4 = FUN_1000_1ea0((int *)&DAT_1008_0d78);
        uVar1 = CONCAT22(DAT_1008_0d76,DAT_1008_0d74);
        if (iVar4 == 0) goto LAB_1000_161e;
      }
      else {
        DAT_1008_0d78 = DAT_1008_100c;
      }
      uVar5 = CONCAT22(DAT_1008_0d76,DAT_1008_0d74);
      iVar4 = 3;
      uVar2 = (ulong)DAT_1008_0d78;
    }
    DAT_1008_0d76 = (int)(uVar5 >> 0x10);
    DAT_1008_0d74 = (int)uVar5;
    DAT_1008_100a = 1;
    FUN_1000_2146(param_5,iVar4,(int)uVar2,(int)(uVar2 >> 0x10),(int *)&DAT_1008_0d70);
  }
  SHOWWINDOW(unaff_CS,5);
  return 0;
}


