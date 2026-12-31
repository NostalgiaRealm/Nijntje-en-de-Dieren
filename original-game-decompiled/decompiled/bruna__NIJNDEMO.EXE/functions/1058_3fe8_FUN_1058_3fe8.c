
/* ==== FUN_1058_3fe8 @ 1058:3fe8 ==== 
 * signature: undefined __stdcall16far FUN_1058_3fe8(void)
 * body: 1058:3fe8-1058:4050
 */

void __stdcall16far FUN_1058_3fe8(undefined4 param_1,char param_2,undefined4 param_3)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar5;
  int iVar4;
  undefined2 uVar6;
  
  iVar3 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_3;
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 != '\0') {
    cVar2 = FUN_1050_36c1(iVar4,uVar6,*(undefined2 *)(iVar3 + 0xe8),*(undefined2 *)(iVar3 + 0xea));
    if (cVar2 != '\0') {
      uVar1 = *(undefined2 *)(iVar4 + 0x1c);
      *(undefined2 *)(iVar3 + 0xe8) = *(undefined2 *)(iVar4 + 0x1a);
      *(undefined2 *)(iVar3 + 0xea) = uVar1;
    }
  }
  cVar2 = FUN_1050_36c1(iVar4,uVar6,*(undefined2 *)(iVar3 + 0xe4),*(undefined2 *)(iVar3 + 0xe6));
  if (cVar2 != '\0') {
    FUN_1058_3f37(iVar3,uVar5,0,0);
  }
  return;
}


