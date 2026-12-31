
/* ==== FUN_1050_30d8 @ 1050:30d8 ==== 
 * signature: undefined __cdecl16far FUN_1050_30d8(int param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4)
 * body: 1050:30d8-1050:318d
 */

void __cdecl16far
FUN_1050_30d8(int param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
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
  int iStack_64;
  int iStack_62;
  undefined2 uStack_60;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  
  iVar1 = param_1 << 4;
  uStack_5c = 0x30f0;
  uVar3 = FUN_1050_2495(iVar1,iVar1 >> 0xf);
  uStack_5e = (undefined2)((ulong)uVar3 >> 0x10);
  uStack_60 = (undefined2)uVar3;
  uStack_5c = DAT_1078_0c6c;
  uStack_6a = 0x1050;
  uStack_6c = 0x311a;
  DAT_1078_0c6c = (undefined1 **)&uStack_5c;
  iStack_64 = iVar1;
  iStack_62 = iVar1 >> 0xf;
  puStack_68 = param_4;
  (*(code *)*(undefined2 *)(undefined2 *)*param_4)();
  uStack_6a = 0xb;
  uStack_6c = 0x1050;
  uStack_6e = 0x3121;
  GETSYSTEMMETRICS();
  uStack_6e = 0xc;
  uStack_70 = 0x13a0;
  uStack_72 = 0x312b;
  GETSYSTEMMETRICS();
  uStack_72 = 0;
  uStack_74 = 0x13a0;
  uStack_76 = 0x3135;
  iVar1 = GETDC();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    uStack_74 = 0x3141;
    FUN_1050_246a();
  }
  uStack_74 = 0x13a0;
  uStack_76 = 0x30c0;
  puStack_7a = (undefined1 *)DAT_1078_0c6c;
  DAT_1078_0c6c = &puStack_7a;
  puStack_78 = &stack0xfffe;
  uVar2 = GETDEVICECAPS(0x13a0,0xc);
  GETDEVICECAPS(0x13a0,0xe);
  DAT_1078_0c6c = (undefined1 **)uVar2;
  puStack_78 = (undefined1 *)0x13a0;
  puStack_7a = (undefined1 *)0x3199;
  RELEASEDC(0x13a0,iVar1);
  return;
}


