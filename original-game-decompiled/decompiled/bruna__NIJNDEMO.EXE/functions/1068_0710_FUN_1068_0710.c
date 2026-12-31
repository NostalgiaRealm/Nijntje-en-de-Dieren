
/* ==== FUN_1068_0710 @ 1068:0710 ==== 
 * signature: undefined __stdcall16far FUN_1068_0710(void)
 * body: 1068:0710-1068:0760
 */

undefined4 __stdcall16far FUN_1068_0710(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined1 local_110 [256];
  undefined2 local_10;
  undefined2 local_e;
  undefined1 local_c;
  int local_8;
  undefined4 local_6;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  local_6 = FUN_1068_3740(&local_8,unaff_SS,(int)param_1,uVar1);
  if (local_8 != 0) {
    puVar2 = local_110;
    local_c = 4;
    local_10 = (int)param_1;
    local_e = uVar1;
    FUN_1068_07bb(0,&local_10,unaff_SS,0xff80);
    FUN_1068_041e(puVar2,unaff_SS);
  }
  return local_6;
}


