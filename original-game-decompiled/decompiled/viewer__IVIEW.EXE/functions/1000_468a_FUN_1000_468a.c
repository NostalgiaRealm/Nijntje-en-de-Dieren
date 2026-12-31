
/* ==== FUN_1000_468a @ 1000:468a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_468a(undefined4 * param_1, int param_2)
 * body: 1000:468a-1000:4700
 */

undefined2 __stdcall16far FUN_1000_468a(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  long lVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  lVar5 = FUN_1028_9e8e(1,param_2,*(undefined2 *)(puVar3 + 5));
  if (lVar5 == 0) {
    uVar4 = 0;
  }
  else {
    if (param_2 == -0x1800) {
      iVar2 = 1 - *(int *)(puVar3 + 0x59);
      *(int *)(puVar3 + 0x59) = iVar2;
    }
    else {
      iVar2 = 1 - *(int *)((int)puVar3 + 0x166);
      *(int *)((int)puVar3 + 0x166) = iVar2;
    }
    uVar4 = *(undefined2 *)((int)lVar5 + 0x14);
    SHOWWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,-(iVar2 != 0) & 5);
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,1,uVar4);
    uVar4 = 1;
  }
  return uVar4;
}


