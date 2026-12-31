
/* ==== FUN_1060_24b1 @ 1060:24b1 ==== 
 * signature: undefined __stdcall16far FUN_1060_24b1(void)
 * body: 1060:24b1-1060:258e
 */

undefined4 __stdcall16far
FUN_1060_24b1(undefined4 param_1,char param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 uStack_112;
  undefined1 local_10a [256];
  undefined2 local_a;
  undefined2 local_8;
  undefined1 local_6;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  local_a = (undefined2)param_4;
  local_8 = (undefined2)((ulong)param_4 >> 0x10);
  if (param_3 == -1) {
    uVar1 = FUN_1068_0834(local_a,local_8);
    *(undefined2 *)(iVar2 + 4) = uVar1;
    if (*(int *)(iVar2 + 4) < 0) {
      puVar5 = local_10a;
      local_6 = 4;
      FUN_1068_07bb(0,&local_a,unaff_SS,0xf001);
      uVar4 = FUN_1068_12f8(0xde,0x1060,CONCAT11(extraout_AH,1),puVar5,unaff_SS);
      FUN_1068_2f96(0x1068,uVar4);
    }
  }
  else {
    uVar1 = FUN_1068_080c(param_3,local_a,local_8);
    *(undefined2 *)(iVar2 + 4) = uVar1;
    if (*(int *)(iVar2 + 4) < 0) {
      puVar5 = local_10a;
      local_6 = 4;
      FUN_1068_07bb(0,&local_a,unaff_SS,0xf002);
      uVar4 = FUN_1068_12f8(0x10c,0x1060,CONCAT11(extraout_AH_00,1),puVar5,unaff_SS);
      FUN_1068_2f96(0x1068,uVar4);
    }
  }
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_112;
  }
  return param_1;
}


