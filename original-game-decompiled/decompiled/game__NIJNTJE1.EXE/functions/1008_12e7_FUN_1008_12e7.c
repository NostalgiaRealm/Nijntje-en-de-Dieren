
/* ==== FUN_1008_12e7 @ 1008:12e7 ==== 
 * signature: undefined __stdcall16far FUN_1008_12e7(undefined4 * param_1)
 * body: 1008:12e7-1008:1679
 */

void __stdcall16far FUN_1008_12e7(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  long lVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 local_108 [250];
  undefined4 *local_e;
  int local_a;
  undefined2 local_8;
  uint local_6;
  int iVar12;
  
  local_6 = 0x12f2;
  FUN_1070_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  cVar2 = FUN_1020_3f96(puVar4[0x60]);
  if (cVar2 == '\0') {
    if ((DAT_1078_148e < *(int *)(DAT_1078_148a * 8 + 0xe48)) && (0 < DAT_1078_148a)) {
      local_8 = DAT_1078_0e44;
      local_6 = DAT_1078_0e46;
      DAT_1078_148e = DAT_1078_148e + 1;
      local_a = DAT_1078_148a;
      if (0 < DAT_1078_148a) {
        iVar12 = 1;
        while( true ) {
          if ((*(int *)(iVar12 * 8 + 0xe48) == DAT_1078_148e) &&
             (cVar2 = FUN_1020_3f96(puVar4[0x60]), cVar2 == '\0')) {
            switch(*(undefined2 *)(iVar12 * 8 + 0xe46)) {
            case 1:
              DAT_1078_0e46 = DAT_1078_01a8 | 0x200;
              DAT_1078_0e44 = DAT_1078_01a6;
              break;
            case 2:
              DAT_1078_0e46 = DAT_1078_01ac | 0x200;
              DAT_1078_0e44 = DAT_1078_01aa;
              break;
            case 3:
              DAT_1078_0e46 = DAT_1078_01b0 | 0x200;
              DAT_1078_0e44 = DAT_1078_01ae;
              break;
            case 4:
              DAT_1078_0e46 = DAT_1078_01b4 | 0x200;
              DAT_1078_0e44 = DAT_1078_01b2;
              break;
            case 5:
              DAT_1078_0e46 = DAT_1078_01b8 | 0x200;
              DAT_1078_0e44 = DAT_1078_01b6;
              break;
            case 6:
              DAT_1078_0e46 = DAT_1078_01bc | 0x200;
              DAT_1078_0e44 = DAT_1078_01ba;
              break;
            case 7:
              DAT_1078_0e44 = 0xa0a;
              DAT_1078_0e46 = 0x20a;
              break;
            case 8:
              DAT_1078_0e44 = 0xffff;
              DAT_1078_0e46 = 0xff;
            }
            local_e = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar4[0x60] + 0xc4));
            FUN_1050_1656(*(undefined4 *)((int)(undefined4 *)local_e + 0xf),DAT_1078_0e44,
                          DAT_1078_0e46);
            FUN_1050_174e(*(undefined4 *)((int)(undefined4 *)local_e + 0xf),'\0');
            FUN_1050_1cbf(local_e,'\x01',0,0,*(undefined2 *)(iVar12 * 8 + 0xe44),
                          *(undefined2 *)(iVar12 * 8 + 0xe42));
          }
          if (iVar12 == local_a) break;
          iVar12 = iVar12 + 1;
        }
      }
      *(undefined1 *)((int)puVar4[0x60] + 200) = 0;
      FUN_1020_1f67((undefined4 *)puVar4[0x60]);
      DAT_1078_0e44 = local_8;
      DAT_1078_0e46 = local_6;
      DAT_1078_0e42 = '\0';
      local_a = DAT_1078_148c;
      if (0 < DAT_1078_148c) {
        iVar12 = 1;
        while( true ) {
          uVar8 = *(undefined2 *)(iVar12 * 8 + 0x1162);
          uVar10 = (undefined1)uVar8;
          uVar11 = (undefined1)((uint)uVar8 >> 8);
          uVar8 = *(undefined2 *)(iVar12 * 8 + 0x1164);
          puVar6 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar4[0x60] + 0xc4));
          lVar7 = FUN_1050_203c(puVar6,uVar8,CONCAT11(uVar11,uVar10));
          if (lVar7 != 0xffffff) {
            DAT_1078_0e42 = '\x01';
          }
          if (iVar12 == local_a) break;
          iVar12 = iVar12 + 1;
        }
      }
      if (((DAT_1078_1626 == '\0') ||
          (uVar1 = *(undefined4 *)((int)DAT_1078_1490 + 0x198), *(char *)((int)uVar1 + 0x1a) != '\0'
          )) || (DAT_1078_0e42 == '\0')) {
        bVar3 = 0;
      }
      else {
        bVar3 = 1;
      }
      FUN_1058_1cb8((undefined4 *)puVar4[0x65],bVar3);
      uVar10 = (undefined1)unaff_SS;
      uVar11 = (undefined1)((uint)unaff_SS >> 8);
      if (*(char *)((int)puVar4[0x65] + 0x2a) == '\0') {
        puVar9 = local_108;
        FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
        FUN_1070_3483((byte *)0x107012db,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
        FUN_1070_3483((byte *)0x107012d6,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
        FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x65] + 0xa0),
                      (byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
        FUN_1050_1482(*(undefined4 *)((int)puVar4[0x65] + 0x9c),5);
      }
      else {
        puVar9 = local_108;
        FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
        FUN_1070_3483((byte *)0x107012cb,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
        FUN_1070_3483((byte *)0x107012d6,(byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
        FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x65] + 0xa0),
                      (byte *)CONCAT13(uVar11,CONCAT12(uVar10,puVar9)));
        if (DAT_1078_1637 == '\0') {
          FUN_1050_1482(*(undefined4 *)((int)puVar4[0x65] + 0x9c),0);
        }
        else {
          FUN_1050_1482(*(undefined4 *)((int)puVar4[0x65] + 0x9c),5);
        }
      }
    }
    else {
      if (DAT_1078_0e48 < 10) {
        DAT_1078_0e48 = DAT_1078_0e48 + 1;
      }
      else {
        if ((DAT_1078_1635 == '\0') || (DAT_1078_1635 == '\x01')) {
          FUN_1008_1735(param_1);
          return;
        }
        DAT_1078_0e48 = 1;
      }
      FUN_1008_0f63(param_1,0x16);
    }
  }
  return;
}


