
/* ==== FUN_1040_3cb7 @ 1040:3cb7 ==== 
 * signature: undefined __cdecl16far FUN_1040_3cb7(void)
 * body: 1040:3cb7-1040:3d3d;1040:3d50-1040:3de8
 */

void __cdecl16far
FUN_1040_3cb7(int param_1,undefined2 param_2,char param_3,undefined2 param_4,undefined4 *param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined1 *puStack_42;
  undefined1 *puStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  int iStack_38;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_4;
  
  iStack_38 = 0x3cc9;
  FUN_1068_3821();
  local_18 = 0xcdd7;
  local_16 = 0x9ac6;
  iStack_38 = param_1;
  uStack_3a = 0x1068;
  uStack_3c = 0x3ce7;
  FUN_1060_0688();
  iStack_38 = 0x1060;
  uStack_3a = 0x3cf3;
  FUN_1068_3218();
  local_4 = FUN_1040_3430();
  local_1a = COPYMETAFILE();
  if (local_1a == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1040_246a();
  }
  DAT_1070_0bbe = (undefined1 **)&stack0xffca;
  uStack_3a = 0x1340;
  uStack_3c = 0x3d32;
  iStack_38 = local_1a;
  uStack_3a = GETMETAFILEBITS();
  DAT_1070_0bbe = (undefined1 **)&iStack_38;
  uStack_3c = 0x1340;
  uStack_3e = 0x3d66;
  local_1c = uStack_3a;
  local_20 = GLOBALLOCK();
  uStack_3c = 0x1340;
  uStack_3e = 0x3cab;
  puStack_42 = (undefined1 *)DAT_1070_0bbe;
  DAT_1070_0bbe = &puStack_42;
  puStack_40 = &stack0xfffe;
  local_24 = GLOBALSIZE(0x1340,local_1c);
  local_24 = local_24 + 0x16;
  puVar2 = (undefined4 *)param_5;
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  if (param_3 != '\0') {
    puVar1 = (undefined2 *)((int)*param_5 + 4);
    (*(code *)*puVar1)(0x1340,puVar2,uVar3,4,0,&local_24);
  }
  puVar1 = (undefined2 *)((int)*param_5 + 4);
  (*(code *)*puVar1)(0x1340,puVar2,uVar3,0x16,0,&local_18);
  puVar1 = (undefined2 *)((int)*param_5 + 4);
  (*(code *)*puVar1)(0x1340,puVar2,uVar3,(uint)local_24 - 0x16,
                     local_24._2_2_ - (uint)((uint)local_24 < 0x16),(int)local_20,
                     (int)((ulong)local_20 >> 0x10));
  DAT_1070_0bbe = (undefined1 **)puVar2;
  GLOBALUNLOCK(0x1340,local_1c,0x3df2,0x1340);
  return;
}


