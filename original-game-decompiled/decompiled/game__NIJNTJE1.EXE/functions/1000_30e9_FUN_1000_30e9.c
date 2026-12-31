
/* ==== FUN_1000_30e9 @ 1000:30e9 ==== 
 * signature: undefined __stdcall16far FUN_1000_30e9(undefined4 param_1)
 * body: 1000:30e9-1000:3141
 */

void __stdcall16far FUN_1000_30e9(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1020_3f96(*(undefined4 *)(iVar2 + 0x188));
  if (cVar1 == '\0') {
    FUN_1000_2d3a(param_1,0);
    if (*(int *)(iVar2 + 0x1d6) < 5) {
      *(int *)(iVar2 + 0x1d6) = *(int *)(iVar2 + 0x1d6) + 1;
    }
    else {
      *(undefined2 *)(iVar2 + 0x1d6) = 1;
    }
    FUN_1000_23da(param_1,'\0',0x16);
  }
  return;
}


