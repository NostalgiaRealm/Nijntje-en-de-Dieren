
/* ==== TfrmKleur_ImageFX1MouseUp @ 1008:18cb ==== 
 * signature: undefined __stdcall16far TfrmKleur_ImageFX1MouseUp(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, char param_5)
 * body: 1008:18cb-1008:1ae9
 */

void __stdcall16far
TfrmKleur_ImageFX1MouseUp
          (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,char param_5)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  long lVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 local_104 [252];
  undefined4 local_8;
  int iVar12;
  
  local_8._2_2_ = 0x18d6;
  FUN_1070_288e();
  FUN_1028_3d94();
  if (((DAT_1078_163c != '\0') || (param_5 != '\x01')) && (DAT_1078_1637 == '\0')) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    cVar2 = FUN_1020_3f96(*(undefined4 *)(iVar4 + 0x180));
    if (cVar2 == '\0') {
      local_8 = (undefined4 *)
                FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x180) + 0xc4));
      FUN_1050_1656(*(undefined4 *)((int)(undefined4 *)local_8 + 0xf),DAT_1078_0e44,DAT_1078_0e46);
      FUN_1050_174e(*(undefined4 *)((int)(undefined4 *)local_8 + 0xf),'\0');
      FUN_1050_1cbf(local_8,'\x01',0,0,param_2,param_3);
      *(undefined1 *)((int)*(undefined4 *)(iVar4 + 0x180) + 200) = 0;
      FUN_1020_1f67((undefined4 *)*(undefined4 *)(iVar4 + 0x180));
    }
    DAT_1078_0e42 = '\0';
    local_8._2_2_ = DAT_1078_148c;
    if (0 < DAT_1078_148c) {
      iVar12 = 1;
      while( true ) {
        uVar8 = *(undefined2 *)(iVar12 * 8 + 0x1162);
        uVar10 = (undefined1)uVar8;
        uVar11 = (undefined1)((uint)uVar8 >> 8);
        uVar8 = *(undefined2 *)(iVar12 * 8 + 0x1164);
        puVar6 = (undefined4 *)
                 FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x180) + 0xc4));
        lVar7 = FUN_1050_203c(puVar6,uVar8,CONCAT11(uVar11,uVar10));
        if (lVar7 != 0xffffff) {
          DAT_1078_0e42 = '\x01';
        }
        if (iVar12 == local_8._2_2_) break;
        iVar12 = iVar12 + 1;
      }
    }
    if (((DAT_1078_1626 == '\0') ||
        (uVar1 = *(undefined4 *)((int)DAT_1078_1490 + 0x198), *(char *)((int)uVar1 + 0x1a) != '\0'))
       || (DAT_1078_0e42 == '\0')) {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
    FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar4 + 0x194),bVar3);
    uVar10 = (undefined1)unaff_SS;
    uVar11 = (undefined1)((uint)unaff_SS >> 8);
    if (*(char *)((int)*(undefined4 *)(iVar4 + 0x194) + 0x2a) == '\0') {
      puVar9 = local_104;
      FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
      FUN_1070_3483((byte *)0x107018bf,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
      FUN_1070_3483((byte *)0x107018ba,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
      FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0xa0),
                    (byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
      FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0x9c),5);
    }
    else {
      puVar9 = local_104;
      FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
      FUN_1070_3483((byte *)0x107018af,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
      FUN_1070_3483((byte *)0x107018ba,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
      FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0xa0),
                    (byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
      if (DAT_1078_1637 == '\0') {
        FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0x9c),0);
      }
      else {
        FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0x9c),5);
      }
    }
  }
  return;
}


