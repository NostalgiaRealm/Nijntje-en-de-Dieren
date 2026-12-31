
/* ==== FUN_1018_1b3c @ 1018:1b3c ==== 
 * signature: undefined __stdcall16far FUN_1018_1b3c(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1018:1b3c-1018:1cef
 */

/* WARNING: Removing unreachable block (ram,0x10181be6) */

void __stdcall16far
FUN_1018_1b3c(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar9 = (undefined2)((ulong)param_4 >> 0x10);
  iVar7 = (int)param_4;
  iVar2 = (*(int *)(iVar7 + 0x23e) - *(int *)(iVar7 + 0x2c)) + *(int *)(iVar7 + 0x24a);
  uVar3 = *(int *)(iVar7 + 0x240) + *(int *)(iVar7 + 0x24c);
  uVar4 = uVar3 - *(uint *)(iVar7 + 0x24);
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  uVar5 = uVar4 + *(uint *)((int)puVar8 + 0xe);
  uVar3 = ((((int)uVar3 >> 0xf) - *(int *)(iVar7 + 0x26)) - (uint)(uVar3 < *(uint *)(iVar7 + 0x24)))
          + *(int *)(puVar8 + 4) + (uint)CARRY2(uVar4,*(uint *)((int)puVar8 + 0xe));
  if ((((int)uVar3 < 1) && (((int)uVar3 < 0 || (uVar5 < 32000)))) &&
     ((uVar3 < 0x8000 || ((-2 < (int)uVar3 && (0x8300 < uVar5)))))) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x28);
    iVar6 = (*(code *)*puVar1)();
    if ((iVar6 == 0) || (*(int *)(iVar7 + 0x256) != 0)) {
      if (*(int *)((int)puVar8 + 0x5a) != 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x78);
        (*(code *)*puVar1)();
        *(undefined2 *)((int)puVar8 + 0x5a) = 0;
      }
    }
    else {
      if (*(int *)((int)puVar8 + 0x5a) == 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x74);
        (*(code *)*puVar1)();
        *(undefined2 *)((int)puVar8 + 0x5a) = 1;
      }
      iVar7 = FUN_1028_7f10(puVar8,uVar10,0x35ce,(char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar7 == 0) {
        MOVEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,1,
                   *(undefined2 *)((int)puVar8 + 0x56),*(undefined2 *)(puVar8 + 0x15),
                   *(int *)((int)puVar8 + 0xe) + uVar4,*(int *)(puVar8 + 3) + iVar2);
      }
      else if (*(int *)(puVar8 + 0x1f) != 0) {
        if ((*(int *)(puVar8 + 0x1e) == 0) && (*(int *)((int)puVar8 + 0x7a) < 2)) {
          iVar7 = *(int *)((int)*(undefined4 *)((int)puVar8 + 0x7e) + 4) + 1;
          if (7 < iVar7) {
            iVar7 = 7;
          }
          iVar7 = iVar7 * (*(int *)((int)puVar8 + 0x56) + -5) + 0xe;
        }
        else {
          iVar7 = *(int *)((int)puVar8 + 0x56);
        }
        MOVEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,1,iVar7,
                   *(undefined2 *)(puVar8 + 0x15),*(int *)((int)puVar8 + 0xe) + uVar4,
                   *(int *)(puVar8 + 3) + iVar2);
        *(undefined2 *)(puVar8 + 0x1f) = 0;
      }
    }
  }
  return;
}


