
/* ==== TWinControl_msg_0210 @ 1050:5371 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0210(void)
 * body: 1050:5371-1050:53ab
 */

void __stdcall16far TWinControl_msg_0210(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if (((*(int *)(iVar3 + 2) == 1) || (*(int *)(iVar3 + 2) == 2)) &&
     (cVar2 = FUN_1050_461e(iVar3,uVar4,*(undefined2 *)(iVar3 + 4)), cVar2 != '\0')) {
    return;
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  return;
}


