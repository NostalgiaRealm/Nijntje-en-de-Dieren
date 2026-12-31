
/* ==== FUN_1020_873c @ 1020:873c ==== 
 * signature: undefined __stdcall16far FUN_1020_873c(undefined4 param_1, int param_2, int param_3)
 * body: 1020:873c-1020:87b7
 */

void __stdcall16far FUN_1020_873c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x30) >> 0x10);
  iVar3 = (int)*(undefined4 *)(iVar2 + 0x30);
  iVar1 = *(int *)(iVar3 + param_3 * 4);
  uVar5 = *(undefined2 *)(iVar3 + param_3 * 4 + 2);
  if (-1 < param_3) {
    if (param_3 < *(int *)(iVar2 + 0x28)) {
      if (((*(int *)(iVar1 + 10) != *(int *)(iVar2 + 0x3a)) ||
          (*(int *)(iVar1 + 0xc) != *(int *)(iVar2 + 0x3c))) && (*(int *)(iVar1 + 0x10) != param_2))
      {
        *(int *)(iVar1 + 0x10) = param_2;
        iVar1 = ISWINDOWVISIBLE();
        if (iVar1 != 0) {
          INVALIDATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,0,*(undefined2 *)(iVar2 + 0x14)
                        );
        }
      }
    }
  }
  return;
}


