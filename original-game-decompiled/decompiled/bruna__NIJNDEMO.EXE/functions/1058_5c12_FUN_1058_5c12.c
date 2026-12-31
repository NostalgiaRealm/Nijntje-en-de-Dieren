
/* ==== FUN_1058_5c12 @ 1058:5c12 ==== 
 * signature: undefined __stdcall16far FUN_1058_5c12(void)
 * body: 1058:5c12-1058:5c73
 */

void __stdcall16far FUN_1058_5c12(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar3 = 0x1340;
  uVar1 = LOADCURSOR(unaff_CS,0x7f00,0);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 0x2a) = uVar1;
  local_4 = -0x11;
  while( true ) {
    if (local_4 < -0xb) {
      local_6 = DAT_1070_0bf2;
    }
    else {
      local_6 = 0;
    }
    uVar1 = LOADCURSOR(uVar3,*(undefined2 *)(local_4 * 4 + 0xa40),
                       *(undefined2 *)(local_4 * 4 + 0xa42));
    uVar3 = 0x1058;
    FUN_1058_5dab((int)param_1,uVar2,uVar1,local_6);
    if (local_4 == -2) break;
    local_4 = local_4 + 1;
  }
  return;
}


