
/* ==== TWinControl_msg_0f0f @ 1050:573e ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f0f(void)
 * body: 1050:573e-1050:578a
 */

void __stdcall16far TWinControl_msg_0f0f(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = GETCAPTURE();
  if (iVar1 == 0) {
    GETCURSORPOS(0x1340,&local_6);
    uVar3 = FUN_1050_0e92(0,local_6,local_4);
    if (((int)((ulong)uVar3 >> 0x10) == param_1._2_2_) && ((int)uVar3 == (int)param_1)) {
      uVar4 = 0x20;
      uVar2 = FUN_1050_61ac((int)param_1,param_1._2_2_);
      FUN_1050_246e((int)param_1,param_1._2_2_,1,0,uVar2,uVar4);
    }
  }
  return;
}


