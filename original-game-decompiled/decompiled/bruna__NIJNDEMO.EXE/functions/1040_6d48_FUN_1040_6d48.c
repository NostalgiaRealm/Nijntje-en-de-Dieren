
/* ==== FUN_1040_6d48 @ 1040:6d48 ==== 
 * signature: undefined __cdecl16far FUN_1040_6d48(void)
 * body: 1040:6d48-1040:6e6d
 */

void __cdecl16far
FUN_1040_6d48(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puStack_26;
  undefined4 *puStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined4 *puStack_1e;
  undefined2 uStack_1a;
  undefined2 uStack_16;
  undefined1 *puStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uStack_10 = param_5;
  uStack_12 = param_4;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  uStack_1a = 0x6d5c;
  uStack_16 = (int)param_1;
  puStack_14 = (undefined1 *)uVar5;
  FUN_1040_6b99();
  uStack_10 = CONCAT11(extraout_AH,1);
  uStack_12 = 0x1040;
  puStack_14 = (undefined1 *)0x83f;
  uStack_16 = 0x1040;
  local_6 = (undefined4 *)TBitmap_virtual_0c();
  uStack_10 = 0x1040;
  uStack_12 = 0x6d42;
  uStack_16 = DAT_1070_0bbe;
  uStack_1a = param_4;
  puVar1 = (undefined2 *)((int)*local_6 + 8);
  uStack_20 = 0x1040;
  uStack_22 = 0x6d92;
  DAT_1070_0bbe = (undefined4 **)&uStack_16;
  puStack_14 = &stack0xfffe;
  puStack_1e = local_6;
  (*(code *)*puVar1)();
  uStack_20 = param_3;
  uStack_22 = param_2;
  puStack_24 = (undefined4 *)((ulong)local_6 >> 0x10);
  puStack_26 = (undefined4 *)local_6;
  uVar6 = FUN_1040_5a9e();
  puVar2 = (undefined4 *)*(undefined4 *)((int)uVar6 + 0xf);
  puStack_24 = (undefined4 *)((ulong)puVar2 >> 0x10);
  puStack_26 = (undefined4 *)puVar2;
  FUN_1040_1656();
  uStack_20 = 1;
  uStack_22 = (undefined2)((ulong)local_6 >> 0x10);
  puStack_24 = (undefined4 *)local_6;
  puStack_26 = (undefined4 *)0x1040;
  FUN_1040_62b5();
  uStack_20 = CONCAT11(extraout_AH_00,1);
  uStack_22 = 0x1040;
  puStack_24 = (undefined4 *)0x83f;
  puStack_26 = (undefined4 *)0x1040;
  local_a = (undefined4 *)TBitmap_virtual_0c();
  puVar7 = (undefined4 *)local_a;
  uStack_20 = 0x1040;
  uStack_22 = 0x6d3c;
  puStack_26 = (undefined4 *)DAT_1070_0bbe;
  puVar1 = (undefined2 *)((int)*local_a + 8);
  DAT_1070_0bbe = &puStack_26;
  puStack_24 = (undefined4 *)&stack0xfffe;
  (*(code *)*puVar1)(0x1040,local_a,param_4,param_5);
  local_e = FUN_1040_5a9e((undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
  uVar4 = (undefined2)((ulong)local_e >> 0x10);
  iVar3 = (int)local_e;
  *(undefined2 *)(iVar3 + 0x17) = 0xc6;
  *(undefined2 *)(iVar3 + 0x19) = 0x88;
  FUN_1040_1656((int)*(undefined4 *)(iVar3 + 0xf),(int)((ulong)*(undefined4 *)(iVar3 + 0xf) >> 0x10)
                ,0,0);
  FUN_1040_0fdf((int)*(undefined4 *)((int)local_e + 7),
                (int)((ulong)*(undefined4 *)((int)local_e + 7) >> 0x10),0xffff,0xff);
  FUN_1040_1b6d(local_e,(undefined4 *)local_6,local_6._2_2_,0,0);
  FUN_1040_6c32((int)param_1,uVar5,(undefined4 *)local_6,local_6._2_2_,(undefined4 *)local_a,
                local_a._2_2_,param_6);
  DAT_1070_0bbe = (undefined4 **)puVar7;
  FUN_1068_38a8((undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
  return;
}


