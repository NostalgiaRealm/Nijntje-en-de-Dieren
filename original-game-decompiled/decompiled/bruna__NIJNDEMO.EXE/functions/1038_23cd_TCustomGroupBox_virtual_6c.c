
/* ==== TCustomGroupBox_virtual_6c @ 1038:23cd ==== 
 * signature: undefined __stdcall16far TCustomGroupBox_virtual_6c(void)
 * body: 1038:23cd-1038:243e
 */

void __stdcall16far
TCustomGroupBox_virtual_6c
          (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1040_1fa3((int)*(undefined4 *)(iVar2 + 0xd8),
                (int)((ulong)*(undefined4 *)(iVar2 + 0xd8) >> 0x10),*(undefined2 *)(iVar2 + 0x34),
                *(undefined2 *)(iVar2 + 0x36));
  iVar1 = FUN_1040_1f58((int)*(undefined4 *)(iVar2 + 0xd8),
                        (int)((ulong)*(undefined4 *)(iVar2 + 0xd8) >> 0x10),0x23cb,0x1040);
  iVar5 = (int)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  *(int *)(iVar3 + 2) = *(int *)(iVar3 + 2) + iVar1;
  iVar1 = iVar3;
  iVar6 = iVar5;
  INFLATERECT(0x1040,0xffff,0xffff,iVar3);
  if (*(char *)(iVar2 + 0xa5) != '\0') {
    iVar1 = iVar5;
    INFLATERECT(0x1340,0xffff,0xffff,iVar3);
  }
  TWinControl_virtual_6c(iVar2,uVar4,iVar3,iVar5,param_3,param_4,iVar1,iVar6);
  return;
}


