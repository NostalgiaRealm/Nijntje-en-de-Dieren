
/* ==== TControl_virtual_48 @ 1050:2292 ==== 
 * signature: undefined TControl_virtual_48(void)
 * body: 1050:2292-1050:2342
 */

void TControl_virtual_48(undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if (((*(char *)(iVar3 + 0x29) != '\0') || ((*(byte *)(iVar3 + 0x18) & 0x10) != 0)) &&
     (*(int *)(iVar3 + 0x1a) != 0 || *(int *)(iVar3 + 0x1c) != 0)) {
    puStack_c = (undefined1 *)0x22c5;
    cVar1 = FUN_1050_63ed();
    if (cVar1 != '\0') {
      if ((*(byte *)(iVar3 + 0x26) & 0x40) != 0) {
        puStack_c = (undefined1 *)0x22e4;
        FUN_1050_61ac();
        uVar2 = GETDC();
        uStack_e = DAT_1070_0bbe;
        DAT_1070_0bbe = &uStack_e;
        uVar5 = uVar2;
        puStack_c = &stack0xfffe;
        INTERSECTCLIPRECT(0x1340,*(int *)(iVar3 + 0x20) + *(int *)(iVar3 + 0x24),
                          *(int *)(iVar3 + 0x1e) + *(int *)(iVar3 + 0x22),
                          *(undefined2 *)(iVar3 + 0x20),*(undefined2 *)(iVar3 + 0x1e));
        FUN_1050_4803((int)*(undefined4 *)(iVar3 + 0x1a),
                      (int)((ulong)*(undefined4 *)(iVar3 + 0x1a) >> 0x10),iVar3,uVar4,uVar2);
        DAT_1070_0bbe = (undefined2 *)uVar5;
        puStack_c = (undefined1 *)0x235b;
        uStack_e = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x1a) >> 0x10);
        uStack_e = FUN_1050_61ac((int)*(undefined4 *)(iVar3 + 0x1a));
        RELEASEDC(0x1050,uVar2);
        return;
      }
      FUN_1050_235d();
      return;
    }
  }
  return;
}


