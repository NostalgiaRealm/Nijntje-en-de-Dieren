
/* ==== FUN_1038_1c92 @ 1038:1c92 ==== 
 * signature: undefined __stdcall16far FUN_1038_1c92(undefined2 param_1, int param_2)
 * body: 1038:1c92-1038:1cf2
 */

void __stdcall16far FUN_1038_1c92(undefined2 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int in_DX;
  undefined2 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined2 uVar6;
  int iVar7;
  
  iVar7 = 0x7803;
  pcVar5 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  iVar4 = 0x67b2;
  uVar6 = param_1;
  iVar2 = param_2;
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x12);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1038_1c50(puVar1,in_DX);
  }
  iVar2 = FUN_1038_1cf4(CONCAT22(param_2,param_1),puVar3,iVar4,pcVar5,uVar6,iVar2,iVar7);
  if (iVar2 == 0) {
    FUN_1030_ce5e(0xffff,0,0xf109);
    FUN_1040_2ba0((undefined2 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  }
  return;
}


