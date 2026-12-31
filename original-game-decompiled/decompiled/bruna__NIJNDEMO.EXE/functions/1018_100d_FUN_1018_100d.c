
/* ==== FUN_1018_100d @ 1018:100d ==== 
 * signature: undefined __stdcall16far FUN_1018_100d(void)
 * body: 1018:100d-1018:1065
 */

void __stdcall16far FUN_1018_100d(undefined4 param_1)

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
    FUN_1018_0a6c(iVar2,uVar3,0x18);
  }
  return;
}


