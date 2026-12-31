
/* ==== FUN_1018_04e4 @ 1018:04e4 ==== 
 * signature: undefined __stdcall16far FUN_1018_04e4(undefined4 * param_1, int param_2)
 * body: 1018:04e4-1018:050f
 */

void __stdcall16far FUN_1018_04e4(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 0xf3) != param_2) {
    *(int *)((int)(undefined4 *)param_1 + 0xf3) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1070,param_1);
  }
  return;
}


