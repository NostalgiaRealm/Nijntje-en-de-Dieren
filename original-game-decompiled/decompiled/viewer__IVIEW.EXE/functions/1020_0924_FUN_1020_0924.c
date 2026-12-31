
/* ==== FUN_1020_0924 @ 1020:0924 ==== 
 * signature: undefined __stdcall16far FUN_1020_0924(undefined4 param_1, undefined4 * param_2, undefined2 param_3, undefined2 param_4)
 * body: 1020:0924-1020:09c0
 */

void __stdcall16far
FUN_1020_0924(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(int *)(iVar4 + 0x7c) != 0 || *(int *)(iVar4 + 0x7a) != 0) &&
     (*(int *)(iVar4 + 0x80) != 0 || *(int *)(iVar4 + 0x7e) != 0)) {
    uVar8 = *(undefined2 *)(iVar4 + 0x7c);
    uVar7 = *(undefined2 *)(iVar4 + 0x7a);
    puVar2 = (undefined2 *)((int)*param_2 + 0x30);
    uVar6 = (*(code *)*puVar2)();
    iVar3 = (int)((ulong)uVar6 >> 0x10);
    if ((*(int *)(iVar4 + 0x7e) != (int)uVar6) || (*(int *)(iVar4 + 0x80) != iVar3)) {
      FUN_1000_c72c(CONCAT22(param_4,param_3),(int)uVar6,iVar3);
    }
    FUN_1038_4d1a(*(int *)(iVar4 + 0x7e),*(undefined2 *)(iVar4 + 0x80));
    puVar1 = (undefined4 *)*(int *)(iVar4 + 0x7e);
    iVar3 = *(int *)(iVar4 + 0x80);
    if (iVar3 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar1,iVar3,1,
                         param_2,uVar7,uVar8);
    }
    *(undefined2 *)(iVar4 + 0x80) = 0;
    *(undefined2 *)(iVar4 + 0x7e) = 0;
    *(undefined2 *)(iVar4 + 0x7c) = 0;
    *(undefined2 *)(iVar4 + 0x7a) = 0;
  }
  return;
}


