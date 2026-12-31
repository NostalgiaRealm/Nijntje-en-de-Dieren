
/* ==== FUN_1010_2f5a @ 1010:2f5a ==== 
 * signature: undefined __cdecl16far FUN_1010_2f5a(undefined4 * param_1, undefined2 param_2)
 * body: 1010:2f5a-1010:2f74;1010:2f81-1010:2fbd
 */

void __cdecl16far FUN_1010_2f5a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  switch(*(undefined2 *)((int)param_1 + 0x1a)) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 2:
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 5;
    break;
  default:
    *(undefined2 *)((int)*param_1 + 0x14) = 7;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    return;
  }
  FUN_1010_2fbe((undefined4 *)CONCAT22(param_2,param_1),uVar1);
  return;
}


