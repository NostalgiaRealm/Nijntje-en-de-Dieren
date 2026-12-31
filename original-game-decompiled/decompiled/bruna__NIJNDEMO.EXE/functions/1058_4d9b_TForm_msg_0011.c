
/* ==== TForm_msg_0011 @ 1058:4d9b ==== 
 * signature: undefined __stdcall16far TForm_msg_0011(void)
 * body: 1058:4d9b-1058:4db8
 */

void __stdcall16far TForm_msg_0011(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  
  cVar1 = FUN_1058_55af((int)param_1,(int)((ulong)param_1 >> 0x10));
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  *(int *)((int)param_2 + 8) = (int)cVar1;
  *(int *)((int)param_2 + 10) = (int)cVar1 >> 0xf;
  return;
}


