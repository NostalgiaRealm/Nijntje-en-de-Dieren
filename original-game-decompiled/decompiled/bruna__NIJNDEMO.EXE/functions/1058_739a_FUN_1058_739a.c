
/* ==== FUN_1058_739a @ 1058:739a ==== 
 * signature: undefined __stdcall16far FUN_1058_739a(void)
 * body: 1058:739a-1058:7408
 */

void __stdcall16far FUN_1058_739a(undefined4 param_1,char param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x47) != param_2) {
    *(char *)(iVar2 + 0x47) = param_2;
    if (*(char *)(iVar2 + 0x47) == '\0') {
      FUN_1068_38a8((int)*(undefined4 *)(iVar2 + 0x43),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0x43) >> 0x10));
      *(undefined2 *)(iVar2 + 0x43) = 0;
      *(undefined2 *)(iVar2 + 0x45) = 0;
    }
    else {
      puVar1 = (undefined2 *)((int)DAT_1070_08cc + 0x2c);
      uVar4 = (*(code *)*puVar1)();
      *(undefined2 *)(iVar2 + 0x43) = (int)uVar4;
      *(undefined2 *)(iVar2 + 0x45) = (int)((ulong)uVar4 >> 0x10);
      FUN_1050_1ed5((int)*(undefined4 *)(iVar2 + 0x43),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0x43) >> 0x10),
                    *(undefined2 *)(iVar2 + 0x31),*(undefined2 *)(iVar2 + 0x33));
    }
  }
  return;
}


