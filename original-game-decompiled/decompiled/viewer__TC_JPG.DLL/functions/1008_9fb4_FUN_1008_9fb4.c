
/* ==== FUN_1008_9fb4 @ 1008:9fb4 ==== 
 * signature: undefined __cdecl16far FUN_1008_9fb4(int * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4)
 * body: 1008:9fb4-1008:a0e4
 */

void __cdecl16far
FUN_1008_9fb4(int *param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  bool bVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  undefined2 uVar11;
  int local_a;
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  iVar4 = *(int *)(iVar2 + 0x14);
  local_a = 0;
  if ((*(int *)(iVar2 + 0x14) < 1) || (*(int *)(iVar2 + 0x70) < iVar4)) {
    pcVar7 = (char *)0x0;
    if ((*(int *)(iVar2 + 0x74) == 0 && *(int *)(iVar2 + 0x72) == 0) ||
       ((iVar4 < *(int *)(iVar2 + 0x76) || (*(int *)(iVar2 + 0x78) < iVar4)))) goto LAB_1008_a035;
    uVar11 = *(undefined2 *)(iVar2 + 0x74);
    piVar8 = (int *)((iVar4 - *(int *)(iVar2 + 0x76)) * 4 + *(int *)(iVar2 + 0x72));
  }
  else {
    uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x6c) >> 0x10);
    piVar8 = (int *)((int)*(undefined4 *)(iVar2 + 0x6c) + iVar4 * 4);
  }
  pcVar7 = (char *)*piVar8;
  local_a = piVar8[1];
LAB_1008_a035:
  if (local_a == 0 && pcVar7 == (char *)0x0) {
    *(int *)(iVar2 + 0x16) = iVar4;
    puVar5 = (undefined2 *)*(undefined4 *)(iVar2 + 0x6c);
    pcVar7 = (char *)*puVar5;
    local_a = ((undefined2 *)puVar5)[1];
  }
  bVar6 = false;
  pcVar9 = pcVar7;
  do {
    pcVar10 = pcVar9 + 1;
    pcVar1 = pcVar9;
    if (*pcVar1 == '\0') goto LAB_1008_a083;
    pcVar9 = pcVar10;
  } while (*pcVar1 != '%');
  if (*pcVar10 == 's') {
    bVar6 = true;
  }
LAB_1008_a083:
  if (bVar6) {
    FUN_1000_010e(param_3,param_4,pcVar7,local_a);
  }
  else {
    FUN_1000_010e(param_3,param_4,pcVar7,local_a);
  }
  return;
}


