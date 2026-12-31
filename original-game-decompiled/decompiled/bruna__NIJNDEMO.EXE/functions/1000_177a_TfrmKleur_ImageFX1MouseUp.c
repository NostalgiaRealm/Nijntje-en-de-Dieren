
/* ==== TfrmKleur_ImageFX1MouseUp @ 1000:177a ==== 
 * signature: undefined __stdcall16far TfrmKleur_ImageFX1MouseUp(void)
 * body: 1000:177a-1000:18a8
 */

void __stdcall16far
TfrmKleur_ImageFX1MouseUp
          (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,char param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  
  FUN_1068_27e3();
  FUN_1008_3f84();
  if (((DAT_1070_142a != '\0') || (param_5 != '\x01')) && (DAT_1070_1424 == '\0')) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    cVar2 = FUN_1020_272a((int)*(undefined4 *)(iVar3 + 0x180),
                          (int)((ulong)*(undefined4 *)(iVar3 + 0x180) >> 0x10));
    if (cVar2 == '\0') {
      uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x180) + 0xc4);
      uVar5 = FUN_1040_5a9e((int)uVar6,(int)((ulong)uVar6 >> 0x10));
      uVar9 = (undefined2)((ulong)uVar5 >> 0x10);
      uVar6 = *(undefined4 *)((int)uVar5 + 0xf);
      FUN_1040_1656((int)uVar6,(int)((ulong)uVar6 >> 0x10),DAT_1070_0c60,DAT_1070_0c62);
      uVar6 = *(undefined4 *)((int)uVar5 + 0xf);
      FUN_1040_174e((int)uVar6,(int)((ulong)uVar6 >> 0x10),0);
      FUN_1040_1cbf(uVar5,1,0,0,param_2,param_3);
      *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x180) + 200) = 0;
      FUN_1020_0707((int)*(undefined4 *)(iVar3 + 0x180),
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x180) >> 0x10));
    }
    iVar1 = DAT_1070_12a8;
    DAT_1070_0c5e = 0;
    if (0 < DAT_1070_12a8) {
      iVar10 = 1;
      while( true ) {
        uVar9 = *(undefined2 *)(iVar10 * 8 + 0xf7e);
        uVar8 = *(undefined2 *)(iVar10 * 8 + 0xf80);
        uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x180) + 0xc4);
        uVar6 = FUN_1040_5a9e((int)uVar6,(int)((ulong)uVar6 >> 0x10));
        lVar7 = FUN_1040_203c(uVar6,uVar8,uVar9);
        if (lVar7 != 0xffffff) {
          DAT_1070_0c5e = 1;
        }
        if (iVar10 == iVar1) break;
        iVar10 = iVar10 + 1;
      }
    }
    FUN_1050_1c77((int)*(undefined4 *)(iVar3 + 0x19c),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x19c) >> 0x10),0);
  }
  return;
}


