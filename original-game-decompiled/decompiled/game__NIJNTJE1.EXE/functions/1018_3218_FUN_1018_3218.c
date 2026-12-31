
/* ==== FUN_1018_3218 @ 1018:3218 ==== 
 * signature: undefined __stdcall16far FUN_1018_3218(undefined4 * param_1)
 * body: 1018:3218-1018:323f
 */

void __stdcall16far FUN_1018_3218(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)
           ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xea) + 0x40);
  iVar2 = (*(code *)*puVar1)();
  FUN_1018_2fe4(param_1,iVar2);
  return;
}


