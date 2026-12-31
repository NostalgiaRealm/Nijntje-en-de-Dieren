
/* ==== FUN_1050_6299 @ 1050:6299 ==== 
 * signature: undefined __stdcall16far FUN_1050_6299(void)
 * body: 1050:6299-1050:62d0
 */

undefined2 __stdcall16far FUN_1050_6299(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1a) == 0 && *(int *)(iVar2 + 0x1c) == 0) {
    local_4 = 0xffff;
  }
  else {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1a) + 0x9a);
    local_4 = FUN_1060_0e58((int)uVar1,(int)((ulong)uVar1 >> 0x10),iVar2,uVar3);
  }
  return local_4;
}


