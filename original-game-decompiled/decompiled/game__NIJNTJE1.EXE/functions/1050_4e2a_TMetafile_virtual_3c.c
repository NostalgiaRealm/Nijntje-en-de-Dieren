
/* ==== TMetafile_virtual_3c @ 1050:4e2a ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_3c(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1050:4e2a-1050:4e5d
 */

void __stdcall16far TMetafile_virtual_3c(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0xe) != 0 || *(int *)(iVar1 + 0x10) != 0) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10);
    iVar1 = (int)*(undefined4 *)(iVar1 + 0xe);
    FUN_1050_3cb7(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 8),'\0',
                  *(undefined2 *)(iVar1 + 6),(undefined4 *)CONCAT22(param_3,param_2));
  }
  return;
}


