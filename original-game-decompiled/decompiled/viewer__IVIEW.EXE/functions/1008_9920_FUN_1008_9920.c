
/* ==== FUN_1008_9920 @ 1008:9920 ==== 
 * signature: undefined __stdcall16far FUN_1008_9920(undefined4 * param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1008:9920-1008:9aa8
 */

void __stdcall16far
FUN_1008_9920(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  undefined2 *puVar2;
  int in_DX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  char *pcVar10;
  undefined2 unaff_SS;
  long lVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 *local_1a;
  undefined4 local_16;
  long local_12;
  undefined2 local_e;
  undefined2 *local_a;
  undefined4 *local_6;
  
  local_a = (undefined2 *)FUN_1040_2bb2(0xc6);
  if (in_DX == 0 && local_a == (undefined2 *)0x0) {
    local_6 = (undefined4 *)0x0;
  }
  else {
    local_6 = (undefined4 *)FUN_1010_a53e((undefined2 *)CONCAT22(in_DX,local_a));
  }
  pcVar10 = (char *)s_Text_Files____txt__1058_1008 + 8;
  FUN_1010_4bbe(param_2,local_6);
  iVar5 = *(int *)((int)param_2 + 4);
  iVar1 = *(int *)((int)param_2 + 6);
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  puVar3 = (undefined4 *)local_6;
  *(int *)(puVar3 + 9) = iVar5 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar1 - (uint)(iVar5 == 0);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar4 + 0x1aa) = 1;
  if ((*(int *)(puVar4 + 0x6a) == 0 && *(int *)((int)puVar4 + 0x1a6) == 0) ||
     (uVar8 = (undefined2)((ulong)*(undefined4 *)((int)puVar4 + 0x1a6) >> 0x10),
     iVar5 = (int)*(undefined4 *)((int)puVar4 + 0x1a6),
     *(int *)(iVar5 + 0xec) == 0 && *(int *)(iVar5 + 0xea) == 0)) {
    uVar8 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar9 = 0;
  }
  else {
    uVar9 = (undefined2)((ulong)*(undefined4 *)((int)puVar4 + 0x1a6) >> 0x10);
    iVar5 = (int)*(undefined4 *)((int)puVar4 + 0x1a6);
    uVar8 = *(undefined2 *)(iVar5 + 0xec);
    uVar13 = *(undefined2 *)(iVar5 + 0xea);
    uVar12 = *(undefined2 *)(iVar5 + 0xe6);
    uVar9 = *(undefined2 *)(iVar5 + 0xe8);
  }
  puVar2 = (undefined2 *)((int)*local_6 + 0x70);
  (*(code *)*puVar2)((char *)s_Text_Files____txt__1058_1008 + 8,puVar3,uVar6,uVar9,uVar12,uVar13,
                     uVar8,param_3,param_4,param_5,param_6,CONCAT22(param_8,param_7),param_1);
  if (*(int *)(puVar4 + 0x6a) == 0 && *(int *)((int)puVar4 + 0x1a6) == 0) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x38);
    local_12 = (*(code *)*puVar2)((char *)s_Text_Files____txt__1058_1008 + 8,param_1);
    local_16 = CONCAT22(local_16._2_2_,(undefined2)local_16);
    while (local_12 != 0) {
      puVar2 = (undefined2 *)((int)*param_1 + 0x3c);
      lVar11 = (*(code *)*puVar2)(pcVar10,param_1,&local_12);
      local_16 = lVar11;
      if (lVar11 != 0) {
        local_1a = FUN_1028_9d66((int)lVar11,(int)((ulong)lVar11 >> 0x10));
        DAT_1058_18e8 = 0xffff;
        GETWINDOWPLACEMENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_30,unaff_SS
                          );
        if (local_2c == 3) {
          uVar6 = 2;
        }
        else {
          local_e = DAT_1058_786c;
          uVar6 = DAT_1058_786c;
        }
        pcVar10 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,uVar6,5);
        DAT_1058_18e8 = 0;
      }
    }
  }
  return;
}


