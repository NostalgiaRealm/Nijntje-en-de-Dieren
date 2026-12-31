
/* ==== TPaintBox_virtual_54 @ 1030:33a3 ==== 
 * signature: undefined __stdcall16far TPaintBox_virtual_54(void)
 * body: 1030:33a3-1030:3448
 */

void __stdcall16far TPaintBox_virtual_54(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1040_1fa3((int)*(undefined4 *)(iVar2 + 0x8a),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x8a) >> 0x10),*(undefined2 *)(iVar2 + 0x34),
                *(undefined2 *)(iVar2 + 0x36));
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x8a) + 0xf);
  FUN_1040_1656((int)uVar1,(int)((ulong)uVar1 >> 0x10),*(undefined2 *)(iVar2 + 0x38),
                *(undefined2 *)(iVar2 + 0x3a));
  if ((*(byte *)(iVar2 + 0x18) & 0x10) != 0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x8a) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar2 + 0x8a);
    FUN_1040_1482((int)*(undefined4 *)(iVar3 + 0xb),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0xb) >> 0x10),1);
    FUN_1040_174e((int)*(undefined4 *)(iVar3 + 0xf),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0xf) >> 0x10),1);
    FUN_1040_1e00(iVar3,uVar5,*(undefined2 *)(iVar2 + 0x24),*(undefined2 *)(iVar2 + 0x22),0,0);
  }
  if (*(int *)(iVar2 + 0x90) != 0) {
    (*(code *)*(undefined2 *)(iVar2 + 0x8e))
              (0x1040,*(undefined2 *)(iVar2 + 0x92),*(undefined2 *)(iVar2 + 0x94),iVar2,uVar4);
  }
  return;
}


