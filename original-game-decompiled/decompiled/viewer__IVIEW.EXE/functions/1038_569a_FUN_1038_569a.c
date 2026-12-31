
/* ==== FUN_1038_569a @ 1038:569a ==== 
 * signature: undefined __stdcall16far FUN_1038_569a(undefined4 * param_1, undefined2 param_2, int param_3, char * param_4, int param_5)
 * body: 1038:569a-1038:5716
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1038_569a(undefined4 *param_1,undefined2 param_2,int param_3,char *param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined4 local_106;
  undefined1 local_102 [256];
  
  local_106 = (int *)CONCAT22(param_2,param_1 + 7);
  FUN_1028_88c4((int *)(param_1 + 7),param_2,param_4,param_5);
  uVar3 = *(undefined2 *)((int)param_1 + 0x1e);
  iVar2 = GETFILETITLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x100,local_102,
                       unaff_SS,*local_106);
  if (iVar2 == 0) {
    ANSIUPPER((char *)s_Show_Status_Bar_1058_1326 + 2,local_102);
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,local_102);
  }
  if (param_3 != 0) {
    puVar1 = (undefined2 *)((int)*_DAT_1058_6802 + 0x34);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,(undefined4 *)_DAT_1058_6802,
                       (int)((ulong)_DAT_1058_6802 >> 0x10),param_4,param_5,uVar3);
  }
  return;
}


