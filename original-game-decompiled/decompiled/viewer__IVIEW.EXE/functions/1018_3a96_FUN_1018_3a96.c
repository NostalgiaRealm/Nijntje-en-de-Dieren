
/* ==== FUN_1018_3a96 @ 1018:3a96 ==== 
 * signature: undefined __stdcall16far FUN_1018_3a96(undefined4 * param_1, int * param_2, undefined2 param_3, int param_4, int * param_5, undefined2 param_6, undefined4 * param_7, undefined2 param_8, undefined2 param_9)
 * body: 1018:3a96-1018:3c27
 */

void __stdcall16far
FUN_1018_3a96(undefined4 *param_1,int *param_2,undefined2 param_3,int param_4,int *param_5,
             undefined2 param_6,undefined4 *param_7,undefined2 param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_32;
  int local_28 [16];
  int local_8;
  long local_6;
  
  puVar1 = (undefined2 *)((int)*param_7 + 0x30);
  local_6 = (*(code *)*puVar1)();
  GETTEXTMETRICS(unaff_CS,local_28,unaff_SS);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if (*(int *)((int)puVar6 + 0x7a) < 2) {
    if (*(int *)(puVar6 + 0x1e) == 0) {
      iVar3 = local_28[0] + 7;
    }
    else {
      uVar8 = (undefined2)((ulong)*(undefined4 *)((int)puVar6 + 0x7e) >> 0x10);
      iVar3 = (int)*(undefined4 *)((int)puVar6 + 0x7e);
      uVar5 = *(uint *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 6);
      if ((-1 < iVar3) && ((0 < iVar3 || (7 < uVar5)))) {
        uVar5 = 7;
      }
      iVar3 = uVar5 * local_28[0];
    }
  }
  else {
    iVar3 = *(int *)((int)puVar6 + 0x7a) * (local_28[0] + 2);
  }
  *(int *)((int)puVar6 + 0x56) = iVar3;
  *(undefined2 *)(puVar6 + 0x15) = 0;
  local_8 = 0;
  while( true ) {
    uVar8 = (undefined2)((ulong)*(undefined4 *)((int)puVar6 + 0x7e) >> 0x10);
    iVar3 = (int)*(undefined4 *)((int)puVar6 + 0x7e);
    if (*(int *)(iVar3 + 4) <= local_8) break;
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    uVar2 = *(undefined4 *)((int)uVar2 + local_8 * 4);
    uVar8 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    pcVar4 = (char *)*(int *)(iVar3 + 0x7c);
    local_32 = *(int *)(iVar3 + 0x7e);
    if (local_32 == 0 && pcVar4 == (char *)0x0) {
      pcVar4 = (char *)*(int *)(iVar3 + 0x78);
      local_32 = *(int *)(iVar3 + 0x7a);
    }
    FUN_1040_2cb8((char *)CONCAT22(local_32,pcVar4));
    iVar3 = GETTEXTEXTENT();
    if (*(int *)(puVar6 + 0x15) <= iVar3) {
      uVar5 = FUN_1040_2cb8((char *)CONCAT22(local_32,pcVar4));
      uVar8 = GETTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar5,pcVar4,
                            local_32);
      *(undefined2 *)(puVar6 + 0x15) = uVar8;
    }
    local_8 = local_8 + 1;
  }
  *(int *)(puVar6 + 0x15) = *(int *)(puVar6 + 0x15) + local_28[0] + 0x1e;
  FUN_1018_0214(param_1,(int *)CONCAT22(param_3,param_2),param_4,(int *)CONCAT22(param_6,param_5),
                param_7,CONCAT22(param_9,param_8));
  if (local_6 != 0) {
    puVar1 = (undefined2 *)((int)*param_7 + 0x30);
    (*(code *)*puVar1)();
  }
  *(undefined2 *)(puVar6 + 0x1f) = 1;
  return;
}


