
/* ==== FUN_1060_4903 @ 1060:4903 ==== 
 * signature: undefined __stdcall16far FUN_1060_4903(void)
 * body: 1060:4903-1060:4932
 */

void __stdcall16far FUN_1060_4903(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined1 local_102 [256];
  
  puVar2 = local_102;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_3359((int)param_1 + 0x16,uVar1);
  FUN_1068_33d8((int)param_2,(int)((ulong)param_2 >> 0x10));
  FUN_1060_4933((int)param_1,uVar1,puVar2,unaff_SS);
  return;
}


