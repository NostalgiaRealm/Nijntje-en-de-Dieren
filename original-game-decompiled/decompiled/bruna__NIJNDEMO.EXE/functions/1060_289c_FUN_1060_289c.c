
/* ==== FUN_1060_289c @ 1060:289c ==== 
 * signature: undefined __stdcall16far FUN_1060_289c(void)
 * body: 1060:289c-1060:2976
 */

void __stdcall16far FUN_1060_289c(undefined4 param_1,int param_2,int param_3)

{
  long lVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_106 [256];
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((param_3 != *(int *)(iVar2 + 0xe)) || (param_2 != *(int *)(iVar2 + 0xc))) {
    if (param_2 == 0 && param_3 == 0) {
      FUN_1000_3f22(*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6));
      *(undefined2 *)(iVar2 + 4) = 0;
      *(undefined2 *)(iVar2 + 6) = 0;
    }
    else {
      if (*(int *)(iVar2 + 0xc) == 0 && *(int *)(iVar2 + 0xe) == 0) {
        local_6 = FUN_1000_3ecf(param_2,param_3,DAT_1070_0c00);
      }
      else {
        local_6 = FUN_1000_3ef1(DAT_1070_0c00,param_2,param_3,*(undefined2 *)(iVar2 + 4),
                                *(undefined2 *)(iVar2 + 6));
      }
      lVar1 = local_6;
      if (local_6 == 0) {
        puVar5 = local_106;
        FUN_1068_0796(0xf005);
        uVar4 = FUN_1068_12f8(0xb1,0x1060,CONCAT11(extraout_AH,1),puVar5,unaff_SS);
        FUN_1068_2f96(0x1068,uVar4);
        lVar1 = local_6;
      }
      local_6._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
      local_6._0_2_ = (undefined2)lVar1;
      *(undefined2 *)(iVar2 + 4) = (undefined2)local_6;
      *(undefined2 *)(iVar2 + 6) = local_6._2_2_;
    }
    *(int *)(iVar2 + 0xc) = param_2;
    *(int *)(iVar2 + 0xe) = param_3;
  }
  return;
}


