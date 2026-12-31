
/* ==== FUN_1048_3c37 @ 1048:3c37 ==== 
 * signature: int __stdcall16far FUN_1048_3c37(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1048:3c37-1048:3cc7
 */

int __stdcall16far
FUN_1048_3c37(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 *puVar3;
  undefined1 *puVar5;
  undefined1 local_1e [24];
  int local_6;
  int local_4;
  undefined2 uVar4;
  
  puVar5 = local_1e;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar3 = param_1;
  (*(code *)*puVar1)();
  uVar4 = (undefined2)((ulong)puVar3 >> 0x10);
  iVar2 = PTINRECT(unaff_CS,param_3,param_4,(undefined4 *)puVar3);
  if (iVar2 != 0) {
    local_4 = FUN_1048_3b9f(param_1);
    puVar3 = (undefined4 *)((undefined4 *)param_1)[0x36];
    puVar1 = (undefined2 *)((int)*puVar3 + 0x10);
    local_6 = (*(code *)*puVar1)(0x1048,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),uVar4,
                                 puVar5);
    for (; local_4 < local_6; local_4 = local_4 + 1) {
      FUN_1058_246e(param_1);
      iVar2 = PTINRECT();
      if (iVar2 != 0) {
        return local_4;
      }
    }
    if (param_2 == '\0') {
      return local_4;
    }
  }
  return -1;
}


