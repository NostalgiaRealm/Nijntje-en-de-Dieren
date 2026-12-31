
/* ==== FUN_1060_3091 @ 1060:3091 ==== 
 * signature: undefined __stdcall16near FUN_1060_3091(void)
 * body: 1060:3091-1060:30ed;1060:314d-1060:3150
 */

void FUN_1060_3091(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 uStack_14e;
  undefined1 *puStack_14c;
  undefined2 uStack_14a;
  undefined1 local_142 [256];
  undefined1 local_42 [64];
  
  puStack_14c = &stack0xfffe;
  uStack_14a = 0x3087;
  uStack_14e = DAT_1070_0bbe;
  puVar4 = local_142;
  DAT_1070_0bbe = (undefined4 *)&uStack_14e;
  uVar5 = unaff_SS;
  FUN_1060_3cf0((int)*(undefined4 *)(param_1 + 6),(int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10)
               );
  FUN_1068_3373(0x3f,local_42,unaff_SS,puVar4,uVar5);
  puVar2 = (undefined4 *)*(undefined4 *)(param_1 + 6);
  puVar3 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
  (*(code *)*puVar1)(0x1068,puVar3,(int)((ulong)puVar2 >> 0x10),0x3f,local_42);
  DAT_1070_0bbe = puVar3;
  return;
}


