
/* ==== FUN_1048_0f3b @ 1048:0f3b ==== 
 * signature: undefined __stdcall16far FUN_1048_0f3b(void)
 * body: 1048:0f3b-1048:0f62
 */

void __stdcall16far FUN_1048_0f3b(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined1 local_102 [256];
  
  puVar2 = local_102;
  FUN_1060_3d29((int)param_2,(int)((ulong)param_2 >> 0x10));
  uVar1 = FUN_1048_07f8(puVar2,unaff_SS);
  FUN_1048_13c7((int)param_1,(int)((ulong)param_1 >> 0x10),uVar1);
  return;
}


