
/* ==== FUN_1020_7898 @ 1020:7898 ==== 
 * signature: undefined __stdcall16far FUN_1020_7898(undefined4 param_1, int param_2)
 * body: 1020:7898-1020:78d1
 */

void __stdcall16far FUN_1020_7898(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x3e) != param_2) {
    *(int *)(iVar2 + 0x3e) = param_2;
    iVar1 = ISWINDOWVISIBLE();
    if (iVar1 != 0) {
      INVALIDATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,0,*(undefined2 *)(iVar2 + 0x14));
    }
  }
  return;
}


