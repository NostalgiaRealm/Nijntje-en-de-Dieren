
/* ==== FUN_1000_1408 @ 1000:1408 ==== 
 * signature: undefined __stdcall16far FUN_1000_1408(void)
 * body: 1000:1408-1000:15f9
 */

void __stdcall16far FUN_1000_1408(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  int iVar10;
  
  FUN_1068_27e3();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  cVar5 = FUN_1020_272a((int)*(undefined4 *)(iVar7 + 0x180),
                        (int)((ulong)*(undefined4 *)(iVar7 + 0x180) >> 0x10));
  iVar4 = DAT_1070_12a6;
  uVar3 = DAT_1070_0c62;
  uVar2 = DAT_1070_0c60;
  DAT_1070_0c60 = uVar2;
  DAT_1070_0c62 = uVar3;
  if (cVar5 == '\0') {
    if ((DAT_1070_12aa < *(int *)(DAT_1070_12a6 * 8 + 0xc64)) && (0 < DAT_1070_12a6)) {
      DAT_1070_12aa = DAT_1070_12aa + 1;
      if (0 < DAT_1070_12a6) {
        iVar10 = 1;
        while( true ) {
          if ((*(int *)(iVar10 * 8 + 0xc64) == DAT_1070_12aa) &&
             (cVar5 = FUN_1020_272a((int)*(undefined4 *)(iVar7 + 0x180),
                                    (int)((ulong)*(undefined4 *)(iVar7 + 0x180) >> 0x10)),
             cVar5 == '\0')) {
            switch(*(undefined2 *)(iVar10 * 8 + 0xc62)) {
            case 1:
              DAT_1070_0c60 = 0xb4ff;
              DAT_1070_0c62 = 0x219;
              break;
            case 2:
              DAT_1070_0c60 = 0x3cff;
              DAT_1070_0c62 = 0x21e;
              break;
            case 3:
              DAT_1070_0c60 = 0x500f;
              DAT_1070_0c62 = 0x282;
              break;
            case 4:
              DAT_1070_0c60 = 0x7d52;
              DAT_1070_0c62 = 0x242;
              break;
            case 5:
              DAT_1070_0c60 = 0x4e83;
              DAT_1070_0c62 = 0x229;
              break;
            case 6:
              DAT_1070_0c60 = 0x8c96;
              DAT_1070_0c62 = 0x278;
              break;
            case 7:
              DAT_1070_0c60 = 0xa0a;
              DAT_1070_0c62 = 0x20a;
              break;
            case 8:
              DAT_1070_0c60 = 0xffff;
              DAT_1070_0c62 = 0xff;
            }
            uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x180) + 0xc4);
            uVar9 = FUN_1040_5a9e((int)uVar1,(int)((ulong)uVar1 >> 0x10));
            uVar6 = (undefined2)((ulong)uVar9 >> 0x10);
            uVar1 = *(undefined4 *)((int)uVar9 + 0xf);
            FUN_1040_1656((int)uVar1,(int)((ulong)uVar1 >> 0x10),DAT_1070_0c60,DAT_1070_0c62);
            uVar1 = *(undefined4 *)((int)uVar9 + 0xf);
            FUN_1040_174e((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
            FUN_1040_1cbf(uVar9,1,0,0,*(undefined2 *)(iVar10 * 8 + 0xc60),
                          *(undefined2 *)(iVar10 * 8 + 0xc5e));
          }
          if (iVar10 == iVar4) break;
          iVar10 = iVar10 + 1;
        }
      }
      *(undefined1 *)((int)*(undefined4 *)(iVar7 + 0x180) + 200) = 0;
      FUN_1020_0707((int)*(undefined4 *)(iVar7 + 0x180),
                    (int)((ulong)*(undefined4 *)(iVar7 + 0x180) >> 0x10));
      DAT_1070_0c60 = uVar2;
      DAT_1070_0c62 = uVar3;
    }
    else {
      if (DAT_1070_0c64 < 1) {
        DAT_1070_0c64 = DAT_1070_0c64 + 1;
      }
      else {
        if ((DAT_1070_1423 == '\0') || (DAT_1070_1423 == '\x01')) {
          FUN_1000_1619(iVar7,uVar8);
          return;
        }
        DAT_1070_0c64 = 1;
      }
      FUN_1000_10ee(iVar7,uVar8,0x16);
    }
  }
  return;
}


