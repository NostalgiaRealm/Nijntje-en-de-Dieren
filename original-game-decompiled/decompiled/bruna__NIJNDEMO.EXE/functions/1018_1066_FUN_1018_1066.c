
/* ==== FUN_1018_1066 @ 1018:1066 ==== 
 * signature: undefined __stdcall16far FUN_1018_1066(void)
 * body: 1018:1066-1018:10d1
 */

void __stdcall16far FUN_1018_1066(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1020_272a((int)*(undefined4 *)(iVar2 + 0x180),
                        (int)((ulong)*(undefined4 *)(iVar2 + 0x180) >> 0x10));
  if (((cVar1 == '\0') &&
      (cVar1 = FUN_1020_272a((int)*(undefined4 *)(iVar2 + 0x184),
                             (int)((ulong)*(undefined4 *)(iVar2 + 0x184) >> 0x10)), cVar1 == '\0'))
     && (cVar1 = FUN_1020_272a((int)*(undefined4 *)(iVar2 + 0x188),
                               (int)((ulong)*(undefined4 *)(iVar2 + 0x188) >> 0x10)), cVar1 == '\0')
     ) {
    if (DAT_1070_13aa < 2) {
      DAT_1070_13aa = 1;
    }
    else {
      DAT_1070_13aa = DAT_1070_13aa + -1;
    }
    FUN_1018_0a6c(iVar2,uVar3,0x15);
  }
  return;
}


