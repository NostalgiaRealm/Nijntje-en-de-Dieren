
/* ==== TForm_msg_0037 @ 1058:4826 ==== 
 * signature: undefined __stdcall16far TForm_msg_0037(void)
 * body: 1058:4826-1058:4843
 */

void __stdcall16far TForm_msg_0037(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = FUN_1058_4653((int)param_1,(int)((ulong)param_1 >> 0x10));
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  *(undefined2 *)((int)param_2 + 8) = uVar1;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return;
}


