
/* ==== FUN_1058_3812 @ 1058:3812 ==== 
 * signature: undefined __stdcall16far FUN_1058_3812(void)
 * body: 1058:3812-1058:3847
 */

void __stdcall16far FUN_1058_3812(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1058_37f6(iVar2,uVar3);
  if ((cVar1 != param_2) && (*(undefined2 *)(iVar2 + 0x114) = 0, param_2 != '\0')) {
    *(undefined2 *)(iVar2 + 0x114) = *(undefined2 *)((int)DAT_1070_1584 + 0x1e);
  }
  return;
}


