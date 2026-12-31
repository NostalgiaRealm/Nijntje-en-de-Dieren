
/* ==== FUN_1040_7bec @ 1040:7bec ==== 
 * signature: undefined __stdcall16far FUN_1040_7bec(undefined4 * param_1)
 * body: 1040:7bec-1040:7c93
 */

void __stdcall16far FUN_1040_7bec(undefined4 *param_1)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)*param_1 + 2);
  *(undefined2 *)((int)(undefined4 *)param_1 + iVar4 + 0x1e) = 0;
  if ((*(byte *)((int)(undefined4 *)param_1 + iVar4 + 0x19) & 0x20) != 0) {
    puVar2 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + iVar4 + 4) + 4);
    iVar3 = (*(code *)*puVar2)();
    if (iVar3 == -1) {
      *(undefined2 *)((int)(undefined4 *)param_1 + iVar4 + 8) = 6;
    }
  }
  iVar4 = *(int *)((int)*param_1 + 2);
  if ((*(byte *)((int)(undefined4 *)param_1 + iVar4 + 0x19) & 0x40) != 0) {
    iVar3 = FUN_1040_1030(&DAT_1058_6da4);
    if (iVar3 == -1) {
      pbVar1 = (byte *)((int)(undefined4 *)param_1 + iVar4 + 8);
      *pbVar1 = *pbVar1 | 2;
    }
    iVar4 = FUN_1040_1030((int *)0x10586db0);
    if (iVar4 == -1) {
      pbVar1 = (byte *)((int)(undefined4 *)param_1 + *(int *)((int)*param_1 + 2) + 8);
      *pbVar1 = *pbVar1 | 2;
    }
  }
  return;
}


