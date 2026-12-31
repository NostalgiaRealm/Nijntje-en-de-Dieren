
/* ==== TGraphicsObject_dyn_ffff @ 1050:0e72 ==== 
 * signature: undefined __stdcall16far TGraphicsObject_dyn_ffff(undefined4 param_1)
 * body: 1050:0e72-1050:0e95
 */

void __stdcall16far TGraphicsObject_dyn_ffff(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 6) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


