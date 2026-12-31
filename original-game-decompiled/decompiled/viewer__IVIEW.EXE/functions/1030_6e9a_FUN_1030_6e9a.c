
/* ==== FUN_1030_6e9a @ 1030:6e9a ==== 
 * signature: bool __stdcall16far FUN_1030_6e9a(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined4 * param_5, int * param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13)
 * body: 1030:6e9a-1030:7047
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far
FUN_1030_6e9a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 *param_5,int *param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  int local_34;
  int local_32;
  int local_30;
  int local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (param_5 == (undefined4 *)0x0) {
    uVar6 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
    param_5 = (undefined4 *)
              CONCAT22(*(undefined2 *)((int)_DAT_1058_6802 + 0x20),
                       (undefined4 *)*(undefined2 *)((int)_DAT_1058_6802 + 0x1e));
  }
  local_1e = 0;
  local_20 = 0;
  local_24 = param_12;
  local_22 = param_13;
  local_28 = param_10;
  local_26 = param_11;
  local_2c = param_8;
  local_2a = param_9;
  local_2e = *param_6;
  local_30 = param_6[1];
  local_32 = param_6[2] - *param_6;
  local_34 = param_6[3] - param_6[1];
  uVar7 = (undefined2)((ulong)param_5 >> 0x10);
  puVar5 = (undefined4 *)param_5;
  local_36 = *(undefined2 *)(puVar5 + 5);
  local_38 = 0;
  local_3a = DAT_1058_6806;
  local_3e = param_3;
  local_3c = param_4;
  puVar11 = &local_3e;
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  puVar10 = param_1;
  uVar6 = param_2;
  iVar3 = (*(code *)*puVar1)();
  if (iVar3 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)();
    cVar2 = '\0';
  }
  else {
    local_1c = local_24;
    local_1a = local_22;
    local_18 = local_28;
    local_16 = local_26;
    local_14 = local_3a;
    local_12 = local_2e;
    local_10 = local_30;
    local_e = local_32;
    local_c = local_34;
    local_a = local_2c;
    local_8 = local_2a;
    local_6 = local_3e;
    local_4 = local_3c;
    if ((DAT_1058_82ea == 0) && (*(int *)((int)param_1 + 0x5a) != 0)) {
      uVar9 = *(undefined2 *)(puVar5 + 5);
      iVar3 = GETMENU();
      if (iVar3 == *(int *)(puVar5 + 8)) {
        uVar8 = *(undefined2 *)((int)puVar5 + 0x5a);
        puVar1 = (undefined2 *)((int)*param_5 + 0xa4);
        uVar6 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,puVar5,uVar7,
                                   *(undefined2 *)((int)param_1 + 0x5a),0,0x230,uVar8,uVar9,puVar10,
                                   uVar6,puVar11);
        SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,uVar6,uVar8,uVar9);
      }
    }
    FUN_1028_90fa(param_1,param_2);
    uVar6 = *(undefined2 *)((int)puVar5 + 0x5a);
    iVar3 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,&local_1c,unaff_SS,0
                        ,0x220);
    iVar4 = FUN_1028_914c();
    if (iVar4 == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x60);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,
                         uVar6);
    }
    FUN_1030_6c1c(puVar5,uVar7,(undefined2 *)0x0);
    cVar2 = '\x01' - (iVar3 == 0);
  }
  return (bool)cVar2;
}


