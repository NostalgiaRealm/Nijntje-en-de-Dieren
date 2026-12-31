
/* ==== FUN_1068_3091 @ 1068:3091 ==== 
 * signature: undefined __stdcall16near FUN_1068_3091(int param_1)
 * body: 1068:3091-1068:30ed;1068:314d-1068:3150
 */

void FUN_1068_3091(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  undefined2 uStack_14e;
  undefined1 *puStack_14c;
  undefined2 uStack_14a;
  byte local_142 [256];
  byte local_42 [64];
  
  puStack_14c = &stack0xfffe;
  uStack_14a = 0x3087;
  uStack_14e = DAT_1078_0c6c;
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_142);
  DAT_1078_0c6c = (undefined4 *)&uStack_14e;
  FUN_1068_3cf0(*(undefined4 *)(param_1 + 6),pbVar4);
  FUN_1070_341e(0x3f,(byte *)CONCAT22(unaff_SS,local_42),pbVar4);
  puVar2 = (undefined4 *)*(undefined4 *)(param_1 + 6);
  puVar3 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
  (*(code *)*puVar1)(0x1070,puVar3,(int)((ulong)puVar2 >> 0x10),0x3f,local_42);
  DAT_1078_0c6c = puVar3;
  return;
}


