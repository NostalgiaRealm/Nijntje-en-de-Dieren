
/* ==== TTabPage_virtual_18 @ 1018:27cc ==== 
 * signature: undefined __stdcall16near TTabPage_virtual_18(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1018:27cc-1018:2855
 */

void TTabPage_virtual_18(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  puVar5 = (undefined4 *)param_3;
  uVar7 = 0x1070;
  iVar4 = FUN_1070_3c29(0xd62,0x1018,
                        CONCAT22(*(undefined2 *)(puVar5 + 7),*(undefined2 *)((int)puVar5 + 0x1a)));
  if ((char)iVar4 != '\0') {
    uVar7 = 0x1068;
    FUN_1068_0c2b((undefined4 *)*(undefined4 *)((int)*(undefined4 *)((int)puVar5 + 0x1a) + 0xde),
                  (undefined4 *)param_2,param_2._2_2_);
  }
  uVar1 = *(undefined2 *)((int)puVar5 + 0x16);
  uVar2 = *(undefined2 *)(puVar5 + 6);
  uVar3 = *(undefined2 *)(puVar5 + 5);
  *(undefined2 *)((int)puVar5 + 0x16) = *(undefined2 *)((int)puVar5 + 0x12);
  *(undefined2 *)(puVar5 + 6) = uVar3;
  uVar3 = DAT_1078_0c6c;
  DAT_1078_0c6c = &stack0xfff2;
  TWinControl_virtual_18(uVar7,param_2,puVar5,uVar6);
  DAT_1078_0c6c = (undefined1 *)uVar3;
  *(undefined2 *)((int)puVar5 + 0x16) = uVar1;
  *(undefined2 *)(puVar5 + 6) = uVar2;
  return;
}


