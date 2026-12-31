
/* ==== FUN_1010_062e @ 1010:062e ==== 
 * signature: int __cdecl16far FUN_1010_062e(int param_1, undefined2 param_2, int param_3)
 * body: 1010:062e-1010:068d
 */

int __cdecl16far FUN_1010_062e(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    if ((local_4 <= *(int *)(param_1 + 0xe)) &&
       ((local_4 < *(int *)(param_1 + 0xe) || (local_6 < *(uint *)(param_1 + 0xc))))) {
      local_6 = *(uint *)(param_1 + 0xc);
      local_4 = *(int *)(param_1 + 0xe);
      iVar2 = param_1;
    }
    param_1 = param_1 + 0x14;
  }
  return iVar2;
}


