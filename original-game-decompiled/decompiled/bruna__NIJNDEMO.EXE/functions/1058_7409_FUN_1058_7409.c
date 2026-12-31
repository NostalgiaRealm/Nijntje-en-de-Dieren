
/* ==== FUN_1058_7409 @ 1058:7409 ==== 
 * signature: undefined __stdcall16far FUN_1058_7409(void)
 * body: 1058:7409-1058:746e
 */

void __stdcall16far FUN_1058_7409(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x47) != '\0') {
    if (*(char *)(iVar2 + 0x48) != '\0') {
      FUN_1058_77be(iVar2,uVar3);
    }
    *(undefined2 *)(iVar2 + 0x35) = 0;
    *(undefined2 *)(iVar2 + 0x37) = 0;
    *(undefined1 *)(iVar2 + 0x30) = 0;
    FUN_1050_1c77((int)*(undefined4 *)(iVar2 + 0x43),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x43) >> 0x10),0);
    cVar1 = FUN_1050_63ed((int)*(undefined4 *)(iVar2 + 0x43),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x43) >> 0x10));
    if (cVar1 != '\0') {
      FUN_1050_61ac((int)*(undefined4 *)(iVar2 + 0x43),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0x43) >> 0x10));
      SHOWWINDOW(0x1050,0);
    }
  }
  return;
}


