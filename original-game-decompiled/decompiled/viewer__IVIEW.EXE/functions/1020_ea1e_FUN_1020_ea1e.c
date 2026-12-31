
/* ==== FUN_1020_ea1e @ 1020:ea1e ==== 
 * signature: undefined4 * __cdecl16far FUN_1020_ea1e(undefined4 param_1, undefined4 param_2)
 * body: 1020:ea1e-1020:eaa7
 */

undefined4 * __cdecl16far FUN_1020_ea1e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  uVar2 = *(undefined4 *)((int)param_1 + 0x68);
  puVar3 = (undefined2 *)*(undefined4 *)((int)uVar2 + 0xc);
  puVar1 = (undefined4 *)*puVar3;
  uVar5 = ((undefined2 *)puVar3)[1];
  local_6 = (undefined4 *)CONCAT22(uVar5,puVar1);
  iVar4 = FUN_1028_7f10(puVar1,uVar5,0x37e2,(char *)s_Sound_Files____wav__1058_1053 + 5);
  if (iVar4 != 0) {
    puVar3 = (undefined2 *)((int)*local_6 + 0x40);
    local_6 = (undefined4 *)
              (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar1,
                                 uVar5);
  }
  do {
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    puVar3 = (undefined2 *)((int)*local_6 + 0x28);
    iVar4 = (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                               (undefined4 *)local_6,uVar5,*(undefined2 *)((int)param_2 + 0x24),
                               *(undefined2 *)((int)param_2 + 0x26),0,(int)param_2 + 0x24a,
                               param_2._2_2_,param_2);
    if (iVar4 != 0) break;
    puVar3 = (undefined2 *)((int)*local_6 + 0x40);
    local_6 = (undefined4 *)
              (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                 (undefined4 *)local_6,uVar5);
  } while (local_6 != (undefined4 *)0x0);
  return (undefined4 *)local_6;
}


