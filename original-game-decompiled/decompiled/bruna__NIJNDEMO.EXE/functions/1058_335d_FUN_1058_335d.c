
/* ==== FUN_1058_335d @ 1058:335d ==== 
 * signature: undefined __stdcall16far FUN_1058_335d(void)
 * body: 1058:335d-1058:33b5
 */

void __stdcall16far FUN_1058_335d(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0xfc) + 8);
  (*(code *)*puVar1)();
  if (*(char *)(iVar2 + 0xee) == '\x01') {
    unaff_CS = 0x1050;
    FUN_1050_2279(iVar2,iVar4);
  }
  uVar5 = (undefined2)((ulong)DAT_1070_1580 >> 0x10);
  iVar3 = (int)DAT_1070_1580;
  if ((iVar4 == *(int *)(iVar3 + 0x22)) && (iVar2 == *(int *)(iVar3 + 0x20))) {
    INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(iVar3 + 0x1a));
  }
  return;
}


