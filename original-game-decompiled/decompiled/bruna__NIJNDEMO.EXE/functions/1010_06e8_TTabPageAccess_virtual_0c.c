
/* ==== TTabPageAccess_virtual_0c @ 1010:06e8 ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_0c(void)
 * body: 1010:06e8-1010:071e
 */

void __stdcall16far
TTabPageAccess_virtual_0c(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_102 [256];
  
  puVar2 = local_102;
  uVar1 = *(undefined4 *)((int)param_1 + 6);
  uVar1 = FUN_1060_0dd0((int)uVar1,(int)((ulong)uVar1 >> 0x10),param_2);
  FUN_1050_1d53(uVar1);
  FUN_1068_3373(0xff,(int)param_3,(int)((ulong)param_3 >> 0x10),puVar2,unaff_SS);
  return;
}


