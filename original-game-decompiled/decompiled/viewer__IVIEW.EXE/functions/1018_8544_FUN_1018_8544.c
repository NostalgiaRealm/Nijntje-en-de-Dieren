
/* ==== FUN_1018_8544 @ 1018:8544 ==== 
 * signature: undefined __stdcall16far FUN_1018_8544(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7, undefined4 param_8)
 * body: 1018:8544-1018:862e
 */

void __stdcall16far
FUN_1018_8544(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined2 local_26 [16];
  undefined2 local_6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_7 >> 0x10);
  uVar12 = *(undefined2 *)((int)param_7 + 6);
  GETTEXTMETRICS(unaff_CS,local_26,unaff_SS);
  local_6 = local_26[0];
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  local_4 = FUN_1040_6878();
  uVar8 = (undefined2)((ulong)param_8 >> 0x10);
  iVar5 = (int)param_8;
  *(undefined2 *)((int)puVar4 + 0x5a) = *(undefined2 *)(iVar5 + 0x274);
  if (*(int *)(puVar4 + 0x19) == 0) {
    iVar3 = *(int *)(iVar5 + 0x274) - local_4;
  }
  else {
    iVar3 = *(int *)(iVar5 + 0x274) + local_4;
  }
  *(int *)(puVar4 + 0x16) = iVar3;
  uVar2 = *param_1;
  puVar1 = (undefined2 *)((int)uVar2 + 0x70);
  puVar9 = param_1;
  uVar10 = param_7;
  uVar11 = param_8;
  (*(code *)*puVar1)();
  *(undefined2 *)(iVar5 + 0x274) = *(undefined2 *)(puVar4 + 0x16);
  FUN_1018_4b00(param_1,param_2,param_3,param_4,param_5,param_6,(int)param_7,uVar6,param_8);
  *(undefined2 *)(iVar5 + 0x274) = *(undefined2 *)((int)puVar4 + 0x5a);
  puVar1 = (undefined2 *)((int)uVar2 + 0x74);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_1,param_7,
                     param_8,puVar9,uVar10,uVar11,uVar12);
  return;
}


