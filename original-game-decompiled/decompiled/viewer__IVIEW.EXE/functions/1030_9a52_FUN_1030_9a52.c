
/* ==== FUN_1030_9a52 @ 1030:9a52 ==== 
 * signature: undefined __stdcall16far FUN_1030_9a52(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1030:9a52-1030:9b20
 */

void __stdcall16far
FUN_1030_9a52(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  
  puVar2 = (undefined2 *)((int)*param_1 + 0x84);
  puVar7 = param_1;
  uVar8 = param_2;
  iVar3 = (*(code *)*puVar2)();
  *(int *)(param_1 + 0xf) = iVar3;
  if (-1 < iVar3) {
    puVar4 = (undefined2 *)(*(int *)(param_1 + 0xf) * 6 + *(int *)(param_1 + 0xb));
    uVar1 = *(undefined2 *)((int)param_1 + 0x2e);
    if ((*(byte *)((int)puVar4 + 3) & 4) == 0) {
      uVar6 = *(undefined2 *)(param_1 + 5);
      uVar5 = SETCAPTURE();
      FUN_1028_8f48(uVar5);
      *(byte *)((int)puVar4 + 3) = *(byte *)((int)puVar4 + 3) | 8;
      FUN_1030_9990(param_1,param_2);
      uVar5 = 0x9add;
      UPDATEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                   *(undefined2 *)(param_1 + 5),uVar6,puVar7,uVar8,param_3,param_4);
      if (*(int *)((int)param_1 + 0x16) == 0) {
        uVar5 = GETPARENT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 5));
      }
      FUN_1028_8f48(uVar5);
      SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,*puVar4,0x362);
    }
    else {
      *(undefined2 *)(param_1 + 0xf) = 0xffff;
    }
  }
  return;
}


