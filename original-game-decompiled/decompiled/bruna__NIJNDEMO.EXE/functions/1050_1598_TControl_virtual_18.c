
/* ==== TControl_virtual_18 @ 1050:1598 ==== 
 * signature: undefined __stdcall16far TControl_virtual_18(void)
 * body: 1050:1598-1050:1631
 */

void __stdcall16far TControl_virtual_18(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) | 8;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  cVar2 = FUN_1068_3b7e(0x5c1,0x1050,*(undefined2 *)(iVar4 + 0x1a),*(undefined2 *)(iVar4 + 0x1c));
  if (cVar2 != '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    (*(code *)*puVar1)(0x1068,puVar3,uVar5,*(undefined2 *)(iVar4 + 0x1a),
                       *(undefined2 *)(iVar4 + 0x1c));
  }
  TComponent_virtual_18(puVar3,uVar5,iVar4,uVar6);
  *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) & 0xf7;
  if (*(int *)((int)puVar3 + 0x1a) != 0 || *(int *)(puVar3 + 7) != 0) {
    FUN_1050_246e(puVar3,uVar5,0,0,0,0xf09);
    FUN_1050_246e(puVar3,uVar5,0,0,0,0xf08);
    FUN_1050_246e(puVar3,uVar5,0,0,0,0xf23);
  }
  return;
}


