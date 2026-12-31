
/* ==== FUN_1038_0340 @ 1038:0340 ==== 
 * signature: undefined __stdcall16far FUN_1038_0340(undefined4 * param_1, undefined2 param_2)
 * body: 1038:0340-1038:0478
 */

void __stdcall16far FUN_1038_0340(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  
  if (*(int *)(param_1 + 1) != 0) {
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    uVar7 = 7;
    uVar2 = GETSTOCKOBJECT();
    uVar3 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar2);
    uVar2 = *(undefined2 *)((int)param_1 + 6);
    SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3);
    uVar5 = *(undefined2 *)(param_1 + 1);
    SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3);
    uVar4 = GETSTOCKOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,4,
                           *(undefined2 *)((int)param_1 + 6),uVar5,uVar2,uVar7,uVar4);
    uVar5 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4);
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5);
    uVar2 = *(undefined2 *)(param_1 + 1);
    SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5);
    uVar4 = GETROP2((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_1 + 6),uVar2,
                    uVar4);
    FUN_1038_4506((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETBKMODE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                      *(undefined2 *)((int)param_1 + 6));
    FUN_1038_447a((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETTEXTALIGN((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                         *(undefined2 *)((int)param_1 + 6));
    FUN_1038_4a00((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETPOLYFILLMODE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                            *(undefined2 *)((int)param_1 + 6));
    FUN_1038_44c0((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar4 = GETSTRETCHBLTMODE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                              *(undefined2 *)((int)param_1 + 6));
    FUN_1038_454c((undefined4 *)CONCAT22(param_2,param_1),uVar4);
    uVar6 = GETTEXTCOLOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                         *(undefined2 *)((int)param_1 + 6));
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    uVar6 = GETNEARESTCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6);
    puVar1 = (undefined2 *)((int)*param_1 + 0x38);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,uVar6,uVar4);
    uVar6 = GETBKCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_1 + 6));
    uVar4 = *(undefined2 *)((int)param_1 + 6);
    uVar6 = GETNEARESTCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6);
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,uVar6,uVar4);
  }
  return;
}


