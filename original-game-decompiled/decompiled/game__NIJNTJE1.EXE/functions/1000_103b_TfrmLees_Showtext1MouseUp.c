
/* ==== TfrmLees_Showtext1MouseUp @ 1000:103b ==== 
 * signature: undefined __stdcall16far TfrmLees_Showtext1MouseUp(undefined4 param_1)
 * body: 1000:103b-1000:1173
 */

void __stdcall16far TfrmLees_Showtext1MouseUp(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  char in_stack_0000000e;
  byte *pbVar5;
  byte local_306 [256];
  undefined4 *local_206;
  undefined2 uStack_204;
  byte local_202 [256];
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x1046;
  FUN_1070_288e();
  FUN_1028_3d94();
  if (((DAT_1078_163c != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1637 == '\0')) {
    DAT_1078_0d0c = 1000;
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    FUN_1058_1d8c((undefined4 *)*(undefined4 *)(iVar3 + 0x1a8),
                  (byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                   (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0x9b)));
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1070_3442(0xc,1,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                         (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0x9b)),
                  pbVar5);
    FUN_1070_341e(0xff,(byte *)CONCAT22(unaff_SS,local_102),pbVar5);
    FUN_1000_1176(iVar3,uVar4,0xff,(byte *)CONCAT22(unaff_SS,local_102));
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1070_3404(&DAT_1078_14d0,pbVar5);
    FUN_1070_3483((byte *)0x10701029,pbVar5);
    FUN_1070_3483((byte *)CONCAT22(unaff_SS,local_102),pbVar5);
    FUN_1070_3483((byte *)0x10701036,pbVar5);
    cVar2 = FUN_1070_08e6(pbVar5);
    if (cVar2 != '\0') {
      puVar1 = (undefined4 *)*(undefined4 *)(iVar3 + 0x180);
      uStack_204 = (undefined2)((ulong)puVar1 >> 0x10);
      local_206 = (undefined4 *)puVar1;
      FUN_1028_2022(puVar1);
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_306);
      FUN_1070_3404(&DAT_1078_14d0,pbVar5);
      FUN_1070_3483((byte *)0x10701029,pbVar5);
      FUN_1070_3483((byte *)CONCAT22(unaff_SS,local_102),pbVar5);
      FUN_1070_3483((byte *)0x10701036,pbVar5);
      FUN_1070_341e(0xff,(byte *)CONCAT22(uStack_204,(byte *)((int)local_206 + 0x1cb)),pbVar5);
      FUN_1028_1927((undefined4 *)CONCAT22(uStack_204,local_206));
      FUN_1028_1d3c((undefined4 *)CONCAT22(uStack_204,local_206));
    }
  }
  return;
}


