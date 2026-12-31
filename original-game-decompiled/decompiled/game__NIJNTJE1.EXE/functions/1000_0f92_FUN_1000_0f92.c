
/* ==== FUN_1000_0f92 @ 1000:0f92 ==== 
 * signature: undefined __stdcall16far FUN_1000_0f92(undefined4 param_1)
 * body: 1000:0f92-1000:0fdc
 */

void __stdcall16far FUN_1000_0f92(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x184));
  if (cVar1 == '\0') {
    if (*(int *)(iVar2 + 0x1b2) < 2) {
      *(int *)(iVar2 + 0x1b2) = DAT_1078_1622 + 1;
    }
    else {
      *(int *)(iVar2 + 0x1b2) = *(int *)(iVar2 + 0x1b2) + -1;
    }
    FUN_1000_097d(param_1,0x15);
  }
  return;
}


