
/* ==== TTabButton_virtual_18 @ 1018:21c0 ==== 
 * signature: undefined __stdcall16near TTabButton_virtual_18(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1018:21c0-1018:2249
 */

void TTabButton_virtual_18(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  puVar5 = (undefined4 *)param_3;
  iVar4 = FUN_1070_3c29(0xd62,0x1018,
                        CONCAT22(*(undefined2 *)(puVar5 + 7),*(undefined2 *)((int)puVar5 + 0x1a)));
  if ((char)iVar4 != '\0') {
    FUN_1068_0c2b((undefined4 *)*(undefined4 *)((int)*(undefined4 *)((int)puVar5 + 0x1a) + 0xe2),
                  (undefined4 *)param_2,param_2._2_2_);
  }
  uVar1 = *(undefined2 *)((int)puVar5 + 0x16);
  uVar2 = *(undefined2 *)(puVar5 + 6);
  uVar3 = *(undefined2 *)(puVar5 + 5);
  *(undefined2 *)((int)puVar5 + 0x16) = *(undefined2 *)((int)puVar5 + 0x12);
  *(undefined2 *)(puVar5 + 6) = uVar3;
  uVar3 = DAT_1078_0c6c;
  DAT_1078_0c6c = &stack0xfff2;
  TControl_virtual_18(param_2,param_3);
  DAT_1078_0c6c = (undefined1 *)uVar3;
  *(undefined2 *)((int)puVar5 + 0x16) = uVar1;
  *(undefined2 *)(puVar5 + 6) = uVar2;
  return;
}


