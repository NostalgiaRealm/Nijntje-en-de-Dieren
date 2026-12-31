
/* ==== FUN_1008_0778 @ 1008:0778 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0778(int param_1, undefined2 param_2)
 * body: 1008:0778-1008:0885
 */

undefined2 __cdecl16far FUN_1008_0778(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_6;
  
  if (*(int *)(param_1 + 0xe) != 0xcc) {
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 0x11c);
    (*(code *)*puVar1)();
    *(undefined2 *)(param_1 + 0x52) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0xcc;
  }
  do {
    if (*(int *)((int)*(undefined4 *)(param_1 + 0x11c) + 8) == 0) {
      *(int *)(param_1 + 0xe) = 0xce - (uint)(*(int *)(param_1 + 0x2c) == 0);
      return 1;
    }
    while (*(uint *)(param_1 + 0x52) < *(uint *)(param_1 + 0x44)) {
      if (*(int *)(param_1 + 10) != 0 || *(int *)(param_1 + 8) != 0) {
        uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10);
        iVar2 = (int)*(undefined4 *)(param_1 + 8);
        *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(param_1 + 0x52);
        *(undefined2 *)(iVar2 + 6) = 0;
        uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10);
        iVar2 = (int)*(undefined4 *)(param_1 + 8);
        *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(param_1 + 0x44);
        *(undefined2 *)(iVar2 + 10) = 0;
        puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 8);
        (*(code *)*puVar1)();
      }
      iVar2 = *(int *)(param_1 + 0x52);
      local_6 = (int *)CONCAT22(param_2,(int *)(param_1 + 0x52));
      puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x120) + 4);
      (*(code *)*puVar1)();
      if (*local_6 == iVar2) {
        return 0;
      }
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x11c) + 4);
    (*(code *)*puVar1)();
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 0x11c);
    (*(code *)*puVar1)();
    *(undefined2 *)(param_1 + 0x52) = 0;
  } while( true );
}


