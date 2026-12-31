
/* ==== FUN_1030_99c8 @ 1030:99c8 ==== 
 * signature: int __stdcall16far FUN_1030_99c8(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1030:99c8-1030:9a4a
 */

int __stdcall16far FUN_1030_99c8(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  
  SETRECTEMPTY();
  FUN_1030_86d4(param_1,param_2,&local_a,unaff_SS);
  if ((local_8 <= param_4) && (param_4 < *(int *)(param_1 + 0x34) + local_8)) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x2c) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 0x2c);
    iVar2 = 0;
    while ((iVar2 < *(int *)(param_1 + 0x2a) && (local_a <= param_3))) {
      if ((*(byte *)(iVar3 + 2) & 1) == 0) {
        iVar1 = *(int *)(param_1 + 0x32);
      }
      else {
        iVar1 = *(int *)(iVar3 + 4);
      }
      local_a = local_a + iVar1 + -1;
      if ((param_3 <= local_a) && ((*(byte *)(iVar3 + 2) & 1) == 0)) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 6;
    }
  }
  return -1;
}


