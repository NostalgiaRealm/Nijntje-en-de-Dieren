
/* ==== FUN_1050_657c @ 1050:657c ==== 
 * signature: undefined __cdecl16far FUN_1050_657c(void)
 * body: 1050:657c-1050:66a6
 */

void __cdecl16far
FUN_1050_657c(undefined4 param_1,char param_2,char param_3,char param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  long lVar2;
  undefined2 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 *puVar10;
  long lVar11;
  int local_a;
  int local_8;
  
  lVar2 = 0;
  puVar10 = (undefined4 *)FUN_1068_3879();
  uVar3 = DAT_1070_0bbe;
  uVar7 = (undefined2)((ulong)puVar10 >> 0x10);
  puVar5 = (undefined4 *)puVar10;
  DAT_1070_0bbe = &stack0xffea;
  iVar9 = (int)((ulong)param_1 >> 0x10);
  FUN_1050_6503((int)param_1,iVar9,puVar10);
  if (0 < *(int *)(puVar5 + 2)) {
    local_a = FUN_1060_0e58(puVar10,(undefined2)param_5,param_5._2_2_);
    if (local_a == -1) {
      if (param_4 == '\0') {
        local_a = 0;
      }
      else {
        local_a = *(int *)(puVar5 + 2) + -1;
      }
    }
    local_8 = local_a;
    do {
      if (param_4 == '\0') {
        if (local_8 == 0) {
          local_8 = *(int *)(puVar5 + 2);
        }
        local_8 = local_8 + -1;
      }
      else {
        local_8 = local_8 + 1;
        if (local_8 == *(int *)(puVar5 + 2)) {
          local_8 = 0;
        }
      }
      lVar11 = FUN_1060_0dd0(puVar10,local_8);
      uVar8 = (undefined2)((ulong)lVar11 >> 0x10);
      iVar6 = (int)lVar11;
      cVar4 = FUN_1050_60b7(lVar11);
      if (((cVar4 != '\0') && ((param_3 == '\0' || (*(char *)(iVar6 + 0xa4) != '\0')))) &&
         ((param_2 == '\0' ||
          ((*(int *)(iVar6 + 0x1c) == iVar9 && (*(int *)(iVar6 + 0x1a) == (int)param_1)))))) {
        lVar2 = lVar11;
      }
    } while ((lVar2 == 0) && (local_8 != local_a));
  }
  puVar1 = (undefined2 *)((int)*puVar10 + -4);
  DAT_1070_0bbe = (undefined1 *)uVar3;
  (*(code *)*puVar1)(0x1050,puVar5);
  return;
}


