
/* ==== SETUPWNDPROC @ 1000:0224 ==== 
 * signature: undefined __stdcall16far SETUPWNDPROC(void)
 * body: 1000:0224-1000:0350
 */

/* WARNING: Removing unreachable block (ram,0x10000279) */

void __stdcall16far SETUPWNDPROC(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar3;
  long lVar4;
  int in_stack_0000000a;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 local_12e [146];
  int local_9c;
  uint local_9a;
  undefined2 local_98;
  byte local_96 [146];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  local_9a = 0xa120;
  local_98 = 7;
  if (in_stack_0000000a == 1) {
    SETCAPTURE();
    uVar6 = 0;
    uVar1 = LOADCURSOR(0x10d0,0x7f02,0);
    SETCURSOR(0x10d0,uVar1,uVar6);
    iVar2 = FUN_1000_0680(local_96,unaff_SS,local_9a,local_98);
    if (iVar2 != 0) {
      LSTRCPY(0x10d0,local_96,unaff_SS,0xf78);
      LSTRCPY(0x10d0,0x42,0x1008,local_12e);
      FUN_1000_0d96((char *)0x10080f78);
      iVar2 = 0x1008;
      uVar1 = 0xf78;
      puVar5 = local_12e;
      local_9c = FUN_1000_0352((char *)0xf78,0x1008,puVar5);
      iVar2 = FUN_1000_0500(local_9c,puVar5,unaff_SS,uVar1,iVar2);
      if (iVar2 != 0) {
        lVar4 = GETTICKCOUNT();
        DAT_1008_0cd6 = (undefined2)(lVar4 + 29000);
        DAT_1008_0cd8 = (undefined2)((ulong)(lVar4 + 29000) >> 0x10);
        SETTIMER(0x10d0,0,0,15000,3000);
        return;
      }
    }
    POSTQUITMESSAGE(0x10d0,0);
  }
  else if (in_stack_0000000a == 0x113) {
    DAT_1008_0040 = DAT_1008_0040 + 1;
    if (((DAT_1008_0e22 == 0) || (DAT_1008_100e != 0)) || (8 < DAT_1008_0040)) {
      unaff_CS = 0x10d0;
      POSTQUITMESSAGE();
    }
    uVar3 = GETTICKCOUNT(unaff_CS);
    if (CONCAT22(DAT_1008_0cd8,DAT_1008_0cd6) < uVar3) {
      RELEASECAPTURE(0x10d0);
    }
  }
  else {
    DEFWINDOWPROC();
  }
  return;
}


