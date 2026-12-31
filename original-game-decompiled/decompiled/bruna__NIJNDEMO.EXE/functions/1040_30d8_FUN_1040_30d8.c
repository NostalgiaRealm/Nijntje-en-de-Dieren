
/* ==== FUN_1040_30d8 @ 1040:30d8 ==== 
 * signature: undefined __cdecl16far FUN_1040_30d8(void)
 * body: 1040:30d8-1040:318d
 */

void __cdecl16far
FUN_1040_30d8(int param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 *puStack_7a;
  undefined1 *puStack_78;
  undefined2 uStack_76;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined2 uStack_70;
  undefined2 uStack_6e;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined4 *puStack_68;
  undefined2 uStack_66;
  int iStack_64;
  int iStack_62;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  
  uStack_5c = 0x30f0;
  uStack_60 = FUN_1040_2495();
  uStack_5c = DAT_1070_0bbe;
  uStack_66 = (undefined2)((ulong)param_4 >> 0x10);
  puStack_68 = (undefined4 *)param_4;
  uStack_6a = 0x1040;
  uStack_6c = 0x311a;
  DAT_1070_0bbe = (undefined1 **)&uStack_5c;
  iStack_64 = param_1 << 4;
  iStack_62 = (param_1 << 4) >> 0xf;
  (*(code *)*(undefined2 *)(undefined2 *)*param_4)();
  uStack_6a = 0xb;
  uStack_6c = 0x1040;
  uStack_6e = 0x3121;
  GETSYSTEMMETRICS();
  uStack_6e = 0xc;
  uStack_70 = 0x1340;
  uStack_72 = 0x312b;
  GETSYSTEMMETRICS();
  uStack_72 = 0;
  uStack_74 = 0x1340;
  uStack_76 = 0x3135;
  iVar1 = GETDC();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    uStack_74 = 0x3141;
    FUN_1040_246a();
  }
  uStack_74 = 0x1340;
  uStack_76 = 0x30c0;
  puStack_7a = (undefined1 *)DAT_1070_0bbe;
  DAT_1070_0bbe = &puStack_7a;
  puStack_78 = &stack0xfffe;
  uVar2 = GETDEVICECAPS(0x1340,0xc);
  GETDEVICECAPS(0x1340,0xe);
  DAT_1070_0bbe = (undefined1 **)uVar2;
  puStack_78 = (undefined1 *)0x1340;
  puStack_7a = (undefined1 *)0x3199;
  RELEASEDC(0x1340,iVar1);
  return;
}


