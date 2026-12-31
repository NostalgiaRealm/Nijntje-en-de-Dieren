
/* ==== FUN_1030_9990 @ 1030:9990 ==== 
 * signature: undefined __stdcall16far FUN_1030_9990(undefined4 * param_1, undefined2 param_2)
 * body: 1030:9990-1030:99c6
 */

void __stdcall16far FUN_1030_9990(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_a [8];
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x80);
  (*(code *)*puVar1)();
  INVALIDATERECT(unaff_CS,0,local_a,unaff_SS,*(undefined2 *)(param_1 + 5));
  return;
}


