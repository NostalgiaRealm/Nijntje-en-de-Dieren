
/* ==== FUN_1028_9de2 @ 1028:9de2 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_9de2(int param_1, int param_2)
 * body: 1028:9de2-1028:9e1f
 */

undefined4 __stdcall16far FUN_1028_9de2(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((param_2 == 0 && param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14);
    do {
      uVar2 = uVar1;
      uVar1 = FUN_1038_51aa(uVar2);
    } while (uVar1 != 0);
    uVar3 = FUN_1028_8f48(uVar2);
  }
  return uVar3;
}


