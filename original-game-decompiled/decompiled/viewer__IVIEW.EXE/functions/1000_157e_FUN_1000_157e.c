
/* ==== FUN_1000_157e @ 1000:157e ==== 
 * signature: undefined __stdcall16far FUN_1000_157e(int param_1, undefined2 param_2, int * param_3, undefined2 param_4, int * param_5, undefined2 param_6, int * param_7, undefined2 param_8)
 * body: 1000:157e-1000:15db
 */

void __stdcall16far
FUN_1000_157e(int param_1,undefined2 param_2,int *param_3,undefined2 param_4,int *param_5,
             undefined2 param_6,int *param_7,undefined2 param_8)

{
  int iVar1;
  
  iVar1 = param_1 + 0xb4;
  FUN_1030_3f80(iVar1,param_2,param_7,param_8,(char *)s_User_Name_1058_0413,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1030_3f80(iVar1,param_2,param_5,param_6,(char *)s_Company_Name_1058_041d,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1030_3f80(iVar1,param_2,param_3,param_4,(char *)s_License_Code_1058_042a,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1000_148e((int *)CONCAT22(param_8,param_7),(int *)CONCAT22(param_4,param_3));
  return;
}


