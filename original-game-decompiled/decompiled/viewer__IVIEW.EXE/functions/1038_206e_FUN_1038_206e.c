
/* ==== FUN_1038_206e @ 1038:206e ==== 
 * signature: undefined __stdcall16far FUN_1038_206e(undefined2 * param_1, int param_2)
 * body: 1038:206e-1038:2125
 */

void __stdcall16far FUN_1038_206e(undefined2 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  
  *param_1 = 0xe76e;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  piVar1 = (int *)param_1[0x4c];
  iVar2 = param_1[0x4d];
  if (iVar2 != 0 || piVar1 != (int *)0x0) {
    FUN_1038_1be8((int *)CONCAT22(iVar2,piVar1));
    FUN_1040_2ba0(piVar1,iVar2);
  }
  FUN_1040_2ba0(param_1[0x26],param_1[0x27]);
  puVar3 = (undefined4 *)param_1[0x1f];
  iVar2 = param_1[0x20];
  if (iVar2 != 0 || puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined2 *)((int)*puVar3 + 4);
    (*(code *)*puVar4)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,puVar3,iVar2);
  }
  if (param_1[0x47] != 0) {
    DESTROYCURSOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f);
  }
  FUN_1038_4012((undefined4 *)(param_1 + 0x21),param_2);
  FUN_1038_7244(param_1,param_2);
  return;
}


