
/* ==== FUN_1010_139e @ 1010:139e ==== 
 * signature: uint * __cdecl16far FUN_1010_139e(char * param_1, char * param_2)
 * body: 1010:139e-1010:1785
 */

uint * __cdecl16far FUN_1010_139e(char *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint in_DX;
  char *pcVar6;
  char *pcVar7;
  uint local_10;
  uint local_a;
  uint local_8;
  uint *local_6;
  uint uStack_4;
  
  iVar1 = FUN_1028_04a0((int)(char *)param_1,param_1._2_2_,(char *)0x10582c59,7);
  if ((((iVar1 == 0) &&
       (iVar1 = FUN_1028_04a0((int)(char *)param_1,param_1._2_2_,(char *)0x10582c61,6), iVar1 == 0))
      && (iVar1 = FUN_1028_04a0((int)(char *)param_1,param_1._2_2_,s_gopher____1058_2c68,9),
         iVar1 == 0)) &&
     ((iVar1 = FUN_1028_04a0((int)(char *)param_1,param_1._2_2_,(char *)0x10582c72,7), iVar1 == 0 &&
      (iVar1 = FUN_1028_04a0((int)(char *)param_1,param_1._2_2_,s_mailto__1058_2c7a,7), iVar1 == 0))
     )) {
    if (((char *)param_1)[1] == '|') {
      ((char *)param_1)[1] = ':';
    }
    if (((char *)param_1)[1] == ':') {
      pcVar6 = (char *)s_file_____1058_2c82;
LAB_1010_1551:
      pcVar7 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      uVar2 = FUN_1040_2cb8(param_1);
      uVar2 = uVar2 + 9;
LAB_1010_1692:
      param_2 = (char *)CONCAT22(pcVar7,pcVar6);
LAB_1010_1693:
      local_6 = FUN_1040_2879(uVar2);
      FUN_1040_2c52((char *)CONCAT22(in_DX,local_6),param_2);
    }
    else {
      iVar1 = FUN_1028_04a0((int)(char *)param_1,param_1._2_2_,s_file_____1058_2c8b,8);
      if (iVar1 != 0) goto LAB_1010_141b;
      if ((*param_1 == '/') || (*param_1 == '\\')) {
        iVar1 = FUN_1028_04a0((int)(char *)param_2,param_2._2_2_,s_gopher____1058_2cb4,9);
        if (iVar1 != 0) {
          pcVar7 = (char *)s_Sound_Files____wav__1058_1053 + 5;
          pcVar6 = (char *)s_gopher__1058_2cbe;
          uVar2 = FUN_1040_2cb8(param_1);
          uVar2 = uVar2 + 8;
          goto LAB_1010_1692;
        }
        pcVar6 = FUN_1040_4988(param_2,(char *)0x10582cc6);
        uVar2 = in_DX | (uint)pcVar6;
        if (uVar2 == 0) {
          local_8 = 0;
        }
        else {
          uVar3 = FUN_1040_2cb8(param_2);
          uVar4 = FUN_1040_2cb8((char *)CONCAT22(in_DX,pcVar6));
          local_8 = (uVar3 - uVar4) + 4;
        }
        local_10 = FUN_1040_2cb8(param_2);
        do {
          uVar3 = local_10;
          local_10 = uVar3 - 1;
          if ((local_10 < local_8) || (((char *)param_2)[local_10] == '/')) break;
        } while (((char *)param_2)[local_10] != '\\');
        uVar4 = uVar3;
        uVar5 = FUN_1040_2cb8(param_1);
        local_6 = FUN_1040_2879(uVar5 + local_10 + 2);
        FUN_1040_4b04((uint *)CONCAT22(uVar2,local_6),(undefined2 *)param_2,uVar4);
        *(undefined1 *)((int)local_6 + uVar3) = 0;
        in_DX = uVar2;
        if (((char *)param_1)[1] == '/') {
          param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
        }
      }
      else {
        uVar2 = FUN_1040_2cb8(param_2);
        for (local_a = uVar2 - 1;
            (((char *)param_2)[local_a] != '/' &&
            (((((char *)param_2)[local_a] != '\\' ||
              (iVar1 = FUN_1028_04a0((int)(char *)param_2,param_2._2_2_,s_file____1058_2c94,7),
              iVar1 == 0)) && (local_a != 0)))); local_a = local_a - 1) {
        }
        if (local_a == uVar2 - 1) {
          uVar2 = FUN_1040_2cb8(param_2);
          uVar3 = FUN_1040_2cb8(param_1);
          uVar2 = uVar2 + uVar3 + 1;
          goto LAB_1010_1693;
        }
        if (((local_a < 2) || (((char *)param_2)[local_a - 1] != '/')) ||
           (((char *)param_2)[local_a - 2] != ':')) {
          uStack_4 = param_2._2_2_;
          pcVar6 = FUN_1040_4988((char *)CONCAT22(param_2._2_2_,(char *)param_2 + local_a),
                                 (char *)0x10582cb0);
          uStack_4 = uStack_4 | (uint)pcVar6;
          if (uStack_4 == 0) {
            iVar1 = local_a + 1;
            uVar2 = FUN_1040_2cb8(param_1);
            local_6 = FUN_1040_2879(uVar2 + local_a + 2);
            FUN_1040_4b04((uint *)CONCAT22(uStack_4,local_6),(undefined2 *)param_2,iVar1);
            *(undefined1 *)((int)local_6 + local_a + 1) = 0;
            in_DX = uStack_4;
            goto LAB_1010_177e;
          }
          uVar2 = FUN_1040_2cb8(param_2);
          uVar3 = FUN_1040_2cb8(param_1);
          local_6 = FUN_1040_2879(uVar2 + uVar3 + 2);
          FUN_1040_2c52((char *)CONCAT22(uStack_4,local_6),param_2);
          pcVar6 = (char *)0x2cb2;
        }
        else {
          iVar1 = FUN_1028_04a0((int)(char *)param_2,param_2._2_2_,s_file_____1058_2c9c,8);
          if (iVar1 != 0) {
            pcVar6 = (char *)s_file_____1058_2ca5;
            goto LAB_1010_1551;
          }
          uVar2 = FUN_1040_2cb8(param_2);
          uVar3 = FUN_1040_2cb8(param_1);
          local_6 = FUN_1040_2879(uVar2 + uVar3 + 2);
          FUN_1040_2c52((char *)CONCAT22(in_DX,local_6),param_2);
          pcVar6 = (char *)0x2cae;
          uStack_4 = in_DX;
        }
        FUN_1040_2bfe((char *)CONCAT22(uStack_4,local_6),
                      (char *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pcVar6));
        in_DX = uStack_4;
      }
    }
LAB_1010_177e:
    FUN_1040_2bfe((char *)CONCAT22(in_DX,local_6),param_1);
  }
  else {
LAB_1010_141b:
    uVar2 = FUN_1040_2cb8(param_1);
    local_6 = FUN_1040_2879(uVar2 + 1);
    FUN_1040_2c52((char *)CONCAT22(in_DX,local_6),param_1);
  }
  return local_6;
}


