
/* ==== FUN_1030_b274 @ 1030:b274 ==== 
 * signature: undefined __stdcall16far FUN_1030_b274(undefined4 * param_1)
 * body: 1030:b274-1030:b2e3
 */

void __stdcall16far FUN_1030_b274(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined4 *puVar4;
  int iStack0008;
  undefined2 uVar5;
  
  iStack0008 = *(int *)((int)(undefined4 *)param_1 + 0x2a) + -1;
  for (iVar3 = 0; iVar3 < *(int *)((undefined4 *)param_1 + 10); iVar3 = iVar3 + 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
    (*(code *)*puVar1)();
  }
  if (*(int *)((undefined4 *)param_1 + 0xb) != 0) {
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 5);
    uVar2 = GETDLGITEM(unaff_CS,iStack0008 + -0x1600);
    puVar4 = (undefined4 *)FUN_1028_8f48(uVar2);
    puVar1 = (undefined2 *)((int)*puVar4 + 0x34);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar4,uVar5);
  }
  *(int *)((int)(undefined4 *)param_1 + 0x2a) = *(int *)((int)(undefined4 *)param_1 + 0x2a) + -1;
  FUN_1030_be60((undefined4 *)param_1,param_1._2_2_);
  return;
}


