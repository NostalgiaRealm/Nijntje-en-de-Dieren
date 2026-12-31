
/* ==== FUN_1028_1726 @ 1028:1726 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_1726(undefined4 param_1, undefined4 param_2)
 * body: 1028:1726-1028:179e
 */

undefined4 __stdcall16far FUN_1028_1726(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  uVar3 = *(undefined2 *)(iVar4 + 6);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(iVar4 + 4);
  *(undefined2 *)(iVar5 + 6) = uVar3;
  if (*(int *)(iVar4 + 0x10) != 0 || *(int *)(iVar4 + 0xe) != 0) {
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x10),
                                           (char *)*(undefined2 *)(iVar4 + 0xe)));
    puVar2 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar5 + 0xe),*(int *)(iVar5 + 0x10),uVar1 + 1);
    *(undefined2 *)(iVar5 + 0xe) = puVar2;
    *(undefined2 *)(iVar5 + 0x10) = uVar3;
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar5 + 0x10),
                                   (char *)*(undefined2 *)(iVar5 + 0xe)),
                  (char *)CONCAT22(*(undefined2 *)(iVar4 + 0x10),
                                   (char *)*(undefined2 *)(iVar4 + 0xe)));
  }
  return param_1;
}


