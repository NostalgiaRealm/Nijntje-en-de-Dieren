
/* ==== FUN_1008_6f12 @ 1008:6f12 ==== 
 * signature: undefined __cdecl16far FUN_1008_6f12(undefined4 param_1)
 * body: 1008:6f12-1008:6fd0
 */

void __cdecl16far FUN_1008_6f12(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  
  puVar4 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
  puVar4 = (undefined2 *)(*(code *)*puVar4)();
  uVar2 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined2 *)puVar4;
  *(int *)((int)param_1 + 0xe2) = (int)(puVar1 + 0x80);
  *(undefined2 *)((int)param_1 + 0xe4) = uVar2;
  FUN_1000_0660(puVar4,0,0x100);
  for (iVar3 = 0; iVar3 < 0x100; iVar3 = iVar3 + 1) {
    *(undefined1 *)((int)(puVar1 + 0x80) + iVar3) = (char)iVar3;
  }
  for (iVar3 = 0x80; iVar3 < 0x200; iVar3 = iVar3 + 1) {
    *(undefined1 *)((int)puVar1 + iVar3 + 0x180) = 0xff;
  }
  FUN_1000_0660((undefined2 *)CONCAT22(uVar2,puVar1 + 0x1c0),0,0x180);
  FUN_1000_0602((undefined2 *)CONCAT22(uVar2,puVar1 + 0x280),
                (undefined2 *)
                CONCAT13((char)((uint)*(undefined2 *)((int)param_1 + 0xe4) >> 8),
                         CONCAT12((char)*(undefined2 *)((int)param_1 + 0xe4),
                                  *(undefined2 *)((int)param_1 + 0xe2))),0x80);
  return;
}


