
/* ==== TForm_msg_0081 @ 1058:492a ==== 
 * signature: undefined __stdcall16far TForm_msg_0081(void)
 * body: 1058:492a-1058:4964
 */

void __stdcall16far TForm_msg_0081(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  puVar4 = puVar2;
  uVar5 = uVar3;
  (*(code *)*puVar1)();
  FUN_1058_3619(puVar2,uVar3,*(undefined2 *)(puVar2 + 0x40),*(undefined2 *)((int)puVar2 + 0x102));
  if ((*(byte *)(puVar2 + 6) & 0x10) == 0) {
    FUN_1058_4844(&stack0xfffe,puVar4,uVar5,param_2,param_3);
  }
  return;
}


