
/* ==== FUN_1048_1c38 @ 1048:1c38 ==== 
 * signature: undefined __stdcall16near FUN_1048_1c38(void)
 * body: 1048:1c38-1048:1d3a
 */

void FUN_1048_1c38(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int local_c;
  uint local_6;
  
  uVar3 = 0x1340;
  iVar1 = GETMENUITEMCOUNT();
  local_c = 0;
  local_6 = param_1 - 0x202;
  while ((local_c < iVar1 && (local_6 < param_1 - 7U))) {
    GETMENUSTRING(uVar3,0x400,(param_1 - 7U) - local_6,local_6,unaff_SS,local_c);
    uVar4 = FUN_1068_0923(local_6,unaff_SS);
    uVar2 = GETMENUSTATE(0x1068,0x400,local_c);
    if ((uVar2 & 2) != 0) {
      uVar4 = FUN_1068_0981(0x774,0x1070,uVar4);
    }
    if ((uVar2 & 0x40) != 0) {
      uVar4 = FUN_1068_0981(0x776,0x1070,uVar4);
    }
    if ((uVar2 & 1) != 0) {
      uVar4 = FUN_1068_0981(0x778,0x1070,uVar4);
    }
    uVar3 = 0x1068;
    uVar4 = FUN_1068_0981(0x77a,0x1070,uVar4);
    unaff_SS = (undefined2)((ulong)uVar4 >> 0x10);
    local_c = local_c + 1;
    local_6 = (uint)uVar4;
  }
  return;
}


