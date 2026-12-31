
/* ==== FUN_1050_1320 @ 1050:1320 ==== 
 * signature: undefined __stdcall16far FUN_1050_1320(void)
 * body: 1050:1320-1050:1363
 */

void __stdcall16far FUN_1050_1320(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2f) != 0) {
    FUN_1040_2143(iVar1,uVar2,0);
    FUN_1060_0fa7((int)DAT_1070_157c,(int)((ulong)DAT_1070_157c >> 0x10),iVar1,uVar2);
    RELEASEDC(0x1060,*(undefined2 *)(iVar1 + 0x2f));
    *(undefined2 *)(iVar1 + 0x2f) = 0;
  }
  return;
}


