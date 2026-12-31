
/* ==== FUN_1008_1804 @ 1008:1804 ==== 
 * signature: undefined __stdcall16far FUN_1008_1804(void)
 * body: 1008:1804-1008:1840
 */

void __stdcall16far FUN_1008_1804(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1020_272a((int)*(undefined4 *)(iVar2 + 0x184),
                        (int)((ulong)*(undefined4 *)(iVar2 + 0x184) >> 0x10));
  if (cVar1 == '\0') {
    FUN_1008_1601(iVar2,uVar3,0);
    FUN_1008_0d30(iVar2,uVar3,1,0x18);
  }
  return;
}


