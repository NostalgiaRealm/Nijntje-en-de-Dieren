
/* ==== TForm_msg_0117 @ 1058:4a23 ==== 
 * signature: undefined __stdcall16far TForm_msg_0117(void)
 * body: 1058:4a23-1058:4a4e
 */

void __stdcall16far TForm_msg_0117(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x100) != 0 || *(int *)(iVar1 + 0x102) != 0) {
    FUN_1048_1a39((int)*(undefined4 *)(iVar1 + 0x100),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x100) >> 0x10),
                  *(undefined2 *)((int)param_2 + 2));
  }
  return;
}


