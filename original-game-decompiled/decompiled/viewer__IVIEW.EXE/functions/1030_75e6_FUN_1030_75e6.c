
/* ==== FUN_1030_75e6 @ 1030:75e6 ==== 
 * signature: undefined __stdcall16far FUN_1030_75e6(undefined4 * param_1, undefined2 param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1030:75e6-1030:76de
 */

void __stdcall16far
FUN_1030_75e6(undefined4 *param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6
             )

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 local_a;
  
  pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
  puVar6 = (undefined4 *)FUN_1030_73a2((undefined4 *)CONCAT22(param_2,param_1));
  uVar4 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar2 = (undefined4 *)puVar6;
  if (((param_3 == 0) && (param_6 != 0)) &&
     (puVar1 = (undefined2 *)((int)*param_1 + 0x70),
     puVar7 = (undefined4 *)
              (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_1,
                                 param_2), puVar7 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*puVar7 + 100);
    param_3 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar7);
  }
  if (param_3 == 0) {
    param_3 = *(int *)((int)param_1 + 0x5a);
  }
  if ((param_3 == 0) || (param_6 == 0)) {
    if ((param_3 == 0) || ((param_6 != 0 || (param_5 != 0 || param_4 != 0)))) {
      if (DAT_1058_82ea == 0) {
        return;
      }
      uVar8 = 1;
      local_a = 0;
      param_3 = 0;
    }
    else {
      local_a = 0;
      if (DAT_1058_82ea == 0) {
        pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        iVar3 = GETMENU((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                        *(undefined2 *)(puVar2 + 5));
        if (iVar3 != 0) {
          puVar1 = (undefined2 *)((int)*puVar6 + 0xa4);
          local_a = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,puVar2,uVar4,iVar3);
        }
      }
      uVar8 = 0;
      param_3 = *(int *)(puVar2 + 8);
    }
  }
  else {
    uVar8 = 0;
    puVar1 = (undefined2 *)((int)*puVar6 + 0xa4);
    local_a = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar2,
                                 uVar4,param_3,0,0x230,*(undefined2 *)((int)puVar2 + 0x5a));
  }
  SENDMESSAGE(pcVar5,param_3,local_a,uVar8);
  return;
}


