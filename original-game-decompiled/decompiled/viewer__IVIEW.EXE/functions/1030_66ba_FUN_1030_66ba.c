
/* ==== FUN_1030_66ba @ 1030:66ba ==== 
 * signature: undefined2 __stdcall16far FUN_1030_66ba(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4, int param_5)
 * body: 1030:66ba-1030:674b
 */

undefined2 __stdcall16far
FUN_1030_66ba(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  
  puVar3 = (undefined4 *)FUN_1030_6c1c(param_1,param_2,(undefined2 *)0x0);
  if (((puVar3 == (undefined4 *)0x0) ||
      (lVar4 = FUN_1028_8de4(param_3,param_4,param_5,0x111,*(undefined2 *)((undefined4 *)puVar3 + 5)
                             ,puVar3), lVar4 == 0)) &&
     (iVar2 = FUN_1030_4e50((undefined4 *)CONCAT22(param_2,param_1),param_3,param_4,param_5),
     iVar2 == 0)) {
    if ((param_3 != 0) || (((byte)((uint)param_5 >> 8) & 0xf0) != 0xf0)) {
      return 0;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_1,param_2,0,
                       param_4,param_5,0x111);
  }
  return 1;
}


