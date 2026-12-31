
/* ==== FUN_1000_13fe @ 1000:13fe ==== 
 * signature: undefined2 __stdcall16far FUN_1000_13fe(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:13fe-1000:1513
 */

undefined2 __stdcall16far FUN_1000_13fe(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 local_6;
  
  DAT_1008_0f6e = REGISTERWINDOWMESSAGE(unaff_CS,0x90c);
  DAT_1008_0f70 = 0;
  if (DAT_1008_0f6e == 0) {
LAB_1000_1426:
    local_6 = 0;
  }
  else {
    DAT_1008_0f72 = 0;
    DAT_1008_100a = 0;
    uVar7 = 0x1008;
    LSTRCPY(0x10d0,param_1,param_2,0xed4);
    uVar6 = 0x1000;
    uVar1 = MAKEPROCINSTANCE(0x10d0,param_3,0x1590);
    DAT_1008_0d82 = (undefined2)((ulong)uVar1 >> 0x10);
    DAT_1008_0d80 = (undefined2)uVar1;
    uVar4 = 0;
    uVar3 = 0x1d4d;
    uVar2 = 0;
    uVar5 = param_3;
    local_6 = CREATEDIALOGPARAM(0x10d0,2,0,uVar1,0,0x1d4d,0);
    if (DAT_1008_100a == 0) {
      uVar3 = 0;
      uVar2 = 0x1d4d;
      uVar4 = param_3;
      local_6 = CREATEDIALOGPARAM(0x10d0,3,0,DAT_1008_0d80,DAT_1008_0d82,0,0x1d4d,0);
      if (DAT_1008_100a == 0) {
        uVar2 = 0;
        uVar3 = param_3;
        DAT_1008_100c = LOADBITMAP(0x10d0,0x1d4c,0);
        if (((DAT_1008_100c == 0) ||
            (local_6 = CREATEDIALOGPARAM(0x10d0,3,0,DAT_1008_0d80,DAT_1008_0d82,0,0x1d4d,0),
            uVar2 = param_3, DAT_1008_100a == 0)) &&
           (local_6 = CREATEDIALOGPARAM(0x10d0,1,0,DAT_1008_0d80,DAT_1008_0d82,0,0x1d4c,0),
           DAT_1008_100a == 0)) goto LAB_1000_1426;
      }
    }
    UPDATEWINDOW(0x10d0,local_6,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7);
  }
  return local_6;
}


