
/* ==== TForm_msg_0027 @ 1058:4785 ==== 
 * signature: undefined __stdcall16far TForm_msg_0027(void)
 * body: 1058:4785-1058:47e4
 */

void __stdcall16far TForm_msg_0027(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar4 + 0xf2) == '\x01') && ((*(byte *)(puVar4 + 6) & 0x10) == 0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)();
    uVar2 = *(undefined4 *)((int)DAT_1070_1580 + 0x20);
    uVar2 = *(undefined4 *)((int)uVar2 + 0x9e);
    uVar3 = FUN_1040_1692((int)uVar2,(int)((ulong)uVar2 >> 0x10));
    FILLRECT(0x1040,uVar3,puVar4,uVar5);
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  return;
}


