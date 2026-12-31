
/* ==== TfrmStempel_PaintBox1Paint @ 1008:18f3 ==== 
 * signature: undefined __stdcall16far TfrmStempel_PaintBox1Paint(void)
 * body: 1008:18f3-1008:192e
 */

void __stdcall16far TfrmStempel_PaintBox1Paint(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  FUN_1068_27e3();
  uVar5 = 0;
  uVar4 = 0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x1a4);
  uVar1 = *(undefined4 *)((int)uVar1 + 0x8e);
  uVar3 = FUN_1040_41a4((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  uVar1 = *(undefined4 *)((int)param_1 + 0x1c4);
  uVar1 = *(undefined4 *)((int)uVar1 + 0x8a);
  FUN_1040_1b6d((int)uVar1,(int)((ulong)uVar1 >> 0x10),uVar3,uVar4,uVar5);
  return;
}


