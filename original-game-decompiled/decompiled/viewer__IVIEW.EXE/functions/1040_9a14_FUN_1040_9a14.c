
/* ==== FUN_1040_9a14 @ 1040:9a14 ==== 
 * signature: undefined2 __stdcall16far FUN_1040_9a14(uint * param_1, uint param_2, int param_3)
 * body: 1040:9a14-1040:9a37
 */

undefined2 __stdcall16far FUN_1040_9a14(uint *param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  
  if (((int)((uint *)param_1)[1] < param_3) ||
     (((int)((uint *)param_1)[1] <= param_3 && (*param_1 <= param_2)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


