
/* ==== TForm_msg_0222 @ 1058:4ef9 ==== 
 * signature: undefined __stdcall16far TForm_msg_0222(void)
 * body: 1058:4ef9-1058:4f20
 */

void __stdcall16far TForm_msg_0222(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  TForm_msg_0006((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),(int)param_2,
                 (int)((ulong)param_2 >> 0x10));
  return;
}


