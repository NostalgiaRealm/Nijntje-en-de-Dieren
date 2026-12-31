
/* ==== FUN_1038_32e1 @ 1038:32e1 ==== 
 * signature: undefined __stdcall16near FUN_1038_32e1(void)
 * body: 1038:32e1-1038:3370
 */

void FUN_1038_32e1(int param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 6);
  if (*(int *)(iVar2 + 0x1a) != 0 || *(int *)(iVar2 + 0x1c) != 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x1a) >> 0x10);
    uVar3 = (undefined2)*(undefined4 *)(iVar2 + 0x1a);
    iVar2 = FUN_1050_39b0(uVar3,uVar4);
    if (iVar2 - 1U < 0x8000) {
      local_4 = 0;
      while( true ) {
        uVar5 = FUN_1050_3942(uVar3,uVar4,local_4);
        if (((int)((ulong)uVar5 >> 0x10) != *(int *)(param_1 + 8)) ||
           ((int)uVar5 != *(int *)(param_1 + 6))) {
          cVar1 = FUN_1068_3b7e(0x166c,0x1038,uVar5);
          if (cVar1 != '\0') {
            FUN_1038_3371(uVar5,0);
          }
        }
        if (local_4 == iVar2 - 1U) break;
        local_4 = local_4 + 1;
      }
    }
  }
  return;
}


