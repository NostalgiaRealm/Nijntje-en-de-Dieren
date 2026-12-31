
/* ==== FUN_1000_2d3a @ 1000:2d3a ==== 
 * signature: undefined __stdcall16far FUN_1000_2d3a(undefined4 param_1, int param_2)
 * body: 1000:2d3a-1000:2dd5
 */

void __stdcall16far FUN_1000_2d3a(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  byte local_202 [256];
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2d45;
  FUN_1070_288e();
  DAT_1078_0e3a = param_2;
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0) {
    FUN_1058_1f66((undefined4 *)*(undefined4 *)(iVar1 + 0x180),
                  *(int *)((int)*(undefined4 *)(iVar1 + 0x17c) + 0x3c));
  }
  else {
    pbVar4 = local_102;
    uVar5 = unaff_SS;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar4));
    FUN_1070_3483(&UNK_1070_2d2d,(byte *)CONCAT22(uVar5,pbVar4));
    pbVar3 = local_202;
    FUN_1070_0734(DAT_1078_0e3a,DAT_1078_0e3a >> 0xf,(byte *)CONCAT22(unaff_SS,pbVar3));
    FUN_1070_3483((byte *)CONCAT22(unaff_SS,pbVar3),(byte *)CONCAT22(uVar5,pbVar4));
    FUN_1070_3483(&UNK_1070_2d35,(byte *)CONCAT22(uVar5,pbVar4));
    FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1c8) + 0x8e),
                  (byte *)CONCAT22(uVar5,pbVar4));
    FUN_1058_1f66((undefined4 *)*(undefined4 *)(iVar1 + 0x180),3);
  }
  return;
}


