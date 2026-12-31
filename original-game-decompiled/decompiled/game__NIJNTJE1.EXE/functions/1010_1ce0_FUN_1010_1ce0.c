
/* ==== FUN_1010_1ce0 @ 1010:1ce0 ==== 
 * signature: undefined __stdcall16far FUN_1010_1ce0(undefined4 param_1)
 * body: 1010:1ce0-1010:1db9
 */

void __stdcall16far FUN_1010_1ce0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x180));
  if ((((((cVar1 == '\0') && (cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x184)), cVar1 == '\0'))
        && (cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x188)), cVar1 == '\0')) &&
       ((cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x18c)), cVar1 == '\0' &&
        (cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 400)), cVar1 == '\0')))) &&
      ((cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x194)), cVar1 == '\0' &&
       ((cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x198)), cVar1 == '\0' &&
        (cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x19c)), cVar1 == '\0')))))) &&
     (cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x1a0)), cVar1 == '\0')) {
    FUN_1010_11a9(param_1,0x18);
  }
  return;
}


