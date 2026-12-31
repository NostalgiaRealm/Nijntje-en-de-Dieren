
/* ==== FUN_1058_54bd @ 1058:54bd ==== 
 * signature: undefined __stdcall16far FUN_1058_54bd(void)
 * body: 1058:54bd-1058:55ae
 */

void __stdcall16far FUN_1058_54bd(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  char local_3;
  
  iVar6 = (int)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(byte *)(iVar4 + 0xf5) & 8) == 0) {
    cVar3 = FUN_1058_55af(iVar4,iVar6);
    if (cVar3 != '\0') {
      if (*(char *)(iVar4 + 0xf2) == '\x01') {
        if ((*(byte *)(iVar4 + 0xec) & 2) == 0) {
          local_3 = '\0';
        }
        else {
          local_3 = '\x03';
        }
      }
      else {
        local_3 = '\x01';
      }
      if (*(int *)(iVar4 + 0x136) != 0) {
        (*(code *)*(undefined2 *)(iVar4 + 0x134))
                  (0x1058,*(undefined2 *)(iVar4 + 0x138),*(undefined2 *)(iVar4 + 0x13a),&local_3);
      }
      if (*(int *)(iVar4 + 0x11a) != 0 || *(int *)(iVar4 + 0x11c) != 0) {
        puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0x11a);
        puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
        (*(code *)*puVar1)(0x1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),1);
      }
      if (local_3 != '\0') {
        uVar7 = (undefined2)((ulong)DAT_1070_1580 >> 0x10);
        iVar5 = (int)DAT_1070_1580;
        if ((*(int *)(iVar5 + 0x22) == iVar6) && (*(int *)(iVar5 + 0x20) == iVar4)) {
          FUN_1058_705c(iVar5,uVar7);
        }
        else if (local_3 == '\x01') {
          FUN_1058_56ce(iVar4,iVar6);
        }
        else if (local_3 == '\x03') {
          FUN_1058_397b(iVar4,iVar6,1);
        }
        else {
          FUN_1058_5932(iVar4,iVar6);
        }
      }
    }
  }
  else {
    *(undefined2 *)(iVar4 + 0x104) = 2;
  }
  return;
}


