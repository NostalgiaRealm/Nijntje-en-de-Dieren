
/* ==== TControl_virtual_40 @ 1050:24c8 ==== 
 * signature: undefined __stdcall16far TControl_virtual_40(void)
 * body: 1050:24c8-1050:25c2
 */

void __stdcall16far TControl_virtual_40(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  uint *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  long lVar10;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  puVar7 = (uint *)param_2;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  if ((*(byte *)(iVar6 + 0x18) & 0x10) != 0) {
    unaff_CS = 0x1058;
    lVar10 = FUN_1058_170f(iVar6,uVar8);
    uVar5 = (undefined2)((ulong)lVar10 >> 0x10);
    iVar4 = (int)lVar10;
    if ((lVar10 != 0) && (*(int *)(iVar4 + 0x106) != 0 || *(int *)(iVar4 + 0x108) != 0)) {
      puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0x106);
      cVar3 = (*(code *)*(undefined2 *)(undefined2 *)*puVar2)
                        (0x1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),puVar7,uVar9,iVar6
                         ,uVar8);
      if (cVar3 != '\0') {
        return;
      }
    }
  }
  if ((0x1ff < *param_2) && (*param_2 < 0x20a)) {
    unaff_CS = 0x1050;
    cVar3 = FUN_1050_2449(iVar6,uVar8);
    if (cVar3 == '\0') {
      if (((*(byte *)(iVar6 + 0x26) & 0x80) == 0) &&
         (((uVar1 = *param_2, uVar1 == 0x203 || (uVar1 == 0x206)) || (uVar1 == 0x209)))) {
        *param_2 = *param_2 - 2;
      }
      uVar1 = *param_2;
      if ((uVar1 == 0x201) || (uVar1 == 0x203)) {
        if (*(char *)(iVar6 + 0x2e) == '\x01') {
          FUN_1050_2379(iVar6,uVar8,1);
          return;
        }
        *(byte *)(iVar6 + 0x28) = *(byte *)(iVar6 + 0x28) | 1;
      }
      else if (uVar1 == 0x202) {
        *(byte *)(iVar6 + 0x28) = *(byte *)(iVar6 + 0x28) & 0xfe;
      }
    }
    else {
      unaff_CS = 0x1050;
      FUN_1050_1165(puVar7,uVar9);
    }
  }
  FUN_1068_3961(unaff_CS,iVar6,uVar8,puVar7,uVar9);
  return;
}


