
/* ==== FUN_1058_1a06 @ 1058:1a06 ==== 
 * signature: undefined __stdcall16near FUN_1058_1a06(void)
 * body: 1058:1a06-1058:1a54
 */

bool FUN_1058_1a06(int param_1,int param_2)

{
  undefined4 uVar1;
  uint extraout_DX;
  undefined2 unaff_SS;
  uint local_6;
  
  local_6 = 0x10;
  if (param_2 == 1) {
    local_6 = 0x20;
  }
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 4);
  FUN_1050_61ac((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  GETWINDOWLONG(0x1050,0xfff0);
  return (extraout_DX & local_6) != 0;
}


