
/* ==== FUN_1000_3dca @ 1000:3dca ==== 
 * signature: undefined __stdcall16far FUN_1000_3dca(void)
 * body: 1000:3dca-1000:3e03
 */

uint __stdcall16far
FUN_1000_3dca(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_1068_27e3();
  uVar3 = FUN_1000_3cd9((int)param_1,(int)((ulong)param_1 >> 0x10),(int)param_2,(int)param_2 >> 0xf,
                        (int)param_3,(int)((ulong)param_3 >> 0x10),(int)param_4,
                        (int)((ulong)param_4 >> 0x10));
  uVar1 = (uint)uVar3 | (uint)((ulong)uVar3 >> 0x10);
  uVar2 = uVar1 & 0xff00;
  if (uVar1 != 0) {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


