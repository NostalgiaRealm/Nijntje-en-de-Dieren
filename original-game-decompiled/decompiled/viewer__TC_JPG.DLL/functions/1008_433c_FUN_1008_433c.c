
/* ==== FUN_1008_433c @ 1008:433c ==== 
 * signature: undefined __cdecl16far FUN_1008_433c(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint * param_5, uint param_6)
 * body: 1008:433c-1008:44ec
 */

void __cdecl16far
FUN_1008_433c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,uint *param_5,
             uint param_6)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 local_e;
  undefined4 local_a;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x120) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x120);
  if (*(int *)(iVar3 + 0x30) == 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x124) + 0xc);
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 == 0) {
      return;
    }
    *(undefined2 *)(iVar3 + 0x30) = 1;
    *(int *)(iVar3 + 0x42) = *(int *)(iVar3 + 0x42) + 1;
  }
  iVar2 = *(int *)(iVar3 + 0x3e);
  if (iVar2 != 0) {
    if (iVar2 == 1) goto LAB_1008_444a;
    if (iVar2 != 2) {
      return;
    }
    local_a = (uint *)CONCAT22(uVar4,(uint *)(iVar3 + 0x32));
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x128) + 4);
    (*(code *)*puVar1)();
    if (*local_a < *(uint *)(iVar3 + 0x40)) {
      return;
    }
    *(undefined2 *)(iVar3 + 0x3e) = 0;
    if (param_6 <= *param_5) {
      return;
    }
  }
  *(undefined2 *)(iVar3 + 0x32) = 0;
  *(int *)(iVar3 + 0x40) = *(int *)(param_1 + 0xde) + -1;
  if (*(int *)(iVar3 + 0x42) == *(int *)(param_1 + 0xe0)) {
    unaff_CS = 0x1008;
    FUN_1008_40fe(CONCAT22(param_2,param_1));
  }
  *(undefined2 *)(iVar3 + 0x3e) = 1;
LAB_1008_444a:
  iVar2 = *(int *)(iVar3 + 0x3c) * 4;
  local_e = (uint *)CONCAT22(uVar4,(uint *)(iVar3 + 0x32));
  puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x128) + 4);
  (*(code *)*puVar1)(unaff_CS,param_1,param_2,*(undefined2 *)(iVar2 + iVar3 + 0x34),
                     *(undefined2 *)(iVar2 + iVar3 + 0x36),(uint *)(iVar3 + 0x32),uVar4,
                     *(undefined2 *)(iVar3 + 0x40),param_3,param_4,param_5);
  if (*(uint *)(iVar3 + 0x40) <= *local_e) {
    if (*(int *)(iVar3 + 0x42) == 1) {
      FUN_1008_3fa2(param_1,param_2);
    }
    *(byte *)(iVar3 + 0x3c) = *(byte *)(iVar3 + 0x3c) ^ 1;
    *(undefined2 *)(iVar3 + 0x30) = 0;
    *(int *)(iVar3 + 0x32) = *(int *)(param_1 + 0xde) + 1;
    *(int *)(iVar3 + 0x40) = *(int *)(param_1 + 0xde) + 2;
    *(undefined2 *)(iVar3 + 0x3e) = 2;
  }
  return;
}


