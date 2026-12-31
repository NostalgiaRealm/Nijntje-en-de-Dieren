
/* ==== FUN_1010_1815 @ 1010:1815 ==== 
 * signature: undefined __stdcall16far FUN_1010_1815(undefined4 param_1)
 * body: 1010:1815-1010:1936;1010:1a5e-1010:1a61
 */

void __stdcall16far FUN_1010_1815(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  switch(DAT_1078_14aa) {
  case 1:
    DAT_1078_14ae = 1;
    FUN_1010_0b0a(param_1,*(undefined2 *)(iVar1 + 0x180),*(undefined2 *)(iVar1 + 0x182));
    break;
  case 2:
    DAT_1078_14ae = 2;
    FUN_1010_0b0a(param_1,*(undefined2 *)(iVar1 + 0x184),*(undefined2 *)(iVar1 + 0x186));
    break;
  case 3:
    DAT_1078_14ae = 3;
    FUN_1010_0b0a(param_1,*(undefined2 *)(iVar1 + 0x188),*(undefined2 *)(iVar1 + 0x18a));
    break;
  case 4:
    DAT_1078_14ae = 4;
    FUN_1010_0b0a(param_1,*(undefined2 *)(iVar1 + 0x18c),*(undefined2 *)(iVar1 + 0x18e));
    break;
  case 5:
    DAT_1078_14ae = 5;
    FUN_1010_0b0a(param_1,*(undefined2 *)(iVar1 + 400),*(undefined2 *)(iVar1 + 0x192));
    break;
  case 6:
    DAT_1078_14ae = 6;
    FUN_1010_0b0a(param_1,*(undefined2 *)(iVar1 + 0x194),*(undefined2 *)(iVar1 + 0x196));
    break;
  case 7:
    DAT_1078_14ae = 7;
    FUN_1010_0b0a(param_1,*(undefined2 *)(iVar1 + 0x198),*(undefined2 *)(iVar1 + 0x19a));
    break;
  case 8:
    DAT_1078_14ae = 8;
    FUN_1010_0b0a(param_1,*(undefined2 *)(iVar1 + 0x19c),*(undefined2 *)(iVar1 + 0x19e));
    break;
  case 9:
    DAT_1078_14ae = 9;
    FUN_1010_0b0a(param_1,*(undefined2 *)(iVar1 + 0x1a0),*(undefined2 *)(iVar1 + 0x1a2));
  }
  return;
}


