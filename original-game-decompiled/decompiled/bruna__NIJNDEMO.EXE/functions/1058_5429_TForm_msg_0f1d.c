
/* ==== TForm_msg_0f1d @ 1058:5429 ==== 
 * signature: undefined __stdcall16far TForm_msg_0f1d(void)
 * body: 1058:5429-1058:544e
 */

void __stdcall16far TForm_msg_0f1d(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = ((undefined4 *)param_1)[0x3f];
  iVar3 = FUN_1040_6623((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  if (iVar3 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1040,(undefined4 *)param_1,uVar4);
  }
  return;
}


