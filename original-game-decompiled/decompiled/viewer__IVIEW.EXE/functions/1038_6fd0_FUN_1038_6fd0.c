
/* ==== FUN_1038_6fd0 @ 1038:6fd0 ==== 
 * signature: undefined __stdcall16far FUN_1038_6fd0(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1038:6fd0-1038:702b
 */

void __stdcall16far FUN_1038_6fd0(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int in_DX;
  
  puVar2 = FUN_1038_6e4a(param_1,param_2,0);
  if ((in_DX == 0 && puVar2 == (undefined4 *)0x0) ||
     (puVar1 = (undefined2 *)((int)*puVar2 + 0x90),
     iVar3 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar2,
                                in_DX,*(int *)((undefined4 *)param_3 + 1) == -0x1eaf), iVar3 == 0))
  {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)
            ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_3,uVar4);
  return;
}


