
/* ==== TTabButton_msg_0f18 @ 1010:0b97 ==== 
 * signature: undefined __stdcall16far TTabButton_msg_0f18(void)
 * body: 1010:0b97-1010:0bea
 */

void __stdcall16far TTabButton_msg_0f18(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  if ((iVar1 != 0 || iVar2 != 0) &&
     (((iVar2 != param_1._2_2_ || (iVar1 != (int)param_1)) && (*(char *)(iVar1 + 0x8e) != '\0')))) {
    if (*(char *)((int)param_1 + 0x8e) != '\0') {
      *(undefined1 *)((int)param_1 + 0x8e) = 0;
      FUN_1050_2279((int)param_1,param_1._2_2_);
    }
  }
  return;
}


