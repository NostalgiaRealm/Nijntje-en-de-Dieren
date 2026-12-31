
/* ==== TCustomPanel_virtual_6c @ 1030:3b6a ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_6c(void)
 * body: 1030:3b6a-1030:3bca
 */

void __stdcall16far
TCustomPanel_virtual_6c(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_4 = *(int *)(iVar1 + 0xe0);
  if (*(char *)(iVar1 + 0xdd) != '\0') {
    local_4 = local_4 + *(int *)(iVar1 + 0xde);
  }
  if (*(char *)(iVar1 + 0xdc) != '\0') {
    local_4 = local_4 + *(int *)(iVar1 + 0xde);
  }
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar4 = uVar3;
  INFLATERECT(unaff_CS,-local_4,-local_4,(int)param_2);
  TWinControl_virtual_6c(iVar1,uVar2,(int)param_2,uVar3,param_3,param_4,uVar4);
  return;
}


