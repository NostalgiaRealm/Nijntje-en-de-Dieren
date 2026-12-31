
/* ==== TTabbedNotebook_dyn_fff1 @ 1010:28d0 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_dyn_fff1(void)
 * body: 1010:28d0-1010:2972
 */

void __stdcall16far TTabbedNotebook_dyn_fff1(undefined4 param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = *param_3;
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((iVar1 == 0x27) || (iVar1 == 0x28)) {
    if (*(int *)(iVar2 + 0xee) < *(int *)((int)*(undefined4 *)(iVar2 + 0xde) + 8) + -1) {
      FUN_1010_246f(iVar2,uVar3,*(int *)(iVar2 + 0xee) + 1);
    }
    else {
      FUN_1010_246f(iVar2,uVar3,0);
    }
    FUN_1068_3993(0x1010,iVar2,uVar3);
  }
  else if ((iVar1 == 0x25) || (iVar1 == 0x26)) {
    if (*(int *)(iVar2 + 0xee) < 1) {
      FUN_1010_246f(iVar2,uVar3,*(int *)((int)*(undefined4 *)(iVar2 + 0xde) + 8) + -1);
    }
    else {
      FUN_1010_246f(iVar2,uVar3,*(int *)(iVar2 + 0xee) + -1);
    }
    FUN_1068_3993(0x1010,iVar2,uVar3);
  }
  return;
}


