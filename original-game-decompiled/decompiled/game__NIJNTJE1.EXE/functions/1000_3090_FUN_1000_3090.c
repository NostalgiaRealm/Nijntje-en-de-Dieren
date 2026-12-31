
/* ==== FUN_1000_3090 @ 1000:3090 ==== 
 * signature: undefined __stdcall16far FUN_1000_3090(undefined4 param_1)
 * body: 1000:3090-1000:30e8
 */

void __stdcall16far FUN_1000_3090(undefined4 param_1)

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
    if (*(int *)(iVar2 + 0x1d6) < 2) {
      *(undefined2 *)(iVar2 + 0x1d6) = 5;
    }
    else {
      *(int *)(iVar2 + 0x1d6) = *(int *)(iVar2 + 0x1d6) + -1;
    }
    FUN_1000_23da(param_1,'\0',0x15);
  }
  return;
}


