
/* ==== FUN_1060_5bfb @ 1060:5bfb ==== 
 * signature: undefined __stdcall16far FUN_1060_5bfb(undefined4 param_1)
 * body: 1060:5bfb-1060:5c5c
 */

void __stdcall16far FUN_1060_5bfb(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = 0x13a0;
  uVar1 = LOADCURSOR(unaff_CS,0x7f00,0);
  *(undefined2 *)((int)param_1 + 0x2a) = uVar1;
  local_4 = -0x11;
  while( true ) {
    if (local_4 < -0xb) {
      local_6 = DAT_1078_0ca0;
    }
    else {
      local_6 = 0;
    }
    uVar1 = LOADCURSOR(uVar2,*(undefined2 *)(local_4 * 4 + 0xaee),
                       *(undefined2 *)(local_4 * 4 + 0xaf0));
    uVar2 = 0x1060;
    FUN_1060_5d94(param_1,uVar1,local_6);
    if (local_4 == -2) break;
    local_4 = local_4 + 1;
  }
  return;
}


