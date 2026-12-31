
/* ==== TForm_msg_0211 @ 1058:4f6e ==== 
 * signature: undefined __stdcall16far TForm_msg_0211(void)
 * body: 1058:4f6e-1058:4f94
 */

void __stdcall16far TForm_msg_0211(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1058_43e0((undefined4 *)param_1,uVar2,0,0);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1058,(undefined4 *)param_1,uVar2,param_2,param_3);
  return;
}


