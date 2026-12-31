
/* ==== TTabbedNotebook_msg_0008 @ 1010:2785 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_msg_0008(void)
 * body: 1010:2785-1010:27e4
 */

void __stdcall16far
TTabbedNotebook_msg_0008(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  puVar6 = puVar2;
  uVar7 = uVar3;
  (*(code *)*puVar1)();
  if (-1 < *(int *)((int)puVar2 + 0xee)) {
    uVar4 = FUN_1060_0dd0((int)*(undefined4 *)((int)puVar2 + 0xe2),
                          (int)((ulong)*(undefined4 *)((int)puVar2 + 0xe2) >> 0x10),
                          *(undefined2 *)((int)puVar2 + 0xee));
    *(undefined1 *)((int)uVar4 + 0x90) = 0;
    puVar5 = (undefined4 *)
             FUN_1060_0dd0((int)*(undefined4 *)((int)puVar2 + 0xe2),
                           (int)((ulong)*(undefined4 *)((int)puVar2 + 0xe2) >> 0x10),
                           *(undefined2 *)((int)puVar2 + 0xee));
    puVar1 = (undefined2 *)((int)*puVar5 + 0x44);
    (*(code *)*puVar1)(0x1060,puVar5,puVar6,uVar7,param_2,param_3);
  }
  return;
}


