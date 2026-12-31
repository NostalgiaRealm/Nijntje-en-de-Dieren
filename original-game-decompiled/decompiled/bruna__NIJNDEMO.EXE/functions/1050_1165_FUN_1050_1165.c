
/* ==== FUN_1050_1165 @ 1050:1165 ==== 
 * signature: undefined __stdcall16far FUN_1050_1165(void)
 * body: 1050:1165-1050:11ad;1050:11c6-1050:11c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1050_1165(int *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_a;
  undefined1 *puStack_8;
  undefined2 uStack_6;
  
  puStack_8 = &stack0xfffe;
  uStack_6 = 0x115b;
  uStack_a = DAT_1070_0bbe;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0x200) {
    DAT_1070_0bbe = &uStack_a;
    puStack_8 = &stack0xfffe;
    uVar2 = FUN_1050_19d4((int)_DAT_1070_1568,(int)((ulong)_DAT_1070_1568 >> 0x10),
                          ((int *)param_1)[2],((int *)param_1)[3]);
    FUN_1050_0f3d(uVar2);
  }
  else if (*param_1 == 0x202) {
    DAT_1070_0bbe = &uStack_a;
    FUN_1050_1050();
  }
  DAT_1070_0bbe = (undefined2 *)uStack_a;
  return;
}


