
/* ==== FUN_1018_64d6 @ 1018:64d6 ==== 
 * signature: undefined __stdcall16far FUN_1018_64d6(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1018:64d6-1018:652a
 */

void __stdcall16far
FUN_1018_64d6(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  puVar1 = (undefined2 *)((int)uVar2 + 0x70);
  (*(code *)*puVar1)();
  FUN_1018_5084(param_1,param_2,param_3,CONCAT22(param_5,param_4));
  puVar1 = (undefined2 *)((int)uVar2 + 0x74);
  (*(code *)*puVar1)();
  return;
}


