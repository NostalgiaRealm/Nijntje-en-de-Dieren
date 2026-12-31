
/* ==== FUN_1018_34e8 @ 1018:34e8 ==== 
 * signature: undefined __stdcall16far FUN_1018_34e8(undefined4 * param_1, int param_2)
 * body: 1018:34e8-1018:3512
 */

void __stdcall16far FUN_1018_34e8(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (2 < param_2) {
    *(int *)((undefined4 *)param_1 + 0x3e) = param_2;
    FUN_1058_36ac(param_1);
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1058,param_1);
  }
  return;
}


