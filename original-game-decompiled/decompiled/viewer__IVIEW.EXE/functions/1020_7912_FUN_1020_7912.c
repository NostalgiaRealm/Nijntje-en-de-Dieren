
/* ==== FUN_1020_7912 @ 1020:7912 ==== 
 * signature: undefined __stdcall16far FUN_1020_7912(undefined4 param_1, int param_2)
 * body: 1020:7912-1020:7951
 */

void __stdcall16far FUN_1020_7912(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x2a) != param_2) {
    *(int *)(iVar2 + 0x2a) = param_2;
    FUN_1020_7b1a(param_1);
    iVar1 = ISWINDOWVISIBLE();
    if (iVar1 != 0) {
      INVALIDATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,0,*(undefined2 *)(iVar2 + 0x14));
    }
  }
  return;
}


