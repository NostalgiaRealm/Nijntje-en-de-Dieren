
/* ==== FUN_1058_379f @ 1058:379f ==== 
 * signature: undefined __stdcall16far FUN_1058_379f(void)
 * body: 1058:379f-1058:37cb
 */

void __stdcall16far FUN_1058_379f(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = FUN_1058_3778((int)param_1,uVar2);
  if ((iVar1 != param_2) && ((param_2 == 0 || (0x23 < param_2)))) {
    *(int *)((int)param_1 + 0x114) = param_2;
  }
  return;
}


