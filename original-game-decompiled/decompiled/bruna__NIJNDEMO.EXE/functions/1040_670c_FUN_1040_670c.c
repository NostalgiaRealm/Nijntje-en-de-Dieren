
/* ==== FUN_1040_670c @ 1040:670c ==== 
 * signature: undefined __stdcall16far FUN_1040_670c(void)
 * body: 1040:670c-1040:67ac;1040:67c1-1040:67d5
 */

void __stdcall16far FUN_1040_670c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 local_c [6];
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0xe) >> 0x10);
  iVar3 = (int)*(undefined4 *)(iVar2 + 0xe);
  if (*(int *)(iVar3 + 6) == 0 && *(int *)(iVar3 + 8) == 0) {
    if (*(int *)(iVar3 + 10) == 0) {
      FUN_1040_2454();
    }
    local_6 = FUN_1068_3879();
    DAT_1070_0bbe = &stack0xffe8;
    iVar1 = FUN_1040_6623(iVar2,uVar4);
    if (iVar1 == DAT_1070_1474) {
      FUN_1068_3821(0,6,local_c,unaff_SS);
      uVar4 = 0;
      FUN_1060_2314(local_6,6,0,local_c,unaff_SS);
      DAT_1070_0bbe = (undefined1 *)uVar4;
      uVar6 = local_6;
    }
    else {
      uVar6 = local_6;
      uVar4 = FUN_1040_6623(iVar2,uVar4);
      FUN_1040_3972(uVar4,uVar6);
      DAT_1070_0bbe = (undefined1 *)uVar4;
      uVar6 = local_6;
    }
    local_6._2_2_ = (undefined2)((ulong)uVar6 >> 0x10);
    local_6._0_2_ = (undefined2)uVar6;
    *(undefined2 *)(iVar3 + 6) = (undefined2)local_6;
    *(undefined2 *)(iVar3 + 8) = local_6._2_2_;
  }
  return;
}


