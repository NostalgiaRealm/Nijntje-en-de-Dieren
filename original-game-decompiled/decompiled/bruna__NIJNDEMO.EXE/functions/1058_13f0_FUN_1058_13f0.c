
/* ==== FUN_1058_13f0 @ 1058:13f0 ==== 
 * signature: undefined __stdcall16far FUN_1058_13f0(void)
 * body: 1058:13f0-1058:150b
 */

undefined2 * __stdcall16far FUN_1058_13f0(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined4 local_e;
  
  if (DAT_1070_15a6 == (undefined2 *)0x0 && DAT_1070_15a8 == 0) {
    uVar3 = DAT_1070_0c00;
    uVar1 = GLOBALALLOC(unaff_CS,0x400,0);
    puVar5 = (undefined2 *)GLOBALLOCK(0x1340,uVar1,uVar3);
    uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar2 = (undefined2 *)puVar5;
    *puVar5 = DAT_1070_15a4;
    FUN_1068_37fd(6,puVar2 + 1,uVar3,0x9a2,0x1070);
    puVar2[4] = 0x13b8;
    puVar2[5] = 0x1058;
    local_e = (undefined2 *)CONCAT22(uVar3,puVar2 + 6);
    do {
      *(undefined1 *)local_e = 0xe8;
      iVar4 = (int)((ulong)local_e >> 0x10);
      *(int *)((int)(undefined2 *)local_e + 1) = -1 - (int)(undefined2 *)local_e;
      *(undefined2 *)((int)(undefined2 *)local_e + 3) = DAT_1070_15a6;
      *(int *)((int)(undefined2 *)local_e + 5) = DAT_1070_15a8;
      DAT_1070_15a6 = (undefined2 *)local_e;
      local_e._0_2_ = (undefined2 *)((int)(undefined2 *)local_e + 0xb);
      local_e = (undefined2 *)CONCAT22(iVar4,(undefined2 *)local_e);
      DAT_1070_15a8 = iVar4;
    } while ((undefined2 *)local_e != (undefined2 *)0x400);
    unaff_CS = 0x1340;
    DAT_1070_15a4 = uVar3;
    PRESTOCHANGOSELECTOR(0x1068,uVar3);
  }
  iVar4 = DAT_1070_15a8;
  puVar2 = DAT_1070_15a6;
  uVar3 = ALLOCCSTODSALIAS(unaff_CS,DAT_1070_15a8);
  DAT_1070_15a6 = (undefined2 *)*(undefined2 *)((int)puVar2 + 3);
  DAT_1070_15a8 = *(undefined2 *)((int)puVar2 + 5);
  FUN_1068_3218(8,(undefined1 *)((int)puVar2 + 3),uVar3,&stack0x0004,unaff_SS);
  FREESELECTOR(0x1068,uVar3);
  return (undefined2 *)CONCAT22(iVar4,puVar2);
}


