
/* ==== FUN_1038_305d @ 1038:305d ==== 
 * signature: undefined __stdcall16far FUN_1038_305d(void)
 * body: 1038:305d-1038:30b1
 */

void __stdcall16far FUN_1038_305d(undefined4 param_1,char param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(char *)(iVar3 + 0xdc) != param_2) {
    *(char *)(iVar3 + 0xdc) = param_2;
    uVar5 = 0x1050;
    uVar2 = uVar4;
    cVar1 = FUN_1050_63ed(iVar3,uVar4);
    if (cVar1 != '\0') {
      uVar2 = FUN_1050_61ac(iVar3,uVar4);
      uVar5 = 0x1340;
      SENDMESSAGE(0x1050,0,0,(int)*(char *)(iVar3 + 0xdc),0x401);
    }
    FUN_1068_3993(uVar5,iVar3,uVar4,uVar2);
  }
  return;
}


