
/* ==== FUN_1038_4276 @ 1038:4276 ==== 
 * signature: undefined4 __stdcall16far FUN_1038_4276(undefined4 param_1)
 * body: 1038:4276-1038:42c5
 */

undefined4 __stdcall16far FUN_1038_4276(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint local_6;
  
  uVar1 = GETSTOCKOBJECT();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) != *(int *)(iVar2 + 6)) {
    local_6 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
  }
  if (*(int *)(iVar2 + 6) != 0) {
    local_6 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
  }
  uVar4 = FUN_1038_4c9e(local_6);
  return uVar4;
}


