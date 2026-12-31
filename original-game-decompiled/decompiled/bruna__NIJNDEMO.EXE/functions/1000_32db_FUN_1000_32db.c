
/* ==== FUN_1000_32db @ 1000:32db ==== 
 * signature: undefined __stdcall16far FUN_1000_32db(void)
 * body: 1000:32db-1000:3470
 */

void __stdcall16far FUN_1000_32db(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1a8) + 0x98);
  FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x18c) + 0x98);
  FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 400) + 0x98);
  FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x194) + 0x98);
  FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
  if (DAT_1070_1424 != '\0') {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1a8) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x18c) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 400) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x194) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    if (DAT_1070_1390 == 1) {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1a8) + 0x98);
      FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1a8) + 0x9c);
      FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
    }
    else if (DAT_1070_1390 == 2) {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x18c) + 0x98);
      FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x18c) + 0x9c);
      FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
    }
    else if (DAT_1070_1390 == 3) {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 400) + 0x98);
      FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 400) + 0x9c);
      FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
    }
    else if (DAT_1070_1390 == 4) {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x194) + 0x98);
      FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x194) + 0x9c);
      FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),0);
    }
  }
  return;
}


