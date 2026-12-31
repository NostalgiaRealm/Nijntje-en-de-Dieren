
/* ==== FUN_1008_4652 @ 1008:4652 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_4652(undefined4 * param_1, undefined2 param_2)
 * body: 1008:4652-1008:4707
 */

undefined2 __cdecl16far FUN_1008_4652(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined2 *)((int)*param_1 + 0x14) = 99;
  puVar1 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar1)();
  if (*(int *)((int)param_1[0x4c] + 0x50) != 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3a;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  iVar2 = 0;
  do {
    *(undefined1 *)((int)param_1 + iVar2 + 0x9a) = 0;
    *(undefined1 *)((int)param_1 + iVar2 + 0xaa) = 1;
    *(undefined1 *)((int)param_1 + iVar2 + 0xba) = 5;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0x34) = 1;
  *(undefined2 *)((int)param_1 + 0xd2) = 1;
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0xd6) = 0;
  *(undefined2 *)((int)param_1[0x4c] + 0x50) = 1;
  return 1;
}


