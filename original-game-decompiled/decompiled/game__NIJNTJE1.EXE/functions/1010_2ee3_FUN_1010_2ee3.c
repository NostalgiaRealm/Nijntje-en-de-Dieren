
/* ==== FUN_1010_2ee3 @ 1010:2ee3 ==== 
 * signature: undefined __stdcall16far FUN_1010_2ee3(undefined4 param_1)
 * body: 1010:2ee3-1010:3260
 */

void __stdcall16far FUN_1010_2ee3(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  
  FUN_1070_288e();
  uVar4 = FUN_1020_002b(&UNK_1020_0022,'\x01',&UNK_1070_2e47);
  DAT_1078_14b6._2_2_ = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1078_14b6._0_2_ = (undefined2)uVar4;
  uVar1 = FUN_1020_030d(uVar4,'\x01',(byte *)0x10202e5c,(byte *)0x10202e53);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1048_3036((undefined4 *)*(undefined4 *)(iVar2 + 0x188),(char)uVar1);
  uVar1 = FUN_1020_030d(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),'\x01',
                        (byte *)0x10482e64,(byte *)0x10482e53);
  FUN_1048_3036((undefined4 *)*(undefined4 *)(iVar2 + 500),(char)uVar1);
  uVar1 = FUN_1020_030d(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),'\0',
                        (byte *)0x10482e70,(byte *)0x10482e53);
  FUN_1048_3036((undefined4 *)*(undefined4 *)(iVar2 + 400),(char)uVar1);
  uVar5 = FUN_1020_021c(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),0,0,
                        (byte *)0x10482e78,(byte *)0x10482e53);
  FUN_1018_059e((undefined4 *)*(undefined4 *)(iVar2 + 0x1c4),(int)uVar5);
  uVar1 = FUN_1020_030d(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),'\x01',
                        &UNK_1018_2e88,&UNK_1018_2e53);
  FUN_1048_3036((undefined4 *)*(undefined4 *)(iVar2 + 0x198),(char)uVar1);
  uVar5 = FUN_1020_021c(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),1,0,
                        (byte *)0x10482e9e,(byte *)0x10482e8f);
  if ((int)uVar5 == 3) {
    FUN_1048_3371((undefined4 *)*(undefined4 *)(iVar2 + 0x1f0),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1048_3371((undefined4 *)*(undefined4 *)(iVar2 + 0x1ec),'\x01');
  }
  else {
    FUN_1048_3371((undefined4 *)*(undefined4 *)(iVar2 + 0x1e8),'\x01');
  }
  uVar1 = FUN_1020_030d(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),'\x01',
                        (byte *)0x10482eb1,(byte *)0x10482ea5);
  FUN_1048_3036((undefined4 *)*(undefined4 *)(iVar2 + 0x1dc),(char)uVar1);
  uVar5 = FUN_1020_021c(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),2,0,
                        (byte *)0x10482eb5,(byte *)0x10482ea5);
  if ((int)uVar5 == 3) {
    FUN_1048_3371((undefined4 *)*(undefined4 *)(iVar2 + 0x1a8),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1048_3371((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4),'\x01');
  }
  else {
    FUN_1048_3371((undefined4 *)*(undefined4 *)(iVar2 + 0x1a0),'\x01');
  }
  uVar1 = FUN_1020_030d(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),'\x01',
                        (byte *)0x10482ec4,(byte *)0x10482ebf);
  FUN_1048_3036((undefined4 *)*(undefined4 *)(iVar2 + 0x1b4),(char)uVar1);
  uVar1 = FUN_1020_030d(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),'\x01',
                        (byte *)0x10482eb1,(byte *)0x10482ebf);
  FUN_1048_3036((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),(char)uVar1);
  uVar5 = FUN_1020_021c(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),1,0,
                        (byte *)0x10482ed0,(byte *)0x10482ebf);
  if ((int)uVar5 == 3) {
    FUN_1048_3371((undefined4 *)*(undefined4 *)(iVar2 + 0x1cc),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1048_3371((undefined4 *)*(undefined4 *)(iVar2 + 0x1c0),'\x01');
  }
  else {
    FUN_1048_3371((undefined4 *)*(undefined4 *)(iVar2 + 0x1bc),'\x01');
  }
  uVar1 = FUN_1020_030d(CONCAT22(DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6),'\x01',
                        (byte *)0x10482ed7,(byte *)0x10482ebf);
  FUN_1048_3036((undefined4 *)*(undefined4 *)(iVar2 + 0x1d4),(char)uVar1);
  FUN_1070_3953((undefined4 *)
                CONCAT13((char)((uint)DAT_1078_14b6._2_2_ >> 8),
                         CONCAT12((char)DAT_1078_14b6._2_2_,(undefined2)DAT_1078_14b6)));
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1dc));
  if (((char)uVar1 == '\0') &&
     (uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1e0)), (char)uVar1 == '\0')) {
    FUN_1048_3036((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),'\x01');
    FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),1);
  }
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 400),(char)uVar1 == '\0');
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1c4),(char)uVar1 == '\0');
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1c8),(char)uVar1 == '\0');
  TfrmOptions_chkToetsenbordClick(param_1);
  TfrmOptions_chkMuisClick(param_1);
  return;
}


