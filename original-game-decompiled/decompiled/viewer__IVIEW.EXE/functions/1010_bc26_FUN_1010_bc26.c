
/* ==== FUN_1010_bc26 @ 1010:bc26 ==== 
 * signature: undefined4 * __stdcall16far FUN_1010_bc26(undefined4 * param_1, undefined4 * param_2)
 * body: 1010:bc26-1010:bcae
 */

undefined4 * __stdcall16far FUN_1010_bc26(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *unaff_CS;
  undefined4 *puVar5;
  undefined2 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  long local_a;
  undefined4 local_6;
  
  puVar1 = (undefined2 *)((int)*param_2 + 0x38);
  puVar8 = param_2;
  local_a = (*(code *)*puVar1)();
  do {
    if (local_a == 0) {
      uVar2 = *(undefined4 *)((int)(undefined4 *)param_2 + 0x1a6);
      uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar3 = (int)uVar2;
      puVar5 = FUN_1028_9d66(*(int *)(iVar3 + 0xea),*(undefined2 *)(iVar3 + 0xec));
      uVar2 = *(undefined4 *)((int)(undefined4 *)puVar5 + 0x5e);
      uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar3 = (int)uVar2;
      puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
      puVar4 = (undefined4 *)
               (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,
                                  *(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6),puVar8,
                                  puVar5);
      return puVar4;
    }
    pcVar7 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    uVar6 = 0x18ea;
    puVar1 = (undefined2 *)((int)*param_2 + 0x3c);
    puVar5 = (undefined4 *)(*(code *)*puVar1)(unaff_CS,param_2,&local_a);
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    local_6 = puVar5;
    iVar3 = FUN_1028_7f10((undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),uVar6,pcVar7);
  } while (iVar3 == 0);
  return (undefined4 *)local_6;
}


