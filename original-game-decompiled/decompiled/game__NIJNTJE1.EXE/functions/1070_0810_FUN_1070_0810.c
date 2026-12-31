
/* ==== FUN_1070_0810 @ 1070:0810 ==== 
 * signature: undefined __stdcall16far FUN_1070_0810(undefined2 param_1, undefined4 param_2, undefined2 param_3, undefined1 * param_4)
 * body: 1070:0810-1070:083a
 */

void __stdcall16far
FUN_1070_0810(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined1 *param_4)

{
  undefined2 unaff_SS;
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined1 local_102 [256];
  
  uVar2 = 0xff;
  puVar1 = (undefined1 *)CONCAT22(unaff_SS,local_102);
  FUN_1070_07eb(param_3,puVar1);
  FUN_1070_0d4e(param_1,param_2,puVar1,uVar2,param_4);
  return;
}


