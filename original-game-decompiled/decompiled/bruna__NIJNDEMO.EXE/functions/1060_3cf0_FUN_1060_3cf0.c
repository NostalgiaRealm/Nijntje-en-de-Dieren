
/* ==== FUN_1060_3cf0 @ 1060:3cf0 ==== 
 * signature: undefined __stdcall16far FUN_1060_3cf0(void)
 * body: 1060:3cf0-1060:3d28
 */

void __stdcall16far FUN_1060_3cf0(undefined4 param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1060_2e76((int)param_1,uVar2,1,0,(undefined1 *)param_2,uVar1);
  FUN_1060_2e76((int)param_1,uVar2,*param_2,0,(undefined1 *)param_2 + 1,uVar1);
  return;
}


