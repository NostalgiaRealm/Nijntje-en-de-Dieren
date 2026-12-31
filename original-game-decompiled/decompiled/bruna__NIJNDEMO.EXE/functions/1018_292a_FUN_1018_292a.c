
/* ==== FUN_1018_292a @ 1018:292a ==== 
 * signature: undefined __stdcall16far FUN_1018_292a(void)
 * body: 1018:292a-1018:2953
 */

void __stdcall16far FUN_1018_292a(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (param_2 != *(int *)(iVar1 + 0x99)) {
    *(int *)(iVar1 + 0x99) = param_2;
    FUN_1050_2279(iVar1,uVar2);
  }
  return;
}


