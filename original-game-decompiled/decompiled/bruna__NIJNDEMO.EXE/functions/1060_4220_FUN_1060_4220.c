
/* ==== FUN_1060_4220 @ 1060:4220 ==== 
 * signature: undefined __stdcall16far FUN_1060_4220(void)
 * body: 1060:4220-1060:427f
 */

void __stdcall16far FUN_1060_4220(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined1 in_ZF;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = (undefined2)param_2;
  FUN_1068_344a(0x4215,unaff_CS,uVar1,uVar3);
  uVar2 = (undefined2)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((bool)in_ZF) {
    FUN_1060_4974(uVar2,uVar4,8);
  }
  else {
    FUN_1068_344a(0x421b,0x1068,uVar1,uVar3);
    if ((bool)in_ZF) {
      FUN_1060_4974(uVar2,uVar4,9);
    }
    else {
      FUN_1060_4974(uVar2,uVar4,7);
      FUN_1060_4933(uVar2,uVar4,uVar1,uVar3);
    }
  }
  return;
}


