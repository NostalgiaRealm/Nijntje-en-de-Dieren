
/* ==== FUN_1000_0fdd @ 1000:0fdd ==== 
 * signature: undefined __stdcall16far FUN_1000_0fdd(undefined4 param_1)
 * body: 1000:0fdd-1000:1028
 */

void __stdcall16far FUN_1000_0fdd(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x184));
  if (cVar1 == '\0') {
    if (*(int *)(iVar2 + 0x1b2) < DAT_1078_1622 + 1) {
      *(int *)(iVar2 + 0x1b2) = *(int *)(iVar2 + 0x1b2) + 1;
    }
    else {
      *(undefined2 *)(iVar2 + 0x1b2) = 1;
    }
    FUN_1000_097d(param_1,0x16);
  }
  return;
}


