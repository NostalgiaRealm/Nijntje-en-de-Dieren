
/* ==== FUN_1038_25dc @ 1038:25dc ==== 
 * signature: undefined __stdcall16far FUN_1038_25dc(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1038:25dc-1038:26ca
 */

void __stdcall16far FUN_1038_25dc(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined4 local_14;
  undefined1 local_e [4];
  int local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  FUN_1038_26cc(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_a));
  iVar3 = param_3 * 0x14;
  puVar5 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x42) + 0x78);
  (*(code *)*puVar5)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                     (undefined4 *)((int)param_1 + 0x42),param_2,
                     *(int *)(param_1 + 0x15) + iVar3 + 8,*(undefined2 *)((int)param_1 + 0x56),0,0,0
                     ,0xc);
  local_4 = *(undefined2 *)((int)param_1 + 0x56);
  iVar4 = *(int *)(param_1 + 0x15) + iVar3;
  local_14 = (undefined4 *)CONCAT22(param_2,param_1);
  uVar2 = MULDIV((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                 *(undefined2 *)(param_1 + 0x24),DAT_1058_82b2);
  uVar1 = local_4;
  *(undefined2 *)(iVar4 + 8) = uVar2;
  uVar2 = MULDIV((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_1 + 0x92),
                 DAT_1058_82b4);
  *(undefined2 *)(iVar4 + 10) = uVar2;
  puVar5 = (undefined2 *)((int)*local_14 + 0xb4);
  puVar5 = (undefined2 *)
           (*(code *)*puVar5)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,
                              *(undefined2 *)(iVar4 + 8),*(undefined2 *)(iVar4 + 10),local_a,local_8
                              ,local_e);
  uVar1 = ((undefined2 *)puVar5)[1];
  uVar2 = (undefined2)((ulong)param_1[0x15] >> 0x10);
  iVar4 = (int)param_1[0x15];
  *(undefined2 *)(iVar4 + iVar3 + 0x10) = *puVar5;
  *(undefined2 *)(iVar4 + iVar3 + 0x12) = uVar1;
  FUN_1038_2770((undefined4 *)CONCAT22(param_2,param_1),param_3);
  return;
}


