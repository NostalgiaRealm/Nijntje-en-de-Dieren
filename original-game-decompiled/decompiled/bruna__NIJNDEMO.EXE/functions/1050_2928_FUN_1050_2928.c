
/* ==== FUN_1050_2928 @ 1050:2928 ==== 
 * signature: undefined __stdcall16far FUN_1050_2928(void)
 * body: 1050:2928-1050:29c4
 */

undefined1 __stdcall16far FUN_1050_2928(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int local_8;
  int iStack_6;
  
  iVar5 = (int)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  local_8 = iVar4;
  iStack_6 = iVar5;
  if ((*(byte *)(iVar4 + 0x18) & 0x10) == 0) {
    while (local_8 != 0 || iStack_6 != 0) {
      if ((*(int *)(local_8 + 0x40) != 0 || *(int *)(local_8 + 0x42) != 0) &&
         (*(char *)((int)*(undefined4 *)(local_8 + 0x40) + 0x25) != '\0')) {
        FUN_1050_1a38(iVar4,iVar5,0,0);
        uVar6 = (undefined2)((ulong)*(undefined4 *)(local_8 + 0x40) >> 0x10);
        iVar4 = (int)*(undefined4 *)(local_8 + 0x40);
        *(int *)(iVar4 + 0x26) = local_8;
        *(int *)(iVar4 + 0x28) = iStack_6;
        puVar3 = (undefined4 *)*(undefined4 *)(local_8 + 0x40);
        puVar2 = (undefined2 *)((int)*puVar3 + 0x38);
        (*(code *)*puVar2)(0x1050,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),param_2,param_3)
        ;
        return 1;
      }
      piVar1 = (int *)(local_8 + 0x1c);
      local_8 = *(int *)(local_8 + 0x1a);
      iStack_6 = *piVar1;
    }
  }
  return 0;
}


