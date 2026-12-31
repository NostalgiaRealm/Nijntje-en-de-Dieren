
/* ==== FUN_1010_1788 @ 1010:1788 ==== 
 * signature: uint * __cdecl16far FUN_1010_1788(char * param_1)
 * body: 1010:1788-1010:19d3
 */

uint * __cdecl16far FUN_1010_1788(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_DX;
  undefined2 unaff_SS;
  uint local_50;
  uint *local_4e;
  int iStack_4c;
  uint local_48 [33];
  uint local_6;
  uint local_4;
  
  local_48[0] = 0;
  iVar2 = FUN_1028_04a0((int)(char *)param_1,param_1._2_2_,s_file_____1058_2cca,8);
  if ((iVar2 != 0) && (((char *)param_1)[9] == '|')) {
    ((char *)param_1)[9] = ':';
  }
  uVar3 = FUN_1040_2cb8(param_1);
  local_4e = FUN_1040_2879(uVar3 + 1);
  local_4 = 0;
  local_6 = 0;
  iStack_4c = in_DX;
  do {
    if (uVar3 <= local_4) {
      *(undefined1 *)((int)local_4e + local_6) = 0;
      local_50 = local_6;
      if (*(char *)((int)local_4e + (local_6 - 1)) != '/') {
        while (((local_50 = local_50 - 1, 2 < (int)local_50 &&
                (*(char *)((int)local_4e + local_50) != '.')) &&
               (*(char *)((int)local_4e + local_50) != '/'))) {
          if (*(char *)((int)local_4e + local_50) == '~') {
            if (uVar3 <= local_6 + 1) {
              local_4e = FUN_1040_95e8(local_4e,iStack_4c,local_6 + 2);
              iStack_4c = in_DX;
            }
            *(undefined1 *)((int)local_4e + local_6) = 0x2f;
            *(undefined1 *)((int)local_4e + local_6 + 1) = 0;
          }
        }
      }
      return local_4e;
    }
    if ((((local_4 == 0) || (((char *)param_1)[local_4 - 1] == '/')) ||
        (((char *)param_1)[local_4 - 1] == '\\')) &&
       (((((char *)param_1)[local_4] != '/' && (((char *)param_1)[local_4] != '.')) &&
        ((local_48[0] == 0 || (local_48[local_48[0]] < local_6)))))) {
      local_48[local_48[0] + 1] = local_6;
      local_48[0] = local_48[0] + 1;
    }
    if (((local_4 + 1 < uVar3) && (((char *)param_1)[local_4] == '.')) &&
       ((((char *)param_1)[local_4 + 1] == '/' || (((char *)param_1)[local_4 + 1] == '\\')))) {
      local_4 = local_4 + 1;
    }
    else if (((((local_4 + 2 < uVar3) && (((char *)param_1)[local_4] == '.')) &&
              (((char *)param_1)[local_4 + 1] == '.')) &&
             ((((char *)param_1)[local_4 + 2] == '/' || (((char *)param_1)[local_4 + 2] == '\\'))))
            || ((local_4 - uVar3 == -2 &&
                ((((char *)param_1)[local_4] == '.' && (((char *)param_1)[local_4 + 1] == '.'))))))
    {
      local_4 = local_4 + 2;
      if (local_48[0] != 0) {
        local_6 = local_48[local_48[0]];
        local_48[0] = local_48[0] - 1;
      }
    }
    else {
      cVar1 = ((char *)param_1)[local_4];
      if (cVar1 == '!') {
        if ((local_4 == 0) || (((char *)param_1)[local_4 - 1] != '\\')) {
          if (uVar3 <= local_6) {
            local_4e = FUN_1040_95e8(local_4e,iStack_4c,local_6 + 1);
            iStack_4c = in_DX;
          }
          *(undefined1 *)((int)local_4e + local_6) = 0x5c;
          local_6 = local_6 + 1;
        }
      }
      else if ((cVar1 == '\"') || (cVar1 == '$')) goto LAB_1010_184d;
      if (uVar3 <= local_6) {
        local_4e = FUN_1040_95e8(local_4e,iStack_4c,local_6 + 1);
        iStack_4c = in_DX;
      }
      *(char *)((int)local_4e + local_6) = ((char *)param_1)[local_4];
      local_6 = local_6 + 1;
    }
LAB_1010_184d:
    local_4 = local_4 + 1;
  } while( true );
}


