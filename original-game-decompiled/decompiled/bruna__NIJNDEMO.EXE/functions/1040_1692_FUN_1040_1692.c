
/* ==== FUN_1040_1692 @ 1040:1692 ==== 
 * signature: undefined __stdcall16far FUN_1040_1692(void)
 * body: 1040:1692-1040:1734
 */

undefined2 __stdcall16far FUN_1040_1692(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_c;
  undefined4 local_a;
  int local_6;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  if (*(int *)(iVar3 + 6) == 0) {
    if (*(int *)(iVar3 + 0x10) == 0 && *(int *)(iVar3 + 0x12) == 0) {
      local_6 = 0;
      if (*(char *)(iVar3 + 0x14) == '\0') {
        local_c = 0;
      }
      else if (*(char *)(iVar3 + 0x14) == '\x01') {
        local_c = 1;
      }
      else {
        local_c = 2;
        local_6 = *(char *)(iVar3 + 0x14) + -2;
      }
    }
    else {
      local_c = 3;
      local_6 = FUN_1040_5b2d((int)*(undefined4 *)(iVar3 + 0x10),
                              (int)((ulong)*(undefined4 *)(iVar3 + 0x10) >> 0x10));
    }
    local_a = FUN_1040_0ca5(*(undefined2 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0xe));
    uVar2 = CREATEBRUSHINDIRECT(0x1040,&local_c);
    *(undefined2 *)(iVar3 + 6) = uVar2;
  }
  return *(undefined2 *)(iVar3 + 6);
}


