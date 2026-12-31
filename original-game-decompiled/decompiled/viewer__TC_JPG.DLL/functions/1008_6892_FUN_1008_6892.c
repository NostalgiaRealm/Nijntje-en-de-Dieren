
/* ==== FUN_1008_6892 @ 1008:6892 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6892(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6892-1008:6947
 */

undefined2 __cdecl16far FUN_1008_6892(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 0x11a) == 0) {
    unaff_CS = 0x1008;
    iVar2 = FUN_1008_63a0((undefined4 *)CONCAT22(param_2,param_1));
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (*(int *)((int)param_1[0x4c] + 0x54) - *(int *)((int)param_1 + 0x11a) == -0xd0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x5f;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1[0x4c] + 0x54);
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,2);
    *(undefined2 *)((int)param_1 + 0x11a) = 0;
  }
  else {
    puVar1 = (undefined2 *)((int)param_1[4] + 0x12);
    iVar2 = (*(code *)*puVar1)(unaff_CS,param_1,param_2,*(undefined2 *)((int)param_1[0x4c] + 0x54));
    if (iVar2 == 0) {
      return 0;
    }
  }
  uVar3 = (undefined2)((ulong)param_1[0x4c] >> 0x10);
  iVar2 = (int)param_1[0x4c];
  *(uint *)(iVar2 + 0x54) = (byte)(*(char *)(iVar2 + 0x54) + 1) & 7;
  return 1;
}


