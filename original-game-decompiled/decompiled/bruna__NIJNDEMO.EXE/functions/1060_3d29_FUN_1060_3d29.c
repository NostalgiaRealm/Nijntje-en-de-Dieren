
/* ==== FUN_1060_3d29 @ 1060:3d29 ==== 
 * signature: undefined __stdcall16far FUN_1060_3d29(void)
 * body: 1060:3d29-1060:3d6d
 */

void __stdcall16far FUN_1060_3d29(undefined4 param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = (undefined2)param_1;
  FUN_1060_2b29(uVar1,uVar2,6);
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1060_2e76(uVar1,uVar2,1,0,(undefined1 *)param_2,uVar3);
  FUN_1060_2e76(uVar1,uVar2,*param_2,0,(undefined1 *)param_2 + 1,uVar3);
  return;
}


