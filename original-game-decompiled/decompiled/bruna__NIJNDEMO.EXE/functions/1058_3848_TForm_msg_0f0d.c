
/* ==== TForm_msg_0f0d @ 1058:3848 ==== 
 * signature: undefined __stdcall16far TForm_msg_0f0d(void)
 * body: 1058:3848-1058:3885
 */

void __stdcall16far TForm_msg_0f0d(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  TWinControl_msg_0f0d(iVar2,uVar3,param_2,param_3);
  if (*(int *)(iVar2 + 0xf8) != 0 || *(int *)(iVar2 + 0xfa) != 0) {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0xf8) + 0xf);
    FUN_1040_1656((int)uVar1,(int)((ulong)uVar1 >> 0x10),*(undefined2 *)(iVar2 + 0x38),
                  *(undefined2 *)(iVar2 + 0x3a));
  }
  return;
}


