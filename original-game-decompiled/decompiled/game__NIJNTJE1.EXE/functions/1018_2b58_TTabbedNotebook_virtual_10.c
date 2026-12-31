
/* ==== TTabbedNotebook_virtual_10 @ 1018:2b58 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_10(undefined4 * param_1)
 * body: 1018:2b58-1018:2c64
 */

void __stdcall16far TTabbedNotebook_virtual_10(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  TComponent_virtual_10(param_1);
  iVar2 = *(int *)((int)*(undefined4 *)((int)puVar3 + 0xde) + 8) + -1;
  if (-1 < iVar2) {
    local_4 = 0;
    while( true ) {
      if (local_4 == *(int *)((int)puVar3 + 0xee)) {
        bVar6 = 1;
        uVar5 = FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1070_3c47(0xbe0,0x1018,uVar5);
        FUN_1058_1cb8(puVar1,bVar6);
        cVar7 = '\x01';
        uVar5 = FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1070_3c47(0xbe0,0x1018,uVar5);
        FUN_1058_1c77(puVar1,cVar7);
      }
      else {
        bVar6 = 0;
        uVar5 = FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1070_3c47(0xbe0,0x1018,uVar5);
        FUN_1058_1cb8(puVar1,bVar6);
        cVar7 = '\0';
        uVar5 = FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar3 + 0xde),local_4);
        puVar1 = (undefined4 *)FUN_1070_3c47(0xbe0,0x1018,uVar5);
        FUN_1058_1c77(puVar1,cVar7);
      }
      if (local_4 == iVar2) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1058_36ac(param_1);
  return;
}


