
/* ==== TIcon_virtual_38 @ 1040:67e0 ==== 
 * signature: undefined __stdcall16far TIcon_virtual_38(void)
 * body: 1040:67e0-1040:6886;1040:689b-1040:68ae
 */

void __stdcall16far TIcon_virtual_38(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  undefined1 local_c [2];
  byte local_a;
  undefined4 local_6;
  
  local_6 = FUN_1068_3879();
  uVar1 = DAT_1070_0bbe;
  DAT_1070_0bbe = &stack0xffec;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  uVar2 = (undefined2)param_2;
  lVar6 = FUN_1060_222c(uVar2,uVar4);
  lVar7 = FUN_1060_226d(uVar2,uVar4);
  FUN_1060_286a(local_6,lVar7 - lVar6);
  uVar5 = (undefined2)((ulong)*(undefined4 *)((int)local_6 + 4) >> 0x10);
  uVar3 = (undefined2)*(undefined4 *)((int)local_6 + 4);
  uVar8 = FUN_1060_226d(local_6);
  FUN_1060_22bf(uVar2,uVar4,uVar8,uVar3,uVar5);
  FUN_1060_22bf(local_6,6,0,local_c,unaff_SS);
  if (1 < local_a) {
    FUN_1040_2454();
  }
  FUN_1040_68b9((int)param_1,(int)((ulong)param_1 >> 0x10),local_6,0);
  DAT_1070_0bbe = (undefined1 *)uVar1;
  FUN_1040_3f84();
  return;
}


