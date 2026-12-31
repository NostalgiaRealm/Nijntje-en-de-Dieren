
/* ==== FUN_1050_1c38 @ 1050:1c38 ==== 
 * signature: undefined __stdcall16far FUN_1050_1c38(undefined4 * param_1, undefined4 param_2)
 * body: 1050:1c38-1050:1c73
 */

void __stdcall16far FUN_1050_1c38(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar3 = param_1;
  (*(code *)*puVar1)();
  FUN_1050_21a8(param_1,1);
  uVar2 = *(undefined2 *)((undefined4 *)param_1 + 1);
  DRAWFOCUSRECT(0x1050,param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x13a0,param_1,uVar2,puVar3);
  return;
}


