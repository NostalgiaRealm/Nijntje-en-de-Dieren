
/* ==== FUN_1018_13f3 @ 1018:13f3 ==== 
 * signature: undefined __stdcall16far FUN_1018_13f3(void)
 * body: 1018:13f3-1018:1450
 */

bool __stdcall16far FUN_1018_13f3(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  
  FUN_1068_27e3();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  cVar1 = FUN_1020_272a((int)*(undefined4 *)(iVar4 + 0x180),
                        (int)((ulong)*(undefined4 *)(iVar4 + 0x180) >> 0x10));
  cVar2 = FUN_1020_272a((int)*(undefined4 *)(iVar4 + 0x184),
                        (int)((ulong)*(undefined4 *)(iVar4 + 0x184) >> 0x10));
  cVar3 = FUN_1020_272a((int)*(undefined4 *)(iVar4 + 0x188),
                        (int)((ulong)*(undefined4 *)(iVar4 + 0x188) >> 0x10));
  return cVar3 != '\0' || (cVar2 != '\0' || cVar1 != '\0');
}


