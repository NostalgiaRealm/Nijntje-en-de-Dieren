
/* ==== FUN_1000_2636 @ 1000:2636 ==== 
 * signature: undefined __stdcall16far FUN_1000_2636(undefined4 param_1)
 * body: 1000:2636-1000:2d95
 */

void __stdcall16far FUN_1000_2636(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char local_e2 [30];
  int local_c4;
  char local_b2 [30];
  char local_94 [116];
  int local_20;
  undefined2 uStack_1e;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  
  FUN_1028_86b0((undefined2 *)&local_a,unaff_SS);
  FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                (char *)s_Save_Settings_on_Exit_1058_0abf,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xad5,
                (char *)s_Sound_Files____wav__1058_1053 + 5,0xaeb);
  iVar1 = FUN_1040_2ed0((int)*local_a);
  if (iVar1 != 0x6e) {
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Home_Page_1058_0af3,(char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xafd,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xb07);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Temp_Directory_1058_0b0f,(char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xb1e,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xb2d);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Bookmark_File_1058_0b35,(char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xb43,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xb51);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Display_Inline_Images_1058_0b59,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xb6f,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xb85);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Display_Background_Image_1058_0b8d,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xba6,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xbbf);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Dither_Background_Color_1058_0bc7,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xbdf,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xbf7);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_In_Place_Play_Sound_1058_0bff,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xc13,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xc27);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Play_Animation_1058_0c2f,(char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xc3e,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xc4d);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Show_Style_1058_0c55,(char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xc60,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xc6b);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_HTML_Source_File_Editor_1058_0c73,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xc8b,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xca3);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_HTML_Online_Browser_1058_0cab,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xcbf,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xcd3);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Initial_Window_Coordinates_1058_0cdb,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xcf6,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xd11);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Initial_Window_Style_1058_0d1c,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xd31,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xd46);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Show_Toolbar_1058_0d51,(char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xd5e,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xd6b);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Show_Status_Bar_1058_0d76,(char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xd86,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xd96);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Fixed_Base_1058_0da1,(char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xdac,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xdb7);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s_Proportional_Base_1058_0dbd,(char *)s_Sound_Files____wav__1058_1053 + 5)
    ;
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xdcf,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xde1);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s__Viewers_text_plain_text_1058_0de7,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xe00,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xe10);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s__Viewers_image_bitmap_1058_0e18,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xe2e,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xe3b);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s__Viewers_image_gif_1058_0e43,(char *)s_Sound_Files____wav__1058_1053 + 5
                 );
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xe56,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xe60);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s__Viewers_image_jpeg_1058_0e68,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xe7c,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xe87);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s__Viewers_sound_wav_1058_0e8f,(char *)s_Sound_Files____wav__1058_1053 + 5
                 );
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xea2,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xeac);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s__Suffixes_text_plain_text_1058_0eb4,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xece,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xede);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s__Suffixes_image_bitmap_1058_0ee7,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xefe,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xf0b);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s__Suffixes_image_gif_1058_0f14,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xf28,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xf32);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s__Suffixes_image_jpeg_1058_0f3b,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xf50,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xf5b);
    FUN_1030_3f80((int)param_1 + 0xb4,param_1._2_2_,(int *)&local_a,unaff_SS,
                  (char *)s__Suffixes_sound_wav_1058_0f64,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_d212(param_1,(char *)local_a,local_a._2_2_,0xf78,
                  (char *)s_Sound_Files____wav__1058_1053 + 5,0xf82);
    local_c = FUN_1030_d150(param_1,0,0xf8b,(char *)s_Sound_Files____wav__1058_1053 + 5,0xf97);
    local_e = *(int *)((int)param_1 + 0xd2);
    FUN_1030_d176(param_1,local_e,0xfa4,(char *)s_Sound_Files____wav__1058_1053 + 5,0xfb0);
    for (local_10 = 0; local_10 < local_e; local_10 = local_10 + 1) {
      FUN_1040_2df4();
      FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_b2),s_NEWTYPE_1058_0fbd);
      FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_b2),(char *)CONCAT22(unaff_SS,local_94));
      uVar3 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0xce) >> 0x10);
      iVar2 = (int)*(undefined4 *)((int)param_1 + 0xce);
      iVar1 = *(int *)(iVar2 + local_10 * 4);
      uVar3 = *(undefined2 *)(iVar2 + local_10 * 4 + 2);
      _local_20 = CONCAT22(uVar3,iVar1);
      FUN_1030_d212(param_1,*(undefined2 *)(iVar1 + 0x14),*(undefined2 *)(iVar1 + 0x16),local_b2,
                    unaff_SS,0xfc5);
      uVar3 = (undefined2)((ulong)_local_20 >> 0x10);
      FUN_1030_d212(param_1,*(undefined2 *)((int)_local_20 + 0xc),
                    *(undefined2 *)((int)_local_20 + 0xe),local_b2,unaff_SS,0xfca);
      uVar3 = (undefined2)((ulong)_local_20 >> 0x10);
      FUN_1030_d212(param_1,*(undefined2 *)((int)_local_20 + 4),*(undefined2 *)((int)_local_20 + 6),
                    local_b2,unaff_SS,0xfd3);
    }
    local_12 = local_c - local_e;
    if (0 < local_e) {
      for (local_c4 = 0; local_c4 < local_12; local_c4 = local_c4 + 1) {
        FUN_1040_2df4();
        FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_e2),s_NEWTYPE_1058_0fdb);
        FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_e2),(char *)CONCAT22(unaff_SS,local_b2));
        FUN_1030_d212(param_1,0xfe3,(char *)s_Sound_Files____wav__1058_1053 + 5,local_e2,unaff_SS,
                      0xfe8);
        FUN_1030_d212(param_1,0xfed,(char *)s_Sound_Files____wav__1058_1053 + 5,local_e2,unaff_SS,
                      0xff2);
        FUN_1030_d212(param_1,0xffb,(char *)s_Sound_Files____wav__1058_1053 + 5,local_e2,unaff_SS,
                      0x1000);
      }
    }
  }
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_a));
  return;
}


