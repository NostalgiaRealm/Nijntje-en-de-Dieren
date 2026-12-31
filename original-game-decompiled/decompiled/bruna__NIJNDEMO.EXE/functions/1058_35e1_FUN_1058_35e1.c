
/* ==== FUN_1058_35e1 @ 1058:35e1 ==== 
 * signature: undefined __stdcall16far FUN_1058_35e1(void)
 * body: 1058:35e1-1058:3618
 */

void __stdcall16far FUN_1058_35e1(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x112) != param_3) || (*(int *)(iVar1 + 0x110) != param_2)) {
    *(int *)(iVar1 + 0x110) = param_2;
    *(int *)(iVar1 + 0x112) = param_3;
    FUN_1058_34ec(iVar1,uVar2);
  }
  return;
}


