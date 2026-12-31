
/* ==== TForm_msg_0027 @ 1060:4775 ==== 
 * signature: undefined __stdcall16far TForm_msg_0027(undefined4 * param_1)
 * body: 1060:4775-1060:47cd
 */

void __stdcall16far TForm_msg_0027(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  if (*(char *)((int)(undefined4 *)param_1 + 0xf2) == '\x01') {
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)();
    uVar2 = *(undefined4 *)((int)DAT_1078_1792 + 0x20);
    uVar3 = FUN_1050_1692(*(undefined4 *)((int)uVar2 + 0x9e));
    FILLRECT(0x1050,uVar3,param_1);
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  return;
}


