
/* ==== FUN_1050_3cb7 @ 1050:3cb7 ==== 
 * signature: undefined __cdecl16far FUN_1050_3cb7(undefined2 param_1, undefined2 param_2, char param_3, undefined2 param_4, undefined4 * param_5)
 * body: 1050:3cb7-1050:3d3d;1050:3d50-1050:3de8
 */

void __cdecl16far
FUN_1050_3cb7(undefined2 param_1,undefined2 param_2,char param_3,undefined2 param_4,
             undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 *puStack_42;
  undefined1 *puStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 *puVar2;
  undefined2 local_2c [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  int local_1a;
  uint local_18 [3];
  undefined1 local_12 [14];
  uint local_4;
  
  FUN_1070_38cc(0,0x16,(undefined1 *)CONCAT22(unaff_SS,local_18));
  local_18[0] = 0xcdd7;
  local_18[1] = 0x9ac6;
  puVar2 = (undefined2 *)CONCAT22(unaff_SS,local_2c);
  uStack_3a = 0x1070;
  uStack_3c = 0x3ce7;
  FUN_1068_0688(param_1,param_2,0,0,puVar2);
  uStack_3a = 0x3cf3;
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_12),(undefined1 *)puVar2);
  local_4 = FUN_1050_3430((uint *)CONCAT22(unaff_SS,local_18));
  local_1a = COPYMETAFILE();
  if (local_1a == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_246a();
  }
  DAT_1078_0c6c = (undefined1 **)&stack0xffca;
  uStack_3a = 0x13a0;
  uStack_3c = 0x3d32;
  uStack_3a = GETMETAFILEBITS();
  DAT_1078_0c6c = (undefined1 **)&stack0xffc8;
  uStack_3c = 0x13a0;
  uStack_3e = 0x3d66;
  local_1c = uStack_3a;
  local_20 = GLOBALLOCK();
  uStack_3c = 0x13a0;
  uStack_3e = 0x3cab;
  puStack_42 = (undefined1 *)DAT_1078_0c6c;
  DAT_1078_0c6c = &puStack_42;
  puStack_40 = &stack0xfffe;
  local_24 = GLOBALSIZE(0x13a0,local_1c);
  local_24 = local_24 + 0x16;
  if (param_3 != '\0') {
    puVar2 = (undefined2 *)((int)*param_5 + 4);
    (*(code *)*puVar2)(0x13a0,param_5,4,0,&local_24);
  }
  puVar2 = (undefined2 *)((int)*param_5 + 4);
  (*(code *)*puVar2)(0x13a0,param_5,0x16,0,local_18);
  puVar2 = (undefined2 *)((int)*param_5 + 4);
  puVar1 = (undefined4 *)param_5;
  (*(code *)*puVar2)(0x13a0,param_5,(uint)local_24 - 0x16,
                     local_24._2_2_ - (uint)((uint)local_24 < 0x16),(int)local_20,
                     (int)((ulong)local_20 >> 0x10));
  DAT_1078_0c6c = (undefined1 **)puVar1;
  GLOBALUNLOCK(0x13a0,local_1c,0x3df2,0x13a0);
  return;
}


