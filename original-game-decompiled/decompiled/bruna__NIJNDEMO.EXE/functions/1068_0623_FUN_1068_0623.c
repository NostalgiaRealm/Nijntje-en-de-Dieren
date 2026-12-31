
/* ==== FUN_1068_0623 @ 1068:0623 ==== 
 * signature: undefined __stdcall16far FUN_1068_0623(void)
 * body: 1068:0623-1068:0659
 */

undefined2 __stdcall16far FUN_1068_0623(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 local_204 [256];
  undefined1 local_104 [258];
  
  uVar1 = FUN_1068_09cc((int)param_2,(int)((ulong)param_2 >> 0x10),local_104,unaff_SS);
  uVar2 = FUN_1068_09cc((int)param_1,(int)((ulong)param_1 >> 0x10),local_204,unaff_SS);
  uVar1 = LSTRCMPI(0x1068,uVar2,uVar1);
  return uVar1;
}


