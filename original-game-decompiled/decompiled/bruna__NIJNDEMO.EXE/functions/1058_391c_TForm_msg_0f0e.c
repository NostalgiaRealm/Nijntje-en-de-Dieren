
/* ==== TForm_msg_0f0e @ 1058:391c ==== 
 * signature: undefined __stdcall16far TForm_msg_0f0e(void)
 * body: 1058:391c-1058:3955
 */

void __stdcall16far TForm_msg_0f0e(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TWinControl_msg_0f0e(iVar1,uVar2,param_2,param_3);
  if (*(int *)(iVar1 + 0xf8) != 0 || *(int *)(iVar1 + 0xfa) != 0) {
    FUN_1040_1fa3((int)*(undefined4 *)(iVar1 + 0xf8),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0xf8) >> 0x10),*(undefined2 *)(iVar1 + 0x34),
                  *(undefined2 *)(iVar1 + 0x36));
  }
  return;
}


