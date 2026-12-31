
/* ==== FUN_1030_888a @ 1030:888a ==== 
 * signature: undefined2 __stdcall16far FUN_1030_888a(undefined4 param_1, int param_2, char * param_3, int param_4)
 * body: 1030:888a-1030:8977
 */

undefined2 __stdcall16far FUN_1030_888a(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int local_a [3];
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  local_4 = *(uint *)(iVar5 + 0x2e);
  uVar1 = *(int *)(iVar5 + 0x2c) + param_4 * 10;
  uVar4 = local_4 | uVar1;
  if (uVar4 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(uVar1 + 8) != 0 || *(int *)(uVar1 + 6) != 0) {
      if (param_3 != (char *)0x0) {
        uVar7 = LSTRCMP(unaff_CS,param_3,*(undefined2 *)(uVar1 + 6));
        uVar4 = (uint)((ulong)uVar7 >> 0x10);
        if ((int)uVar7 == 0) {
          return 1;
        }
      }
      FUN_1040_2858(CONCAT22(*(undefined2 *)(uVar1 + 8),*(undefined2 *)(uVar1 + 6)));
    }
    uVar2 = 1;
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      *(undefined2 *)(uVar1 + 8) = 0;
      *(undefined2 *)(uVar1 + 6) = 0;
    }
    else {
      uVar3 = FUN_1040_49f4(param_3);
      *(undefined2 *)(uVar1 + 6) = uVar3;
      *(uint *)(uVar1 + 8) = uVar4;
      if (uVar4 == 0 && *(int *)(uVar1 + 6) == 0) {
        uVar2 = 0;
      }
    }
    if (param_2 != 0) {
      FUN_1030_876c(iVar5,uVar6,(int *)CONCAT22(unaff_SS,local_a),param_4);
      INFLATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0xffff,0xffff,local_a);
      INVALIDATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,1,local_a,unaff_SS,
                     *(undefined2 *)(iVar5 + 0x14));
    }
  }
  return uVar2;
}


