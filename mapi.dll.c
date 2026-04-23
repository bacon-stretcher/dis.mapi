typedef unsigned char   undefined;

typedef unsigned int    uint;
typedef unsigned char    undefined1;
typedef unsigned int    undefined2;
typedef unsigned long    undefined4;


string s_Bullet_10c8_0479;
undefined2 DAT_10c8_0742;
undefined2 DAT_10c8_0744;
undefined2 DAT_10c8_04c0;
undefined2 DAT_10c8_04c2;
undefined2 DAT_10c8_04c4;
undefined2 DAT_10c8_0746;
undefined2 DAT_10c8_0748;
undefined2 DAT_10c8_036e;
undefined2 DAT_10c8_04be;
undefined2 DAT_10c8_0724;
undefined2 DAT_10c8_074a;
undefined2 DAT_10c8_074c;
undefined2 DAT_10c8_074e;
undefined2 DAT_10c8_0750;
undefined2 DAT_10c8_0468;
undefined2 DAT_10c8_0466;
int DAT_10c8_046a;
undefined2 DAT_10c8_04a8;
undefined2 DAT_10c8_04aa;
undefined2 DAT_10c8_04a4;
undefined2 DAT_10c8_04a6;
undefined2 DAT_10c8_04ac;
undefined2 DAT_10c8_04ae;
undefined2 DAT_10c8_04b0;
undefined2 DAT_10c8_04b2;
int DAT_10c8_04c6;
int DAT_10c8_0722;
int DAT_10c8_0724;
int DAT_10c8_04c0;
undefined2 DAT_10c8_04c8;
undefined2 DAT_10c8_0722;
undefined2 DAT_10c8_076b;

// Title:  Microsoft MAPI DLL
// Format: New Executable (NE) Windows
// CRC:    eedb68ca
// 
// Program Entry Point (CS:IP):   0016:0232
// Initial Stack Pointer (SS:SP): 0000:0000
// Auto Data Segment Index:       001a
// Initial Heap Size:             0000
// Initial Stack Size:            0000
// Minimum Code Swap Size:        0000
// 
// Linker Version:  5.10
// Target OS:       Windows
// Windows Version: 3.0
// 
// Program Flags:     0d
//         Global Init
//         Single Data
//         Protected Mode
// Application Flags: 83
//         Windows P.M. API
//         Library Module
// Other Flags:       08
// 

undefined2 __stdcall16far WEP(void)

{
                    // Segment:    1
                    // Offset:     000004c0
                    // Length:     000d
                    // Min Alloc:  000d
                    // Flags:      0d60
                    //     Code
                    //     Fixed
                    //     Preload
                    //     Pure (Shareable)
                    // 
  return 1;
}



void __stdcall16far
FUN_1010_0000(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
                    // Segment:    3
                    // Offset:     00001440
                    // Length:     067c
                    // Min Alloc:  067d
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar1 = FUN_1010_0637(param_4);
  SZCOPYN(unaff_CS,param_1,param_2,param_3,uVar1);
  LSTRLEN(0x1138,param_2);
  return;
}



void __stdcall16far FUN_1010_05db(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = FUN_1010_0637(param_1);
  LSTRLEN(unaff_CS,uVar1);
  return;
}



long __stdcall16far FUN_1010_05f7(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  iVar1 = FUN_1010_05db(param_1);
  lVar2 = PVALLOCFN(unaff_CS,0);
  if (lVar2 != 0) {
    FUN_1010_0000(iVar1 + 1,lVar2,param_1);
  }
  return lVar2;
}



undefined4 __stdcall16far FUN_1010_0637(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int *local_8;
  
  _local_8 = (int *)CONCAT22(unaff_CS,(char *)s_Bullet_10c8_0479 + 4);
  while( true ) {
    uVar3 = (undefined2)((ulong)_local_8 >> 0x10);
    piVar1 = (int *)_local_8;
    if ((*_local_8 <= (int)param_1) && (param_1 < (uint)piVar1[1])) break;
    _local_8 = (int *)CONCAT22(uVar3,piVar1 + 3);
  }
  iVar2 = (param_1 + (piVar1[2] - *_local_8)) * 4;
  return CONCAT22(*(undefined2 *)(iVar2 + 0x20b),*(undefined2 *)(iVar2 + 0x209));
}



long __stdcall16far
FUN_1028_0000(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  long lVar6;
  uint local_a;
  uint local_8;
  int local_6;
  
                    // Segment:    6
                    // Offset:     00002140
                    // Length:     0db7
                    // Min Alloc:  0db8
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_8 = 0;
  local_a = 0;
  lVar6 = 0;
  if (((param_7 != 0 || param_6 != 0) || ((param_5 == 0 && (param_4 == 0)))) &&
     (param_3 != 0 || param_2 != 0)) {
    if (param_1._2_2_ != 0 || (uint *)param_1 != (uint *)0x0) {
      lVar3 = 0;
      if (param_5 != 0 || param_4 != 0) {
        local_6 = param_6;
        while( true ) {
          bVar5 = param_4 == 0;
          lVar3 = lVar6;
          if ((param_5 == 0 && param_4 == 0) || (lVar6 != 0)) break;
          if ((*(uint *)(local_6 + 6) == (uint)(*(int *)(local_6 + 4) == 0)) &&
             (*(int *)(local_6 + 4) - 1U < 3)) {
            if ((*(int *)(local_6 + 4) == 1) && (*(int *)(local_6 + 6) == 0)) {
              iVar4 = 0;
            }
            else if ((*(int *)(local_6 + 4) == 2) && (*(int *)(local_6 + 6) == 0)) {
              iVar4 = 1;
            }
            else {
              iVar4 = 2;
            }
            lVar6 = FUN_1080_0000(1,local_6,param_7,iVar4 * 4 + param_2,param_3);
            lVar3 = lVar6;
            if (lVar6 != 0) break;
          }
          else {
            lVar6 = 0xf;
          }
          uVar1 = local_a;
          uVar2 = local_8;
          if (lVar6 == 0) {
            uVar1 = *(uint *)(local_6 + 4);
            uVar2 = *(uint *)(local_6 + 6);
            if ((uVar2 <= local_8) && ((uVar2 < local_8 || (uVar1 < local_a)))) {
              uVar1 = local_a;
              uVar2 = local_8;
            }
          }
          local_8 = uVar2;
          local_a = uVar1;
          local_6 = local_6 + 0x18;
          param_4 = param_4 + -1;
          param_5 = param_5 - (uint)bVar5;
        }
      }
      if (lVar3 != 0) {
        return lVar3;
      }
      *param_1 = local_a;
      ((uint *)param_1)[1] = local_8;
      return 0;
    }
  }
  return 2;
}



undefined2 __stdcall16far
MAPIADDRESS(int *param_1,uint *param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
           undefined2 param_6,int param_7,int param_8,int param_9,int param_10,char *param_11,
           uint param_12,int param_13,undefined2 param_14,undefined2 param_15,int param_16,
           undefined2 param_17,undefined2 param_18)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  bool bVar7;
  long lVar8;
  ulong uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined1 *puVar14;
  undefined4 local_184;
  int local_180;
  int local_17c;
  undefined1 local_16e [4];
  undefined2 local_16a [6];
  undefined1 local_15e [4];
  undefined2 local_15a;
  int local_156;
  int local_154 [6];
  uint local_148;
  int local_146;
  uint local_144;
  undefined2 local_142;
  undefined4 local_140;
  uint local_13c;
  uint local_13a;
  undefined4 local_138;
  undefined1 local_134 [16];
  char *local_124;
  int local_122;
  undefined2 local_120;
  undefined2 local_11e;
  undefined2 local_11c;
  undefined2 local_11a;
  int local_118;
  undefined4 local_116;
  int local_112;
  undefined1 local_110 [256];
  int local_10 [6];
  int local_4;
  
  local_140._2_2_ = 0;
  local_140._0_2_ = 0;
  local_112 = 0;
  if ((param_8 == 0 && param_7 == 0) && ((param_10 != 0 || (param_9 != 0)))) {
    return 2;
  }
  if (param_1._2_2_ == 0 && (int *)param_1 == (int *)0x0) {
    return 2;
  }
  if (param_2._2_2_ == 0 && (uint *)param_2 == (uint *)0x0) {
    return 2;
  }
  if ((param_13 != 0) || (4 < param_12)) {
    return 0x18;
  }
  ((uint *)param_2)[1] = 0;
  *param_2 = 0;
  ((int *)param_1)[1] = 0;
  *param_1 = 0;
  local_138 = FUN_1068_0000(0,0,0,0,local_16e,unaff_SS,param_5,param_6,param_18);
  if (local_138 != 0) {
    return (int)local_138;
  }
  local_4 = 0;
  local_138 = 0;
  do {
    iVar2 = local_4;
    local_154[local_4 * 2 + 1] = 0;
    local_154[iVar2 * 2] = 0;
    local_16a[iVar2 * 2 + 1] = 0;
    local_16a[iVar2 * 2] = 0;
    local_10[iVar2 * 2 + 1] = 0;
    local_10[iVar2 * 2] = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 3);
  uVar6 = 0x1068;
  for (local_4 = 0; local_4 < 3; local_4 = local_4 + 1) {
    lVar8 = HGRTRPINIT(uVar6,0);
    iVar2 = local_4;
    local_154[local_4 * 2] = (int)lVar8;
    local_154[iVar2 * 2 + 1] = (int)((ulong)lVar8 >> 0x10);
    uVar6 = 0x1138;
    local_116 = CONCAT22(local_116._2_2_,(uint)local_116);
    if (lVar8 == 0) goto LAB_1028_069c;
  }
  if ((param_10 == 0) && (param_9 == 0)) {
    local_148 = param_12;
    local_146 = param_13;
  }
  else {
    uVar9 = FUN_1028_0000(&local_148,unaff_SS,local_154,unaff_SS,param_9,param_10,param_7,param_8);
    local_138 = uVar9;
    if (uVar9 != 0) goto LAB_1028_06e6;
  }
  local_4 = 0;
  do {
    iVar2 = local_4;
    puVar1 = *(undefined2 **)(local_154 + local_4 * 2);
    uVar5 = ((undefined2 *)puVar1)[1];
    local_16a[local_4 * 2] = *puVar1;
    local_16a[iVar2 * 2 + 1] = uVar5;
    local_4 = local_4 + 1;
  } while (local_4 < 3);
  local_124 = (char *)0x8;
  local_122 = 0x1020;
  local_120 = 0xc;
  local_11e = 0x1020;
  local_11c = 0x10;
  local_11a = 0x1020;
  if (param_12 == 4) {
    local_144 = 2;
  }
  else {
    if ((local_146 != 0) || (local_144 = param_12, param_12 < local_148)) {
      local_144 = local_148;
      param_13 = local_146;
    }
    if ((param_13 != 0) || (3 < local_144)) {
      local_144 = 3;
    }
  }
  local_142 = 0;
  if ((param_12 == 1) && (local_144 < 2)) {
    if ((param_11._2_2_ != 0 || (char *)param_11 != (char *)0x0) && (*param_11 != '\0')) {
      local_124 = (char *)param_11;
      local_122 = param_11._2_2_;
    }
  }
  local_15a = 0;
  uVar10 = PAPP(uVar6);
  uVar11 = PAPP(0x1138);
  local_118 = *(int *)((int)uVar11 + 0xb4) + 1;
  *(int *)((int)uVar10 + 0xb4) = local_118;
  uVar13 = 0x1010;
  uVar12 = 0x1ad;
  uVar5 = 0x1010;
  uVar6 = 0xdd;
  uVar10 = FUN_1010_0637(0x1195);
  GETPRIVATEPROFILESTRING(0x1010,0xf8,0x1010,0x100,local_110,unaff_SS,uVar10,uVar6,uVar5,uVar12);
  iVar2 = PAPP(0x1138,uVar13);
  uVar6 = 0x1138;
  iVar2 = _HELP_ECSETFILE(0x1138,local_110,unaff_SS,iVar2 + 0x2a);
  if (iVar2 == 0) {
    uVar5 = uVar6;
    if (param_16 == 0) {
      uVar6 = 0x1088;
      iVar2 = FUN_1088_1c89(local_15e,unaff_SS);
      uVar5 = uVar6;
      if (iVar2 == 0) goto LAB_1028_03e0;
    }
    local_112 = local_156;
    if (param_16 != 0) {
      local_112 = param_16;
    }
    uVar6 = 0x1138;
    local_140 = Ordinal_6(uVar5,local_10);
  }
  else {
LAB_1028_03e0:
    local_138 = 5;
  }
  if (param_16 == 0) {
    uVar6 = 0x1088;
    FUN_1088_1d89(local_15e,unaff_SS);
  }
  uVar5 = uVar6;
  if (local_112 != 0) {
    uVar5 = 0x1138;
    BRINGWINDOWTOTOP(uVar6,local_112);
  }
  uVar10 = PAPP(uVar5);
  uVar6 = 0x1138;
  uVar11 = PAPP(0x1138);
  local_118 = *(int *)((int)uVar11 + 0xb4) + -1;
  *(int *)((int)uVar10 + 0xb4) = local_118;
  uVar9 = local_138;
  if ((local_140 == 0) && (local_138 == 0)) {
    local_13a = 0;
    local_13c = 0;
    local_116._2_2_ = 0;
    local_116._0_2_ = 0;
    local_4 = 0;
    while( true ) {
      iVar2 = local_4;
      uVar6 = 0x1138;
      local_138 = uVar9;
      if ((int)local_144 <= local_4) break;
      uVar3 = CTRPOFPGRTRP(0x1138,local_10[local_4 * 2]);
      bVar7 = CARRY2(local_13c,uVar3);
      local_13c = local_13c + uVar3;
      local_13a = local_13a + bVar7;
      uVar3 = CBOFPGRTRP(0x1138,local_10[iVar2 * 2]);
      bVar7 = CARRY2((uint)local_116,uVar3);
      local_116._0_2_ = (uint)local_116 + uVar3;
      local_116._2_2_ = local_116._2_2_ + (uint)bVar7;
      local_4 = local_4 + 1;
      uVar9 = local_138;
    }
    if (local_13a == 0 && local_13c == 0) goto LAB_1028_06e6;
    uVar6 = 0x10b8;
    uVar10 = FUN_10b8_0194(local_13c,local_13a,0x18,0);
    local_116 = CONCAT22(local_116._2_2_,(uint)local_116);
    if (((int)((ulong)uVar10 >> 0x10) == 0) &&
       (local_116 = CONCAT22(local_116._2_2_,(uint)local_116), (uint)uVar10 < 0xfff2)) {
      lVar8 = FUN_10b8_0194(local_13c,local_13a,0x18,0);
      lVar8 = lVar8 + CONCAT22(local_116._2_2_,(uint)local_116);
      if (((int)((ulong)lVar8 >> 0x10) == 0) && ((uint)lVar8 < 0xfff2)) {
        lVar8 = FUN_10b8_0194(local_13c,local_13a,0x18,0);
        local_116 = lVar8 + CONCAT22(local_116._2_2_,(uint)local_116);
      }
      else {
        local_116 = 0xfff1;
      }
      uVar6 = 0x1050;
      iVar2 = FUN_1050_09f9(local_116,local_134,unaff_SS);
      if (iVar2 != 0) {
        puVar14 = local_134;
        uVar5 = unaff_SS;
        uVar10 = FUN_10b8_0194(local_13c,local_13a,0x18,0);
        uVar6 = 0x1050;
        uVar10 = FUN_1050_06e9(uVar10,puVar14,uVar5);
        iVar2 = (int)((ulong)uVar10 >> 0x10);
        *param_1 = (int)uVar10;
        ((int *)param_1)[1] = iVar2;
        local_180 = *param_1;
        local_17c = 0;
        uVar9 = local_138;
        for (local_4 = 0; local_4 < (int)local_144; local_4 = local_4 + 1) {
          local_184 = (int *)CONCAT22(local_10[local_4 * 2 + 1],(int *)local_10[local_4 * 2]);
          local_138 = uVar9;
          while( true ) {
            uVar5 = (undefined2)((ulong)local_184 >> 0x10);
            piVar4 = (int *)local_184;
            uVar9 = local_138;
            if (*local_184 == 0) break;
            uVar6 = 0x1080;
            local_17c = FUN_1080_03aa(local_134,unaff_SS,local_4 + 1,local_180,iVar2,piVar4,uVar5);
            if (local_17c != 0) {
              if (local_17c == 0x404) {
                local_138._0_2_ = 5;
              }
              else {
                local_138._0_2_ = 2;
              }
              local_138._2_2_ = 0;
              uVar6 = 0x1050;
              MAPIFREEBUFFER(*param_1,((int *)param_1)[1]);
              uVar9 = CONCAT22(local_138._2_2_,(uint)local_138);
              ((int *)param_1)[1] = 0;
              *param_1 = 0;
              local_180 = local_180 + 0x18;
              break;
            }
            local_184 = (int *)CONCAT22(uVar5,(int *)((int)piVar4 + piVar4[3] + piVar4[2] + 8));
            local_180 = local_180 + 0x18;
          }
        }
        if (local_17c == 0) {
          *param_2 = local_13c;
          ((uint *)param_2)[1] = local_13a;
        }
        goto LAB_1028_06e6;
      }
    }
LAB_1028_069c:
    local_138._0_2_ = 5;
  }
  else {
    if (local_140 == 10) goto LAB_1028_069c;
    if (local_140 == 9) {
      local_138._0_2_ = 1;
    }
    else if (local_140 == 0x12) {
      local_138._0_2_ = 4;
    }
    else {
      if (local_138 != 0) goto LAB_1028_06e6;
      local_138._0_2_ = 2;
    }
  }
  local_138._2_2_ = 0;
  uVar9 = (ulong)(uint)local_138;
LAB_1028_06e6:
  local_4 = 0;
  do {
    uVar5 = uVar6;
    local_138 = uVar9;
    if (local_154[local_4 * 2 + 1] != 0 || local_154[local_4 * 2] != 0) {
      uVar5 = 0x1138;
      FREEHV(uVar6,local_154[local_4 * 2]);
    }
    uVar6 = uVar5;
    uVar9 = local_138;
    if (local_10[local_4 * 2 + 1] != 0 || local_10[local_4 * 2] != 0) {
      uVar6 = 0x1138;
      FREEPV(uVar5,local_10[local_4 * 2]);
      uVar9 = local_138;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 3);
  local_138 = uVar9;
  uVar6 = FUN_1068_01c5(uVar9,local_16e,unaff_SS,param_5,param_6,param_18);
  return uVar6;
}



void __stdcall16far
MAPIDETAILS(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5,
           int param_6,int param_7,undefined2 param_8,undefined2 param_9)

{
  int iVar1;
  undefined2 unaff_SS;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 local_12a [4];
  int local_126;
  int local_124;
  undefined4 local_122;
  undefined1 local_11e [4];
  undefined2 local_11a;
  int local_116;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  int local_108;
  uint local_106;
  int local_104;
  undefined1 local_102 [256];
  
  uVar8 = 0x10c8;
  local_110._2_2_ = 0;
  local_110._0_2_ = 0;
  local_104 = 0;
  if (param_6 == 0 && param_5 == 0) {
    return;
  }
  local_110 = FUN_1068_0000(0,0,0,0,local_12a,unaff_SS,param_3,param_4,param_9);
  if (local_110 != 0) {
    return;
  }
  local_10c = (undefined2 *)HGRTRPINIT(0x1068,0x100,uVar8);
  if (local_10c == (undefined2 *)0x0) {
LAB_1028_09ea:
    local_110._0_2_ = 5;
  }
  else {
    uVar8 = 0x1080;
    uVar2 = FUN_1080_0000(1,param_5,param_6,&local_10c,unaff_SS);
    local_110 = uVar2;
    if (uVar2 != 0) {
      FREEHV(0x1080,(undefined2 *)local_10c);
      goto LAB_1028_0a1e;
    }
    local_122 = (int *)CONCAT22(((undefined2 *)local_10c)[1],(int *)*local_10c);
    local_124 = 0;
    local_126 = 0;
    local_106 = -(uint)((param_3 & 0x400) != 0) & 0x800;
    if (*local_122 == 1) {
      local_110 = 0x15;
    }
    else {
      if ((*local_122 == 4) && ((param_3 & 0x400) != 0)) {
        *local_122 = 3;
      }
      local_11a = 0;
      uVar3 = PAPP(0x1080);
      uVar4 = PAPP(0x1138);
      local_108 = *(int *)((int)uVar4 + 0xb4) + 1;
      *(int *)((int)uVar3 + 0xb4) = local_108;
      uVar7 = 0x1010;
      uVar6 = 0x1ad;
      uVar5 = 0x1010;
      uVar8 = 0xdd;
      uVar3 = FUN_1010_0637(0x1195);
      GETPRIVATEPROFILESTRING(0x1010,0xf8,0x1010,0x100,local_102,unaff_SS,uVar3,uVar8,uVar5,uVar6);
      uVar3 = PAPP(0x1138,uVar7);
      uVar8 = (undefined2)((ulong)uVar3 >> 0x10);
      uVar5 = 0x1138;
      iVar1 = _HELP_ECSETFILE(0x1138,local_102,unaff_SS,(int)uVar3 + 0x2a);
      if (iVar1 == 0) {
        uVar6 = uVar5;
        if (param_7 == 0) {
          uVar5 = 0x1088;
          iVar1 = FUN_1088_1c89(local_11e,unaff_SS);
          uVar6 = uVar5;
          if (iVar1 == 0) goto LAB_1028_08f2;
        }
        local_104 = local_116;
        if (param_7 != 0) {
          local_104 = param_7;
        }
        uVar5 = 0x1138;
        local_114 = Ordinal_8(uVar6,0,0,&local_106);
      }
      else {
LAB_1028_08f2:
        local_110 = 5;
      }
      if (param_7 == 0) {
        uVar5 = 0x1088;
        FUN_1088_1d89(local_11e,unaff_SS);
      }
      uVar6 = uVar5;
      if (local_104 != 0) {
        uVar6 = 0x1138;
        BRINGWINDOWTOTOP(uVar5,local_104,uVar8);
      }
      uVar3 = PAPP(uVar6);
      uVar8 = 0x1138;
      uVar4 = PAPP(0x1138);
      local_108 = *(int *)((int)uVar4 + 0xb4) + -1;
      *(int *)((int)uVar3 + 0xb4) = local_108;
      if (local_124 != 0 || local_126 != 0) {
        uVar8 = 0x1138;
        FREEPV(0x1138,local_126);
      }
    }
    FREEHV(uVar8,(undefined2 *)local_10c);
    if ((local_110 != 0) || (local_114 == 0)) goto LAB_1028_0a1e;
    if (local_114 == 10) goto LAB_1028_09ea;
    if (local_114 == 9) {
      local_110._0_2_ = 1;
    }
    else {
      if (local_114 == 0) goto LAB_1028_0a1e;
      local_110._0_2_ = 2;
    }
  }
  local_110 = (ulong)(uint)local_110;
LAB_1028_0a1e:
  FUN_1068_01c5(local_110,local_12a,unaff_SS,param_3,param_4,param_9);
  return;
}



void __stdcall16far
MAPIRESOLVENAME(int *param_1,undefined2 param_2,undefined2 param_3,uint param_4,undefined2 param_5,
               char *param_6,int param_7,undefined2 param_8,undefined2 param_9)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint local_14c;
  undefined1 local_138 [4];
  int local_134;
  uint local_132;
  undefined2 local_130;
  undefined1 local_12e [4];
  undefined2 local_12a;
  int local_126;
  undefined4 local_124;
  undefined4 local_120;
  int local_11c;
  ulong local_11a;
  undefined1 local_116 [8];
  undefined2 local_10e;
  undefined2 local_10c;
  int local_106;
  int local_104;
  undefined1 local_102 [256];
  
  uVar8 = 0x10c8;
  local_124 = 0;
  local_104 = 0;
  if (param_6._2_2_ == 0 && (char *)param_6 == (char *)0x0) {
    return;
  }
  if (*param_6 == '\0') {
    return;
  }
  if (param_1._2_2_ == 0 && (int *)param_1 == (int *)0x0) {
    return;
  }
  puVar6 = local_138;
  uVar2 = 0x1068;
  local_11a = FUN_1068_0000(0,0,0,0,puVar6,unaff_SS,param_4,param_5,param_9);
  if (local_11a != 0) {
    return;
  }
  ((int *)param_1)[1] = 0;
  *param_1 = 0;
  if ((param_4 & 8) == 0) {
    local_132 = 2;
  }
  else {
    local_132 = 0;
  }
  local_130 = 0;
  if ((param_4 & 8) == 0) {
LAB_1028_0bb4:
    if ((param_4 & 0x400) != 0) {
      local_132 = local_132 | 4;
    }
    local_120 = Ordinal_4(uVar2,local_132,local_130,&local_124);
    uVar2 = 0x1138;
  }
  else {
    local_12a = 0;
    uVar3 = PAPP(0x1068,uVar8);
    uVar4 = PAPP(0x1138);
    local_106 = *(int *)((int)uVar4 + 0xb4) + 1;
    *(int *)((int)uVar3 + 0xb4) = local_106;
    uVar7 = 0x1010;
    uVar5 = 0x1ad;
    uVar2 = 0x1010;
    uVar8 = 0xdd;
    uVar3 = FUN_1010_0637(0x1195);
    GETPRIVATEPROFILESTRING(0x1010,0xf8,0x1010,0x100,local_102,unaff_SS,uVar3,uVar8,uVar2,uVar5);
    uVar3 = PAPP(0x1138,uVar7);
    puVar6 = (undefined1 *)((ulong)uVar3 >> 0x10);
    uVar2 = 0x1138;
    iVar1 = _HELP_ECSETFILE(0x1138,local_102,unaff_SS,(int)uVar3 + 0x2a);
    if (iVar1 == 0) {
      if (param_7 == 0) {
        uVar2 = 0x1088;
        iVar1 = FUN_1088_1c89(local_12e,unaff_SS);
        if (iVar1 == 0) goto LAB_1028_0b7e;
      }
      local_104 = local_126;
      if (param_7 != 0) {
        local_104 = param_7;
      }
      goto LAB_1028_0bb4;
    }
LAB_1028_0b7e:
    local_11a = 5;
  }
  if ((param_4 & 8) != 0) {
    if (param_7 == 0) {
      uVar2 = 0x1088;
      FUN_1088_1d89(local_12e,unaff_SS);
    }
    uVar8 = uVar2;
    if (local_104 != 0) {
      uVar8 = 0x1138;
      BRINGWINDOWTOTOP(uVar2,local_104,puVar6);
    }
    uVar5 = 0xc0f;
    uVar3 = PAPP(uVar8);
    uVar2 = 0x1138;
    uVar4 = PAPP(uVar5,uVar8,0x1138);
    local_106 = *(int *)((int)uVar4 + 0xb4) + -1;
    *(int *)((int)uVar3 + 0xb4) = local_106;
  }
  if (local_120 == 0) {
    uVar8 = (undefined2)((ulong)local_124 >> 0x10);
    local_134 = *(int *)((int)local_124 + 4) + *(int *)((int)local_124 + 6) + 0x220;
    iVar1 = FUN_1050_09f9(local_134,local_134 >> 0xf,local_116,unaff_SS);
    if (iVar1 != 0) {
      uVar3 = FUN_1050_06e9(0x18,0,local_116,unaff_SS);
      iVar1 = (int)((ulong)uVar3 >> 0x10);
      *param_1 = (int)uVar3;
      ((int *)param_1)[1] = iVar1;
      if (iVar1 != 0 || *param_1 != 0) {
        FILLRGB(0x1050,0x18,*param_1,((int *)param_1)[1]);
        uVar2 = 0x1080;
        local_11c = FUN_1080_03aa(local_116,unaff_SS,1,*param_1,((int *)param_1)[1],(int)local_124,
                                  local_124._2_2_);
        if (local_11c != 0) {
          uVar2 = 0x1050;
          MAPIFREEBUFFER(*param_1,((int *)param_1)[1]);
          ((int *)param_1)[1] = 0;
          *param_1 = 0;
          if ((local_11c == 0x400) || (local_11c == 0x404)) {
            local_14c = 5;
          }
          else {
            local_14c = 2;
          }
          local_11a = (ulong)local_14c;
        }
        goto LAB_1028_0d80;
      }
      MAPIFREEBUFFER(local_10e,local_10c);
    }
    uVar2 = 0x1050;
    local_11a._0_2_ = 5;
  }
  else if (local_120 == 7) {
    local_11a._0_2_ = 0xe;
  }
  else if (local_120 == 0x1c) {
    local_11a._0_2_ = 0x15;
  }
  else {
    if (local_120 != 9) goto LAB_1028_0d80;
    local_11a._0_2_ = 1;
  }
  local_11a = (ulong)(uint)local_11a;
LAB_1028_0d80:
  if (local_124._2_2_ != 0 || (int)local_124 != 0) {
    FREEPV(uVar2,(int)local_124);
  }
  FUN_1068_01c5(local_11a,local_138,unaff_SS,param_4,param_5,param_9);
  return;
}



undefined4 __stdcall16far
BMAPISENDMAIL(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13,undefined2 param_14)

{
  long lVar1;
  undefined4 uVar2;
  
                    // Segment:    7
                    // Offset:     00002fb0
                    // Length:     07fc
                    // Min Alloc:  07fd
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  lVar1 = FUN_1098_0b22(param_5,param_6,param_7,param_8,param_9,param_10);
  if (lVar1 == 0) {
    uVar2 = 5;
  }
  else {
    uVar2 = MAPISENDMAIL(param_1,param_2,param_3,param_4,lVar1,param_11,param_12,param_13,param_14);
    FUN_1098_07f5(3,1,0,lVar1);
  }
  return uVar2;
}



long __stdcall16far
BMAPIFINDNEXT(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13,undefined2 param_14)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  lVar1 = FUN_1098_0146(0,0,param_1,param_2);
  if (lVar1 == 0) {
    lVar1 = FUN_1098_0dea(0x41,0);
  }
  uVar2 = FUN_1098_0146(0,0,param_7,param_8);
  uVar5 = param_11;
  uVar6 = param_12;
  uVar7 = param_13;
  uVar8 = param_14;
  uVar3 = FUN_1098_0146(0,0,param_9,param_10);
  lVar4 = MAPIFINDNEXT(lVar1,param_3,param_4,param_5,param_6,uVar2,uVar3,uVar5,uVar6,uVar7,uVar8);
  if (lVar4 == 0) {
    FUN_1098_0000(&param_1,unaff_SS,lVar1);
  }
  FUN_1098_0e5a(lVar1);
  FUN_1098_0e5a(uVar2);
  FUN_1098_0e5a(uVar3);
  return lVar4;
}



long __stdcall16far
BMAPIREADMAIL(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 *param_11,undefined2 *param_12,
             int *param_13)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  long local_6;
  
  local_e = 0;
  local_a = FUN_1098_0146(0,0,param_5,param_6);
  local_6 = MAPIREADMAIL(&local_e,unaff_SS,param_1,param_2,param_3,param_4,local_a,param_7,param_8,
                         param_9,param_10);
  uVar2 = (undefined2)((ulong)param_13 >> 0x10);
  if (local_6 == 0) {
    uVar1 = *(undefined2 *)((int)local_e + 0x2a);
    *param_11 = *(undefined2 *)((int)local_e + 0x28);
    ((undefined2 *)param_11)[1] = uVar1;
    uVar1 = *(undefined2 *)((int)local_e + 0x22);
    *param_12 = *(undefined2 *)((int)local_e + 0x20);
    ((undefined2 *)param_12)[1] = uVar1;
    *param_13 = (int)local_e;
    ((int *)param_13)[1] = local_e._2_2_;
  }
  else {
    if (local_6 != 2) {
      MAPIFREEBUFFER((int)local_e,local_e._2_2_);
    }
    ((int *)param_13)[1] = 0;
    *param_13 = 0;
  }
  FUN_1098_0e5a(local_a);
  return local_6;
}



void __stdcall16far
BMAPIGETREADMAIL(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5,undefined2 *param_6,undefined2 *param_7,int param_8)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 local_8;
  
  local_8 = (undefined2 *)CONCAT22(param_8,param_7);
  if (param_8 != 0 || param_7 != (undefined2 *)0x0) {
    iVar2 = FUN_1098_0518(2,param_7[0x14],param_7[0x15],param_2,param_3,param_7[0x16],param_7[0x17])
    ;
    if ((iVar2 == 0) ||
       (iVar2 = FUN_1098_0518(1,param_7[0x10],param_7[0x11],param_4,param_5,param_7[0x12],
                              param_7[0x13]), iVar2 == 0)) {
      MAPIFREEBUFFER(param_7,param_8);
    }
    else {
      puVar1 = *(undefined2 **)(param_7 + 0xe);
      uVar6 = (undefined2)((ulong)puVar1 >> 0x10);
      puVar5 = (undefined2 *)puVar1;
      uVar9 = puVar5[9];
      uVar7 = (undefined2)((ulong)param_1 >> 0x10);
      puVar3 = (undefined2 *)param_1;
      puVar3[8] = puVar5[8];
      puVar3[9] = uVar9;
      uVar9 = param_7[0xd];
      uVar8 = (undefined2)((ulong)param_6 >> 0x10);
      puVar4 = (undefined2 *)param_6;
      puVar4[0xc] = param_7[0xc];
      puVar4[0xd] = uVar9;
      uVar9 = puVar5[1];
      *param_1 = *puVar1;
      puVar3[1] = uVar9;
      puVar3[3] = 0;
      puVar3[2] = 0;
      uVar9 = param_7[1];
      *param_6 = *local_8;
      puVar4[1] = uVar9;
      uVar9 = param_7[0x11];
      puVar4[0xe] = param_7[0x10];
      puVar4[0xf] = uVar9;
      uVar9 = param_7[0x15];
      puVar4[0x10] = param_7[0x14];
      puVar4[0x11] = uVar9;
      if (puVar5[5] != 0 || puVar5[4] != 0) {
        FUN_1098_0000(puVar3 + 4,uVar7,puVar5[4],puVar5[5]);
      }
      uVar9 = (undefined2)((ulong)*(undefined4 *)(param_7 + 0xe) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_7 + 0xe);
      if (*(int *)(iVar2 + 0xe) != 0 || *(int *)(iVar2 + 0xc) != 0) {
        FUN_1098_0000(puVar3 + 6,uVar7,*(undefined2 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0xe));
      }
      uVar9 = (undefined2)((ulong)*(undefined4 *)(param_7 + 0xe) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_7 + 0xe);
      if (*(int *)(iVar2 + 0x12) != 0 || *(int *)(iVar2 + 0x10) != 0) {
        FUN_1098_008a(*(undefined2 *)(iVar2 + 0x10),puVar3 + 10,uVar7,*(undefined2 *)(iVar2 + 0x14),
                      *(undefined2 *)(iVar2 + 0x16));
      }
      if (param_7[3] != 0 || param_7[2] != 0) {
        FUN_1098_0000(puVar4 + 2,uVar8,param_7[2],param_7[3]);
      }
      if (param_7[5] != 0 || param_7[4] != 0) {
        FUN_1098_0000(puVar4 + 4,uVar8,param_7[4],param_7[5]);
      }
      if (param_7[7] != 0 || param_7[6] != 0) {
        FUN_1098_0000(puVar4 + 6,uVar8,param_7[6],param_7[7]);
      }
      if (param_7[9] != 0 || param_7[8] != 0) {
        FUN_1098_0000(puVar4 + 8,uVar8,param_7[8],param_7[9]);
      }
      MAPIFREEBUFFER(param_7,param_8);
    }
  }
  return;
}



undefined4 __stdcall16far
BMAPISAVEMAIL(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13,undefined2 param_14,undefined2 param_15,undefined2 param_16)

{
  undefined2 unaff_SS;
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar1 = FUN_1098_0146(0,0,param_1,param_2);
  if (lVar1 == 0) {
    lVar1 = FUN_1098_0dea(0x41,0);
  }
  lVar2 = FUN_1098_0b22(param_7,param_8,param_9,param_10,param_11,param_12);
  if (lVar2 == 0) {
    FUN_1098_0e5a(lVar1);
    uVar3 = 5;
  }
  else {
    uVar3 = MAPISAVEMAIL(lVar1,param_3,param_4,param_5,param_6,lVar2,param_13,param_14,param_15,
                         param_16);
    FUN_1098_0000(&param_1,unaff_SS,lVar1);
    FUN_1098_0e5a(lVar1);
    FUN_1098_07f5(3,1,0,lVar2);
  }
  return uVar3;
}



long __stdcall16far
BMAPIADDRESS(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 *param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
            undefined2 param_13,undefined2 param_14,undefined2 param_15,undefined2 param_16,
            undefined2 param_17,undefined2 *param_18)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_12;
  long local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = 0;
  local_a = 0;
  local_14 = 0;
  local_16 = 0;
  uVar5 = FUN_1098_0146(0,0,param_8,param_9);
  local_12 = FUN_1098_0146(0,0,param_12,param_13);
  uVar3 = (undefined2)((ulong)param_7 >> 0x10);
  puVar2 = (undefined2 *)param_7;
  uVar6 = FUN_10b8_0194(*param_7,puVar2[1],0x18,0);
  local_6 = FUN_1098_0dea(uVar6);
  iVar1 = FUN_1098_01b7(1,*param_7,puVar2[1],local_6,param_5,param_6);
  if (iVar1 == 0) {
    FUN_1098_0e5a(uVar5);
    FUN_1098_0e5a(local_12);
    FUN_1098_07f5(1,*param_7,puVar2[1],local_6);
    local_e = 2;
  }
  else {
    local_e = MAPIADDRESS(&local_16,unaff_SS,&local_a,unaff_SS,param_1,param_2,param_3,param_4,
                          local_6,*param_7,puVar2[1],uVar5,param_10,param_11,local_12,param_14,
                          param_15,param_16,param_17);
    FUN_1098_0e5a(uVar5);
    FUN_1098_0e5a(local_12);
    FUN_1098_07f5(1,*param_7,puVar2[1],local_6);
    uVar4 = (undefined2)((ulong)param_18 >> 0x10);
    ((undefined2 *)param_18)[1] = 0;
    *param_18 = 0;
    puVar2[1] = 0;
    *param_7 = 0;
    if (local_e == 0) {
      *param_7 = local_a;
      puVar2[1] = local_8;
      *param_18 = local_16;
      ((undefined2 *)param_18)[1] = local_14;
    }
  }
  return local_e;
}



void __stdcall16far
BMAPIGETADDRESS(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
               undefined2 param_6)

{
  if (param_4 == 0 && param_3 == 0) {
    MAPIFREEBUFFER(param_5,param_6);
  }
  else {
    FUN_1098_0518(1,param_3,param_4,param_1,param_2,param_5,param_6);
    MAPIFREEBUFFER(param_5,param_6);
  }
  return;
}



undefined4 __stdcall16far
BMAPIDETAILS(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_1098_0dea(0x18,0);
  iVar1 = FUN_1098_01b7(1,1,0,uVar2,param_5,param_6);
  if (iVar1 == 0) {
    FUN_1098_07f5(1,1,0,uVar2);
    uVar3 = 2;
  }
  else {
    uVar3 = MAPIDETAILS(param_1,param_2,param_3,param_4,uVar2,param_7,param_8,param_9,param_10);
    FUN_1098_07f5(1,1,0,uVar2);
  }
  return uVar3;
}



long __stdcall16far
BMAPIRESOLVENAME(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  lVar2 = MAPIRESOLVENAME(&local_6,unaff_SS,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          param_10,param_11,param_12);
  if (lVar2 == 0) {
    iVar1 = FUN_1098_0518(1,1,0,param_1,param_2,local_6,local_4);
    if (iVar1 == 0) {
      lVar2 = 2;
    }
    MAPIFREEBUFFER(local_6,local_4);
  }
  return lVar2;
}



void __stdcall16far FUN_1038_0000(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  
                    // Segment:    8
                    // Offset:     000037f0
                    // Length:     01fa
                    // Min Alloc:  01fb
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  while (pbVar1 = param_2, param_1 != 0) {
    if ((*param_3 & 0x80) == 0) {
      bVar2 = *param_3;
    }
    else {
      bVar2 = *(byte *)((*param_3 & 0x7f) + 0x10);
    }
    param_2 = (byte *)CONCAT22(param_2._2_2_,(byte *)param_2 + 1);
    *pbVar1 = bVar2;
    param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
    param_1 = param_1 + -1;
  }
  return;
}



void __stdcall16far FUN_1038_003f(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  
  while (pbVar1 = param_2, param_1 != 0) {
    if ((*param_3 & 0x80) == 0) {
      bVar2 = *param_3;
    }
    else {
      bVar2 = *(byte *)((*param_3 & 0x7f) + 0x90);
    }
    param_2 = (byte *)CONCAT22(param_2._2_2_,(byte *)param_2 + 1);
    *pbVar1 = bVar2;
    param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
    param_1 = param_1 + -1;
  }
  return;
}



undefined2 __stdcall16far FUN_1038_007e(byte param_1)

{
  undefined2 uVar1;
  
  if ((param_1 < 0x61) || (0x7a < param_1)) {
    if (param_1 < 0x80) {
      uVar1 = CONCAT11(0x10,param_1);
    }
    else {
      uVar1 = CONCAT11(0x10,*(undefined1 *)(param_1 + 0x90));
    }
  }
  else {
    uVar1 = CONCAT11(0x10,param_1 - 0x20);
  }
  return uVar1;
}



void __stdcall16far FUN_1038_00b3(char *param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 local_6;
  
  local_6 = (char *)CONCAT22(param_2,param_1);
  while (*local_6 != '\0') {
    cVar1 = FUN_1038_007e(*local_6);
    *local_6 = cVar1;
    local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
  }
  return;
}



undefined2 __stdcall16far FUN_1038_00ea(byte param_1)

{
  undefined2 uVar1;
  
  if ((param_1 < 0x41) || (0x5a < param_1)) {
    if (param_1 < 0x80) {
      uVar1 = CONCAT11(0x10,param_1);
    }
    else {
      uVar1 = CONCAT11(0x10,*(undefined1 *)(param_1 + 0x110));
    }
  }
  else {
    uVar1 = CONCAT11(0x10,param_1 + 0x20);
  }
  return uVar1;
}



void __stdcall16far FUN_1038_011f(char *param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 local_6;
  
  local_6 = (char *)CONCAT22(param_2,param_1);
  while (*local_6 != '\0') {
    cVar1 = FUN_1038_00ea(*local_6);
    *local_6 = cVar1;
    local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
  }
  return;
}



bool __stdcall16far FUN_1038_0156(byte param_1)

{
  return *(char *)(param_1 + 0x210) == '\x02';
}



bool __stdcall16far FUN_1038_0177(byte param_1)

{
  return *(char *)(param_1 + 0x210) == '\x01';
}



bool __stdcall16far FUN_1038_0198(byte param_1)

{
  return *(char *)(param_1 + 0x210) == '\x03';
}



bool __stdcall16far FUN_1038_01b9(byte param_1)

{
  return *(char *)(param_1 + 0x210) == '\x04';
}



bool __stdcall16far FUN_1038_01da(byte param_1)

{
  return *(char *)(param_1 + 0x210) == '\x05';
}



undefined2 __stdcall16far
MAPIDELETEMAIL(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
              int param_5,int param_6,undefined2 param_7,undefined2 param_8,int param_9,int param_10
              )

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 uVar6;
  undefined1 local_ce [158];
  undefined2 local_30;
  undefined4 local_2e;
  int local_2a;
  int local_28;
  uint local_26;
  int local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined4 local_6;
  
                    // Segment:    9
                    // Offset:     00003a00
                    // Length:     0178
                    // Min Alloc:  0179
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar6 = 0x10c8;
  local_30 = 1;
  local_6._2_2_ = 0;
  local_6._0_2_ = 0;
  local_2e = 0;
  if (param_10 == 0 && param_9 == 0) {
    uVar1 = 0x13;
  }
  else if (param_6 == 0 && param_5 == 0) {
    uVar1 = 0x11;
  }
  else {
    local_6 = FUN_1068_0000(0,0,0,0,&local_2e,unaff_SS,param_3,param_4,param_9);
    uVar1 = (undefined2)local_6;
    if (local_6 == 0) {
      FUN_1070_010b(&local_26,unaff_SS,param_5,param_6);
      iVar3 = (int)local_2e;
      uVar1 = (undefined2)((ulong)local_2e >> 0x10);
      if ((char)local_22 == 'f') {
        local_28 = FUN_1060_0000(local_ce,unaff_SS,local_22,local_20,*(undefined2 *)(iVar3 + 0x2c),
                                 *(undefined2 *)(iVar3 + 0x2e));
        lVar5 = local_6;
        if (local_28 == 0) {
          uVar1 = (undefined2)((ulong)local_2e >> 0x10);
          local_28 = FUN_1060_0167(4,local_ce,unaff_SS,*(undefined2 *)((int)local_2e + 0x2c),
                                   *(undefined2 *)((int)local_2e + 0x2e));
          lVar5 = local_6;
          if (local_28 == 0) {
            uVar4 = (undefined2)((ulong)local_2e >> 0x10);
            uVar1 = *(undefined2 *)((int)local_2e + 0x2c);
            uVar2 = local_20;
            uVar6 = FUN_10b8_01c6(uVar1,*(undefined2 *)((int)local_2e + 0x2e),uVar6);
            local_28 = ECDELETESFM(0x10b8,local_26 + 0x50,local_24 + (uint)(0xffaf < local_26),uVar6
                                   ,uVar2,uVar1);
            local_2a = FINDWINDOW(0x1138,0,0,0x310);
            lVar5 = local_6;
            if (local_2a != 0) {
              uVar6 = REGISTERWINDOWMESSAGE(0x1138,0x321);
              POSTMESSAGE(0x1138,local_22,local_20,0,uVar6);
              lVar5 = local_6;
            }
          }
        }
      }
      else {
        local_28 = ECDELETEMESSAGES(0x1070,&local_30,unaff_SS,&local_26,unaff_SS,local_22,local_20,
                                    *(undefined2 *)(iVar3 + 0x10));
        lVar5 = local_6;
      }
      if (local_28 != 0) {
        local_6 = lVar5;
        lVar5 = FUN_1050_0000(local_28);
      }
      local_6 = lVar5;
      uVar1 = FUN_1068_01c5(lVar5,&local_2e,unaff_SS,param_3,param_4,param_9);
    }
  }
  return uVar1;
}



ulong __stdcall16far
MAPIFINDNEXT(undefined1 *param_1,undefined2 param_2,undefined2 param_3,uint param_4,
            undefined2 param_5,char *param_6,undefined2 param_7,undefined2 param_8,
            undefined2 param_9,undefined2 param_10,int param_11,int param_12)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  ulong uVar4;
  undefined4 local_30;
  int local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined1 local_26 [4];
  undefined2 local_22;
  undefined2 local_20;
  undefined4 local_6;
  
                    // Segment:    10
                    // Offset:     00003be0
                    // Length:     0594
                    // Min Alloc:  0595
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_6._2_2_ = 0;
  local_6._0_2_ = 0;
  local_30 = 0;
  if (param_1._2_2_ == 0 && (undefined1 *)param_1 == (undefined1 *)0x0) {
    uVar1 = 0x11;
  }
  else {
    if (param_12 != 0 || param_11 != 0) {
      param_4 = param_4 & 0xfffc;
      local_6 = FUN_1068_0000(0,0,0,0,&local_30,unaff_SS,param_4,param_5,param_11);
      if (local_6 != 0) {
        return local_6;
      }
      lVar3 = FUN_1050_057e(&local_2a,unaff_SS,param_7,param_8);
      if (lVar3 == 0) {
        local_6 = lVar3;
        FUN_1070_010b(local_26,unaff_SS,(char *)param_6,param_6._2_2_);
        if ((param_6._2_2_ == 0 && (char *)param_6 == (char *)0x0) || (*param_6 == '\0')) {
          local_22 = local_2a;
          local_20 = local_28;
        }
        uVar2 = (undefined2)((ulong)local_30 >> 0x10);
        local_2c = FUN_1048_0137(param_4,param_5,param_7,param_8,local_26,unaff_SS,
                                 *(undefined2 *)((int)local_30 + 0x10),
                                 *(undefined2 *)((int)local_30 + 0x12));
        lVar3 = local_6;
        if (local_2c != 0) {
          if (local_2c == 0x1008) {
            lVar3 = 0x10;
          }
          else {
            lVar3 = FUN_1050_0000(local_2c);
          }
        }
      }
      local_6 = lVar3;
      FUN_1070_0000((undefined1 *)param_1,param_1._2_2_,local_26,unaff_SS);
      uVar4 = FUN_1068_01c5(local_6,&local_30,unaff_SS,param_4,param_5,param_11);
      if (uVar4 == 0) {
        return 0;
      }
      *param_1 = 0;
      return uVar4;
    }
    uVar1 = 0x13;
  }
  return (ulong)uVar1;
}



// WARNING: Type propagation algorithm not settling

int __stdcall16far
FUN_1048_0137(uint param_1,undefined2 param_2,char *param_3,uint *param_4,undefined2 param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  uint *puVar10;
  uint local_38;
  uint local_36;
  int local_34;
  uint local_32;
  uint local_30;
  undefined4 local_2e;
  int local_2a;
  int local_28;
  byte local_26 [2];
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  uint local_1c [7];
  int local_e;
  int local_c [5];
  
  local_2a = 0;
  local_34 = 1;
  local_30 = 0;
  local_32 = 0;
  local_2e._2_2_ = 0;
  local_2e._0_2_ = 0;
  local_c[4] = 0;
  local_c[3] = 0;
  SWABPBRANGE(unaff_CS,10,(uint *)param_4 + 5,param_4._2_2_,(uint *)param_4 + 5);
  puVar10 = (uint *)PVALLOCFN(0x1138,0);
  uVar5 = (undefined2)((ulong)puVar10 >> 0x10);
  puVar3 = (uint *)puVar10;
  if (puVar10 != (uint *)0x0) {
    uVar8 = 0x1138;
    local_2e = PVALLOCFN(0x1138,0);
    if (local_2e != 0) {
      bVar9 = (param_1 & 0x100) != 0;
      local_c[0] = 0x400;
      if ((param_3._2_2_ == 0 && (char *)param_3 == (char *)0x0) || (*param_3 == '\0')) {
        uVar8 = 0x1010;
        param_3 = (char *)FUN_1010_0637(0xfa3);
      }
      local_2a = ECLOOKUPMCPREFIX(uVar8,local_c,unaff_SS,local_2e,(char *)param_3,param_3._2_2_,
                                  param_5);
      if (local_2a != 0) goto LAB_1048_04de;
      if (local_c[0] != 0) {
        local_2a = ECOPENPHCBC(0x1138,0,0,0,0,local_c + 3,unaff_SS,0,(uint *)param_4 + 2,
                               param_4._2_2_,param_5);
        if (local_2a != 0) {
          if (local_2a == 0x1001) {
            local_2a = 0x1009;
          }
          goto LAB_1048_04de;
        }
        GETPOSITIONHCBC(0x1138,&local_e,unaff_SS,0,0,local_c[3]);
        if (bVar9) {
          GETSORTHCBC(0x1138,local_26,unaff_SS,local_c[3]);
          if (((((local_26[0] & 3) == 1) && (local_22 == 0 && local_24 == 0)) && (local_20 == 0xd))
             && (local_1e == 0)) {
            if ((local_26[0] & 4) != 0) {
              local_34 = -1;
            }
            bVar9 = false;
          }
        }
        if ((bVar9) || (((uint *)param_4)[1] == 0 && *param_4 == 0)) {
          if (local_34 < 1) {
            local_38 = local_e - 1;
          }
          else {
            local_38 = 0;
          }
        }
        else {
          local_2a = ECSEEKLKEY(0x1138,1,*param_4,((uint *)param_4)[1],local_c[3]);
          if (local_2a == 0) {
            GETPOSITIONHCBC(0x1138,0,0,&local_38,unaff_SS,local_c[3]);
            local_38 = local_38 + local_34;
          }
          else {
            if (local_2a != 0x1004) goto LAB_1048_04de;
            local_38 = ((uint *)param_4)[4];
          }
          local_2a = ECSEEKSMPDIELEM(0x1138,&local_38,unaff_SS,1,local_c[3]);
          if (local_2a != 0) {
LAB_1048_039d:
            if (local_2a != 0x1005) goto LAB_1048_04de;
            goto LAB_1048_04d9;
          }
        }
        for (; (-1 < (int)local_38 && ((int)local_38 < local_e)); local_38 = local_38 + local_34) {
          if (local_34 != 1) {
            local_2a = ECSEEKSMPDIELEM(0x1138,&local_38,unaff_SS,1,local_c[3]);
            if (local_2a != 0) goto LAB_1048_039d;
          }
          local_c[1] = 0x23;
          local_c[2] = 0;
          local_2a = ECGETPELEMDATA(0x1138,local_c + 1,unaff_SS,puVar10,local_c[3]);
          if (local_2a != 0) goto LAB_1048_04de;
          if ((*param_4 != *puVar10) || (((uint *)param_4)[1] != puVar3[1])) {
            puVar7 = puVar3 + 4;
            SWABPBRANGE(0x1138,10,puVar7,uVar5,puVar7);
            if (bVar9) {
              local_28 = FUN_1048_0564(10,(uint *)param_4 + 5,param_4._2_2_,puVar7,uVar5);
              if (local_28 == -1) goto LAB_1048_0364;
              if (local_28 == 0) {
                if ((puVar3[1] <= ((uint *)param_4)[1]) &&
                   ((puVar3[1] < ((uint *)param_4)[1] || (*puVar10 < *param_4))))
                goto LAB_1048_0364;
              }
              if (local_30 != 0 || local_32 != 0) {
                local_28 = FUN_1048_0564(10,local_1c,unaff_SS,puVar3 + 4,uVar5);
                if ((local_28 == 1) ||
                   (((local_28 == 0 && (local_30 <= puVar3[1])) &&
                    ((local_30 < puVar3[1] || (local_32 < *puVar10)))))) goto LAB_1048_0364;
              }
            }
            if (((param_1 & 0x20) == 0) || ((puVar3[0xb] & 0x22) == 0)) {
              iVar4 = FUN_1048_0534(*(undefined2 *)((int)puVar3 + 0x17),local_c[0],local_2e);
              if (iVar4 != 0) {
                local_32 = *puVar10;
                local_30 = puVar3[1];
                local_36 = local_38;
                puVar7 = local_1c;
                puVar6 = puVar3 + 4;
                for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
                  puVar2 = puVar7;
                  puVar7 = puVar7 + 1;
                  puVar1 = puVar6;
                  puVar6 = puVar6 + 1;
                  *puVar2 = *puVar1;
                }
                if (!bVar9) break;
              }
            }
          }
LAB_1048_0364:
        }
        if (local_30 != 0 || local_32 != 0) {
          *param_4 = local_32;
          ((uint *)param_4)[1] = local_30;
          ((uint *)param_4)[4] = local_36;
          puVar6 = (uint *)param_4 + 5;
          puVar7 = local_1c;
          for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
            puVar2 = puVar6;
            puVar6 = puVar6 + 1;
            puVar1 = puVar7;
            puVar7 = puVar7 + 1;
            *puVar2 = *puVar1;
          }
          goto LAB_1048_04de;
        }
      }
LAB_1048_04d9:
      local_2a = 0x1008;
      goto LAB_1048_04de;
    }
  }
  local_2a = 0x400;
LAB_1048_04de:
  if (local_c[4] != 0 || local_c[3] != 0) {
    ECCLOSEPHCBC(0x1138,local_c + 3);
  }
  if (puVar10 != (uint *)0x0) {
    FREEPV(0x1138,puVar3);
  }
  if (local_2e != 0) {
    FREEPV(0x1138,(undefined2)local_2e);
  }
  SWABPBRANGE(0x1138,10,(uint *)param_4 + 5,param_4._2_2_,(uint *)param_4 + 5);
  return local_2a;
}



undefined2 __stdcall16far FUN_1048_0534(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar2 = (int *)param_3;
  bVar3 = param_2 == 0;
  if (!bVar3) {
    do {
      if (param_2 == 0) break;
      param_2 = param_2 + -1;
      piVar1 = piVar2;
      piVar2 = piVar2 + 1;
      bVar3 = param_1 == *piVar1;
    } while (!bVar3);
    if (bVar3) {
      return 1;
    }
  }
  return 0;
}



undefined2 __stdcall16far FUN_1048_0564(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  
  pbVar4 = (byte *)param_3;
  pbVar5 = (byte *)param_2;
  bVar6 = false;
  uVar3 = 0;
  bVar7 = true;
  do {
    if (param_1 == 0) break;
    param_1 = param_1 + -1;
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 1;
    pbVar1 = pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar6 = *pbVar1 < *pbVar2;
    bVar7 = *pbVar1 == *pbVar2;
  } while (bVar7);
  if (!bVar7) {
    if (bVar6) {
      uVar3 = 0xffff;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}



undefined2 __stdcall16far FUN_1050_0000(int param_1)

{
  undefined2 uVar1;
  
                    // Segment:    11
                    // Offset:     00004200
                    // Length:     0adc
                    // Min Alloc:  0add
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 == 0x204) {
    return 4;
  }
  if (param_1 == 0x253) {
    return 0x16;
  }
  if ((param_1 == 0x400) || (param_1 == 0x404)) {
    return 5;
  }
  if (param_1 == 0x60d) {
    return 0xe;
  }
  if (param_1 == 0x611) {
    return 0x17;
  }
  if (param_1 == 0x1004) {
LAB_1050_0050:
    uVar1 = 0x11;
  }
  else {
    if (3 < param_1 + -0x1004) {
      if (param_1 == 0x1009 || param_1 + -0x1008 < 1) goto LAB_1050_0050;
      if (param_1 == 0x1404) {
        return 6;
      }
    }
    uVar1 = 2;
  }
  return uVar1;
}



void __stdcall16far
FUN_1050_0073(int *param_1,uint *param_2,uint param_3,uint *param_4,undefined4 param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined1 local_ac [158];
  int local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  if (param_2._2_2_ != 0 || (uint *)param_2 != (uint *)0x0) {
    ((uint *)param_2)[1] = 0;
    *param_2 = 0;
    ((uint *)param_2)[3] = 0;
    ((uint *)param_2)[2] = 0;
  }
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  puVar4 = (uint *)param_4;
  iVar5 = (int)param_5;
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  if ((char)puVar4[2] == 'f') {
    local_c = *param_4;
    local_a = puVar4[1];
    local_8 = puVar4[2];
    local_6 = puVar4[3];
    local_e = (-(uint)(param_3 == 0) & 0xfffa) + 7;
    *param_4 = 0x86;
    puVar4[1] = 0;
    puVar4[2] = 0x5382;
    puVar4[3] = 0x6168;
    uVar7 = 0x1060;
    local_4 = FUN_1060_0000(local_ac,unaff_SS,local_8,local_6,*(undefined2 *)(iVar5 + 0x2c),
                            *(undefined2 *)(iVar5 + 0x2e));
    if (local_4 == 0) {
      uVar7 = 0x1060;
      local_4 = FUN_1060_0167(local_e,local_ac,unaff_SS,*(undefined2 *)(iVar5 + 0x2c),
                              *(undefined2 *)(iVar5 + 0x2e));
      if (local_4 == 0) {
        uVar11 = *(undefined2 *)(iVar5 + 0x12);
        uVar7 = 0x1138;
        iVar1 = ECOPENPHAMC(0x1060,0,0,0,0,(int *)param_1,param_1._2_2_,0x1002,puVar4,uVar6,
                            puVar4[2],puVar4[3],*(undefined2 *)(iVar5 + 0x10));
        local_4 = iVar1;
        if (iVar1 == 0) {
          uVar10 = *(undefined2 *)(iVar5 + 0x2c);
          iVar9 = ((int *)param_1)[1];
          iVar8 = *param_1;
          uVar3 = local_6;
          uVar2 = FUN_10b8_01c6(0,iVar8,iVar9,uVar10,*(undefined2 *)(iVar5 + 0x2e),uVar11);
          uVar7 = 0x1138;
          local_4 = ECCOPYSFMHAMC(0x10b8,0,0,0,local_c + 0x50,local_a + (0xffaf < local_c),uVar2,
                                  uVar3,iVar1,iVar8,iVar9,uVar10);
          if (((local_4 == 0) &&
              (local_4 = FUN_1050_0501(puVar4,uVar6,puVar4[2],puVar4[3],(int *)param_1,param_1._2_2_
                                      ), local_4 == 0)) &&
             (param_2._2_2_ != 0 || (uint *)param_2 != (uint *)0x0)) {
            *param_2 = local_c;
            ((uint *)param_2)[1] = local_a;
            ((uint *)param_2)[2] = local_8;
            ((uint *)param_2)[3] = local_6;
          }
        }
      }
    }
  }
  else {
    uVar7 = 0x1138;
    local_4 = ECOPENPHAMC(unaff_CS,0,0,0,0,(int *)param_1,param_1._2_2_,param_3,puVar4,uVar6,
                          puVar4[2],puVar4[3],*(undefined2 *)(iVar5 + 0x10));
    if ((local_4 == 0x100a) && ((param_3 & 2) != 0)) {
      uVar7 = 0x1138;
      local_4 = ECOPENPHAMC(0x1138,0,0,0,0,(int *)param_1,param_1._2_2_,1,puVar4,uVar6,puVar4[2],
                            puVar4[3],*(undefined2 *)(iVar5 + 0x10));
    }
  }
  if ((local_4 != 0) && (((int *)param_1)[1] != 0 || *param_1 != 0)) {
    ECCLOSEPHAMC(uVar7,0,(int *)param_1);
  }
  FUN_1050_0000(local_4);
  return;
}



void __stdcall16far
FUN_1050_0292(int param_1,int param_2,uint *param_3,undefined2 param_4,undefined2 param_5,
             int param_6,int param_7,undefined2 *param_8,undefined4 param_9)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined1 local_d0 [14];
  undefined2 local_c2;
  uint local_82;
  int local_80;
  undefined2 local_32;
  undefined2 local_30 [2];
  int local_2c;
  uint local_2a;
  uint local_28;
  uint local_26;
  uint local_24;
  uint local_22;
  uint local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  uint local_6;
  uint local_4;
  
  local_32 = 1;
  puVar3 = (undefined2 *)param_8;
  uVar12 = (undefined2)((ulong)param_8 >> 0x10);
  uVar7 = unaff_CS;
  if (param_6 != 0) {
    uVar7 = 0x1138;
    ECSETPARENTHAMC(unaff_CS,param_4,param_5,*param_8);
  }
  uVar1 = puVar3[1];
  local_2c = ECGETINFOHAMC(uVar7,&local_2a,unaff_SS,&local_6,unaff_SS,local_30,unaff_SS,*param_8);
  if (local_2c == 0) {
    if (((local_2a == 0x5382) && (local_28 == 0x6168)) && (param_7 != 0)) {
      uVar7 = (undefined2)((ulong)param_9 >> 0x10);
      iVar4 = (int)param_9;
      uVar6 = (undefined2)((ulong)param_3 >> 0x10);
      puVar5 = (uint *)param_3;
      uVar8 = 0x1060;
      local_2c = FUN_1060_0000(local_d0,unaff_SS,puVar5[2],puVar5[3],*(undefined2 *)(iVar4 + 0x2c),
                               *(undefined2 *)(iVar4 + 0x2e));
      if (local_2c == 0) {
        uVar8 = 0x1060;
        local_2c = FUN_1060_0167(6,local_d0,unaff_SS,*(undefined2 *)(iVar4 + 0x2c),
                                 *(undefined2 *)(iVar4 + 0x2e));
        if ((local_2c == 0) &&
           (local_2c = FUN_1050_0501(&local_6,unaff_SS,local_2a,local_28,puVar3,uVar12),
           local_2c == 0)) {
          uVar13 = *(undefined2 *)(iVar4 + 0x2c);
          uVar12 = puVar3[1];
          uVar11 = *param_8;
          uVar10 = 0;
          uVar2 = puVar5[3];
          uVar1 = FUN_10b8_01c6(0,uVar11,uVar12,uVar13,*(undefined2 *)(iVar4 + 0x2e),uVar1);
          uVar8 = 0x1138;
          local_2c = ECCOPYHAMCSFM(0x10b8,0,0,0,local_c2,uVar1,uVar2,uVar10,uVar11,uVar12,uVar13);
          if (local_2c == 0) {
            uVar12 = *(undefined2 *)(iVar4 + 0x2c);
            uVar2 = puVar5[3];
            uVar1 = FUN_10b8_01c6(uVar12,*(undefined2 *)(iVar4 + 0x2e));
            uVar8 = 0x1138;
            local_2c = ECDELETESFM(0x10b8,*param_3 + 0x50,puVar5[1] + (uint)(0xffaf < *param_3),
                                   uVar1,uVar2,uVar12);
            if (local_2c != 0) {
              bVar9 = 0xfffe < local_82;
              local_82 = local_82 + 1;
              local_80 = local_80 + (uint)bVar9;
              uVar8 = 0x1060;
              FUN_1060_007b(local_d0,unaff_SS,puVar5[2],puVar5[3],*(undefined2 *)(iVar4 + 0x2c),
                            *(undefined2 *)(iVar4 + 0x2e));
            }
          }
        }
      }
      ECCLOSEPHAMC(uVar8,0,puVar3);
      local_6 = *param_3;
      local_4 = puVar5[1];
      local_2a = puVar5[2];
      local_28 = puVar5[3];
    }
    else {
      local_2c = ECCLOSEPHAMC(0x1138,param_7,puVar3);
      if (local_2c != 0) goto LAB_1050_02e3;
    }
    if ((param_6 != 0) &&
       (local_2c = ECSUBMITMESSAGE(0x1138,local_6,local_4,local_2a,local_28,local_30[0]),
       local_2c != 0)) {
      ECDELETEMESSAGES(0x1138,&local_32,unaff_SS,&local_6,unaff_SS,local_2a,local_28,local_30[0]);
    }
  }
  else {
LAB_1050_02e3:
    ECCLOSEPHAMC(0x1138,0,puVar3);
  }
  if ((local_2c == 0) && (param_2 != 0 || param_1 != 0)) {
    local_26 = local_6;
    local_24 = local_4;
    local_22 = local_2a;
    local_20 = local_28;
    local_14 = 0;
    local_16 = 0;
    local_18 = 0;
    local_1a = 0;
    local_1c = 0;
    local_1e = 0;
    FUN_1070_0000(param_1,param_2,&local_26,unaff_SS);
  }
  FUN_1050_0000(local_2c);
  return;
}



int __stdcall16far
FUN_1050_0501(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_a = 0;
  local_c = 0;
  local_6 = 0x86;
  local_4 = 0;
  local_8 = ECCLONEHAMCPHAMC(unaff_CS,0,0,0,0,&local_c,unaff_SS,0,&local_6,unaff_SS,param_2,param_3,
                             *param_4);
  if (local_8 == 0) {
    ECCLOSEPHAMC(0x1138,0,(undefined2 *)param_4);
    *param_4 = local_c;
    ((undefined2 *)param_4)[1] = local_a;
    *param_1 = local_6;
    ((undefined2 *)param_1)[1] = local_4;
    local_8 = 0;
  }
  return local_8;
}



undefined2 __stdcall16far FUN_1050_057e(undefined2 *param_1,char *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2._2_2_ != 0 || (char *)param_2 != (char *)0x0) && (*param_2 != '\0')) {
    uVar3 = FUN_1010_0637(0xfa4);
    iVar1 = FUN_1050_066a((char *)param_2,param_2._2_2_,uVar3);
    if (iVar1 == 0) {
      uVar3 = FUN_1010_0637(0xfa6);
      iVar1 = FUN_1050_066a((char *)param_2,param_2._2_2_,uVar3);
      if (iVar1 != 0) {
        *param_1 = 0x4982;
        ((undefined2 *)param_1)[1] = 0x4350;
        return 0;
      }
      return 0x14;
    }
  }
  *param_1 = 0x4982;
  ((undefined2 *)param_1)[1] = 0x626e;
  return 0;
}



undefined2 __stdcall16far FUN_1050_05f4(undefined2 *param_1,char *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2._2_2_ != 0 || (char *)param_2 != (char *)0x0) && (*param_2 == '\0')) {
    uVar3 = FUN_1010_0637(0xfa4);
    iVar1 = FUN_1050_066a((char *)param_2,param_2._2_2_,uVar3);
    if (iVar1 == 0) {
      uVar3 = FUN_1010_0637(0xfa6);
      iVar1 = FUN_1050_066a((char *)param_2,param_2._2_2_,uVar3);
      if (iVar1 != 0) {
        *param_1 = 0x4982;
        ((undefined2 *)param_1)[1] = 0x4350;
        return 0;
      }
      return 0x14;
    }
  }
  *param_1 = 0x4f82;
  ((undefined2 *)param_1)[1] = 0x7475;
  return 0;
}



undefined2 __stdcall16far FUN_1050_066a(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  do {
    pcVar2 = param_2;
    pcVar1 = param_1;
    if (*param_2 == '\0') {
      return 1;
    }
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
  } while (*pcVar1 == *pcVar2);
  return 0;
}



long __stdcall16far FUN_1050_06a2(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined2 uVar3;
  
  uVar3 = param_2;
  iVar1 = LSTRLEN(unaff_CS,param_1);
  lVar2 = FUN_1050_06e9(iVar1 + 1,0,uVar3,param_3);
  if (lVar2 != 0) {
    LSTRCPY(0x1138,param_1,param_2,(int)lVar2);
  }
  return lVar2;
}



long __stdcall16far FUN_1050_06e9(uint param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined2 uVar11;
  long lVar12;
  long lVar13;
  uint local_e;
  int local_a;
  int iStack_8;
  
  lVar12 = 0;
  if ((param_2 == 0) && (param_1 < 0xfff2)) {
    uVar11 = (undefined2)((ulong)param_3 >> 0x10);
    piVar10 = (int *)param_3;
    if ((piVar10[3] == 0) && ((uint)piVar10[2] < param_1)) {
      if (piVar10[5] != 0 || piVar10[4] != 0) {
        iStack_8 = piVar10[5];
        iVar8 = piVar10[4];
        while (local_a = iVar8 + -0xe, iStack_8 != 0 || local_a != 0) {
          if ((*(int *)(iVar8 + -6) != 0) || (param_1 <= *(uint *)(iVar8 + -8))) {
            uVar11 = *(undefined2 *)(iVar8 + -4);
            uVar6 = *(undefined2 *)(iVar8 + -2);
            *(int *)(iVar8 + -4) = *(int *)(iVar8 + -4) + param_1;
            puVar1 = (uint *)(iVar8 + -8);
            uVar7 = *puVar1;
            *puVar1 = *puVar1 - param_1;
            *(int *)(iVar8 + -6) = *(int *)(iVar8 + -6) - (uint)(uVar7 < param_1);
            return CONCAT22(uVar6,uVar11);
          }
          if ((*(int *)(iVar8 + -10) == 0 && *(int *)(iVar8 + -0xc) == 0) ||
             ((*(int *)(iVar8 + -0xc) == piVar10[6] && (*(int *)(iVar8 + -10) == piVar10[7])))) {
            if (*(int *)(iVar8 + -10) == 0 && *(int *)(iVar8 + -0xc) == 0) {
              local_a = piVar10[4];
              iStack_8 = piVar10[5];
            }
            else {
              local_a = *(int *)(iVar8 + -0xc);
              iStack_8 = *(int *)(iVar8 + -10);
            }
            local_a = local_a + -0xe;
            break;
          }
          piVar2 = (int *)(iVar8 + -0xc);
          iStack_8 = *(int *)(iVar8 + -10);
          iVar8 = *piVar2;
        }
        lVar12 = GLOBALSIZE();
        local_e = param_1;
        if (param_1 < 0x1000) {
          local_e = 0x1000;
        }
        uVar7 = (uint)(lVar12 + (ulong)local_e);
        if ((((int)(lVar12 + (ulong)local_e >> 0x10) == 0) && (uVar7 < 0xfff1)) ||
           ((uVar7 = (uint)(lVar12 + (ulong)param_1), (int)(lVar12 + (ulong)param_1 >> 0x10) == 0 &&
            (local_e = param_1, uVar7 < 0xfff1)))) {
          iVar8 = GLOBALREALLOC(0x1138,0,uVar7,0);
        }
        else {
          iVar8 = 0;
          local_e = 0;
        }
        if (iVar8 == 0) {
          uVar7 = param_1;
          if (param_1 < 0x1000) {
            uVar7 = 0x1000;
          }
          lVar13 = FUN_1050_0983(uVar7,0);
          iVar9 = (int)((ulong)lVar13 >> 0x10);
          iVar8 = (int)lVar13;
          lVar12 = 0;
          if (lVar13 != 0) {
            *(int *)(local_a + 2) = iVar8;
            *(int *)(local_a + 4) = iVar9;
            iVar3 = piVar10[3];
            *(int *)(local_a + 6) = piVar10[2];
            *(int *)(local_a + 8) = iVar3;
            iVar3 = piVar10[1];
            *(int *)(local_a + 10) = *param_3;
            *(int *)(local_a + 0xc) = iVar3;
            piVar10[2] = uVar7;
            piVar10[3] = 0;
            piVar10[6] = iVar8;
            piVar10[7] = iVar9;
            *param_3 = iVar8;
            piVar10[1] = iVar9;
            piVar10[2] = uVar7 - param_1;
            piVar10[3] = -(uint)(uVar7 < param_1);
            *param_3 = iVar8 + param_1;
            piVar10[1] = iVar9;
            lVar12 = lVar13;
          }
        }
        else {
          piVar10[2] = local_e - param_1;
          piVar10[3] = -(uint)(local_e < param_1);
          iVar8 = *param_3;
          iVar9 = piVar10[1];
          *param_3 = *param_3 + param_1;
          lVar12 = CONCAT22(iVar9,iVar8);
        }
      }
    }
    else {
      iVar8 = *param_3;
      iVar9 = piVar10[1];
      iVar3 = piVar10[6];
      iVar4 = piVar10[7];
      puVar1 = (uint *)(piVar10 + 2);
      uVar7 = *puVar1;
      *puVar1 = *puVar1 - param_1;
      piVar10[3] = piVar10[3] - (uint)(uVar7 < param_1);
      iVar5 = piVar10[3];
      *(int *)(iVar3 + -8) = piVar10[2];
      *(int *)(iVar3 + -6) = iVar5;
      *param_3 = *param_3 + param_1;
      iVar5 = piVar10[1];
      *(int *)(iVar3 + -4) = *param_3;
      *(int *)(iVar3 + -2) = iVar5;
      lVar12 = CONCAT22(iVar9,iVar8);
    }
  }
  else {
    lVar12 = 0;
  }
  return lVar12;
}



int * __stdcall16far FUN_1050_0983(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_CS;
  int *piVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int *local_6;
  int local_4;
  
  uVar5 = 0x10c8;
  local_4 = 0;
  local_6 = (int *)0x0;
  uVar4 = 0;
  iVar1 = GLOBALALLOC(unaff_CS,param_1 + 0xe,param_2 + (uint)(0xfff1 < param_1));
  if (iVar1 != 0) {
    piVar3 = (int *)GLOBALLOCK(0x1138,iVar1,uVar4,uVar5);
    local_4 = (int)((ulong)piVar3 >> 0x10);
    piVar2 = (int *)piVar3;
    *piVar3 = iVar1;
    piVar2[2] = 0;
    piVar2[1] = 0;
    piVar2[3] = param_1;
    piVar2[4] = param_2;
    local_6 = piVar2 + 7;
    piVar2[5] = (int)local_6;
    piVar2[6] = local_4;
  }
  return (int *)CONCAT22(local_4,local_6);
}



undefined2 __stdcall16far FUN_1050_09f9(uint param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  long lVar3;
  undefined2 local_4;
  
  local_4 = 0;
  if (param_3._2_2_ != 0 || (undefined2 *)param_3 != (undefined2 *)0x0) {
    if ((param_2 != 0) || (0xfff1 < param_1)) {
      param_1 = 0xfff1;
    }
    lVar3 = FUN_1050_0983(param_1,0);
    uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
    uVar1 = (undefined2)lVar3;
    if (lVar3 != 0) {
      ((undefined2 *)param_3)[2] = param_1;
      ((undefined2 *)param_3)[3] = 0;
      ((undefined2 *)param_3)[4] = uVar1;
      ((undefined2 *)param_3)[5] = uVar2;
      ((undefined2 *)param_3)[6] = uVar1;
      ((undefined2 *)param_3)[7] = uVar2;
      *param_3 = uVar1;
      ((undefined2 *)param_3)[1] = uVar2;
      local_4 = 1;
    }
  }
  return local_4;
}



undefined2 __stdcall16far MAPIFREEBUFFER(int param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined4 local_6;
  
  uVar2 = 0x10c8;
  if (param_2 == 0 && param_1 == 0) {
    uVar2 = 2;
  }
  else {
    do {
      local_6 = (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + -0xe));
      if (param_2 == 0 && (undefined2 *)(param_1 + -0xe) == (undefined2 *)0x0) break;
      iVar1 = *(int *)(param_1 + -0xc);
      param_2 = *(int *)(param_1 + -10);
      GLOBALUNLOCK(unaff_CS,*local_6,uVar2);
      unaff_CS = 0x1138;
      GLOBALFREE(0x1138,*local_6);
      param_1 = iVar1;
    } while (param_2 != 0 || iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}



ulong __stdcall16far
MAPILOGON(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
         undefined2 param_5,char *param_6,char *param_7)

{
  uint uVar1;
  int in_DX;
  int unaff_SS;
  ulong uVar2;
  undefined2 *local_e;
  int local_a;
  int local_8;
  
                    // Segment:    12
                    // Offset:     00004da0
                    // Length:     0140
                    // Min Alloc:  0141
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if (*(int *)&DAT_10c8_04c0 == unaff_SS) {
    local_a = *(int *)&DAT_10c8_04c2;
    in_DX = *(int *)&DAT_10c8_04c4;
  }
  else {
    local_a = FUN_10b0_016c(0x10c8);
  }
  if (param_1._2_2_ == 0 && (undefined2 *)param_1 == (undefined2 *)0x0) {
    uVar1 = 0x13;
  }
  else {
    if (in_DX == 0 && local_a == 0) {
      if ((param_7._2_2_ != 0 || (char *)param_7 != (char *)0x0) && (*param_7 == '\0')) {
        param_7 = (char *)0x0;
      }
      if ((param_6._2_2_ != 0 || (char *)param_6 != (char *)0x0) && (*param_6 == '\0')) {
        param_6 = (char *)0x0;
      }
      local_8 = in_DX;
      uVar2 = FUN_1068_0000((char *)param_6,param_6._2_2_,(char *)param_7,param_7._2_2_,&local_e,
                            unaff_SS,param_4,param_5,0);
      if (uVar2 != 0) {
        ((undefined2 *)param_1)[1] = 0;
        *param_1 = 0;
        return uVar2;
      }
      *param_1 = *local_e;
      ((undefined2 *)param_1)[1] = 0;
      return 0;
    }
    uVar1 = 8;
  }
  return (ulong)uVar1;
}



void __stdcall16far
MAPILOGOFF(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5,undefined2 param_6,int param_7)

{
  int in_DX;
  int unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int iStack_4;
  
  if (unaff_SS == *(int *)&DAT_10c8_04c0) {
    local_a = *(int *)&DAT_10c8_04c2;
    in_DX = *(int *)&DAT_10c8_04c4;
  }
  else {
    local_a = FUN_10b0_016c(0x10c8);
  }
  _local_6 = CONCAT22(in_DX,local_a);
  if ((in_DX != 0 || local_a != 0) && (*(int *)(local_a + 2) == param_7)) {
    local_a = local_a + 2;
    local_8 = in_DX;
    FUN_1068_01c5(0,0,&local_a,unaff_SS,param_3,param_4,0);
  }
  return;
}



int __stdcall16far
FUN_1060_0000(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 unaff_SS;
  int iVar2;
  undefined2 uVar3;
  int local_6e;
  undefined1 local_6c [4];
  int local_68;
  undefined2 local_66;
  undefined2 local_64;
  
                    // Segment:    13
                    // Offset:     00004f00
                    // Length:     0428
                    // Min Alloc:  0429
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar3 = 0x10c8;
  local_68 = 0;
  uVar1 = 0x1138;
  local_6e = ECOPENSFIDX(unaff_CS,&local_68,unaff_SS,2,param_5);
  if (local_6e == 0) {
    local_6e = FUN_1060_0278(&local_66,unaff_SS,local_68);
    if (local_6e == 0) {
      uVar1 = 0x10b8;
      iVar2 = local_68;
      uVar3 = FUN_10b8_01c6(local_68,param_6,uVar3);
      local_6e = FUN_1060_02c6(local_6c,unaff_SS,param_1,param_2,local_66,local_64,uVar3,param_4,
                               iVar2);
    }
  }
  if (local_68 != 0) {
    ECCLOSEHF(uVar1,local_68);
  }
  return local_6e;
}



int __stdcall16far
FUN_1060_007b(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined2 local_114;
  undefined2 local_112;
  undefined2 local_110;
  undefined2 local_10e;
  int local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  int local_68;
  undefined2 local_66;
  undefined2 local_64;
  
  uVar6 = 0x10c8;
  local_68 = 0;
  uVar5 = 0x1138;
  local_76 = ECOPENSFIDX(unaff_CS,&local_68,unaff_SS,0xf,param_5);
  if ((local_76 == 0) && (local_76 = FUN_1060_0278(&local_66,unaff_SS,local_68), local_76 == 0)) {
    uVar5 = 0x10b8;
    iVar3 = local_68;
    uVar6 = FUN_10b8_01c6(local_68,param_6,uVar6);
    local_76 = FUN_1060_02c6(&local_74,unaff_SS,&local_114,unaff_SS,local_66,local_64,uVar6,param_4,
                             iVar3);
    if (local_76 == 0) {
      local_6c = local_110;
      local_6a = local_10e;
      local_70 = local_114;
      local_6e = local_112;
      local_76 = 0;
      puVar4 = &local_114;
      for (iVar3 = 0x4f; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar2 = puVar4;
        puVar4 = puVar4 + 1;
        puVar1 = param_1;
        param_1 = param_1 + 1;
        *puVar2 = *puVar1;
      }
      local_110 = local_6c;
      local_10e = local_6a;
      local_114 = local_70;
      local_112 = local_6e;
      local_76 = FUN_1060_03af(&local_114,unaff_SS,local_74,local_72,local_68);
    }
  }
  if (local_68 != 0) {
    ECCLOSEHF(uVar5,local_68);
  }
  return local_76;
}



int __stdcall16far FUN_1060_0167(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 local_116;
  int local_114;
  int local_112;
  int local_110;
  undefined1 local_10e [256];
  int local_e;
  undefined1 local_c [10];
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  SZFORMATHEX(unaff_CS,10,local_c,unaff_SS,*(undefined2 *)(iVar3 + 0x100),
              *(undefined2 *)(iVar3 + 0x102));
  iVar1 = SGNCMPSZ(0x1138,(int)param_2 + 0x43,param_2._2_2_,local_c);
  if ((iVar1 == 0) ||
     ((uVar2 = *(uint *)((int)param_2 + 0xe) & param_1, uVar2 == param_1 && (uVar2 != 0)))) {
    return 0;
  }
  if (((*(int *)((int)param_2 + 0x56) != 0) &&
      (uVar2 = *(uint *)((int)param_2 + 0x58) & param_1, uVar2 == param_1)) && (uVar2 != 0)) {
    local_116 = 0;
    FORMATSTRING2(0x1138,(int)param_2 + 0x52,param_2._2_2_,iVar3,uVar4,0x15b,0x1010,0x100,local_10e)
    ;
    iVar1 = ECOPENPHF(0x1138,&local_116,unaff_SS,0xf,local_10e);
    if (iVar1 != 0) {
      return iVar1;
    }
    do {
      local_110 = iVar1;
      local_e = 4;
      uVar5 = local_116;
      local_110 = ECREADHF(0x1138,&local_e,unaff_SS,4,&local_114,unaff_SS);
      if ((local_110 != 0) || (local_e == 0)) break;
      iVar1 = 0;
    } while ((*(int *)(iVar3 + 0x100) != local_114) || (*(int *)(iVar3 + 0x102) != local_112));
    ECCLOSEHF(0x1138,local_116,uVar5);
    if (local_e != 0) {
      return local_110;
    }
  }
  return 0x1404;
}



int __stdcall16far FUN_1060_0278(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_6;
  int local_4;
  
  local_6 = ECSETPOSITIONHF(unaff_CS,1,0,0);
  if (local_6 == 0) {
    local_6 = ECREADHF(0x1138,&local_4,unaff_SS,100,param_1,param_2);
  }
  if ((local_6 == 0) && (local_4 != 100)) {
    local_6 = 0x200;
  }
  return local_6;
}



int __stdcall16far
FUN_1060_02c6(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
             undefined2 param_7)

{
  int iVar1;
  
  while( true ) {
    if (param_4 == 0 && param_3 == 0) {
      return 0x1009;
    }
    iVar1 = FUN_1060_032f((int *)param_2,param_2._2_2_,param_3,param_4,param_7);
    if (iVar1 != 0) break;
    if ((((int *)param_2)[5] == param_5) && (((int *)param_2)[6] == param_6)) {
      *param_1 = param_3;
      ((int *)param_1)[1] = param_4;
      return 0;
    }
    param_3 = *param_2;
    param_4 = ((int *)param_2)[1];
  }
  return iVar1;
}



int __stdcall16far
FUN_1060_032f(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_6;
  int local_4;
  
  local_6 = ECSETPOSITIONHF(unaff_CS,1,param_3,param_4);
  if (local_6 == 0) {
    local_6 = ECREADHF(0x1138,&local_4,unaff_SS,0x9e,param_1,param_2);
  }
  if ((local_6 == 0) && (local_4 != 0x9e)) {
    local_6 = 0x200;
  }
  if (local_6 == 0) {
    FUN_1038_0000(0x19,param_1 + 0x10,param_2,param_1 + 0x10,param_2);
    FUN_1038_0000(0x1a,param_1 + 0x29,param_2,param_1 + 0x29,param_2);
  }
  return local_6;
}



int __stdcall16far
FUN_1060_03af(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  int local_6;
  int local_4;
  
  FUN_1038_003f(0x19,param_1 + 0x10,param_2,param_1 + 0x10,param_2);
  FUN_1038_003f(0x1a,param_1 + 0x29,param_2,param_1 + 0x29,param_2);
  local_6 = ECSETPOSITIONHF(0x1038,1,param_3,param_4);
  if (local_6 == 0) {
    local_6 = ECWRITEHF(0x1138,&local_4,unaff_SS,0x9e,param_1,param_2);
  }
  if ((local_6 == 0) && (local_4 != 0x9e)) {
    local_6 = 0x200;
  }
  return local_6;
}



undefined2 __stdcall16far
FUN_1068_0000(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int *param_5,uint param_6,undefined2 param_7,int param_8)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  bool bVar6;
  int *piVar7;
  undefined2 uVar8;
  int iVar9;
  int in_DX;
  int *piVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  undefined4 local_c;
  undefined2 local_8;
  
                    // Segment:    14
                    // Offset:     000053a0
                    // Length:     0271
                    // Min Alloc:  0272
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  bVar6 = false;
  uVar13 = (undefined2)((ulong)param_5 >> 0x10);
  piVar10 = (int *)param_5;
  piVar10[1] = 0;
  *param_5 = 0;
  if ((param_8 != 0) && ((param_6 & 2) != 0)) {
    return 8;
  }
  *(undefined2 *)&DAT_10c8_0724 = 0;
  piVar7 = (int *)FUN_10b0_016c(0x10c8);
  local_c = (int *)CONCAT22(in_DX,piVar7);
  if (in_DX == 0 && piVar7 == (int *)0x0) {
    bVar6 = true;
    if (param_8 == 0) {
      local_c = (int *)FUN_10b0_0000(0x32);
      piVar7 = (int *)local_c;
      if (local_c != (int *)0x0) goto LAB_1068_007b;
      local_8 = 8;
    }
    else {
LAB_1068_0056:
      local_8 = 0x13;
    }
LAB_1068_0199:
    if (bVar6) {
      if (local_c._2_2_ != 0 || (int *)local_c != (int *)0x0) {
        FUN_10b0_00d5();
      }
    }
    piVar10[1] = 0;
    *param_5 = 0;
  }
  else {
LAB_1068_007b:
    *param_5 = (int)(piVar7 + 1);
    piVar10[1] = local_c._2_2_;
    if (param_8 == 0) {
      if (*local_c == 0) {
        puVar4 = (undefined2 *)*param_5;
        iVar5 = piVar10[1];
        uVar8 = FUN_10b0_01c8();
        *puVar4 = uVar8;
        puVar4[1] = 0;
        puVar4[3] = 0;
        puVar4[2] = 0;
        puVar1 = puVar4 + 4;
        puVar11 = (undefined2 *)&DAT_10c8_036e;
        puVar12 = puVar1;
        for (iVar9 = 0x12; iVar9 != 0; iVar9 = iVar9 + -1) {
          puVar3 = puVar12;
          puVar12 = puVar12 + 1;
          puVar2 = puVar11;
          puVar11 = puVar11 + 1;
          *puVar3 = *puVar2;
        }
        puVar4[0x17] = 0;
        puVar4[0x16] = 0;
        iVar9 = FUN_1088_0fb6((param_6 & 0x1000) != 0,(param_6 & 1) != 0,param_1,param_2,param_3,
                              param_4,puVar4 + 0x16,iVar5,puVar4 + 2,iVar5,puVar1,iVar5,0,0,0,0,
                              *(undefined2 *)&DAT_10c8_04be);
        puVar4[1] = iVar9;
        if (iVar9 != 0x21) {
          if (iVar9 == 10) {
            local_8 = 3;
          }
          else {
            local_8 = 2;
          }
          FUN_1088_1604(puVar4 + 0x16,iVar5,puVar4 + 2,iVar5,puVar1,iVar5,puVar4[1]);
          goto LAB_1068_0199;
        }
      }
      *local_c = *local_c + 1;
    }
    else if (piVar7[1] != param_8) goto LAB_1068_0056;
    local_8 = 0;
  }
  return local_8;
}



undefined4 __stdcall16far
FUN_1068_01c5(int param_1,int param_2,int *param_3,undefined2 param_4,undefined2 param_5,int param_6
             )

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_SS;
  undefined4 local_a;
  
  iVar1 = *param_3;
  iVar2 = ((int *)param_3)[1];
  if (unaff_SS == *(int *)&DAT_10c8_04c0) {
    piVar3 = (int *)*(undefined2 *)&DAT_10c8_04c2;
    iVar4 = *(int *)&DAT_10c8_04c4;
  }
  else {
    iVar4 = iVar2;
    piVar3 = (int *)FUN_10b0_016c(0x10c8);
  }
  local_a = (int *)CONCAT22(iVar4,piVar3);
  *(undefined2 *)&DAT_10c8_0724 = 0;
  if (param_6 == 0) {
    if (*local_a < 2) {
      FUN_1088_1604(iVar1 + 0x2c,iVar2,iVar1 + 4,iVar2,iVar1 + 8,iVar2,*(undefined2 *)(iVar1 + 2));
      FUN_10b0_00d5();
    }
    else {
      *local_a = *local_a + -1;
    }
  }
  if (param_2 == 0 && param_1 == 0) {
    param_1 = 0;
    param_2 = 0;
  }
  return CONCAT22(param_2,param_1);
}



void __stdcall16far FUN_1070_0000(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
                    // Segment:    15
                    // Offset:     00005630
                    // Length:     020a
                    // Min Alloc:  020b
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (undefined2 *)param_3;
  uVar3 = SZFORMATHEX(unaff_CS,0x7fff,param_1,param_2,*param_3,puVar1[1]);
  uVar3 = SZFORMATHEX(0x1138,0x7fff,uVar3,puVar1[2],puVar1[3]);
  uVar3 = SZFORMATHEX(0x1138,0x7fff,uVar3,puVar1[4],(int)puVar1[4] >> 0xf);
  uVar3 = SZFORMATHEX(0x1138,0x7fff,uVar3,puVar1[5],(int)puVar1[5] >> 0xf);
  uVar3 = SZFORMATHEX(0x1138,0x7fff,uVar3,puVar1[6],(int)puVar1[6] >> 0xf);
  uVar3 = SZFORMATHEX(0x1138,0x7fff,uVar3,puVar1[7],(int)puVar1[7] >> 0xf);
  uVar3 = SZFORMATHEX(0x1138,0x7fff,uVar3,puVar1[8],(int)puVar1[8] >> 0xf);
  SZFORMATHEX(0x1138,0x7fff,uVar3,puVar1[9],(int)puVar1[9] >> 0xf);
  return;
}



void __stdcall16far FUN_1070_010b(undefined2 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4;
  
  uVar2 = unaff_CS;
  if (param_3 != 0 || param_2 != 0) {
    uVar2 = 0x1138;
    iVar1 = LSTRLEN(unaff_CS,param_2);
    if (iVar1 == 0x28) {
      COPYRGB(0x1138,0x29,local_2c,unaff_SS,param_2);
      local_4 = 0;
      uVar2 = HEXFROMSZ(0x1138,local_8);
      ((undefined2 *)param_1)[9] = uVar2;
      local_8[0] = 0;
      uVar2 = HEXFROMSZ(0x1138,local_c);
      ((undefined2 *)param_1)[8] = uVar2;
      local_c[0] = 0;
      uVar2 = HEXFROMSZ(0x1138,local_10);
      ((undefined2 *)param_1)[7] = uVar2;
      local_10[0] = 0;
      uVar2 = HEXFROMSZ(0x1138,local_14);
      ((undefined2 *)param_1)[6] = uVar2;
      local_14[0] = 0;
      uVar2 = HEXFROMSZ(0x1138,local_18);
      ((undefined2 *)param_1)[5] = uVar2;
      local_18[0] = 0;
      uVar2 = HEXFROMSZ(0x1138,local_1c);
      ((undefined2 *)param_1)[4] = uVar2;
      local_1c[0] = 0;
      uVar3 = HEXFROMSZ(0x1138,local_24);
      ((undefined2 *)param_1)[2] = (int)uVar3;
      ((undefined2 *)param_1)[3] = (int)((ulong)uVar3 >> 0x10);
      local_24[0] = 0;
      uVar3 = HEXFROMSZ(0x1138,local_2c);
      *param_1 = (int)uVar3;
      ((undefined2 *)param_1)[1] = (int)((ulong)uVar3 >> 0x10);
      return;
    }
  }
  FILLRGB(uVar2,0x20,(undefined2 *)param_1,param_1._2_2_);
  return;
}



undefined2 __stdcall16far
MAPIREADMAIL(undefined2 *param_1,undefined2 param_2,undefined2 param_3,uint param_4,
            undefined2 param_5,char *param_6,undefined2 param_7,undefined2 param_8,int param_9,
            int param_10)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong uVar5;
  undefined2 local_42;
  undefined2 local_40;
  int local_3e;
  int local_3c;
  ulong local_3a;
  undefined1 local_36 [8];
  undefined2 local_2e;
  undefined2 local_2c;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  undefined4 local_6;
  
                    // Segment:    16
                    // Offset:     00005870
                    // Length:     1215
                    // Min Alloc:  1216
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar2 = param_4;
  local_3c = 0;
  local_3e = 0;
  if (param_1._2_2_ == 0 && (undefined2 *)param_1 == (undefined2 *)0x0) {
    return 2;
  }
  if ((param_6._2_2_ == 0 && (char *)param_6 == (char *)0x0) || (*param_6 == '\0')) {
    return 0x11;
  }
  if (param_10 == 0 && param_9 == 0) {
    return 0x13;
  }
  param_4 = param_4 & 0xfffc;
  local_3a = FUN_1068_0000(0,0,0,0,&local_42,unaff_SS,param_4,param_5,param_9);
  if (local_3a != 0) {
    return (int)local_3a;
  }
  iVar3 = FUN_1050_09f9(0x2000,0,local_36,unaff_SS);
  if (iVar3 == 0) {
    local_3a = 5;
    local_6 = CONCAT22(local_6._2_2_,(int)local_6);
    goto LAB_1078_0311;
  }
  local_6 = FUN_1050_06e9(0x30,0,local_36,unaff_SS);
  if (local_6 == 0) {
    local_3a._0_2_ = 5;
LAB_1078_00af:
    uVar5 = (ulong)(uint)local_3a;
  }
  else {
    FILLRGB(0x1050,0x30,local_6);
    FUN_1070_010b(&local_26,unaff_SS,(char *)param_6,param_6._2_2_);
    if ((local_24 == 0 && local_26 == 0) || (local_20 == 0 && local_22 == 0)) {
      local_3a._0_2_ = 0x11;
      goto LAB_1078_00af;
    }
    uVar5 = FUN_1050_0073(&local_3e,unaff_SS,0,0,0,&local_26,unaff_SS,local_42,local_40);
    if (uVar5 == 0) {
      local_3a = uVar5;
      uVar5 = FUN_1078_032f(local_36,unaff_SS,(int)local_6 + 0x18,local_6._2_2_,(int)local_6 + 0xc,
                            local_6._2_2_,local_3e,local_3c);
      if (uVar5 == 0) {
        local_3a = uVar5;
        uVar4 = FUN_1078_0c30(local_36,unaff_SS,(int)local_6 + 4,local_6._2_2_,0x8004,1,local_3e,
                              local_3c);
        uVar5 = FUN_1050_0000(uVar4);
        if (uVar5 == 0) {
          local_3a = uVar5;
          uVar4 = FUN_1078_0c30(local_36,unaff_SS,(int)local_6 + 0x14,local_6._2_2_,0x800b,1,
                                local_3e,local_3c);
          uVar5 = FUN_1050_0000(uVar4);
          if (uVar5 == 0) {
            local_3a = uVar5;
            uVar5 = FUN_1078_04a7(local_36,unaff_SS,(int)local_6 + 0x20,local_6._2_2_,
                                  (int)local_6 + 0x24,local_6._2_2_,3,0x332,0x10c8,local_3e,local_3c
                                 );
            if (uVar5 == 0) {
              local_3a = uVar5;
              uVar5 = FUN_1078_04a7(local_36,unaff_SS,0,0,(int)local_6 + 0x1c,local_6._2_2_,1,0x344,
                                    0x10c8,local_3e,local_3c);
              if (uVar5 == 0) {
                local_3a = uVar5;
                uVar5 = FUN_1078_0b0e(local_36,unaff_SS,(int)local_6 + 0x10,local_6._2_2_,0x8006,3,
                                      local_3e,local_3c);
                if (uVar5 == 0) {
                  lVar1 = local_6;
                  if ((uVar2 & 0x240) == 0) {
                    local_3a = uVar5;
                    uVar4 = FUN_1078_0c30(local_36,unaff_SS,(int)local_6 + 8,local_6._2_2_,0x800c,2,
                                          local_3e,local_3c);
                    uVar5 = FUN_1050_0000(uVar4);
                    lVar1 = local_6;
                    if (uVar5 != 0) goto LAB_1078_0299;
                  }
                  local_3a = 0;
                  local_6._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
                  local_6._0_2_ = (int)lVar1;
                  uVar5 = FUN_1078_0612(param_4,param_5,local_36,unaff_SS,(int)local_6 + 0x28,
                                        local_6._2_2_,(int)local_6 + 0x2c,local_6._2_2_,local_3e,
                                        local_3c);
                  local_6 = lVar1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1078_0299:
  local_3a = uVar5;
  if (local_3c != 0 || local_3e != 0) {
    FUN_1050_0292(0,0,0,0,0,0,0,0,&local_3e,unaff_SS,local_42,local_40);
  }
  lVar1 = local_6;
  if ((local_3a == 0) && ((uVar2 & 0x80) == 0)) {
    FUN_1078_0bb8(&local_26,unaff_SS,local_42,local_40);
    lVar1 = local_6;
  }
  local_6._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
  local_6._0_2_ = (int)lVar1;
  local_6 = lVar1;
  if (local_3a == 0) {
    *param_1 = (int)local_6;
    ((undefined2 *)param_1)[1] = local_6._2_2_;
  }
  else {
    ((undefined2 *)param_1)[1] = 0;
    *param_1 = 0;
    MAPIFREEBUFFER(local_2e,local_2c);
  }
LAB_1078_0311:
  uVar4 = FUN_1068_01c5(local_3a,&local_42,unaff_SS,param_4,param_5,param_9);
  return uVar4;
}



void __stdcall16far FUN_1078_032f(undefined2 *param_1,byte *param_2,int *param_3,undefined2 param_4)

{
  byte *pbVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  uint local_12;
  undefined2 local_10 [2];
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  byte local_4 [2];
  
  local_a = 2;
  local_8 = 0;
  local_c = ECGETATTPB(unaff_CS,&local_a,unaff_SS,&local_6,unaff_SS,0x8008,7,param_4);
  if (local_c != 0) {
    if (local_c != 0x1004) goto LAB_1078_049a;
    local_6 = 0;
  }
  local_a = 1;
  local_8 = 0;
  local_c = ECGETATTPB(0x1138,&local_a,unaff_SS,local_4,unaff_SS,0x8007,6,param_4);
  if (local_c == 0) {
    uVar4 = (undefined2)((ulong)param_3 >> 0x10);
    if (local_6 == 0) {
      uVar6 = 0x1010;
      uVar2 = LSTRLEN(0x1138,0x4ee);
      uVar5 = FUN_1050_06e9(uVar2,0,uVar6,(undefined2 *)param_1);
      iVar3 = (int)((ulong)uVar5 >> 0x10);
      *param_3 = (int)uVar5;
      ((int *)param_3)[1] = iVar3;
      if (iVar3 == 0 && *param_3 == 0) {
        local_c = 0x404;
        goto LAB_1078_049a;
      }
      LSTRCPY(0x1050,0x4ee,0x1010,*param_3);
    }
    else {
      local_12 = ((undefined2 *)param_1)[2];
      if ((((undefined2 *)param_1)[3] != 0) || (0x200 < local_12)) {
        local_12 = 0x200;
      }
      local_c = ECGETINFOHAMC(0x1138,0,0,0,0,local_10,unaff_SS,param_4);
      if ((local_c != 0) ||
         (local_c = ECLOOKUPMCNAME(0x1138,&local_12,unaff_SS,*param_1,((undefined2 *)param_1)[1],
                                   local_6,local_10[0]), local_c != 0)) goto LAB_1078_049a;
      uVar5 = FUN_1050_06e9(local_12,0,(undefined2 *)param_1,param_1._2_2_);
      *param_3 = (int)uVar5;
      ((int *)param_3)[1] = (int)((ulong)uVar5 >> 0x10);
    }
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    pbVar1 = (byte *)param_2 + 2;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    if ((local_4[0] & 0x22) == 0) {
      param_2[0] = 1;
      param_2[1] = 0;
      pbVar1 = (byte *)param_2 + 2;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
    }
    if ((local_4[0] & 8) != 0) {
      *param_2 = *param_2 | 2;
    }
    if ((local_4[0] & 2) == 0) {
      *param_2 = *param_2 | 4;
    }
  }
LAB_1078_049a:
  FUN_1050_0000(local_c);
  return;
}



void __stdcall16far
FUN_1078_04a7(undefined2 param_1,undefined2 param_2,int *param_3,int *param_4,int param_5,
             undefined4 param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  int local_12;
  undefined4 uStack_e;
  
  local_1c = 0;
  for (local_18 = 0; local_18 < param_5; local_18 = local_18 + 1) {
    *(undefined2 *)((int)&uStack_e + local_18 * 4 + 2) = 0;
    *(undefined2 *)(&uStack_e + local_18) = 0;
  }
  local_18 = 0;
  while( true ) {
    iVar2 = (int)param_6;
    uVar5 = (undefined2)((ulong)param_6 >> 0x10);
    if (param_5 <= local_18) break;
    uVar7 = 0x1138;
    local_1a = ECGETPHGRTRPHAMC(unaff_CS,&uStack_e + local_18,unaff_SS,
                                *(undefined2 *)(local_18 * 6 + iVar2),
                                *(undefined2 *)(local_18 * 6 + iVar2 + 2),param_7);
    if (local_1a == 0) {
      iVar2 = CTRPOFHGRTRP(0x1138,*(undefined2 *)(&uStack_e + local_18));
      local_1c = local_1c + iVar2;
    }
    else if (local_1a != 0x1004) goto LAB_1078_0571;
    unaff_CS = 0x1138;
    local_18 = local_18 + 1;
  }
  if (param_3._2_2_ != 0 || (int *)param_3 != (int *)0x0) {
    *param_3 = local_1c;
    ((int *)param_3)[1] = local_1c >> 0xf;
  }
  uVar7 = 0x1050;
  uVar8 = FUN_1050_06e9(local_1c * 0x18,local_1c * 0x18 >> 0xf,param_1,param_2);
  iVar3 = (int)((ulong)uVar8 >> 0x10);
  *param_4 = (int)uVar8;
  ((int *)param_4)[1] = iVar3;
  local_12 = *param_4;
  if (iVar3 == 0 && local_12 == 0) {
    local_1a = 0x404;
  }
  else {
    for (local_18 = 0; local_18 < param_5; local_18 = local_18 + 1) {
      puVar1 = (undefined2 *)(&uStack_e)[local_18];
      local_16 = (int *)CONCAT22(((undefined2 *)puVar1)[1],(int *)*puVar1);
      while( true ) {
        uVar6 = (undefined2)((ulong)local_16 >> 0x10);
        piVar4 = (int *)local_16;
        if (*local_16 == 0) break;
        uVar7 = 0x1080;
        local_1a = FUN_1080_03aa(param_1,param_2,*(undefined2 *)(iVar2 + local_18 * 6 + 4),local_12,
                                 iVar3,piVar4,uVar6);
        if (local_1a != 0) goto LAB_1078_0571;
        local_16 = (int *)CONCAT22(uVar6,(int *)((int)piVar4 + piVar4[2] + piVar4[3] + 8));
        local_12 = local_12 + 0x18;
      }
    }
  }
LAB_1078_0571:
  for (local_18 = 0; local_18 < param_5; local_18 = local_18 + 1) {
    FREEHVNULL(uVar7,*(undefined2 *)(&uStack_e + local_18));
    uVar7 = 0x1138;
  }
  FUN_1050_0000(local_1a);
  return;
}



int __stdcall16far
FUN_1078_0612(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,uint *param_5,
             undefined2 *param_6,undefined2 param_7,undefined2 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  uint *puVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined2 local_12a;
  undefined4 local_128;
  int local_124;
  uint local_122;
  long local_120;
  int local_11c;
  int local_11a;
  int local_118;
  int local_116;
  uint local_114;
  int local_112;
  int local_110;
  undefined2 local_10e;
  int local_10c;
  undefined1 local_10a [256];
  int local_a;
  int local_8;
  undefined4 local_6;
  
  local_118 = 0;
  local_11a = 0;
  local_114 = (uint)((param_1 & 0x200) != 0);
  local_122 = (uint)((param_1 & 0x840) == 0);
  local_8 = 0;
  local_a = 0;
  local_120 = 0;
  local_128 = 0;
  local_110 = 0;
  local_112 = 0;
  local_12a = 0;
  uVar8 = (undefined2)((ulong)param_5 >> 0x10);
  puVar6 = (uint *)param_5;
  puVar6[1] = 0;
  *param_5 = 0;
  uVar9 = (undefined2)((ulong)param_6 >> 0x10);
  ((undefined2 *)param_6)[1] = 0;
  *param_6 = 0;
  local_11c = ECOPENATTACHMENTLIST(unaff_CS,&local_a,unaff_SS,param_7);
  if (local_11c == 0) {
    GETPOSITIONHCBC(0x1138,&local_116,unaff_SS,0,0,local_a);
    if (local_116 == 0) {
      local_122 = 0;
    }
  }
  else {
    uVar11 = 0x1138;
    if (local_11c != 0x1001) goto LAB_1078_06fd;
    local_116 = 0;
    local_122 = 0;
    local_11c = 0;
  }
  if (local_116 == 0) {
LAB_1078_07c4:
    if (local_114 != 0) {
      local_116 = local_116 + 1;
    }
    uVar11 = 0x1138;
    if (local_116 == 0) goto LAB_1078_06fd;
    uVar11 = 0x1050;
    uVar12 = FUN_1050_06e9(local_116 * 0x18,local_116 * 0x18 >> 0xf,param_3,param_4);
    iVar5 = (int)((ulong)uVar12 >> 0x10);
    *param_6 = (int)uVar12;
    ((undefined2 *)param_6)[1] = iVar5;
    puVar7 = (undefined2 *)*param_6;
    local_6 = (undefined2 *)CONCAT22(iVar5,puVar7);
    if (iVar5 == 0 && puVar7 == (undefined2 *)0x0) {
      local_11c = 0x404;
      goto LAB_1078_06fd;
    }
    if (local_114 == 0) {
LAB_1078_0922:
      if (local_116 != 0) {
        for (local_124 = 0; local_124 < local_116; local_124 = local_124 + 1) {
          uVar9 = (undefined2)((ulong)local_120 >> 0x10);
          local_11c = ECSEEKLKEY(uVar11,1,*(undefined2 *)(local_124 * 4 + (int)local_120),
                                 *(undefined2 *)(local_124 * 4 + (int)local_120 + 2),local_a);
          uVar11 = 0x1138;
          if (local_11c != 0) break;
          local_10e = 0x16;
          uVar11 = 0x1138;
          local_10c = local_11c;
          local_11c = ECGETPELEMDATA(0x1138,&local_10e,unaff_SS,(undefined2)local_128,
                                     local_128._2_2_,local_a);
          if (local_11c != 0) break;
          iVar5 = *(int *)((int)local_128 + 8);
          uVar9 = (undefined2)((ulong)local_120 >> 0x10);
          uVar11 = 0x1138;
          local_11c = ECOPENATTACHMENT(0x1138,&local_112,unaff_SS,0,
                                       *(undefined2 *)(local_124 * 4 + (int)local_120),
                                       *(undefined2 *)(local_124 * 4 + (int)local_120 + 2),param_7);
          if (local_11c != 0) break;
          uVar9 = (undefined2)((ulong)local_6 >> 0x10);
          puVar7 = (undefined2 *)local_6;
          puVar7[1] = 0;
          *local_6 = 0;
          puVar7[3] = 0;
          puVar7[2] = 0;
          if (iVar5 == 2) {
            puVar7[2] = 1;
LAB_1078_0945:
            puVar7[3] = 0;
          }
          else if (iVar5 == 3) {
            puVar7[2] = 3;
            goto LAB_1078_0945;
          }
          uVar10 = (undefined2)((ulong)local_128 >> 0x10);
          uVar4 = *(undefined2 *)((int)local_128 + 0xc);
          puVar7[4] = *(undefined2 *)((int)local_128 + 10);
          puVar7[5] = uVar4;
          local_11c = FUN_1078_0c30(param_3,param_4,puVar7 + 8,uVar9,0x8010,1,local_112,local_110);
          if (local_11c != 0) break;
          uVar9 = (undefined2)((ulong)local_6 >> 0x10);
          puVar7 = (undefined2 *)local_6;
          puVar7[0xb] = 0;
          puVar7[10] = 0;
          if (local_122 == 0) {
            puVar7[7] = 0;
            puVar7[6] = 0;
          }
          else {
            iVar5 = FUN_1078_0cd1(param_3,param_4,iVar5,puVar7 + 6,uVar9,
                                  *(byte *)((int)local_128 + 0x12) & 1,puVar7[8],puVar7[9],local_112
                                  ,local_110);
            if (iVar5 != 0) {
              local_11a = 0xd;
              local_118 = 0;
              break;
            }
          }
          uVar11 = 0x1138;
          ECCLOSEPHAMC(0x1138,0,&local_112);
          uVar1 = *param_5;
          *param_5 = *param_5 + 1;
          puVar6[1] = puVar6[1] + (uint)(0xfffe < uVar1);
          local_6 = (undefined2 *)CONCAT22(local_6._2_2_,(undefined2 *)local_6 + 0xc);
        }
      }
      goto LAB_1078_06fd;
    }
    puVar7[1] = 0;
    *local_6 = 0;
    puVar7[3] = 0;
    puVar7[2] = 0;
    puVar7[4] = 0xffff;
    puVar7[5] = 0xffff;
    puVar7[0xb] = 0;
    puVar7[10] = 0;
    local_11c = FUN_1078_0d6e(0x100,local_10a,unaff_SS,0x79,0x1010);
    if (local_11c != 0) goto LAB_1078_06fd;
    uVar12 = FUN_1050_06a2(local_10a,unaff_SS,param_3,param_4);
    iVar5 = (int)((ulong)uVar12 >> 0x10);
    uVar9 = (undefined2)((ulong)local_6 >> 0x10);
    puVar7 = (undefined2 *)local_6;
    puVar7[6] = (int)uVar12;
    puVar7[7] = iVar5;
    if (iVar5 != 0 || puVar7[6] != 0) {
      uVar12 = FUN_1050_06a2(0x30,0x1010,param_3,param_4);
      iVar5 = (int)((ulong)uVar12 >> 0x10);
      uVar9 = (undefined2)((ulong)local_6 >> 0x10);
      puVar7 = (undefined2 *)local_6;
      puVar7[8] = (int)uVar12;
      puVar7[9] = iVar5;
      if (iVar5 != 0 || puVar7[8] != 0) {
        local_11c = ECOPENANSIPHF(0x1050,&local_12a,unaff_SS,0x10,local_10a);
        if ((local_11c == 0) &&
           (local_11c = ECCOPYHAMCATTTOHF(0x1138,1,0,local_12a,0x800c,2,param_7), local_11c == 0)) {
          local_11c = ECCLOSEHF(0x1138,local_12a,param_8);
        }
        else {
          ECCLOSEHF(0x1138,local_12a);
        }
        uVar11 = 0x1138;
        if (local_11c != 0) {
          ECDELETEFILEANSI(0x1138,local_10a);
          uVar11 = 0x1138;
          goto LAB_1078_06fd;
        }
        local_6 = (undefined2 *)CONCAT22(local_6._2_2_,(undefined2 *)local_6 + 0xc);
        uVar1 = *param_5;
        *param_5 = *param_5 + 1;
        puVar6[1] = puVar6[1] + (uint)(0xfffe < uVar1);
        local_116 = local_116 + -1;
        goto LAB_1078_0922;
      }
    }
    uVar11 = 0x1050;
  }
  else {
    uVar11 = 0x1138;
    local_120 = PVALLOCFN(0x1138,0);
    if (local_120 != 0) {
      local_11c = ECGETPARGLKEYHCBC(0x1138,&local_116,unaff_SS,local_120,local_a);
      uVar11 = 0x1138;
      if (local_11c != 0) goto LAB_1078_06fd;
      local_10e = 0x16;
      uVar11 = 0x1138;
      local_10c = local_11c;
      local_128 = PVALLOCFN(0x1138,0);
      if (local_128 != 0) goto LAB_1078_07c4;
    }
  }
  local_11c = 0x400;
LAB_1078_06fd:
  uVar9 = uVar11;
  if (local_110 != 0 || local_112 != 0) {
    uVar9 = 0x1138;
    ECCLOSEPHAMC(uVar11,0,&local_112);
  }
  uVar11 = uVar9;
  if (local_8 != 0 || local_a != 0) {
    uVar11 = 0x1138;
    iVar5 = ECCLOSEPHCBC(uVar9,&local_a);
    if (local_11c == 0) {
      local_11c = iVar5;
    }
  }
  if (((local_118 != 0 || local_11a != 0) || (local_11c != 0)) && (puVar6[1] != 0 || *param_5 != 0))
  {
    while( true ) {
      puVar7 = (undefined2 *)local_6;
      local_6 = (undefined2 *)CONCAT22(local_6._2_2_,(undefined2 *)local_6 + -0xc);
      uVar2 = *param_5;
      uVar3 = puVar6[1];
      uVar1 = *param_5;
      *param_5 = *param_5 - 1;
      puVar6[1] = puVar6[1] - (uint)(uVar1 == 0);
      if (uVar3 == 0 && uVar2 == 0) break;
      ECDELETEFILEANSI(uVar11,puVar7[-6]);
      uVar11 = 0x1138;
    }
  }
  FREEPVNULL(uVar11,(undefined2)local_120);
  FREEPVNULL(0x1138,(undefined2)local_128);
  if (local_118 == 0 && local_11a == 0) {
    local_11a = FUN_1050_0000(local_11c);
  }
  return local_11a;
}



void __stdcall16far
FUN_1078_0b0e(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = 0x10c8;
  local_8 = 0;
  local_6 = 0xe;
  local_4 = 0;
  uVar4 = FUN_1050_06e9(0x11,0,param_1,param_2);
  iVar1 = (int)((ulong)uVar4 >> 0x10);
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  piVar2 = (int *)param_3;
  *param_3 = (int)uVar4;
  piVar2[1] = iVar1;
  if (iVar1 == 0 && *param_3 == 0) {
    local_8 = 0x404;
  }
  else {
    local_8 = ECGETATTPB(0x1050,&local_6,unaff_SS,&local_16,unaff_SS,param_4,param_5,param_6);
    if (local_8 == 0) {
      _WSPRINTF(0x1138,*param_3,piVar2[1],0x34a,0x10c8,local_16,local_14,local_12,local_10,local_e,
                param_7,uVar5);
    }
    else {
      piVar2[1] = 0;
      *param_3 = 0;
      if (local_8 == 0x1004) {
        local_8 = 0;
      }
    }
  }
  FUN_1050_0000(local_8);
  return;
}



void __stdcall16far FUN_1078_0bb8(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte local_4 [2];
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  iVar1 = ECGETMESSAGESTATUS(unaff_CS,local_4,unaff_SS,*param_1,puVar2[1],puVar2[2],puVar2[3],
                             *(undefined2 *)((int)param_2 + 0x10));
  if ((iVar1 == 0) && ((local_4[0] & 2) == 0)) {
    local_4[0] = local_4[0] | 0x20;
    iVar1 = ECSETMESSAGESTATUS(0x1138,local_4[0],*param_1,puVar2[1],puVar2[2],puVar2[3],
                               *(undefined2 *)((int)param_2 + 0x10));
  }
  FUN_1050_0000(iVar1);
  return;
}



int __stdcall16far
FUN_1078_0c30(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = ECGETATTPLCB(unaff_CS,&local_6,unaff_SS,param_4,param_5,param_6);
  piVar2 = (int *)param_3;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (local_8 == 0) {
    uVar4 = FUN_1050_06e9(local_6,local_4,param_1,param_2);
    iVar1 = (int)((ulong)uVar4 >> 0x10);
    *param_3 = (int)uVar4;
    piVar2[1] = iVar1;
    if (iVar1 == 0 && *param_3 == 0) {
      local_8 = 0x404;
    }
    else {
      local_8 = ECGETATTPB(0x1050,&local_6,unaff_SS,*param_3,piVar2[1],param_4,param_5,param_6);
      if (local_8 != 0) {
        piVar2[1] = 0;
        *param_3 = 0;
      }
    }
  }
  else if (local_8 == 0x1004) {
    piVar2[1] = 0;
    *param_3 = 0;
    local_8 = 0;
  }
  return local_8;
}



int __stdcall16far
FUN_1078_0cd1(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 local_112 [14];
  int local_104;
  undefined1 local_102 [256];
  
  FUN_1078_0fd1(0xd,local_112,unaff_SS,param_3,param_5,param_6,param_7,param_8,param_9);
  local_104 = FUN_1078_0d6e(0x100,local_102,unaff_SS,local_112,unaff_SS);
  if (local_104 == 0) {
    local_104 = FUN_1078_0ee9(param_3,param_5,param_8,param_9,local_102,unaff_SS);
    if (local_104 == 0) {
      uVar2 = FUN_1050_06a2(local_102,unaff_SS,param_1,param_2);
      iVar1 = (int)((ulong)uVar2 >> 0x10);
      *param_4 = (int)uVar2;
      ((int *)param_4)[1] = iVar1;
      if (iVar1 == 0 && *param_4 == 0) {
        ECDELETEFILEANSI(0x1050,local_102);
        local_104 = 0x404;
      }
    }
  }
  return local_104;
}



int __stdcall16far FUN_1078_0d6e(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 local_288 [256];
  char local_188 [370];
  int local_16;
  char local_14 [14];
  char *local_6;
  
  GETPRIVATEPROFILESTRING
            (unaff_CS,0xf8,0x1010,0x171,local_188,unaff_SS,0x54a,0x1010,0x4d9,0x1010,0x1ad);
  if ((local_188[0] == '\0') || (iVar5 = ECFILEEXISTSANSI(0x1138,local_188), iVar5 != 0)) {
    uVar6 = FUN_1010_0637(0x1198);
    CCHGETENVIRONMENTSTRINGANSI(0x1010,0x171,local_188,unaff_SS,uVar6);
  }
  if ((local_188[0] == '\0') || (iVar5 = ECFILEEXISTSANSI(0x1138,local_188), iVar5 != 0)) {
    GETWINDOWSDIRECTORY(0x1138,0x171,local_188);
  }
  local_16 = ECCANONPATHFROMRELPATHANSI(0x1138,0x100,local_288,unaff_SS,local_188);
  if (local_16 == 0) {
    iVar5 = LSTRLEN(0x1138,local_288);
    uVar7 = LSTRCPY(0x1138,local_288,unaff_SS,param_2);
    uVar6 = (undefined2)((ulong)uVar7 >> 0x10);
    local_6 = (char *)(iVar5 + (int)uVar7);
    if (local_6[-1] != '\\') {
      *local_6 = 0x5c;
      local_6 = local_6 + 1;
    }
    SZCOPYN(0x1138,(param_2 - (int)local_6) + param_1,local_6,uVar6,param_4);
    local_16 = ECFILEEXISTSANSI(0x1138,param_2);
    if (local_16 == 0) {
      SZCOPYN(0x1138,0xd,local_14,unaff_SS,local_6);
      _local_6 = (char *)CONCAT22(unaff_SS,local_14);
      while( true ) {
        pcVar4 = _local_6;
        cVar1 = *_local_6;
        uVar6 = (undefined2)((ulong)_local_6 >> 0x10);
        if ((cVar1 == '\0') || (*pcVar4 == '.')) break;
        _local_6 = (char *)CONCAT22(uVar6,local_6 + 1);
      }
      if (*pcVar4 == '.') {
        *pcVar4 = '\0';
        _local_6 = (char *)CONCAT22(uVar6,local_6 + 1);
        pcVar4 = _local_6;
      }
      _local_6 = pcVar4;
      pcVar4 = _local_6;
      uVar6 = (undefined2)((ulong)_local_6 >> 0x10);
      uVar2 = uVar6;
      local_6 = (char *)pcVar4;
      pcVar3 = local_6;
      _local_6 = pcVar4;
      local_16 = ECGETUNIQUEFILENAMEANSI
                           (0x1138,param_1,param_2,param_3,pcVar3,uVar2,local_14,unaff_SS,local_288)
      ;
    }
    else if (local_16 == 0x202) {
      local_16 = 0;
    }
  }
  return local_16;
}



int __stdcall16far
FUN_1078_0ee9(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 local_2c [6];
  undefined1 local_26 [2];
  undefined1 local_24 [10];
  int local_1a;
  int local_18;
  undefined1 local_16 [14];
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = 0x10c8;
  local_1a = 0;
  local_6 = 0xe;
  local_4 = 0;
  uVar1 = param_5;
  local_8 = ECOPENANSIPHF(unaff_CS,&local_1a,unaff_SS,0x10,param_5);
  if (local_8 == 0) {
    local_8 = ECCOPYHAMCATTACHTOHF(0x1138,param_2,local_1a,param_3);
    uVar1 = param_4;
  }
  if (local_1a != 0) {
    local_18 = ECCLOSEHF(0x1138,local_1a,uVar1,param_6,uVar2);
    if ((local_18 != 0) && (local_8 == 0)) {
      local_8 = local_18;
    }
  }
  if ((param_1 == 1) && (local_8 == 0)) {
    local_8 = ECGETATTPB(0x1138,&local_6,unaff_SS,local_16,unaff_SS,0x8013,3,param_3);
    if (local_8 == 0) {
      local_8 = ECGETFILEINFOANSI(0x1138,local_2c,unaff_SS,param_5);
      if (local_8 == 0) {
        FILLSTAMPSFROMDTR(0x1138,local_24,unaff_SS,local_26,unaff_SS,local_16);
        local_8 = ECSETFILEINFOANSI(0x1138,local_2c,unaff_SS,param_5);
      }
    }
  }
  if (local_8 != 0) {
    ECDELETEFILEANSI(0x1138,param_5);
  }
  return local_8;
}



void __stdcall16far
FUN_1078_0fd1(int param_1,char *param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  char *pcVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  char *pcVar11;
  undefined1 local_9a;
  undefined1 uStack_99;
  undefined1 local_98;
  undefined1 uStack_97;
  undefined1 local_96;
  uint local_95;
  undefined2 local_93;
  undefined1 local_91;
  int local_90;
  int local_8e;
  char local_8c [65];
  uint local_4b;
  undefined2 local_49;
  undefined2 local_47;
  undefined2 local_45;
  char local_42;
  char local_3a;
  undefined2 local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  if ((param_3 == 1) && (param_4 == 0)) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  uVar5 = unaff_CS;
  if (local_4 != 0) {
    uVar5 = 0x1138;
    VALIDATESZFILENAME(unaff_CS,&local_4,unaff_SS,param_1,(char *)param_2,param_2._2_2_,1,param_5);
  }
  if (local_4 == 0) {
    VALIDATESZFILENAME(uVar5,0,0,param_1,(char *)param_2,param_2._2_2_,0,param_5);
    if (param_4 == 0) {
      uVar5 = 0x1138;
      if (param_3 != 1) {
        uVar5 = 0x1138;
        SZAPPENDN(0x1138,param_1,(char *)param_2,param_2._2_2_,0x51d);
      }
    }
    else {
      local_8e = 0;
      local_90 = 0;
      local_c = 0x80;
      iVar1 = ECOPENATTRIBUTE(0x1138,&local_90,unaff_SS,0,0,0,0x800f,6,param_7);
      if ((((iVar1 == 0) &&
           (iVar1 = ECREADHAS(0x1138,&local_c,unaff_SS,local_8c,unaff_SS,local_90), iVar1 == 0)) &&
          (local_8c[0] == '\0')) && ((local_42 == '\0' && (local_3a == '\0')))) {
        local_9a = (undefined1)local_47;
        uStack_99 = (undefined1)((uint)local_47 >> 8);
        local_98 = (undefined1)local_45;
        uStack_97 = (undefined1)((uint)local_45 >> 8);
        local_95 = local_4b;
        local_93 = local_49;
        local_96 = 0x3a;
        local_91 = 0;
        local_8 = (char *)SZFINDCH(0x1138,local_4b & 0xff00,(char *)param_2);
        iVar1 = LSTRLEN(0x1138,(char *)param_2);
        iVar1 = -(iVar1 - param_1);
        uVar10 = 0x1f5;
        puVar9 = &local_9a;
        uVar8 = 0x1010;
        uVar3 = 0x54a;
        pcVar4 = (char *)local_8;
        uVar5 = local_8._2_2_;
        uVar6 = unaff_SS;
        local_a = iVar1;
        uVar7 = FUN_1010_0637(0x251e);
        iVar1 = GETPRIVATEPROFILESTRING
                          (0x1010,uVar7,iVar1,pcVar4,uVar5,uVar3,uVar8,puVar9,uVar6,uVar10);
        if (iVar1 == 0) {
          uStack_99 = (undefined1)local_4b;
          local_98 = (undefined1)(local_4b >> 8);
          uStack_97 = (undefined1)local_49;
          local_96 = (undefined1)((uint)local_49 >> 8);
          local_9a = 0x3a;
          local_95 = local_95 & 0xff00;
          uVar8 = 0x1f5;
          puVar9 = &local_9a;
          uVar3 = 0x1010;
          uVar6 = 0x54a;
          iVar1 = local_a;
          pcVar4 = (char *)local_8;
          uVar5 = local_8._2_2_;
          uVar7 = FUN_1010_0637(0x251e);
          GETPRIVATEPROFILESTRING(0x1010,uVar7,iVar1,pcVar4,uVar5,uVar6,uVar3,puVar9,unaff_SS,uVar8)
          ;
        }
      }
      uVar5 = 0x1138;
      if (local_8e != 0 || local_90 != 0) {
        uVar5 = 0x1138;
        ECCLOSEPHAS(0x1138,&local_90);
      }
    }
  }
  uVar6 = uVar5;
  if (*param_2 != '\0') {
    uVar6 = 0x1138;
    iVar1 = FRESERVEDFILENAME(uVar5,(char *)param_2);
    if (iVar1 == 0) goto LAB_1078_1206;
  }
  uVar2 = LSTRLEN(uVar6,(char *)param_2);
  if (uVar2 < param_1 - 1U) {
    local_8 = param_2;
    while( true ) {
      uVar5 = (undefined2)((ulong)local_8 >> 0x10);
      pcVar4 = (char *)local_8;
      if ((*local_8 == '\0') || (*local_8 == '.')) break;
      local_8 = (char *)CONCAT22(uVar5,pcVar4 + 1);
    }
    if (*local_8 == '\0') {
      pcVar4[1] = '\0';
    }
    else {
      pcVar11 = pcVar4 + 1;
      uVar6 = uVar5;
      uVar3 = LSTRLEN(0x1138,pcVar4);
      COPYRGB(0x1138,uVar3,uVar5,pcVar11,uVar6);
    }
    *local_8 = '1';
  }
LAB_1078_1206:
  ANSIUPPER(0x1138,(char *)param_2);
  return;
}



undefined4 __stdcall16far FUN_1080_0000(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  int in_stack_0000ffb0;
  undefined2 in_stack_0000ffb2;
  undefined2 in_stack_0000ffb4;
  undefined2 in_stack_0000ffb6;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 local_34;
  undefined2 local_32;
  char *local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;
  int local_1a;
  long local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
                    // Segment:    17
                    // Offset:     00006c30
                    // Length:     0899
                    // Min Alloc:  089a
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_4 = 0;
  local_6 = 0;
  if ((param_2._2_2_ == 0 && (int)param_2 == 0) || (param_4 == 0 && param_3 == 0)) {
    local_6 = 2;
    local_4 = 0;
    goto LAB_1080_03a5;
  }
  if (((*(int *)((int)param_2 + 0xe) == 0 && *(int *)((int)param_2 + 0xc) == 0) ||
      (*(char *)*(undefined4 *)((int)param_2 + 0xc) == '\0')) &&
     ((*(int *)((int)param_2 + 0x12) == 0 && *(int *)((int)param_2 + 0x10) == 0 ||
      (*(int *)((int)param_2 + 0x16) == 0 && *(int *)((int)param_2 + 0x14) == 0)))) {
    local_a = 0;
    local_c = 0;
    if ((*(int *)((int)param_2 + 10) == 0 && *(int *)((int)param_2 + 8) == 0) ||
       (*(char *)*(undefined4 *)((int)param_2 + 8) == '\0')) goto LAB_1080_0395;
    if (param_1 == 0) {
      local_10 = Ordinal_4();
      if (local_10 == 0) {
        local_8 = ECAPPENDPHGRTRP(0x1138,param_3,param_4,local_c);
        if (local_8 != 0) {
          local_6 = 5;
          local_4 = 0;
        }
        FREEPV(0x1138,local_c);
        goto LAB_1080_03a5;
      }
      if ((local_10 == 7) || (local_10 == 9)) {
        local_6 = 0xe;
      }
      else {
        if (local_10 != 0x1c) {
          if (local_10 != 10) goto LAB_1080_0395;
          goto LAB_1080_0135;
        }
        local_6 = 0x15;
      }
    }
    else {
      uVar7 = 0;
      uVar6 = 0;
      uVar5 = 0;
LAB_1080_0386:
      iVar3 = ECBUILDAPPENDPHGRTRP
                        (unaff_CS,in_stack_0000ffb0,in_stack_0000ffb2,in_stack_0000ffb4,
                         in_stack_0000ffb6,uVar5,uVar6,uVar7);
      if (iVar3 == 0) goto LAB_1080_03a5;
LAB_1080_0135:
      local_6 = 5;
    }
  }
  else {
    if ((*(int *)((int)param_2 + 0x12) == 0 && *(int *)((int)param_2 + 0x10) == 0) ||
       (*(int *)((int)param_2 + 0x16) == 0 && *(int *)((int)param_2 + 0x14) == 0)) {
      if ((*(int *)((int)param_2 + 0xe) != 0 || *(int *)((int)param_2 + 0xc) != 0) &&
         (*(char *)*(undefined4 *)((int)param_2 + 0xc) != '\0')) {
LAB_1080_0340:
        if (*(int *)((int)param_2 + 10) == 0 && *(int *)((int)param_2 + 8) == 0) {
          uVar5 = *(undefined2 *)((int)param_2 + 0xc);
          uVar6 = *(undefined2 *)((int)param_2 + 0xe);
        }
        else {
          uVar5 = *(undefined2 *)((int)param_2 + 8);
          uVar6 = *(undefined2 *)((int)param_2 + 10);
        }
        uVar7 = 4;
        in_stack_0000ffb6 = *(undefined2 *)((int)param_2 + 0xe);
        in_stack_0000ffb4 = *(undefined2 *)((int)param_2 + 0xc);
        in_stack_0000ffb2 = *(undefined2 *)((int)param_2 + 0xe);
        local_34 = uVar5;
        local_32 = uVar6;
        iVar3 = LSTRLEN(unaff_CS,*(undefined2 *)((int)param_2 + 0xc));
        in_stack_0000ffb0 = iVar3 + 1;
        unaff_CS = 0x1138;
        goto LAB_1080_0386;
      }
    }
    else {
      local_20 = 0xffff;
      local_1e = 0xffff;
      local_10._0_2_ = *(int *)((int)param_2 + 0x14);
      local_10._2_2_ = *(undefined2 *)((int)param_2 + 0x16);
      if ((*(int *)((int)param_2 + 0x12) != 0) || (0x14 < *(uint *)((int)param_2 + 0x10))) {
        COPYRGB(unaff_CS,0x10,&local_34,unaff_SS,0x170);
        uVar5 = *(undefined2 *)((int)param_2 + 0x16);
        uVar6 = *(undefined2 *)((int)param_2 + 0x14);
        uVar7 = 0x1010;
        iVar3 = LSTRLEN(0x1138,0x170);
        unaff_CS = 0x1138;
        iVar3 = SGNCMPPCH(0x1138,iVar3 + 1,uVar7,uVar6,uVar5);
        if ((iVar3 == 0) &&
           ((*(int *)((int)param_2 + 0xe) != 0 || *(int *)((int)param_2 + 0xc) != 0 &&
            (*(char *)*(undefined4 *)((int)param_2 + 0xc) != '\0')))) goto LAB_1080_0340;
      }
      local_18 = Ordinal_11(unaff_CS,&local_20);
      if (local_18 == 0) {
        local_1c = -1;
        local_1a = -1;
        lVar4 = NSOPENENTRY(0x1138,&local_1c,unaff_SS,1,0,(int)local_10 + 0x10,local_10._2_2_,
                            local_20);
        if (lVar4 == 0) {
          local_14 = 0;
          local_18 = lVar4;
          lVar4 = NSGETONEFIELD(0x1138,&local_14,unaff_SS,0x5003,0,local_1c);
          if (lVar4 == 0) {
            local_c = *(int *)((int)local_14 + 8);
            if (*(int *)((int)param_2 + 10) == 0 && *(int *)((int)param_2 + 8) == 0) {
LAB_1080_0274:
              local_14 = 0;
              local_18 = lVar4;
              lVar4 = NSGETONEFIELD(0x1138,&local_14,unaff_SS,0,0,local_1c);
              if (lVar4 != 0) goto LAB_1080_02eb;
              local_22 = local_14._2_2_;
              pcVar2 = (char *)((int)local_14 + 8);
              uVar5 = local_22;
            }
            else {
              pcVar1 = (char *)*(undefined4 *)((int)param_2 + 8);
              pcVar2 = (char *)pcVar1;
              uVar5 = (int)((ulong)pcVar1 >> 0x10);
              if (*pcVar1 == '\0') goto LAB_1080_0274;
            }
            local_22 = uVar5;
            local_24 = pcVar2;
            local_18 = lVar4;
            local_8 = ECBUILDAPPENDPHGRTRP
                                (0x1138,*(int *)((int)param_2 + 0x10) + -0x10,(int)local_10 + 0x10,
                                 local_10._2_2_,local_24,local_22,
                                 (-(uint)(local_c == 0) & 0xfffd) + 5,param_3);
            lVar4 = local_18;
            if (local_8 != 0) {
              local_6 = 5;
              local_4 = 0;
            }
          }
        }
LAB_1080_02eb:
        if (lVar4 != 0) {
          if (lVar4 == 10) {
            local_6 = 5;
          }
          else {
            local_6 = 2;
          }
          local_4 = 0;
        }
        if ((local_1c != -1) || (local_1a != -1)) {
          local_18 = lVar4;
          NSCLOSEENTRY(0x1138,0,local_1c);
        }
        goto LAB_1080_03a5;
      }
    }
LAB_1080_0395:
    local_6 = 2;
  }
  local_4 = 0;
LAB_1080_03a5:
  return CONCAT22(local_4,local_6);
}



int __stdcall16far
FUN_1080_03aa(int param_1,int param_2,int param_3,undefined2 *param_4,int *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long lVar8;
  undefined2 uVar9;
  undefined2 local_22;
  undefined2 local_20;
  undefined4 local_1e;
  int local_1a;
  int local_18;
  long local_16;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  int iStack_8;
  int local_6;
  int local_4;
  
  if (param_4._2_2_ == 0 && (undefined2 *)param_4 == (undefined2 *)0x0) {
    return 0x20c;
  }
  if (param_5._2_2_ == 0 && (int *)param_5 == (int *)0x0) {
    return 0x20c;
  }
  if (param_2 == 0 && param_1 == 0) {
    return 0x20c;
  }
  ((undefined2 *)param_4)[1] = 0;
  *param_4 = 0;
  ((undefined2 *)param_4)[2] = param_3;
  ((undefined2 *)param_4)[3] = param_3 >> 0xf;
  uVar7 = FUN_1050_06a2((int *)param_5 + 4,param_5._2_2_,param_1,param_2);
  iVar2 = (int)((ulong)uVar7 >> 0x10);
  ((undefined2 *)param_4)[4] = (int)uVar7;
  ((undefined2 *)param_4)[5] = iVar2;
  if (iVar2 == 0 && ((undefined2 *)param_4)[4] == 0) {
    return 0x404;
  }
  if (((*param_5 == 3) || (*param_5 == 4)) || (*param_5 == 9)) {
    uVar7 = FUN_1050_06a2((int)(int *)param_5 + ((int *)param_5)[2] + 8,param_5._2_2_,param_1,
                          param_2);
    iVar2 = (int)((ulong)uVar7 >> 0x10);
    ((undefined2 *)param_4)[6] = (int)uVar7;
    ((undefined2 *)param_4)[7] = iVar2;
    if (iVar2 == 0 && ((undefined2 *)param_4)[6] == 0) {
      return 0x404;
    }
    local_4 = LSTRLEN(0x1050,(int *)param_5 + 4);
    local_4 = local_4 + 1;
    local_6 = LSTRLEN(0x1138,(int)(int *)param_5 + ((int *)param_5)[2] + 8);
    local_6 = local_6 + 1;
    iVar2 = local_6 + local_4 + 0x14;
    ((undefined2 *)param_4)[8] = iVar2;
    ((undefined2 *)param_4)[9] = 0;
    uVar7 = FUN_1050_06e9(iVar2,0,param_1,param_2);
    iVar2 = (int)((ulong)uVar7 >> 0x10);
    ((undefined2 *)param_4)[10] = (int)uVar7;
    ((undefined2 *)param_4)[0xb] = iVar2;
    if (iVar2 != 0 || ((undefined2 *)param_4)[10] != 0) {
      local_a = ((undefined2 *)param_4)[10];
      iStack_8 = ((undefined2 *)param_4)[0xb];
      FILLRGB(0x1050,0x10,local_a,iStack_8);
      LSTRCPY(0x1138,0x170,0x1010,local_a);
      *(undefined2 *)(local_a + 0x12) = 0;
      *(undefined2 *)(local_a + 0x10) = 0;
      COPYRGB(0x1138,local_4,local_a + 0x14,iStack_8,(int *)param_5 + 4);
      COPYRGB(0x1138,local_6,local_a + local_4 + 0x14,iStack_8,
              (int)(int *)param_5 + ((int *)param_5)[2] + 8);
      return 0;
    }
  }
  else {
    if ((*param_5 != 2) && (*param_5 != 5)) {
      ((undefined2 *)param_4)[7] = 0;
      ((undefined2 *)param_4)[6] = 0;
      ((undefined2 *)param_4)[0xb] = 0;
      ((undefined2 *)param_4)[10] = 0;
      ((undefined2 *)param_4)[9] = 0;
      ((undefined2 *)param_4)[8] = 0;
      return 0;
    }
    local_12._2_2_ = 0;
    local_12._0_2_ = 0;
    local_1e._2_2_ = 0;
    local_1e._0_2_ = 0;
    local_4 = 0;
    ((undefined2 *)param_4)[7] = 0;
    ((undefined2 *)param_4)[6] = 0;
    iVar2 = ((int *)param_5)[3];
    ((undefined2 *)param_4)[8] = iVar2 + 0x10;
    ((undefined2 *)param_4)[9] = 0;
    uVar7 = FUN_1050_06e9(iVar2 + 0x10,0,param_1,param_2);
    iVar2 = (int)((ulong)uVar7 >> 0x10);
    ((undefined2 *)param_4)[10] = (int)uVar7;
    ((undefined2 *)param_4)[0xb] = iVar2;
    if (iVar2 != 0 || ((undefined2 *)param_4)[10] != 0) {
      local_a = (int)(int *)param_5 + ((int *)param_5)[2] + 8;
      iStack_8 = param_5._2_2_;
      COPYRGB(0x1050,0x10,((undefined2 *)param_4)[10],((undefined2 *)param_4)[0xb],
              (int)(int *)param_5 + ((int *)param_5)[2] + 0xc);
      COPYRGB(0x1138,((int *)param_5)[3],((undefined2 *)param_4)[10] + 0x10,
              ((undefined2 *)param_4)[0xb],local_a);
      local_22 = 0xffff;
      local_20 = 0xffff;
      local_16 = Ordinal_11(0x1138,&local_22);
      if (local_16 != 0) {
        return 0x20c;
      }
      local_1a = -1;
      local_18 = -1;
      uVar5 = 0x1138;
      lVar8 = NSOPENENTRY(0x1138,&local_1a,unaff_SS,1,0,local_a,iStack_8,local_22);
      local_12 = CONCAT22(local_12._2_2_,(undefined2)local_12);
      local_1e = CONCAT22(local_1e._2_2_,(undefined2)local_1e);
      if (lVar8 == 0) {
        local_16 = 0;
        if (*param_5 == 5) {
          local_e = 0;
          uVar5 = 0x1138;
          local_16 = lVar8;
          lVar8 = NSGETONEFIELD(0x1138,&local_e,unaff_SS,0x5000,0,local_1a);
          if (((lVar8 != 0) && (lVar8 != 0xb)) ||
             ((local_16 = lVar8, lVar8 != 0xb &&
              (local_12 = CONCAT22(local_12._2_2_,(undefined2)local_12),
              local_1e = CONCAT22(local_1e._2_2_,(undefined2)local_1e),
              *(int *)((int)local_e + 8) != 0)))) goto LAB_1080_07eb;
        }
        local_e = 0;
        uVar5 = 0x1138;
        lVar8 = NSGETONEFIELD(0x1138,&local_e,unaff_SS,5,0,local_1a);
        local_12 = CONCAT22(local_12._2_2_,(undefined2)local_12);
        local_1e = CONCAT22(local_1e._2_2_,(undefined2)local_1e);
        if (lVar8 == 0) {
          local_16 = lVar8;
          local_12 = PVALLOCFN(0x1138,0);
          if (local_12 != 0) {
            COPYRGB(0x1138,*(undefined2 *)((int)local_e + 4),local_12,(int)local_e + 8);
            local_e = 0;
            uVar5 = 0x1138;
            lVar8 = NSGETONEFIELD(0x1138,&local_e,unaff_SS,4,0,local_1a);
            local_1e = CONCAT22(local_1e._2_2_,(undefined2)local_1e);
            if (lVar8 != 0) goto LAB_1080_07eb;
            local_16 = lVar8;
            local_1e = PVALLOCFN(0x1138,0);
            if (local_1e != 0) {
              COPYRGB(0x1138,*(undefined2 *)((int)local_e + 4),local_1e,(int)local_e + 8);
              iVar2 = LSTRLEN(0x1138,(undefined2)local_12);
              uVar6 = local_1e._2_2_;
              iVar3 = LSTRLEN(0x1138,(undefined2)local_1e);
              uVar9 = 0x1010;
              iVar4 = LSTRLEN(0x1138,0x4e1);
              local_6 = iVar2 + iVar3 + iVar4 + 1;
              uVar5 = 0x1050;
              uVar7 = FUN_1050_06e9(local_6,0,uVar9,uVar6);
              iVar2 = (int)((ulong)uVar7 >> 0x10);
              ((undefined2 *)param_4)[6] = (int)uVar7;
              ((undefined2 *)param_4)[7] = iVar2;
              if (iVar2 == 0 && ((undefined2 *)param_4)[6] == 0) {
                local_4 = 0x404;
                lVar8 = local_16;
              }
              else {
                puVar1 = *(undefined1 **)((undefined2 *)param_4 + 6);
                *puVar1 = 0;
                uVar6 = 0x4e1;
                uVar5 = local_12._2_2_;
                uVar7 = SZAPPEND(0x1050,(undefined1 *)puVar1,(int)((ulong)puVar1 >> 0x10),
                                 (undefined2)local_12);
                uVar7 = SZAPPEND(0x1138,uVar7,uVar5);
                uVar5 = 0x1138;
                SZAPPEND(0x1138,uVar7,uVar6);
                lVar8 = local_16;
              }
              goto LAB_1080_07eb;
            }
          }
          uVar5 = 0x1138;
          lVar8 = 10;
        }
      }
LAB_1080_07eb:
      uVar6 = uVar5;
      local_16 = lVar8;
      if (local_12 != 0) {
        uVar6 = 0x1138;
        FREEPV(uVar5,(undefined2)local_12);
      }
      uVar5 = uVar6;
      if (local_1e != 0) {
        uVar5 = 0x1138;
        FREEPV(uVar6,(undefined2)local_1e);
      }
      if ((local_1a != -1) || (local_18 != -1)) {
        NSCLOSEENTRY(uVar5,0,local_1a);
      }
      if (local_4 != 0) {
        return local_4;
      }
      if (local_16 == 10) {
        return 0x400;
      }
      if (local_16 != 0x12) {
        if ((local_16 != 0xb) && (local_16 != 0)) {
          return 0x20c;
        }
        return 0;
      }
      return 0x200;
    }
  }
  ((undefined2 *)param_4)[9] = 0;
  ((undefined2 *)param_4)[8] = 0;
  return 0x404;
}



void __stdcall16far FUN_1088_0000(byte *param_1,int param_2)

{
  byte *pbVar1;
  undefined4 local_a;
  undefined4 local_6;
  
                    // Segment:    18
                    // Offset:     00007560
                    // Length:     1ddb
                    // Min Alloc:  1ddc
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if (param_2 != 0 || param_1 != (byte *)0x0) {
    local_a = (byte *)CONCAT22(param_2,param_1);
    local_6 = (byte *)CONCAT22(param_2,param_1);
    while (pbVar1 = local_a, *local_6 != 0) {
      if ((*(byte *)(*local_6 + 0x30c) & 8) == 0) {
        local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)local_a + 1);
        *pbVar1 = *local_6;
      }
      local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
    }
    *local_a = *local_6;
  }
  return;
}



ulong __stdcall16far FUN_1088_005c(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 local_16c;
  undefined2 local_16a;
  undefined2 local_168;
  undefined2 local_166;
  undefined2 local_164;
  undefined2 local_162;
  undefined1 local_15c [4];
  undefined2 local_158;
  int local_154;
  undefined4 local_152;
  int local_14e;
  undefined2 local_14c;
  undefined2 local_14a;
  undefined4 local_148;
  undefined2 local_144 [9];
  undefined2 local_132;
  undefined2 local_130;
  int local_10c;
  int local_10a;
  undefined4 local_108;
  undefined1 local_104 [256];
  int local_4;
  
  local_148._2_2_ = 0;
  local_148._0_2_ = 0;
  puVar4 = local_144;
  puVar5 = (undefined2 *)0x4c;
  for (iVar3 = 0x1c; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  local_10a = 0;
  local_14a = 0;
  local_14c = 0;
  local_152._0_2_ = 0;
  local_152._2_2_ = 0;
  local_108 = (undefined2 *)0x0;
  local_4 = 0;
  local_158 = 0;
  uVar6 = PAPP();
  uVar7 = PAPP(0x1138);
  local_10c = *(int *)((int)uVar7 + 0xb4) + 1;
  *(int *)((int)uVar6 + 0xb4) = local_10c;
  uVar15 = 0x1010;
  uVar14 = 0x1ad;
  uVar13 = 0x1010;
  uVar12 = 0xdd;
  uVar6 = FUN_1010_0637(0x1195);
  GETPRIVATEPROFILESTRING(0x1010,0xf8,0x1010,0x100,local_104,unaff_SS,uVar6,uVar12,uVar13,uVar14);
  uVar6 = PAPP(0x1138,uVar15);
  uVar12 = (undefined2)((ulong)uVar6 >> 0x10);
  iVar3 = _HELP_ECSETFILE(0x1138,local_104,unaff_SS,(int)uVar6 + 0x2a);
  if (iVar3 == 0) {
    local_132 = 0xb1c;
    local_130 = 0;
    if (param_2 == 0) {
      iVar3 = FUN_1088_1c89(local_15c,unaff_SS);
      if (iVar3 == 0) goto LAB_1088_014e;
    }
    local_10a = local_154;
    if (param_2 != 0) {
      local_10a = param_2;
    }
    iVar3 = PAPP(0x1138,uVar12);
    _CURSOR_PUSH(0x1138,0,0x7f02,iVar3 + 0x44);
    uVar12 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined2 *)param_1;
    iVar3 = ECGETINFOHAMC(0x1138,&local_168,unaff_SS,0,0,0,0,*param_1);
    if (iVar3 == 0) {
      local_16c = 0x86;
      local_16a = 0;
      local_162 = 0;
      local_164 = 0;
      local_14c = *param_1;
      local_14a = puVar4[1];
      local_14e = ECCLONEHAMCPHAMC(0x1138,0,0,0,0,puVar4,uVar12,0,&local_16c,unaff_SS,local_168,
                                   local_166,local_14c);
      if (local_14e == 0) {
        ECCLOSEPHAMC(0x1138,0,&local_14c);
        local_152 = _NBMDI__CTOR(0x1138,0,0,*param_1,puVar4[1],&local_16c,unaff_SS,0);
        if (local_152 == 0) goto LAB_1088_014e;
        puVar4[1] = 0;
        *param_1 = 0;
        local_14e = _NBMDI_ECINSTALLOLE(0x1138,(int)local_152);
        if (local_14e == 0) {
          local_14e = _NBMDI_ECOPENMSG(0x1138,&local_16c,unaff_SS,1,(int)local_152);
          if (local_14e == 0) {
            *(int *)((int)local_152 + 0x39) = (int)&local_4;
            *(undefined2 *)((int)local_152 + 0x3b) = unaff_SS;
            local_108 = (undefined2 *)FUN_1088_1aa1(0,0);
            uVar12 = (undefined2)((ulong)local_108 >> 0x10);
            if (local_108 == (undefined2 *)0x0) goto LAB_1088_014e;
            local_14e = _FORMSDI_ECINSTALL(0x1138,local_152,0x50,0x1138,local_144,unaff_SS,0,0,0,
                                           0x805,2000,0,0,param_2,(undefined2 *)local_108);
            if (local_14e == 0) {
              local_152._0_2_ = 0;
              local_152._2_2_ = 0;
              uVar11 = local_108._2_2_;
              _APPWIN_SETACCELTABLE(0x1138,0x7d1,(undefined2 *)local_108);
              uVar13 = *(undefined2 *)&DAT_10c8_04be;
              uVar15 = 0x1138;
              uVar9 = 0x36b;
              uVar10 = local_108._2_2_;
              _APPWIN_SETICON(0x1138,uVar13,0x429,(undefined2 *)local_108);
              uVar14 = 0x370;
              pbVar8 = (byte *)PSPELL(0x1138,uVar10,uVar11,uVar12);
              if ((*pbVar8 & 4) != 0) {
                uVar14 = *local_108;
                uVar13 = GETMENU(0x1138,uVar14);
                uVar9 = GETSUBMENU(0x1138,0);
                uVar15 = uVar9;
                iVar3 = DELETEMENU(0x1138,0,0x8a0);
                if (iVar3 == 0) {
                  ENABLEMENUITEM(0x1138,3,0x8a0);
                }
                else {
                  DELETEMENU(0x1138,0x400,8);
                }
              }
              uVar6 = PAPP(0x1138,uVar9,uVar15,uVar13,uVar14);
              uVar12 = (undefined2)((ulong)uVar6 >> 0x10);
              _CURSOR_POP(0x1138,(int)uVar6 + 0x44);
              uVar6 = PAPP(0x1138,uVar12);
              uVar12 = (undefined2)((ulong)uVar6 >> 0x10);
              *(undefined2 *)((int)uVar6 + 0xb0) = (undefined2 *)local_108;
              *(undefined2 *)((int)uVar6 + 0xb2) = local_108._2_2_;
              uVar12 = *local_108;
              ENABLEWINDOW(0x1138,1);
              puVar1 = (undefined2 *)((int)*(undefined4 *)((undefined2 *)local_108 + 4) + 0x4c);
              (*(code *)*puVar1)(0x1138,1,(undefined2 *)local_108,local_108._2_2_,uVar12);
              uVar12 = 0x1138;
              _PANESDI_TMCGOMODAL(0x1138,local_10a,(undefined2 *)local_108);
              goto LAB_1088_0443;
            }
            local_152 = 0;
          }
        }
      }
      else {
        *param_1 = local_14c;
        puVar4[1] = local_14a;
      }
      uVar12 = 0x1050;
      local_148 = FUN_1050_0000(local_14e);
      goto LAB_1088_0443;
    }
    local_148._0_2_ = 2;
  }
  else {
LAB_1088_014e:
    local_148._0_2_ = 5;
  }
  uVar12 = 0x1138;
  local_148 = (ulong)(uint)local_148;
LAB_1088_0443:
  if (param_2 == 0) {
    FUN_1088_1d89(local_15c,unaff_SS);
  }
  uVar13 = uVar12;
  if (local_10a != 0) {
    uVar13 = 0x1138;
    BRINGWINDOWTOTOP(uVar12,local_10a);
  }
  if (local_108._2_2_ != 0 || (undefined2 *)local_108 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)((undefined2 *)local_108 + 4) + 8);
    (*(code *)*puVar1)(uVar13,1,(undefined2 *)local_108,local_108._2_2_);
  }
  if ((local_148 == 0) && (local_4 == 0)) {
    local_148 = 1;
  }
  uVar6 = PAPP(uVar13);
  uVar7 = PAPP(0x1138);
  *(int *)((int)uVar6 + 0xb4) = *(int *)((int)uVar7 + 0xb4) + -1;
  return local_148;
}



undefined2 * __stdcall16far
FUN_1088_04e3(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined4 local_16;
  int local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4 [2];
  
  local_16._0_2_ = 0;
  local_16._2_2_ = 0;
  local_c = (undefined2 *)0x0;
  local_10 = 0;
  local_12 = 0;
  local_8 = FUN_1010_0637(0x2522);
  local_22 = 0x4f82;
  local_20 = 0x7475;
  local_26 = 0x86;
  local_24 = 0;
  local_1c = 0;
  local_1e = 0;
  local_e = ECLOOKUPMCBYNAME(0x1010,local_4,unaff_SS,local_8,param_5);
  if (local_e == 0) {
    local_e = ECOPENPHAMC(0x1138,0,0,0,0,&local_12,unaff_SS,2,&local_26,unaff_SS,local_22,local_20,
                          param_5);
    if (local_e == 0) {
      local_e = ECSETATTPB(0x1138,2,local_4,unaff_SS,0x8008,7,local_12);
      if (local_e == 0) {
        local_16 = _NBMDI__CTOR(0x1138,0,0,local_12,local_10,&local_26,unaff_SS,0);
        uVar4 = (undefined2)((ulong)local_16 >> 0x10);
        if (local_16 == 0) {
          local_e = 0x400;
        }
        else {
          local_e = _NBMDI_ECINSTALLOLE(0x1138,(int)local_16);
          if (local_e == 0) {
            uVar5 = local_16._2_2_;
            local_e = _NBMDI_ECOPENMSG(0x1138,&local_26,unaff_SS,1,(int)local_16);
            if (local_e == 0) {
              *(undefined2 *)((int)local_16 + 0x39) = param_3;
              *(undefined2 *)((int)local_16 + 0x3b) = param_4;
              local_c = (undefined2 *)FUN_1088_1aa1(0,0);
              uVar6 = (undefined2)((ulong)local_c >> 0x10);
              if (local_c != (undefined2 *)0x0) {
                iVar2 = _FORMSDI_ECINSTALL(0x1138,local_16,0x50,0x1138,param_1,param_2,param_7,
                                           param_8,param_9,param_10,2000,0,0,param_11,
                                           (undefined2 *)local_c);
                if (iVar2 == 0) {
                  uVar5 = local_c._2_2_;
                  _APPWIN_SETACCELTABLE(0x1138,0x7d1,(undefined2 *)local_c);
                  uVar4 = local_c._2_2_;
                  _APPWIN_SETICON(0x1138,*(undefined2 *)&DAT_10c8_04be,0x429,(undefined2 *)local_c);
                  pbVar3 = (byte *)PSPELL(0x1138,uVar4,uVar5,uVar6);
                  if ((*pbVar3 & 4) == 0) {
                    return local_c;
                  }
                  GETMENU(0x1138,*local_c);
                  GETSUBMENU(0x1138,0);
                  iVar2 = DELETEMENU(0x1138,0,0x8a0);
                  if (iVar2 != 0) {
                    DELETEMENU(0x1138,0x400,8);
                    return local_c;
                  }
                  ENABLEMENUITEM(0x1138,3,0x8a0);
                  return local_c;
                }
                puVar1 = (undefined2 *)((int)*(undefined4 *)((undefined2 *)local_c + 4) + 8);
                (*(code *)*puVar1)(0x1138,1,(undefined2 *)local_c,local_c._2_2_,uVar6,uVar5,uVar4);
              }
            }
          }
        }
      }
    }
  }
  if (local_10 != 0 || local_12 != 0) {
    ECCLOSEPHAMC(0x1138,0,&local_12);
  }
  return (undefined2 *)0x0;
}



void __stdcall16far
MAPISENDDOCUMENTS(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,
                 int param_6,char *param_7,int param_8)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined1 local_3b6 [4];
  char *local_3b2;
  int local_3b0;
  undefined4 local_3ae;
  undefined4 local_3aa;
  undefined1 local_3a6 [8];
  int local_39e;
  undefined4 local_39c;
  undefined2 local_398;
  undefined2 local_396;
  int local_394;
  uint local_392;
  int local_390;
  int local_38e;
  undefined1 local_38c [256];
  undefined2 local_28c;
  undefined2 local_28a;
  int local_288;
  undefined4 local_286;
  int local_282;
  undefined4 local_280;
  undefined2 local_27c;
  undefined2 local_27a;
  int local_278;
  undefined1 local_276 [256];
  int local_176;
  undefined2 local_174;
  int local_172;
  undefined4 local_170;
  undefined2 local_16c [4];
  undefined2 local_164;
  undefined2 local_162;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_140 [256];
  int local_40;
  undefined2 local_3e [9];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_6;
  undefined2 local_4;
  
  local_396 = 0;
  local_398 = 0;
  local_280 = (undefined2 *)0x0;
  local_39c._0_2_ = 0;
  local_39c._2_2_ = 0;
  local_27a = 0;
  local_27c = 0;
  local_174 = 0;
  local_176 = 0;
  local_28a = 0;
  local_28c = 0;
  local_3aa = (char *)0x0;
  local_144._2_2_ = 0;
  local_144._0_2_ = (char *)0x0;
  local_172 = 0;
  local_282 = 0;
  local_394 = 0;
  local_40 = param_8;
  if (param_7._2_2_ == 0 && (char *)param_7 == (char *)0x0) {
    return;
  }
  puVar5 = (undefined2 *)&DAT_10c8_036e;
  puVar6 = local_16c;
  for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  local_38e = FUN_1088_0fb6(0,1,0,0,0,0,local_3b6,unaff_SS,&local_28c,unaff_SS,local_16c,unaff_SS,0,
                            0,0,0,*(undefined2 *)&DAT_10c8_04be);
  if (local_38e < 0x21) {
    FUN_1088_1604(local_3b6,unaff_SS,&local_28c,unaff_SS,local_16c,unaff_SS,local_38e);
    if (local_38e == 10) {
      local_394 = 3;
      local_39c = CONCAT22(local_39c._2_2_,(int)local_39c);
      local_144 = (char *)CONCAT22(local_144._2_2_,(char *)local_144);
      local_170 = (char *)CONCAT22(local_170._2_2_,(char *)local_170);
    }
    else {
      local_394 = 2;
    }
    goto LAB_1088_09a1;
  }
  uVar9 = PAPP();
  uVar10 = PAPP(0x1138);
  local_288 = *(int *)((int)uVar10 + 0xb4) + 1;
  *(int *)((int)uVar9 + 0xb4) = local_288;
  uVar14 = 0x1010;
  uVar13 = 0x1ad;
  uVar12 = 0x1010;
  uVar11 = 0xdd;
  uVar9 = FUN_1010_0637(0x1195);
  GETPRIVATEPROFILESTRING(0x1010,0xf8,0x1010,0x100,local_276,unaff_SS,uVar9,uVar11,uVar12,uVar13);
  uVar9 = PAPP(0x1138,uVar14);
  uVar11 = (undefined2)((ulong)uVar9 >> 0x10);
  iVar4 = (int)uVar9 + 0x2a;
  iVar3 = _HELP_ECSETFILE(0x1138,local_276,unaff_SS,iVar4);
  if (iVar3 == 0) {
    if (param_4 != 0 || param_3 != 0) {
      local_144 = (char *)SZDUPSZ(0x1138,param_3);
      if (local_144 == (char *)0x0) goto LAB_1088_08ce;
      FUN_1088_0000(local_144);
      iVar4 = param_4;
    }
    if (param_6 != 0 || param_5 != 0) {
      local_3aa = (char *)SZDUPSZ(0x1138,param_5);
      if (local_3aa == (char *)0x0) goto LAB_1088_08ce;
      FUN_1088_0000(local_3aa);
      if (*local_3aa != '\0') {
        local_148 = local_3aa;
        local_3b2 = (char *)local_3aa;
        local_3b0 = (int)((ulong)local_3aa >> 0x10);
        while( true ) {
          if (((local_148._2_2_ | (uint)(char *)local_148) == 0) || (local_394 != 0)) break;
          local_148 = (char *)SZFINDCH(0x1138,CONCAT11((char)((local_148._2_2_ |
                                                              (uint)(char *)local_148) >> 8),
                                                       *param_7),local_3b2);
          if (local_148 != (char *)0x0) {
            local_282 = 1;
            *local_148 = '\0';
          }
          iVar3 = ECFILEEXISTSANSI(0x1138,local_3b2);
          if (iVar3 != 0) {
            local_394 = 0xc;
            LSTRCPY(0x1138,local_3b2,local_3b0,local_140);
          }
          if (local_148._2_2_ != 0 || (char *)local_148 != (char *)0x0) {
            *local_148 = *param_7;
            local_3b2 = (char *)local_148 + 1;
            local_3b0 = local_148._2_2_;
          }
        }
      }
    }
    if (local_394 == 0) {
      if (local_40 == 0) {
        iVar3 = FUN_1088_1c89(local_3a6,unaff_SS);
        if (iVar3 == 0) goto LAB_1088_08ce;
      }
      iVar4 = PAPP(0x1138,iVar4,uVar11);
      _CURSOR_PUSH(0x1138,0,0x7f02,iVar4 + 0x44);
      puVar5 = (undefined2 *)0x4c;
      puVar6 = local_3e;
      for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar2 = *puVar1;
      }
      local_2c = 0xb1c;
      local_2a = 0;
      local_6 = 0;
      local_4 = 0x805;
      local_280 = (undefined2 *)
                  FUN_1088_04e3(local_3e,unaff_SS,&local_172,unaff_SS,local_164,local_162,0,0,0,
                                0x805,local_40);
      uVar11 = local_162;
      if (local_280 == (undefined2 *)0x0) {
LAB_1088_0b4a:
        iVar4 = PAPP(0x1138,uVar11);
        _CURSOR_POP(0x1138,iVar4 + 0x44);
        goto LAB_1088_08ce;
      }
      uVar13 = (undefined2)((ulong)*(undefined4 *)((undefined2 *)local_280 + 0x1e) >> 0x10);
      iVar4 = (int)*(undefined4 *)((undefined2 *)local_280 + 0x1e);
      local_398 = *(undefined2 *)(iVar4 + 0x20);
      local_396 = *(undefined2 *)(iVar4 + 0x22);
      uVar14 = 0x1138;
      uVar11 = 0xb98;
      local_39c = PFLDOFPDIALOGATT(0x1138,0x8004,1,iVar4);
      uVar12 = local_164;
      uVar9 = local_39c;
      local_3ae = local_144;
      if (local_282 != 0) {
        uVar14 = 0x1010;
        local_3ae = (char *)FUN_1010_0637(0x415);
        uVar12 = local_164;
        uVar9 = local_39c;
      }
      local_39c._2_2_ = (undefined2)((ulong)uVar9 >> 0x10);
      local_39c._0_2_ = (int)uVar9;
      if ((local_3ae != (char *)0x0) && (*local_3ae != '\0')) {
        uVar12 = *(undefined2 *)((int)local_39c + 0x24);
        puVar1 = (undefined2 *)((int)local_39c + 0x22);
        uVar11 = 0;
        local_39c = uVar9;
        local_394 = _EDIT_ECREPLACETEXTANDOBJ(uVar14,1,0,0,0,0,local_3ae,*puVar1);
        if (local_394 != 0) goto LAB_1088_0b4a;
        uVar11 = 0x1138;
        SETWINDOWTEXT(0x1138,(char *)local_3ae,local_3ae._2_2_,*local_280,uVar12,uVar13);
        uVar12 = *(undefined2 *)((int)local_39c + 0x24);
        uVar14 = 0x1138;
        _EDIT_CLEARUNDO(0x1138,*(undefined2 *)((int)local_39c + 0x22));
        uVar9 = local_39c;
      }
      local_170 = (char *)CONCAT22(local_170._2_2_,(char *)local_170);
      if ((local_3aa._2_2_ != 0 || (char *)local_3aa != (char *)0x0) &&
         (local_170 = (char *)CONCAT22(local_170._2_2_,(char *)local_170), *local_3aa != '\0')) {
        local_39c = uVar9;
        uVar9 = PFLDOFPDIALOGATT(uVar14,0x800c,2,((undefined2 *)local_280)[0x1e]);
        uVar11 = (undefined2)((ulong)uVar9 >> 0x10);
        local_27c = *(undefined2 *)((int)uVar9 + 0x22);
        local_27a = *(undefined2 *)((int)uVar9 + 0x24);
        local_3b2 = (char *)local_3aa;
        local_3b0 = local_3aa._2_2_;
        local_148 = local_3aa;
        if (local_144 == (char *)0x0) {
          local_286 = (char *)0x0;
        }
        else {
          local_286 = local_144;
        }
        local_390 = 0;
        local_392 = 0;
        local_170 = local_286;
        while( true ) {
          local_39c._2_2_ = (undefined2)((ulong)uVar9 >> 0x10);
          local_39c._0_2_ = (int)uVar9;
          local_39c = uVar9;
          if (((local_148._2_2_ | (uint)(char *)local_148) == 0) || (local_394 != 0)) break;
          local_148 = (char *)SZFINDCH(0x1138,CONCAT11((char)((local_148._2_2_ |
                                                              (uint)(char *)local_148) >> 8),
                                                       *param_7),local_3b2);
          uVar9 = local_39c;
          if ((local_170._2_2_ | (uint)(char *)local_170) != 0) {
            local_286 = (char *)SZFINDCH(0x1138,CONCAT11((char)((local_170._2_2_ |
                                                                (uint)(char *)local_170) >> 8),
                                                         *param_7),(char *)local_170);
            uVar9 = local_39c;
          }
          local_39c._2_2_ = (undefined2)((ulong)uVar9 >> 0x10);
          local_39c._0_2_ = (int)uVar9;
          if (local_148._2_2_ != 0 || (char *)local_148 != (char *)0x0) {
            *local_148 = '\0';
          }
          if (local_286._2_2_ != 0 || (char *)local_286 != (char *)0x0) {
            *local_286 = '\0';
          }
          puVar1 = (undefined2 *)((int)local_39c + 0x24);
          puVar2 = (undefined2 *)((int)local_39c + 0x22);
          uVar11 = local_396;
          local_39c = uVar9;
          local_394 = ECINSERTFILE(0x1138,local_170,local_3b2,local_3b0,local_392,local_390,*puVar2,
                                   *puVar1,local_398);
          if (local_394 != 0) goto LAB_1088_0b4a;
          local_394 = _EDIT_ECREPLACETEXTANDOBJ
                                (0x1138,1,0,0,0,0,0x46c,0x10c8,
                                 *(undefined2 *)((int)local_39c + 0x22));
          if (local_394 != 0) goto LAB_1088_0b4a;
          bVar8 = 0xfffc < local_392;
          local_392 = local_392 + 3;
          local_390 = local_390 + (uint)bVar8;
          if (local_148._2_2_ != 0 || (char *)local_148 != (char *)0x0) {
            *local_148 = *param_7;
            local_3b2 = (char *)local_148 + 1;
            local_3b0 = local_148._2_2_;
          }
          local_394 = 0;
          uVar9 = local_39c;
          if (local_286._2_2_ == 0 && (char *)local_286 == (char *)0x0) {
            local_170 = (char *)0x0;
          }
          else {
            *local_286 = *param_7;
            local_170 = (char *)CONCAT22(local_286._2_2_,(char *)local_286 + 1);
          }
        }
        uVar11 = *(undefined2 *)((int)local_39c + 0x24);
        puVar1 = (undefined2 *)((int)local_39c + 0x22);
        local_394 = _EDIT_ECREPLACETEXTANDOBJ(0x1138,1,0,0,0,0,0x46f,0x10c8,*puVar1);
        if (local_394 != 0) goto LAB_1088_0b4a;
        uVar12 = *(undefined2 *)((int)local_39c + 0x24);
        uVar14 = 0x1138;
        _EDIT_CLEARUNDO(0x1138,*(undefined2 *)((int)local_39c + 0x22));
        uVar9 = local_39c;
      }
      uVar7 = (undefined2)((ulong)local_280 >> 0x10);
      uVar13 = ((undefined2 *)local_280)[0x1f];
      local_39c = uVar9;
      uVar9 = PFLDOFPDIALOGATT(uVar14,0x800c,2,((undefined2 *)local_280)[0x1e]);
      local_39c = uVar9;
      uVar9 = PAPP(0x1138,uVar13,uVar12,uVar11);
      uVar11 = (undefined2)((ulong)uVar9 >> 0x10);
      _KBD_SETFOCUS(0x1138,*(undefined2 *)((int)local_39c + 0x22),
                    *(undefined2 *)((int)local_39c + 0x24),(int)uVar9 + 0x36);
      local_278 = local_39e;
      if (local_40 != 0) {
        local_278 = local_40;
      }
      uVar9 = PAPP(0x1138,uVar11);
      uVar11 = (undefined2)((ulong)uVar9 >> 0x10);
      _CURSOR_POP(0x1138,(int)uVar9 + 0x44);
      uVar9 = PAPP(0x1138,uVar11);
      uVar11 = (undefined2)((ulong)uVar9 >> 0x10);
      *(undefined2 *)((int)uVar9 + 0xb0) = (undefined2 *)local_280;
      *(undefined2 *)((int)uVar9 + 0xb2) = local_280._2_2_;
      uVar11 = *local_280;
      ENABLEWINDOW(0x1138,1);
      puVar1 = (undefined2 *)((int)*(undefined4 *)((undefined2 *)local_280 + 4) + 0x4c);
      (*(code *)*puVar1)(0x1138,1,(undefined2 *)local_280,local_280._2_2_,uVar11);
      uVar11 = local_280._2_2_;
      _PANESDI_TMCGOMODAL(0x1138,local_278,(undefined2 *)local_280);
      if (local_40 == 0) {
        FUN_1088_1d89(local_3a6,unaff_SS);
      }
      puVar1 = (undefined2 *)((int)*(undefined4 *)((undefined2 *)local_280 + 4) + 8);
      (*(code *)*puVar1)(0x1138,1,(undefined2 *)local_280,local_280._2_2_,uVar11);
      local_280 = (undefined2 *)0x0;
      if (local_278 != 0) {
        BRINGWINDOWTOTOP(0x1138,local_278);
      }
      if (local_172 == 0) {
        local_394 = 1;
      }
    }
  }
  else {
LAB_1088_08ce:
    local_394 = 5;
  }
  if (local_280._2_2_ != 0 || (undefined2 *)local_280 != (undefined2 *)0x0) {
    uVar11 = ((undefined2 *)local_280)[0x1f];
    uVar9 = PFLDOFPDIALOGATT(0x1138,0x800c,2,((undefined2 *)local_280)[0x1e]);
    uVar12 = (undefined2)((ulong)uVar9 >> 0x10);
    local_176 = *(int *)((int)uVar9 + 0x22);
    local_174 = *(undefined2 *)((int)uVar9 + 0x24);
    puVar1 = (undefined2 *)((int)*(undefined4 *)(local_176 + 8) + 0x5c);
    local_39c = uVar9;
    (*(code *)*puVar1)(0x1138,0,0,local_176,local_174,uVar11);
    puVar1 = (undefined2 *)((int)*(undefined4 *)((undefined2 *)local_280 + 4) + 8);
    (*(code *)*puVar1)(0x1138,1,(undefined2 *)local_280,local_280._2_2_);
  }
  uVar12 = local_3aa._2_2_;
  FREEPVNULL(0x1138,(char *)local_3aa);
  uVar11 = local_144._2_2_;
  FREEPVNULL(0x1138,(char *)local_144);
  uVar9 = PAPP(0x1138,uVar11,uVar12);
  unaff_CS = 0x1138;
  uVar10 = PAPP(0x1138);
  local_288 = *(int *)((int)uVar10 + 0xb4) + -1;
  *(int *)((int)uVar9 + 0xb4) = local_288;
  FUN_1088_1604(local_3b6,unaff_SS,&local_28c,unaff_SS,local_16c,unaff_SS,local_38e);
LAB_1088_09a1:
  if (local_394 == 0xc) {
    FORMATSTRING1(unaff_CS,local_140,unaff_SS,0,0x1018,0x100,local_38c);
    FUN_1088_0f8e(local_38c,unaff_SS);
  }
  else if (local_394 == 2) {
    FUN_1088_0f72(0xfa1);
  }
  return;
}



void __stdcall16far FUN_1088_0f72(undefined2 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1010_0637(param_1);
  FUN_1088_0f8e(uVar1);
  return;
}



void __stdcall16far FUN_1088_0f8e(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  MBBMESSAGEBOX(unaff_CS,0x2010,0,0,param_1,param_2,DAT_10c8_0466);
  return;
}



uint __stdcall16far
FUN_1088_0fb6(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,int param_7,int param_8,int *param_9,undefined2 *param_10)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 *local_18c;
  undefined1 *local_17e;
  undefined1 local_172 [6];
  undefined2 local_16c;
  undefined2 local_16a;
  undefined1 local_15a [2];
  undefined1 local_158 [24];
  undefined4 local_140;
  int local_13c;
  int local_13a;
  uint local_138;
  undefined2 local_136;
  undefined2 local_134;
  undefined2 *local_132;
  undefined2 local_130;
  undefined2 local_12e;
  undefined2 local_12c;
  undefined2 local_12a;
  undefined2 local_128;
  undefined1 *local_126;
  undefined2 local_116;
  undefined1 *local_114;
  undefined1 local_102 [256];
  
  DAT_10c8_046a = GETPRIVATEPROFILEINT(unaff_CS,0xf8,0x1010,0,0x16d,0x1010,0x1ad);
  if (DAT_10c8_046a == 0) {
    DAT_10c8_0466 = 0x15;
    DAT_10c8_0468 = 0x1020;
  }
  else {
    DAT_10c8_0466 = 0x204;
    DAT_10c8_0468 = 0x1010;
  }
  FUN_10a0_0000(0,local_172,unaff_SS);
  local_16c = 0x472;
  local_16a = 0x10c8;
  FUN_10a0_0000(4,local_158,unaff_SS);
  local_18c = local_172;
  local_13c = ECINITDEMILAYER(0x10a0,&local_18c);
  if (local_13c == 0) {
    REGISTERDATETIMESTRINGS(0x1138,0x392);
    FUN_10a0_0000(5,local_158,unaff_SS);
    local_114 = local_172;
    local_13c = ECINITFRAMEWORK(0x10a0,0,0,&local_114);
    if (local_13c == 0) {
      uVar2 = PAPP(0x1138);
      uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
      _CURSOR_RSIDSET(0x1138,0,0x7f00,(int)uVar2 + 0x44);
      uVar2 = PAPP(0x1138,uVar7);
      uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
      _CURSOR_PUSH(0x1138,0,0x7f02,(int)uVar2 + 0x44);
      uVar6 = 0x1010;
      uVar5 = 0x1ad;
      uVar4 = 0x1010;
      uVar3 = 0xdd;
      uVar2 = FUN_1010_0637(0x1195);
      GETPRIVATEPROFILESTRING(0x1010,0xf8,0x1010,0x100,local_102,unaff_SS,uVar2,uVar3,uVar4,uVar5);
      iVar1 = PAPP(0x1138,uVar6,uVar7);
      iVar1 = _HELP_ECSETFILE(0x1138,local_102,unaff_SS,iVar1 + 0x2a);
      if (((iVar1 == 0) && (local_13c = ECREGISTERPFNPFLD(0x1138,0x58), local_13c == 0)) &&
         (local_13c = ECREGISTERPFNPFIN(0x1138,0x54), local_13c == 0)) {
        FUN_10a0_0087(0,local_172,unaff_SS);
        local_16c = 0x479;
        local_16a = 0x10c8;
        FUN_10a0_0087(9,local_158,unaff_SS);
        local_17e = local_172;
        local_13c = ECINITSTORE(0x10a0,&local_17e);
        if (local_13c == 0) {
          local_13a = 0;
          iVar1 = 0;
          do {
            local_13c = iVar1;
            local_13c = LOGON(0x1138,(undefined2 *)param_10,param_10._2_2_,0,0,
                              (-(param_2 == 0) & 1U) + 8,0,3,param_3,param_4,param_5,param_6,0,0,0);
            if (local_13c != 0x2afa) break;
            local_13a = local_13a + 1;
            iVar1 = 0x2afa;
          } while (local_13a < 5);
          if ((local_13c == 0) || (local_13c == 0x2b0a)) {
            local_13c = BEGINSESSION(0x1138,(undefined2 *)param_10 + 4,param_10._2_2_,3,0,0,0,0,1,
                                     *param_10);
            if ((local_13c == 0) || (local_13c == 0x2b0a)) {
              if (param_8 != 0 || param_7 != 0) {
                local_13c = BEGINSESSION(0x1138,param_7,param_8,3,0,0,0,0,2,*param_10);
                if ((local_13c != 0) && (local_13c != 0x2b0a)) {
                  local_138 = 0xc;
                  goto LAB_1088_15d5;
                }
              }
              local_140 = Ordinal_2(0x1138,*param_10,((undefined2 *)param_10)[1]);
              if (local_140 == 0) {
                local_13a = 0;
                iVar1 = local_13c;
                do {
                  local_13c = iVar1;
                  local_13c = BEGINSESSION(0x1138,(undefined2 *)param_10 + 8,param_10._2_2_,3,0,0,0,
                                           0,3,*param_10);
                  if (local_13c != 0x2afa) break;
                  local_13a = local_13a + 1;
                  iVar1 = 0x2afa;
                } while (local_13a < 5);
                if ((local_13c == 0) || (local_13c == 0x2b0a)) {
                  local_116 = 0;
                  GETSESSIONINFORMATION
                            (0x1138,&local_116,unaff_SS,((undefined2 *)param_10)[0xe],
                             ((undefined2 *)param_10)[0xf],local_15a,unaff_SS,0,0,6,*param_10);
                  uVar2 = PVALLOCFN(0x1138,0x10);
                  iVar1 = (int)((ulong)uVar2 >> 0x10);
                  ((undefined2 *)param_10)[0xe] = (int)uVar2;
                  ((undefined2 *)param_10)[0xf] = iVar1;
                  if (iVar1 == 0 && ((undefined2 *)param_10)[0xe] == 0) {
                    local_13c = 0x400;
                  }
                  else {
                    local_13c = GETSESSIONINFORMATION
                                          (0x1138,&local_116,unaff_SS,((undefined2 *)param_10)[0xe],
                                           ((undefined2 *)param_10)[0xf],local_15a,unaff_SS,0,0,6,
                                           *param_10);
                    if (local_13c == 0) {
                      local_116 = 0;
                      GETSESSIONINFORMATION
                                (0x1138,&local_116,unaff_SS,((undefined2 *)param_10)[0x10],
                                 ((undefined2 *)param_10)[0x11],local_15a,unaff_SS,0,0,7,*param_10);
                      uVar2 = PVALLOCFN(0x1138,0x10);
                      iVar1 = (int)((ulong)uVar2 >> 0x10);
                      ((undefined2 *)param_10)[0x10] = (int)uVar2;
                      ((undefined2 *)param_10)[0x11] = iVar1;
                      if (iVar1 != 0 || ((undefined2 *)param_10)[0x10] != 0) {
                        local_13c = GETSESSIONINFORMATION
                                              (0x1138,&local_116,unaff_SS,
                                               ((undefined2 *)param_10)[0x10],
                                               ((undefined2 *)param_10)[0x11],local_15a,unaff_SS,0,0
                                               ,7,*param_10);
                        if (local_13c == 0) {
                          local_116 = 4;
                          local_13c = GETSESSIONINFORMATION
                                                (0x1138,&local_116,unaff_SS,
                                                 (undefined2 *)param_10 + 2,param_10._2_2_,local_15a
                                                 ,unaff_SS,0,0,8,*param_10);
                          if (local_13c == 0) {
                            local_12c = 0;
                            local_12e = 0;
                            local_136 = ((undefined2 *)param_10)[4];
                            local_134 = ((undefined2 *)param_10)[5];
                            local_128 = 0;
                            local_12a = 0;
                            local_132 = (undefined2 *)param_10;
                            local_130 = param_10._2_2_;
                            FUN_10a0_0087(0x14,local_158,unaff_SS);
                            local_126 = local_172;
                            local_13c = ECINITVFORMS(0x10a0,&local_136);
                            if (local_13c == 0) {
                              uVar2 = HNFSUBSUBSCRIBEHNF(0x1138,*param_10,
                                                         ((undefined2 *)param_10)[1],0x1781,0x1088,
                                                         0x10,0,((undefined2 *)param_10)[2]);
                              iVar1 = (int)((ulong)uVar2 >> 0x10);
                              *param_9 = (int)uVar2;
                              ((int *)param_9)[1] = iVar1;
                              if (iVar1 == 0 && *param_9 == 0) {
                                local_138 = 0x1a;
                                local_13c = 0x400;
                              }
                              else {
                                if (param_1 != 0) {
                                  FUN_1088_17a2(((undefined2 *)param_10)[2],
                                                ((undefined2 *)param_10)[3]);
                                }
                                local_138 = 0x21;
                              }
                            }
                            else {
                              local_138 = 0x13;
                            }
                          }
                          else {
                            local_138 = 0x12;
                          }
                          goto LAB_1088_15d5;
                        }
                        FREEPV(0x1138,((undefined2 *)param_10)[0x10]);
                        ((undefined2 *)param_10)[0x11] = 0;
                        ((undefined2 *)param_10)[0x10] = 0;
                      }
                      local_138 = 0x11;
                      goto LAB_1088_15d5;
                    }
                    FREEPV(0x1138,((undefined2 *)param_10)[0xe]);
                    ((undefined2 *)param_10)[0xf] = 0;
                    ((undefined2 *)param_10)[0xe] = 0;
                  }
                  local_138 = 0x10;
                }
                else {
                  local_138 = 0xf;
                }
              }
              else {
                if ((local_140 != 9) && (local_13c = (int)local_140, local_140 == 10)) {
                  local_13c = 0x400;
                }
                local_138 = 0xe;
              }
            }
            else {
              local_138 = 0xb;
            }
          }
          else {
            local_138 = 10;
          }
        }
        else {
          local_138 = 8;
        }
      }
      else {
        local_138 = 5;
      }
    }
    else {
      local_138 = 4;
    }
  }
  else {
    local_138 = 3;
  }
LAB_1088_15d5:
  if (4 < local_138) {
    iVar1 = PAPP(0x1138);
    _CURSOR_POP(0x1138,iVar1 + 0x44);
  }
  return local_138;
}



undefined2 __stdcall16far FUN_1088_1604(int *param_1,int *param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  undefined2 in_BX;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (4 < param_4) {
    iVar1 = PAPP();
    _CURSOR_PUSH(0x1138,0,0x7f02,iVar1 + 0x44);
  }
  uVar3 = 0x1088;
  puVar2 = (undefined2 *)param_3;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  uVar5 = uVar3;
  switch(param_4) {
  default:
    return in_BX;
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    if (((int *)param_2)[1] != 0 || *param_2 != 0) {
      DELETEHNFSUB(0x1088,*param_2);
      ((int *)param_2)[1] = 0;
      *param_2 = 0;
    }
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
    uVar3 = 0x1138;
    DEINITVFORMS();
  case 0x12:
  case 0x13:
    uVar5 = 0x1138;
    FREEPVNULL(uVar3,puVar2[0x10]);
    puVar2[0x11] = 0;
    puVar2[0x10] = 0;
  case 0x11:
    uVar3 = 0x1138;
    FREEPVNULL(uVar5,puVar2[0xe]);
    puVar2[0xf] = 0;
    puVar2[0xe] = 0;
  case 0x10:
    uVar5 = 0x1138;
    ENDSESSION(uVar3,0,0,3,*param_3);
  case 0xf:
    uVar3 = 0x1138;
    Ordinal_3(uVar5);
  case 0xd:
  case 0xe:
    uVar5 = uVar3;
    if ((param_1._2_2_ != 0 || (int *)param_1 != (int *)0x0) &&
       (((int *)param_1)[1] != 0 || *param_1 != 0)) {
      uVar5 = 0x1138;
      ENDSESSION(uVar3,0,0,2,*param_3);
      ((int *)param_1)[1] = 0;
      *param_1 = 0;
    }
  case 0xc:
    uVar3 = 0x1138;
    ENDSESSION(uVar5,0,0,1,*param_3);
  case 0xb:
    LOGOFF(uVar3,8,0,puVar2);
  case 9:
  case 10:
    DEINITSTORE();
  case 5:
  case 6:
  case 7:
  case 8:
    uVar3 = 0x1138;
    DEINITFRAMEWORK();
  case 4:
    uVar3 = DEINITDEMILAYER(uVar3);
    return uVar3;
  }
}



undefined2 __stdcall16far
FUN_1088_1781(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  
  if ((param_3 == 0x10) && (param_4 == 0)) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



void __stdcall16far FUN_1088_17a2(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_24;
  uint local_22;
  int local_20;
  undefined1 local_1a [2];
  int local_18;
  int local_16;
  long local_8;
  int local_4;
  
  uVar7 = 0x10c8;
  local_4 = 0;
  uVar6 = param_2;
  local_24 = FNOTIFY(unaff_CS,0,0,0,0,0x2000,param_1);
  if (local_24 != 0) {
    lVar2 = GETCURRENTTIME(0x1138,uVar6,uVar7);
    while (local_24 != 0) {
      uVar4 = GETCURRENTTIME(0x1138);
      if (((int)((ulong)uVar4 >> 0x10) - (int)((ulong)lVar2 >> 0x10) ==
           (uint)((uint)uVar4 < (uint)lVar2)) && ((uint)uVar4 == (uint)lVar2)) {
        lVar5 = GETCURRENTTIME(0x1138);
        lVar5 = lVar2 - lVar5;
      }
      else {
        lVar5 = GETCURRENTTIME(0x1138);
        lVar5 = lVar5 - lVar2;
      }
      if (((int)((ulong)lVar5 >> 0x10) != 0) || (29999 < (uint)lVar5)) break;
      uVar7 = param_2;
      local_24 = FNOTIFY(0x1138,0,0,0,0,0x2000,param_1);
      lVar5 = GETCURRENTTIME(0x1138,uVar7);
      while (local_24 != 0) {
        uVar4 = GETCURRENTTIME(0x1138);
        if (((int)((ulong)uVar4 >> 0x10) - (int)((ulong)lVar5 >> 0x10) ==
             (uint)((uint)uVar4 < (uint)lVar5)) && ((uint)uVar4 == (uint)lVar5)) {
          lVar3 = GETCURRENTTIME(0x1138);
          lVar3 = lVar5 - lVar3;
        }
        else {
          lVar3 = GETCURRENTTIME(0x1138);
          lVar3 = lVar3 - lVar5;
        }
        if (((int)((ulong)lVar3 >> 0x10) != 0) || (999 < (uint)lVar3)) break;
        iVar1 = PEEKMESSAGE(0x1138,0,0,0,0,local_1a,unaff_SS);
        if (iVar1 != 0) {
          if ((local_18 == 0x12) || (local_18 == 0x10)) break;
          GETMESSAGE(0x1138,0,0,0,local_1a,unaff_SS,uVar6);
          uVar6 = unaff_SS;
          TRANSLATEMESSAGE(0x1138,local_1a);
          if ((local_18 == 0x106) && (local_16 == 9)) {
            local_18 = 0x112;
            local_16 = -0xfb0;
            DISPATCHMESSAGE(0x1138,local_1a);
          }
          if ((local_18 == 0xf) || (local_18 == 0x26)) {
            DISPATCHMESSAGE(0x1138,local_1a);
          }
        }
      }
      if ((local_18 == 0x12) || (local_18 == 0x10)) break;
    }
    if (local_24 != 0) {
      return;
    }
  }
  uVar6 = param_2;
  local_8 = HNFSUBSUBSCRIBEHNF(0x1138,&local_4,unaff_SS,0x1a6c,0x1088,0,4,param_1);
  if (local_8 != 0) {
    uVar7 = param_2;
    FNOTIFY(0x1138,0,0,0,0,2,param_1);
    lVar2 = GETCURRENTTIME(0x1138,uVar7,uVar6);
    uVar6 = param_2;
    local_24 = FNOTIFY(0x1138,0,0,0,0,0x2000,param_1);
    while( true ) {
      local_20 = (int)((ulong)lVar2 >> 0x10);
      local_22 = (uint)lVar2;
      if ((local_4 != 0) || (local_24 != 0)) break;
      uVar4 = GETCURRENTTIME(0x1138);
      if (((int)((ulong)uVar4 >> 0x10) - local_20 == (uint)((uint)uVar4 < local_22)) &&
         ((uint)uVar4 == local_22)) {
        lVar5 = GETCURRENTTIME(0x1138);
        lVar5 = lVar2 - lVar5;
      }
      else {
        lVar5 = GETCURRENTTIME(0x1138);
        lVar5 = lVar5 - lVar2;
      }
      if (((int)((ulong)lVar5 >> 0x10) != 0) || (30000 < (uint)lVar5)) {
        uVar7 = param_2;
        local_24 = FNOTIFY(0x1138,0,0,0,0,0x2000,param_1);
        lVar2 = GETCURRENTTIME(0x1138,uVar7);
      }
      iVar1 = PEEKMESSAGE(0x1138,0,0,0,0,local_1a,unaff_SS);
      if (iVar1 != 0) {
        if ((local_18 == 0x12) || (local_18 == 0x10)) break;
        GETMESSAGE(0x1138,0,0,0,local_1a,unaff_SS,uVar6);
        uVar6 = unaff_SS;
        TRANSLATEMESSAGE(0x1138,local_1a);
        if ((local_18 == 0x106) && (local_16 == 9)) {
          local_18 = 0x112;
          local_16 = -0xfb0;
          DISPATCHMESSAGE(0x1138,local_1a);
        }
        if ((local_18 == 0xf) || (local_18 == 0x26)) {
          DISPATCHMESSAGE(0x1138,local_1a);
        }
      }
    }
    DELETEHNFSUB(0x1138,(undefined2)local_8);
  }
  return;
}



undefined2 __stdcall16far
FUN_1088_1a6c(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 *param_5,
             int param_6)

{
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(param_6,param_5);
  if (((param_3 == 0) && (param_4 == 4)) && (param_6 != 0 || param_5 != (undefined2 *)0x0)) {
    *local_6 = 1;
  }
  return 0;
}



void __stdcall16far FUN_1088_1aa1(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1138;
    lVar2 = _NEWFN(unaff_CS,0x58);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FORMSDI__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 8) = 0xc0;
    *(undefined2 *)((int)uVar3 + 10) = 0x10c0;
  }
  return;
}



void __stdcall16far FUN_1088_1af4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  long lVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  lVar3 = _MNUBAR_PMNUFROMHMENU
                    (unaff_CS,*(undefined2 *)((int)param_1 + 4),*(undefined2 *)((int)param_2 + 0x22)
                    );
  iVar1 = (int)lVar3;
  if ((lVar3 != 0) && (*(int *)(iVar1 + 2) == 0x898)) {
    _MNU_ENABLEITEM(0x1138,0,0x899,iVar1);
    _MNU_ENABLEITEM(0x1138,0,0x89a,iVar1);
    _MNU_ENABLEITEM(0x1138,0,0x89b,iVar1);
    _MNU_ENABLEITEM(0x1138,0,0x89c,iVar1);
    _MNU_ENABLEITEM(0x1138,0,0x89d,iVar1);
    _MNU_ENABLEITEM(0x1138,0,0x89e,iVar1);
    _MNU_ENABLEITEM(0x1138,0,0x89f,iVar1);
    _MNU_ENABLEITEM(0x1138,0,0x8a0,iVar1);
    _MNU_ENABLEITEM(0x1138,0,0x8a2,iVar1);
  }
  _PANESDI_EVRMENUINIT(0x1138,(int)param_1,uVar2,(int)param_2);
  return;
}



void __stdcall16far FUN_1088_1bcf(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 4) == 0xa8d) {
    iVar1 = _HELP_ECSHOWCONTEXT(unaff_CS,0xb1c,0,(int)param_2,param_2._2_2_,
                                *(int *)((int)param_2 + 4) + 0x2a);
    if (iVar1 != 0) {
      FUN_1088_0f72(0xfa2);
    }
  }
  else {
    _PANESDI_EVRMENUCLICK(unaff_CS,(int)param_1,uVar2,(int)param_2);
  }
  return;
}



undefined2 __stdcall16far FUN_1088_1c26(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(param_2,param_1);
  iVar1 = ISWINDOWENABLED();
  if (iVar1 != 0) {
    iVar1 = ISWINDOWVISIBLE(0x1138,param_3);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 1) != 0) {
        *(undefined2 *)(*(int *)((int)param_1 + 6) * 2 + (int)*local_6) = param_3;
      }
      *(int *)((int)param_1 + 6) = *(int *)((int)param_1 + 6) + 1;
    }
  }
  return 1;
}



undefined2 __stdcall16far FUN_1088_1c89(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_6;
  
  uVar1 = GETACTIVEWINDOW();
  iVar2 = GETLASTACTIVEPOPUP(0x1138,uVar1);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  piVar4[1] = 0;
  *param_1 = 0;
  piVar4[2] = 0;
  piVar4[3] = 0;
  uVar1 = GETCURRENTTASK(0x1138);
  iVar7 = 0x1088;
  ENUMTASKWINDOWS(0x1138,piVar4,uVar5,0x1c26,0x1088);
  if (piVar4[3] != 0) {
    iVar7 = piVar4[3] << 1;
    uVar6 = PVALLOCFN(0x1138,0);
    iVar3 = (int)((ulong)uVar6 >> 0x10);
    *param_1 = (int)uVar6;
    piVar4[1] = iVar3;
    if (iVar3 == 0 && *param_1 == 0) {
      return 0;
    }
    piVar4[2] = piVar4[3];
    piVar4[3] = 0;
    piVar4[4] = 0;
  }
  GETCURRENTTASK(0x1138,iVar7,uVar1);
  ENUMTASKWINDOWS(0x1138,piVar4,uVar5,0x1c26,0x1088);
  local_6 = (int *)CONCAT22(piVar4[1],(int *)*param_1);
  while ((int)(int *)local_6 - *param_1 >> 1 < piVar4[2]) {
    if (*local_6 == iVar2) {
      piVar4[4] = iVar2;
      *local_6 = 0;
    }
    else {
      ENABLEWINDOW(0x1138,0);
    }
    local_6 = (int *)CONCAT22(local_6._2_2_,(int *)local_6 + 1);
  }
  return 1;
}



undefined2 __stdcall16far FUN_1088_1d89(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  int local_6;
  
  uVar1 = 0x10c8;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((undefined4 *)param_1 + 1) != 0) {
    local_6 = 0;
    while( true ) {
      if (*(int *)((undefined4 *)param_1 + 1) <= local_6) break;
      uVar1 = unaff_CS;
      if (*(int *)((int)*param_1 + local_6 * 2) != 0) {
        uVar1 = 0x1138;
        ENABLEWINDOW(unaff_CS,1);
      }
      local_6 = local_6 + 1;
      unaff_CS = uVar1;
    }
    uVar1 = FREEPV(unaff_CS,*(undefined2 *)param_1);
  }
  return uVar1;
}



void __stdcall16far
MAPISENDMAIL(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
            undefined4 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  int local_2a;
  int local_28;
  long local_26;
  undefined2 local_22;
  undefined2 local_20;
  undefined1 local_1e [4];
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  
                    // Segment:    19
                    // Offset:     00009670
                    // Length:     165c
                    // Min Alloc:  165d
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_28 = 0;
  local_2a = 0;
  if ((((param_5._2_2_ != 0 || (int)param_5 != 0) &&
       ((*(int *)((int)param_5 + 0x22) == 0 && *(int *)((int)param_5 + 0x20) == 0 ||
        (*(int *)((int)param_5 + 0x26) != 0 || *(int *)((int)param_5 + 0x24) != 0)))) &&
      ((*(int *)((int)param_5 + 0x22) != 0 || *(int *)((int)param_5 + 0x20) != 0 ||
       ((param_3 & 8) != 0)))) &&
     (local_26 = FUN_1068_0000(0,0,0,0,&local_32,unaff_SS,param_3,param_4,param_8), local_26 == 0))
  {
    lVar1 = FUN_1050_057e(local_1e,unaff_SS,*(undefined2 *)((int)param_5 + 0xc),
                          *(undefined2 *)((int)param_5 + 0xe));
    if (lVar1 == 0) {
      local_26 = lVar1;
      lVar1 = FUN_1050_05f4(&local_2e,unaff_SS,*(undefined2 *)((int)param_5 + 0xc),
                            *(undefined2 *)((int)param_5 + 0xe));
      if (lVar1 == 0) {
        local_22 = 0x86;
        local_20 = 0;
        local_10 = 0;
        local_12 = 0;
        local_14 = 0;
        local_16 = 0;
        local_18 = 0;
        local_1a = 0;
        local_26 = lVar1;
        lVar1 = FUN_1050_0073(&local_2a,unaff_SS,0,0,2,&local_22,unaff_SS,local_32,local_30);
        if (lVar1 == 0) {
          local_26 = lVar1;
          lVar1 = FUN_1090_05c4(0,(*(byte *)((int)param_5 + 0x18) & 2) != 0,1,
                                *(undefined2 *)((int)param_5 + 0x14),
                                *(undefined2 *)((int)param_5 + 0x16),
                                *(undefined2 *)((int)param_5 + 0xc),
                                *(undefined2 *)((int)param_5 + 0xe),local_32,local_30,local_2a,
                                local_28);
          if (lVar1 == 0) {
            local_26 = lVar1;
            lVar1 = FUN_1090_0e0d(1,0,0,local_32,local_30,local_2a,local_28);
            if (lVar1 == 0) {
              local_26 = lVar1;
              lVar1 = FUN_1090_092d((param_3 & 8) != 0,*(undefined2 *)((int)param_5 + 0x20),
                                    *(undefined2 *)((int)param_5 + 0x22),
                                    *(undefined2 *)((int)param_5 + 0x24),
                                    *(undefined2 *)((int)param_5 + 0x26),local_2a,local_28);
              if (lVar1 == 0) {
                local_26 = lVar1;
                lVar1 = FUN_1090_119a(*(undefined2 *)((int)param_5 + 4),
                                      *(undefined2 *)((int)param_5 + 6),0x8004,1,local_2a,local_28);
                if (lVar1 == 0) {
                  local_26 = lVar1;
                  lVar1 = FUN_1090_10d5(*(undefined2 *)((int)param_5 + 0x28),
                                        *(undefined2 *)((int)param_5 + 0x2a),
                                        *(undefined2 *)((int)param_5 + 0x2c),
                                        *(undefined2 *)((int)param_5 + 0x2e),
                                        *(undefined2 *)((int)param_5 + 8),
                                        *(undefined2 *)((int)param_5 + 10),local_2a,local_28);
                  if (lVar1 == 0) {
                    local_26 = lVar1;
                    lVar1 = FUN_1090_0aee(*(undefined2 *)((int)param_5 + 8),
                                          *(undefined2 *)((int)param_5 + 10),
                                          *(undefined2 *)((int)param_5 + 0x28),
                                          *(undefined2 *)((int)param_5 + 0x2a),
                                          *(undefined2 *)((int)param_5 + 0x2c),
                                          *(undefined2 *)((int)param_5 + 0x2e),local_2a,local_28);
                    if (lVar1 == 0) {
                      local_26 = lVar1;
                      if ((param_3 & 8) == 0) {
                        lVar1 = FUN_1090_0fc0(0,0,local_2a,local_28);
                        if (lVar1 == 0) {
                          local_26 = lVar1;
                          lVar1 = FUN_1050_0292(0,0,0,0,local_2e,local_2c,1,1,&local_2a,unaff_SS,
                                                local_32,local_30);
                        }
                      }
                      else {
                        lVar1 = FUN_1088_005c(&local_2a,unaff_SS,param_6);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_26 = lVar1;
    if (local_28 != 0 || local_2a != 0) {
      FUN_1050_0292(0,0,0,0,0,0,0,0,&local_2a,unaff_SS,local_32,local_30);
    }
    FUN_1068_01c5(local_26,&local_32,unaff_SS,param_3,param_4,param_8);
  }
  return;
}



undefined2 __stdcall16far
MAPISAVEMAIL(char *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6,undefined2 param_7,undefined2 param_8,int param_9,
            int param_10)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 local_40;
  undefined2 local_3e;
  int local_3c;
  int local_3a;
  int local_38;
  long local_36;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_10;
  undefined2 local_e;
  undefined1 local_c [8];
  undefined2 local_4;
  
  local_3a = 0;
  local_3c = 0;
  if (param_6._2_2_ == 0 && (int)param_6 == 0) {
    return 2;
  }
  if (param_1._2_2_ == 0 && (char *)param_1 == (char *)0x0) {
    return 0x11;
  }
  if (((param_10 == 0 && param_9 == 0) && (param_1._2_2_ != 0 || (char *)param_1 != (char *)0x0)) &&
     (*param_1 == '\0')) {
    return 0x13;
  }
  local_36 = FUN_1068_0000(0,0,0,0,&local_40,unaff_SS,param_4,param_5,param_9);
  if (local_36 != 0) {
    return (int)local_36;
  }
  if (*param_1 == '\0') {
    local_32 = 2;
    lVar2 = FUN_1050_057e(&local_2c,unaff_SS,*(undefined2 *)((int)param_6 + 0xc),
                          *(undefined2 *)((int)param_6 + 0xe));
    if (lVar2 != 0) goto LAB_1090_054a;
    local_30 = 0x86;
    local_2e = 0;
    local_1e = 0;
    local_20 = 0;
    local_22 = 0;
    local_24 = 0;
    local_26 = 0;
    local_28 = 0;
    local_4 = 1;
    local_36 = 0;
  }
  else {
    local_32 = 1;
    FUN_1070_010b(&local_30,unaff_SS,(char *)param_1,param_1._2_2_);
    local_4 = 0;
  }
  local_10 = local_2c;
  local_e = local_2a;
  lVar2 = FUN_1050_0073(&local_3c,unaff_SS,local_c,unaff_SS,local_32,&local_30,unaff_SS,local_40,
                        local_3e);
  if (lVar2 == 0) {
    local_36 = lVar2;
    lVar2 = FUN_1090_05c4((*(uint *)((int)param_6 + 0x18) & 1) != 0,
                          (*(uint *)((int)param_6 + 0x18) & 2) != 0,local_4,
                          *(undefined2 *)((int)param_6 + 0x14),*(undefined2 *)((int)param_6 + 0x16),
                          *(undefined2 *)((int)param_6 + 0xc),*(undefined2 *)((int)param_6 + 0xe),
                          local_40,local_3e,local_3c,local_3a);
    if (lVar2 == 0) {
      local_36 = lVar2;
      lVar2 = FUN_1090_0e0d(local_4,*(undefined2 *)((int)param_6 + 0x1c),
                            *(undefined2 *)((int)param_6 + 0x1e),local_40,local_3e,local_3c,local_3a
                           );
      if (lVar2 == 0) {
        local_36 = lVar2;
        lVar2 = FUN_1090_092d(1,*(undefined2 *)((int)param_6 + 0x20),
                              *(undefined2 *)((int)param_6 + 0x22),
                              *(undefined2 *)((int)param_6 + 0x24),
                              *(undefined2 *)((int)param_6 + 0x26),local_3c,local_3a);
        if (lVar2 == 0) {
          local_36 = lVar2;
          lVar2 = FUN_1090_119a(*(undefined2 *)((int)param_6 + 4),*(undefined2 *)((int)param_6 + 6),
                                0x8004,1,local_3c,local_3a);
          if (lVar2 == 0) {
            local_36 = lVar2;
            lVar2 = FUN_1090_10d5(*(undefined2 *)((int)param_6 + 0x28),
                                  *(undefined2 *)((int)param_6 + 0x2a),
                                  *(undefined2 *)((int)param_6 + 0x2c),
                                  *(undefined2 *)((int)param_6 + 0x2e),
                                  *(undefined2 *)((int)param_6 + 8),
                                  *(undefined2 *)((int)param_6 + 10),local_3c,local_3a);
            if (lVar2 == 0) {
              local_36 = lVar2;
              lVar2 = FUN_1090_0aee(*(undefined2 *)((int)param_6 + 8),
                                    *(undefined2 *)((int)param_6 + 10),
                                    *(undefined2 *)((int)param_6 + 0x28),
                                    *(undefined2 *)((int)param_6 + 0x2a),
                                    *(undefined2 *)((int)param_6 + 0x2c),
                                    *(undefined2 *)((int)param_6 + 0x2e),local_3c,local_3a);
              if (lVar2 == 0) {
                local_36 = lVar2;
                lVar2 = FUN_1090_0fc0(*(undefined2 *)((int)param_6 + 0x10),
                                      *(undefined2 *)((int)param_6 + 0x12),local_3c,local_3a);
                if (lVar2 == 0) {
                  local_36 = lVar2;
                  lVar2 = FUN_1050_0292((char *)param_1,param_1._2_2_,local_c,unaff_SS,0,0,0,1,
                                        &local_3c,unaff_SS,local_40,local_3e);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1090_054a:
  local_36 = lVar2;
  if (local_3a != 0 || local_3c != 0) {
    FUN_1050_0292(0,0,0,0,0,0,0,0,&local_3c,unaff_SS,local_40,local_3e);
  }
  if ((char)local_10 == 'f') {
    local_38 = FINDWINDOW(0x1050,0,0,0x480);
    if (local_38 != 0) {
      uVar1 = REGISTERWINDOWMESSAGE(0x1138,0x491);
      POSTMESSAGE(0x1138,local_10,local_e,0,uVar1);
    }
  }
  uVar1 = FUN_1068_01c5(local_36,&local_40,unaff_SS,param_4,param_5,param_9);
  return uVar1;
}



void __stdcall16far
FUN_1090_05c4(int param_1,int param_2,int param_3,int param_4,int param_5,char *param_6,
             undefined4 param_7,undefined2 param_8,undefined2 param_9)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 local_2a [2];
  undefined2 local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  char *local_1c;
  int local_1a;
  undefined4 local_18;
  int local_14 [2];
  undefined1 local_10 [10];
  undefined1 local_6 [2];
  byte local_4 [2];
  
  if ((param_6._2_2_ == 0 && (char *)param_6 == (char *)0x0) ||
     (local_1c = (char *)param_6, local_1a = param_6._2_2_, *param_6 == '\0')) {
    local_1c = (char *)0x4ee;
    local_1a = 0x1010;
  }
  local_26 = 2;
  uVar3 = (undefined2)((ulong)param_7 >> 0x10);
  local_18._2_2_ = 0;
  local_18._0_2_ = 0;
  local_1e = 0;
  local_22 = 0;
  local_24 = 0;
  if (param_3 != 0) {
    FUN_1090_1223(10,local_10,unaff_SS,param_8,param_9,*(undefined2 *)((int)param_7 + 0x28),
                  *(undefined2 *)((int)param_7 + 0x2a));
    uVar10 = 1;
    uVar9 = 0x8009;
    puVar6 = local_10;
    uVar3 = unaff_SS;
    uVar7 = unaff_SS;
    iVar1 = LSTRLEN(unaff_CS,puVar6);
    unaff_CS = 0x1138;
    local_20 = ECSETATTPB(0x1138,iVar1 + 1,uVar3,puVar6,uVar7,uVar9,uVar10);
    if (local_20 != 0) goto LAB_1090_0915;
  }
  if ((param_3 == 0) &&
     (local_18 = CONCAT22(local_18._2_2_,(undefined2)local_18), param_5 != 0 || param_4 != 0)) {
    local_14[0] = LSTRLEN(unaff_CS,param_4);
    local_14[0] = local_14[0] + 1;
    local_14[1] = 0;
    local_18 = PVALLOCFN(0x1138,0);
    if (local_18 == 0) {
      local_20 = 0x400;
      goto LAB_1090_0915;
    }
    local_20 = ECGETATTPB(0x1138,local_14,unaff_SS,local_18,0x800b,1,param_8);
    if (local_20 == 0x1014) {
LAB_1090_06e2:
      unaff_CS = 0x1138;
      local_1e = 1;
    }
    else {
      if (local_20 == 0) {
        iVar1 = param_5;
        lVar5 = local_18;
        iVar4 = LSTRLEN(0x1138,param_4);
        iVar1 = FEQPBRANGE(0x1138,iVar4 + 1,iVar1,lVar5);
        if (iVar1 == 0) goto LAB_1090_06e2;
      }
      unaff_CS = 0x1138;
      if (local_20 != 0) goto LAB_1090_0915;
    }
  }
  if ((param_3 == 0) || (param_5 != 0 || param_4 != 0)) {
    if ((param_3 != 0) || (local_1e != 0)) {
      uVar7 = 1;
      uVar3 = 0x800b;
      iVar1 = param_5;
      iVar4 = param_4;
      iVar8 = param_5;
      iVar2 = LSTRLEN(unaff_CS,param_4);
      local_20 = ECSETATTPB(0x1138,iVar2 + 1,iVar1,iVar4,iVar8,uVar3,uVar7);
      if (local_20 != 0) goto LAB_1090_0915;
      uVar7 = 1;
      uVar3 = 0x800a;
      iVar4 = param_5;
      iVar1 = LSTRLEN(0x1138,param_4);
      iVar1 = iVar1 + 1;
      goto LAB_1090_0739;
    }
  }
  else {
    uVar10 = 1;
    uVar9 = 0x800b;
    puVar6 = local_10;
    uVar3 = unaff_SS;
    uVar7 = unaff_SS;
    iVar1 = LSTRLEN(unaff_CS,puVar6);
    param_5 = 0x1138;
    local_20 = ECSETATTPB(0x1138,iVar1 + 1,uVar3,puVar6,uVar7,uVar9,uVar10);
    if (local_20 != 0) goto LAB_1090_0915;
    uVar7 = 1;
    uVar3 = 0x800a;
    iVar4 = 0x1010;
    param_4 = 0x54a;
    iVar1 = 0;
    local_20 = 0;
LAB_1090_0739:
    unaff_CS = 0x1138;
    local_20 = ECSETATTPB(0x1138,iVar1,param_5,param_4,iVar4,uVar3,uVar7);
    if (local_20 != 0) goto LAB_1090_0915;
  }
  local_14[0] = 1;
  local_14[1] = 0;
  local_20 = ECGETATTPB(unaff_CS,local_14,unaff_SS,local_4,unaff_SS,0x8007,6,param_8);
  if (local_20 != 0) {
    if (local_20 != 0x1004) goto LAB_1090_0915;
    local_4[0] = 0x42;
  }
  if ((local_4[0] & 2) != 0) {
    if (param_2 == 0) {
      local_4[0] = local_4[0] & 0xf7;
    }
    else {
      local_4[0] = local_4[0] | 8;
    }
  }
  if ((local_4[0] & 2) == 0) {
    if (param_1 == 0) {
      local_4[0] = local_4[0] | 0x20;
    }
    else {
      local_4[0] = local_4[0] & 0xdf;
    }
  }
  local_20 = ECGETINFOHAMC(0x1138,0,0,0,0,local_2a,unaff_SS,param_8);
  if (local_20 != 0) goto LAB_1090_0915;
  local_20 = ECLOOKUPMSGECLASS(0x1138,&local_24,unaff_SS,local_6,unaff_SS,local_1c,local_1a,
                               local_2a[0]);
  if ((local_20 == 0) && (local_22 != 0 || local_24 != 0)) {
    DELETEPHTM(0x1138,&local_24);
  }
  else {
    if ((local_20 != 0) && (local_20 != 0x1004)) goto LAB_1090_0915;
    local_20 = ECMANUFACTUREPHTM(0x1138,0,0x1008,&local_24);
    if (local_20 != 0) goto LAB_1090_0915;
    local_20 = ECREGISTERMSGECLASS(0x1138,local_6,unaff_SS,local_24,local_22,local_1c,local_1a,
                                   local_2a[0]);
    DELETEPHTM(0x1138,&local_24);
    if ((local_20 != 0) && (local_20 != 0x1003)) goto LAB_1090_0915;
  }
  local_20 = ECSETATTPB(0x1138,2,local_6,unaff_SS,0x8008,7,param_8);
  if (local_20 == 0) {
    local_20 = ECSETATTPB(0x1138,1,local_4,unaff_SS,0x8007,6,param_8);
    if (local_20 == 0) {
      local_20 = ECSETATTPB(0x1138,2,&local_26,unaff_SS,0x800d,4,param_8);
    }
  }
LAB_1090_0915:
  FREEPVNULL(0x1138,(undefined2)local_18);
  FUN_1050_0000(local_20);
  return;
}



ulong __stdcall16far
FUN_1090_092d(undefined2 param_1,int param_2,int param_3,undefined4 param_4,undefined2 param_5)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  bool bVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_12;
  undefined4 local_e;
  long local_a;
  undefined4 local_6;
  
  uVar7 = 0x10c8;
  local_e._2_2_ = 0;
  local_e._0_2_ = 0;
  local_12._2_2_ = 0;
  local_12._0_2_ = 0;
  uVar6 = 0x100;
  local_a = HGRTRPINIT();
  if (local_a != 0) {
    local_e = HGRTRPINIT(0x1138,0x100,uVar6,uVar7);
    if (local_e != 0) {
      uVar6 = 0x1138;
      local_12 = HGRTRPINIT(0x1138,0x100);
      if (local_12 != 0) {
        while( true ) {
          bVar4 = param_2 == 0;
          if (param_3 == 0 && param_2 == 0) break;
          uVar7 = (undefined2)((ulong)param_4 >> 0x10);
          iVar3 = (int)param_4;
          iVar2 = *(int *)(iVar3 + 4);
          if (*(int *)(iVar3 + 6) != 0) {
LAB_1090_09c4:
            local_6._0_2_ = 0xf;
            goto LAB_1090_0989;
          }
          if (iVar2 == 1) {
            plVar1 = &local_a;
          }
          else if (iVar2 == 2) {
            plVar1 = &local_e;
          }
          else {
            if (iVar2 != 3) goto LAB_1090_09c4;
            plVar1 = &local_12;
          }
          uVar6 = 0x1080;
          uVar5 = FUN_1080_0000(param_1,iVar3,uVar7,plVar1,unaff_SS);
          if (uVar5 != 0) goto LAB_1090_0ac2;
          param_4 = CONCAT22(uVar7,iVar3 + 0x18);
          local_6 = 0;
          param_2 = param_2 + -1;
          param_3 = param_3 - (uint)bVar4;
        }
        iVar2 = FEMPTYHGRTRP(uVar6,(undefined2)local_a);
        if (iVar2 == 0) {
          uVar7 = ECSETHGRTRPHAMC(0x1138,local_a,0x8001,0,param_5);
        }
        else {
          uVar7 = ECDELETEATT(0x1138,0x8001,0,param_5);
        }
        uVar6 = 0x1050;
        uVar5 = FUN_1050_0000(uVar7);
        if (uVar5 == 0) {
          local_6 = uVar5;
          iVar2 = FEMPTYHGRTRP(0x1050,(undefined2)local_e);
          if (iVar2 == 0) {
            uVar7 = ECSETHGRTRPHAMC(0x1138,local_e,0x8002,0,param_5);
          }
          else {
            uVar7 = ECDELETEATT(0x1138,0x8002,0,param_5);
          }
          uVar6 = 0x1050;
          uVar5 = FUN_1050_0000(uVar7);
          if (uVar5 == 0) {
            local_6 = uVar5;
            iVar2 = FEMPTYHGRTRP(0x1050,(undefined2)local_12);
            if (iVar2 == 0) {
              uVar7 = ECSETHGRTRPHAMC(0x1138,local_12,0x8003,0,param_5);
            }
            else {
              uVar7 = ECDELETEATT(0x1138,0x8003,0,param_5);
            }
            uVar6 = 0x1050;
            uVar5 = FUN_1050_0000(uVar7);
          }
        }
        goto LAB_1090_0ac2;
      }
    }
  }
  uVar6 = 0x1138;
  local_6._0_2_ = 5;
LAB_1090_0989:
  uVar5 = (ulong)(uint)local_6;
LAB_1090_0ac2:
  local_6 = uVar5;
  FREEHVNULL(uVar6,(undefined2)local_a);
  FREEHVNULL(0x1138,(undefined2)local_e);
  FREEHVNULL(0x1138,(undefined2)local_12);
  return local_6;
}



undefined2 __stdcall16far
FUN_1090_0aee(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined2 param_5,
             undefined2 param_6)

{
  uint uVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar7;
  long lVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int in_stack_0000ffba;
  undefined2 uVar11;
  undefined2 uVar12;
  int local_32;
  int local_30;
  int local_2e;
  undefined4 local_2c;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  uint local_1c;
  char *local_1a;
  undefined2 local_18;
  undefined4 local_16;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  int local_a;
  uint local_8;
  undefined4 local_6;
  
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    local_12 = 0;
  }
  else {
    local_12 = LSTRLEN(unaff_CS,(int)param_1);
    unaff_CS = 0x1138;
  }
  local_10 = 0;
  local_e = 0;
  local_c = 0;
  local_8 = 0;
  if ((param_3 == 0 && param_2 == 0) || (param_4._2_2_ != 0 || (int)param_4 != 0)) {
    local_a = FUN_1090_1590(param_5,param_6);
    if (local_a == 0) {
      while ((param_3 != 0 || (local_e < param_2))) {
        local_1c = local_e;
        uVar1 = local_e + 1;
        iVar5 = local_e * 0x18;
        local_e = uVar1;
        if ((*(int *)((int)param_4 + iVar5 + 8) == -1) &&
           (*(int *)((int)param_4 + iVar5 + 10) == -1)) {
          local_c = local_c + 1;
        }
      }
      local_a = 0;
      if (local_c != 0) {
        local_c = local_c + 2;
      }
      while( true ) {
        bVar7 = param_2 == 0;
        if (param_3 == 0 && param_2 == 0) break;
        uVar3 = (undefined2)((ulong)param_4 >> 0x10);
        iVar5 = (int)param_4;
        if ((*(int *)(iVar5 + 0xe) == 0 && *(int *)(iVar5 + 0xc) == 0) ||
           (*(char *)*(undefined4 *)(iVar5 + 0xc) == '\0')) goto LAB_1090_0b33;
        local_6._0_2_ = *(uint *)(iVar5 + 8);
        local_6._2_2_ = *(uint *)(iVar5 + 10);
        if (((uint)local_6 == 0xffff) && (local_6._2_2_ == 0xffff)) {
          local_6 = (ulong)local_8;
          local_8 = local_8 + 1;
        }
        else {
          if (local_10 < local_6._2_2_) {
            return 2;
          }
          if ((local_10 <= local_6._2_2_) && (local_12 <= (uint)local_6)) {
            return 2;
          }
          if (*(char *)((uint)local_6 + (int)param_1) == '\r') {
            return 2;
          }
          if (*(char *)((uint)local_6 + (int)param_1) == '\n') {
            return 2;
          }
          lVar8 = FUN_1090_1524((uint)local_6,local_6._2_2_,(int)param_1,param_1._2_2_);
          local_6 = lVar8 + (ulong)local_c;
        }
        if ((*(byte *)(iVar5 + 4) & 1) == 0) {
          if (*(int *)(iVar5 + 0x12) == 0 && *(int *)(iVar5 + 0x10) == 0) {
LAB_1090_0d63:
            local_1a = (char *)*(undefined2 *)(iVar5 + 0xc);
            local_18 = *(undefined2 *)(iVar5 + 0xe);
            local_16 = (char *)CONCAT22(local_18,local_1a);
            while( true ) {
              uVar6 = (undefined2)((ulong)local_16 >> 0x10);
              if (*local_16 == '\0') break;
              if ((*local_16 == '\\') || (*local_16 == ':')) {
                local_1a = (char *)local_16 + 1;
                local_18 = uVar6;
              }
              local_16 = (char *)CONCAT22(uVar6,(char *)local_16 + 1);
            }
          }
          else {
            pcVar2 = (char *)*(undefined4 *)(iVar5 + 0x10);
            local_18 = (undefined2)((ulong)pcVar2 >> 0x10);
            local_1a = (char *)pcVar2;
            if (*pcVar2 == '\0') goto LAB_1090_0d63;
          }
          local_a = ECATTACHFILEHAMC(unaff_CS,0,0,0,0,0,0,0,0,local_1a,local_18,
                                     *(undefined2 *)(iVar5 + 0xc),*(undefined2 *)(iVar5 + 0xe),
                                     local_6,param_5);
          if (local_a != 0) {
            if (local_a != 0x200) {
              if (local_a == 0x202) goto LAB_1090_0b33;
              if (local_a != 0x203) {
                if (local_a != 0x400) {
                  return 2;
                }
                return 5;
              }
            }
            return 0xc;
          }
        }
        else {
          local_20 = 0xffff;
          local_1e = 0xffff;
          local_30 = 0;
          local_32 = 0;
          local_2e = 3 - (uint)((*(byte *)(iVar5 + 4) & 2) == 0);
          local_26 = 0xffff;
          local_28 = 0xffff;
          local_22 = 0;
          local_24 = 0;
          if (*(int *)(iVar5 + 0x12) == 0 && *(int *)(iVar5 + 0x10) == 0) {
            return 2;
          }
          if (*(char *)*(undefined4 *)(iVar5 + 0x10) == '\0') {
            return 2;
          }
          local_2c = local_6;
          local_a = ECCREATEATTACHMENT(unaff_CS,&local_2e,unaff_SS,&local_20,unaff_SS,param_5);
          if (local_a != 0) {
LAB_1090_0d2d:
            in_stack_0000ffba = local_a;
            if (local_30 != 0 || local_32 != 0) {
              ECCLOSEPHAMC(0x1138,0,&local_32);
              in_stack_0000ffba = local_a;
            }
            goto LAB_1090_0b4d;
          }
          local_a = ECOPENATTACHMENT(0x1138,&local_32,unaff_SS,1,local_20,local_1e,param_5);
          if (local_a != 0) goto LAB_1090_0d2d;
          uVar12 = 1;
          uVar11 = 0x8010;
          uVar6 = *(undefined2 *)(iVar5 + 0x12);
          uVar10 = *(undefined2 *)(iVar5 + 0x10);
          uVar9 = *(undefined2 *)(iVar5 + 0x12);
          iVar4 = LSTRLEN(0x1138,*(undefined2 *)(iVar5 + 0x10));
          local_a = ECSETATTPB(0x1138,iVar4 + 1,uVar9,uVar10,uVar6,uVar11,uVar12);
          if (local_a != 0) goto LAB_1090_0d2d;
          local_a = ECCOPYFILETOHAMCATTACH
                              (0x1138,0,0,local_32,local_30,*(undefined2 *)(iVar5 + 0xc));
          if (local_a != 0) goto LAB_1090_0d2d;
          local_a = ECCLOSEPHAMC(0x1138,1,&local_32);
          if (local_a != 0) goto LAB_1090_0d2d;
          local_a = 0;
        }
        unaff_CS = 0x1138;
        param_4 = CONCAT22(uVar3,iVar5 + 0x18);
        param_2 = param_2 - 1;
        param_3 = param_3 - (uint)bVar7;
      }
      uVar3 = 0;
    }
    else {
LAB_1090_0b4d:
      uVar3 = FUN_1050_0000(in_stack_0000ffba);
    }
  }
  else {
LAB_1090_0b33:
    uVar3 = 0xb;
  }
  return uVar3;
}



undefined2 __stdcall16far
FUN_1090_0e0d(int param_1,int param_2,int param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 local_1a;
  int *local_16;
  int local_12;
  int iStack_10;
  undefined4 local_e;
  int local_a;
  undefined2 local_8;
  int local_6;
  int iStack_4;
  
  local_16 = (int *)0x0;
  local_e = (int *)0x0;
  local_12 = 0;
  iStack_10 = 0;
  local_6 = 0;
  iStack_4 = 0;
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  local_a = *(int *)((int)param_4 + 0x28);
  local_8 = *(undefined2 *)((int)param_4 + 0x2a);
  if (param_3 == 0 && param_2 == 0) {
    if (param_1 != 0) {
      uVar3 = ECSETATTPB(unaff_CS,*(int *)(local_a + 4) + *(int *)(local_a + 6) + 0x10,local_a,
                         local_8,0x8000,0,param_5);
      uVar3 = FUN_1050_0000(uVar3);
      return uVar3;
    }
    return 0;
  }
  uVar3 = 0x1138;
  local_e = (int *)HGRTRPINIT();
  if (local_e == (int *)0x0) {
    local_1a = 5;
  }
  else {
    uVar3 = 0x1080;
    lVar4 = FUN_1080_0000(0,param_2,param_3,&local_e,unaff_SS);
    local_1a = (undefined2)lVar4;
    if (lVar4 == 0) {
      iVar1 = ECGETPHGRTRPHAMC(0x1080,&local_16,unaff_SS,0x8000,0,param_5);
      if (iVar1 == 0) {
        local_6 = *local_e;
        iStack_4 = ((int *)local_e)[1];
        if (iStack_4 != 0 || local_6 != 0) {
          local_12 = *local_16;
          iStack_10 = ((int *)local_16)[1];
          if ((((iStack_10 != 0 || local_12 != 0) &&
               (*(int *)(local_6 + 4) == *(int *)(local_12 + 4))) &&
              (*(int *)(local_6 + 6) == *(int *)(local_12 + 6))) &&
             (iVar1 = FEQPBRANGE(0x1138,*(undefined2 *)(local_6 + 4),local_12 + 8,iStack_10,
                                 local_6 + 8), iVar1 != 0)) {
            uVar3 = 0x1138;
            iVar1 = FEQPBRANGE(0x1138,*(undefined2 *)(local_6 + 6),
                               local_12 + *(int *)(local_12 + 4) + 8,iStack_10,
                               local_6 + *(int *)(local_6 + 4) + 8);
            if (iVar1 != 0) {
              local_1a = 0;
              goto LAB_1090_0f9d;
            }
          }
        }
      }
      uVar2 = ECSETHGRTRPHAMC(0x1138,(int *)local_e,local_e._2_2_,0x8000,0,param_5);
      uVar3 = 0x1050;
      local_1a = FUN_1050_0000(uVar2);
    }
  }
LAB_1090_0f9d:
  FREEHVNULL(uVar3,(int *)local_e);
  FREEHVNULL(0x1138,(int *)local_16);
  return local_1a;
}



undefined2 __stdcall16far FUN_1090_0fc0(int param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined1 local_6 [4];
  
  if (param_2 == 0 && param_1 == 0) {
    GETCURDATETIME(unaff_CS,&local_16);
  }
  else {
    uVar1 = LSTRLEN(unaff_CS,param_1);
    if (uVar1 < 0x10) {
      return 2;
    }
    local_16 = DECFROMSZ(0x1138,param_1);
    local_14 = DECFROMSZ(0x1138,param_1 + 5);
    local_12 = DECFROMSZ(0x1138,param_1 + 8);
    local_10 = DECFROMSZ(0x1138,param_1 + 0xb);
    local_e = DECFROMSZ(0x1138,param_1 + 0xe);
    local_c = 0;
    iVar2 = DOWSTARTOFYRMO(0x1138,local_14);
    local_a = (iVar2 + local_12 + -1) % 7;
  }
  iVar2 = ECGETATTPLCB(0x1138,local_6,unaff_SS,0x8005,3,param_3);
  if (((iVar2 == 0) ||
      (local_8 = ECSETATTPB(0x1138,0xe,&local_16,unaff_SS,0x8005,3,param_3), local_8 == 0)) &&
     (local_8 = ECSETATTPB(0x1138,0xe,&local_16,unaff_SS,0x8006,3,param_3), local_8 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_1050_0000(local_8);
  }
  return uVar3;
}



undefined4 __stdcall16far
FUN_1090_10d5(int param_1,int param_2,undefined4 param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int local_c;
  
  local_c = 0;
  if (param_2 != 0 || param_1 != 0) {
    if (param_3._2_2_ == 0 && (int)param_3 == 0) {
      return 0xb;
    }
  }
  while( true ) {
    iVar2 = param_1 + -1;
    iVar1 = param_2 - (uint)(param_1 == 0);
    if (param_2 == 0 && param_1 == 0) break;
    uVar4 = (undefined2)((ulong)param_3 >> 0x10);
    iVar3 = (int)param_3;
    param_3 = CONCAT22(uVar4,iVar3 + 0x18);
    param_1 = iVar2;
    param_2 = iVar1;
    if ((*(int *)(iVar3 + 8) == -1) && (*(int *)(iVar3 + 10) == -1)) {
      local_c = local_c + 1;
    }
  }
  lVar5 = FUN_1090_1350(local_c,local_c >> 0xf,param_4,param_5);
  uVar4 = (undefined2)((ulong)lVar5 >> 0x10);
  if (lVar5 == 0) {
    uVar6 = 5;
  }
  else {
    uVar9 = 2;
    uVar8 = 0x800c;
    lVar7 = lVar5;
    iVar2 = LSTRLEN(unaff_CS,(int)lVar5);
    uVar4 = ECSETATTPB(0x1138,iVar2 + 1,(int)((ulong)lVar7 >> 0x10),(int)lVar7,uVar4,uVar8,uVar9);
    unaff_CS = 0x1050;
    uVar6 = FUN_1050_0000(uVar4);
  }
  if (lVar5 != CONCAT22(param_5,param_4)) {
    FREEPVNULL(unaff_CS,(int)lVar5);
  }
  return uVar6;
}



undefined4 __stdcall16far
FUN_1090_119a(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  
  if (param_2 == 0 && param_1 == 0) {
    uVar4 = 0;
  }
  else {
    lVar3 = FUN_1090_149a(param_1,param_2);
    uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
    if (lVar3 == 0) {
      uVar4 = 5;
    }
    else {
      lVar5 = lVar3;
      iVar1 = LSTRLEN(unaff_CS,(int)lVar3);
      uVar2 = ECSETATTPB(0x1138,iVar1 + 1,(int)((ulong)lVar5 >> 0x10),(int)lVar5,uVar2,param_3,
                         param_4);
      unaff_CS = 0x1050;
      uVar4 = FUN_1050_0000(uVar2);
    }
    if (lVar3 != CONCAT22(param_2,param_1)) {
      FREEPVNULL(unaff_CS,(int)lVar3);
    }
  }
  return uVar4;
}



void __stdcall16far
FUN_1090_1223(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  uint local_1c;
  undefined1 local_1a [14];
  uint local_c;
  undefined4 local_a;
  undefined1 *local_6;
  
  uVar3 = (undefined2)((ulong)param_6 >> 0x10);
  local_c = *(int *)((int)param_6 + 6) + *(int *)((int)param_6 + 4) + 8;
  local_a = (undefined1 *)GETTICKCOUNT();
  GETCURDATETIME(0x1138,local_1a);
  puVar2 = local_1a;
  _local_6 = (undefined1 *)CONCAT22(unaff_SS,puVar2);
  local_1c = 0;
  puVar4 = local_a;
  do {
    puVar1 = _local_6;
    uVar3 = (undefined2)((ulong)_local_6 >> 0x10);
    _local_6 = (undefined1 *)CONCAT22(uVar3,local_6 + 1);
    local_a = puVar4;
    puVar4 = (undefined1 *)FUN_1090_1308(CONCAT11((char)((uint)puVar2 >> 8),*puVar1),puVar4);
    puVar2 = (undefined1 *)puVar4;
    local_1c = local_1c + 1;
  } while ((int)local_1c < 0xe);
  uVar3 = (undefined2)((ulong)param_6 >> 0x10);
  _local_6 = (undefined1 *)
             CONCAT22(uVar3,(undefined1 *)((int)param_6 + *(int *)((int)param_6 + 4) + 8));
  for (local_1c = 0; puVar1 = _local_6, local_a._2_2_ = (undefined2)((ulong)puVar4 >> 0x10),
      local_a._0_2_ = (undefined1 *)puVar4, local_1c < local_c; local_1c = local_1c + 1) {
    uVar3 = (undefined2)((ulong)_local_6 >> 0x10);
    _local_6 = (undefined1 *)CONCAT22(uVar3,local_6 + 1);
    local_a = puVar4;
    puVar4 = (undefined1 *)FUN_1090_1308(*puVar1,puVar4);
  }
  puVar4 = (undefined1 *)CONCAT22(local_a._2_2_,&param_4);
  _local_6 = (undefined1 *)CONCAT22(unaff_SS,&param_4);
  local_1c = 0;
  do {
    puVar1 = _local_6;
    local_a._2_2_ = (undefined2)((ulong)puVar4 >> 0x10);
    uVar3 = (undefined2)((ulong)_local_6 >> 0x10);
    _local_6 = (undefined1 *)CONCAT22(uVar3,local_6 + 1);
    puVar4 = (undefined1 *)FUN_1090_1308(*puVar1,(undefined1 *)local_a,local_a._2_2_);
    local_a._0_2_ = (undefined1 *)puVar4;
    local_1c = local_1c + 1;
  } while ((int)local_1c < 4);
  local_a = puVar4;
  SZFORMATHEX(0x1138,param_1,param_2,param_3,puVar4);
  return;
}



undefined4 __stdcall16far FUN_1090_1308(byte param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined2 local_4;
  
  param_2 = param_2 ^ param_1;
  local_4 = 0;
  do {
    uVar2 = param_2 & 1;
    uVar1 = param_3 & 1;
    param_3 = param_3 >> 1;
    param_2 = param_2 >> 1 | (uint)(uVar1 != 0) << 0xf;
    if (uVar2 != 0) {
      param_2 = param_2 ^ 0x8320;
      param_3 = param_3 ^ 0xedb8;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 8);
  return CONCAT22(param_3,param_2);
}



char * __stdcall16far FUN_1090_1350(uint param_1,int param_2,char *param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  int unaff_SS;
  bool bVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  char local_14 [6];
  uint local_e;
  int local_c;
  char *local_a;
  undefined4 local_6;
  
  local_14[0] = '\0';
  pcVar3 = param_3;
  iVar5 = param_4;
  if (param_4 == 0 && param_3 == (char *)0x0) {
    pcVar3 = local_14;
    iVar5 = unaff_SS;
  }
  iVar10 = iVar5;
  pcVar11 = pcVar3;
  uVar4 = LSTRLEN(unaff_CS,pcVar3);
  uVar8 = FUN_1090_1524(uVar4,0,iVar10,pcVar11);
  local_e = (uint)uVar8;
  if ((int)((ulong)uVar8 >> 0x10) == 0) {
    local_c = 0;
    if (param_2 != 0 || param_1 != 0) {
      bVar7 = CARRY2(local_e,param_1 + 2);
      local_e = local_e + param_1 + 2;
      local_c = param_2 + (uint)(0xfffd < param_1) + (uint)bVar7;
    }
    if (((param_4 != 0 || param_3 != (char *)0x0) && (local_e == uVar4)) && (local_c == 0)) {
      return (char *)CONCAT22(param_4,param_3);
    }
    pcVar9 = (char *)PVALLOCFN(0x1138,0);
    if (pcVar9 != (char *)0x0) {
      local_6 = (char *)CONCAT22(iVar5,pcVar3);
      local_a = pcVar9;
      if (param_2 != 0 || param_1 != 0) {
        while( true ) {
          pcVar1 = local_a;
          bVar7 = param_1 == 0;
          pcVar3 = (char *)local_a;
          if (param_2 == 0 && param_1 == 0) break;
          local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
          *pcVar1 = ' ';
          param_1 = param_1 - 1;
          param_2 = param_2 - (uint)bVar7;
        }
        local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
        pcVar2 = local_a;
        *pcVar1 = '\r';
        local_a = (char *)CONCAT22(local_a._2_2_,pcVar3 + 2);
        *pcVar2 = '\n';
      }
      do {
        pcVar1 = local_a;
        uVar6 = (undefined2)((ulong)local_6 >> 0x10);
        if (*local_6 == '\r') {
          if (((char *)local_6)[1] == '\n') {
            local_6 = (char *)CONCAT22(uVar6,(char *)local_6 + 1);
          }
LAB_1090_145e:
          local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
          *pcVar1 = '\r';
          *local_a = '\n';
        }
        else {
          if (*local_6 == '\n') goto LAB_1090_145e;
          *local_a = *local_6;
        }
        pcVar1 = local_6;
        local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
        local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
        if (*pcVar1 == '\0') {
          return pcVar9;
        }
      } while( true );
    }
  }
  return (char *)0x0;
}



char * __stdcall16far FUN_1090_149a(char *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  char *pcVar1;
  undefined4 local_e;
  
  local_e = (char *)CONCAT22(param_2,param_1);
  pcVar1 = local_e;
  while (((*local_e != '\0' && (*local_e != '\r')) && (*local_e != '\n'))) {
    local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
  }
  if (*local_e != '\0') {
    pcVar1 = (char *)SZDUPSZ(unaff_CS,param_1);
    local_e = pcVar1;
    if (pcVar1 == (char *)0x0) {
      pcVar1 = (char *)0x0;
    }
    else {
      while (*local_e != '\0') {
        if ((*local_e == '\r') || (*local_e == '\n')) {
          *local_e = ' ';
        }
        local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
      }
    }
  }
  return pcVar1;
}



undefined4 __stdcall16far FUN_1090_1524(int param_1,undefined2 param_2,char *param_3)

{
  char *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  uint local_a;
  int local_8;
  
  pcVar1 = (char *)param_3 + param_1;
  local_8 = 0;
  local_a = 0;
  while ((char *)param_3 < pcVar1) {
    uVar2 = (undefined2)((ulong)param_3 >> 0x10);
    if (*param_3 == '\r') {
      bVar3 = 0xfffe < local_a;
      local_a = local_a + 1;
      local_8 = local_8 + (uint)bVar3;
      if (((char *)param_3)[1] == '\n') {
        param_3 = (char *)CONCAT22(uVar2,(char *)param_3 + 1);
      }
    }
    else if (*param_3 == '\n') {
      bVar3 = 0xfffe < local_a;
      local_a = local_a + 1;
      local_8 = local_8 + (uint)bVar3;
    }
    bVar3 = 0xfffe < local_a;
    local_a = local_a + 1;
    local_8 = local_8 + (uint)bVar3;
    param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
  }
  return CONCAT22(local_8,local_a);
}



int __stdcall16far FUN_1090_1590(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar1;
  undefined2 local_e;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_e = 0;
  local_a = ECOPENATTACHMENTLIST(unaff_CS,&local_6,unaff_SS,param_1);
  if (local_a == 0) {
    GETPOSITIONHCBC(0x1138,&local_8,unaff_SS,0,0,local_6);
    if (local_8 != 0) {
      lVar1 = PVALLOCFN(0x1138,0);
      local_e = (undefined2)lVar1;
      if (lVar1 == 0) {
        local_a = 0x400;
      }
      else {
        local_a = ECGETPARGLKEYHCBC(0x1138,&local_8,unaff_SS,lVar1,local_6);
        if (local_a == 0) {
          local_a = ECDELETEATTACHMENTS(0x1138,&local_8,unaff_SS,lVar1,param_1);
        }
      }
    }
  }
  else if (local_a == 0x1001) {
    local_a = 0;
  }
  if (local_4 != 0 || local_6 != 0) {
    ECCLOSEPHCBC(0x1138,&local_6);
  }
  FREEPVNULL(0x1138,local_e);
  return local_a;
}



undefined2 __stdcall16far FUN_1098_0000(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 local_6;
  
                    // Segment:    20
                    // Offset:     0000ae40
                    // Length:     0e90
                    // Min Alloc:  0e91
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_6 = 0;
  if (param_3 == 0 && param_2 == 0) {
    iVar1 = 0;
    uVar2 = unaff_CS;
  }
  else {
    uVar2 = 0x1138;
    iVar1 = LSTRLEN(unaff_CS,param_2);
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  uVar5 = uVar2;
  if (piVar3[1] != 0 || *param_1 != 0) {
    if (iVar1 != 0) {
      uVar2 = FUN_10b8_00b8(uVar2,iVar1,param_2,param_3,piVar3,uVar4);
      return uVar2;
    }
    uVar5 = 0x10b8;
    FUN_10b8_00c0(uVar2,*param_1,piVar3[1]);
  }
  uVar6 = FUN_10b8_00b0(uVar5,iVar1,param_2,param_3);
  iVar1 = (int)((ulong)uVar6 >> 0x10);
  *param_1 = (int)uVar6;
  piVar3[1] = iVar1;
  if (iVar1 == 0 && *param_1 == 0) {
    local_6 = 0xffff;
  }
  return local_6;
}



undefined2 __stdcall16far
FUN_1098_008a(int param_1,int *param_2,undefined2 param_3,undefined2 param_4)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 local_4;
  
  uVar7 = 0x10c8;
  local_4 = 0;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  if (piVar1[1] == 0 && *param_2 == 0) {
    if (param_1 != 0) {
      uVar3 = FUN_1098_0dea(param_1 + 1,0);
      iVar5 = param_1;
      uVar7 = param_3;
      uVar6 = param_4;
      uVar4 = FUN_10b8_00b0();
      *param_2 = (int)uVar4;
      piVar1[1] = (int)((ulong)uVar4 >> 0x10);
      uVar2 = FUN_10b8_00b8(0x10b8,param_1,param_3,param_4,piVar1,uVar2,iVar5,uVar7,uVar6);
      FUN_1098_0e5a(uVar3);
      return uVar2;
    }
  }
  else {
    if (param_1 != 0) {
      uVar2 = FUN_10b8_00b8();
      return uVar2;
    }
    unaff_CS = 0x10b8;
    FUN_10b8_00c0();
  }
  uVar3 = FUN_10b8_00b0(unaff_CS,param_1,param_3,param_4,uVar7);
  iVar5 = (int)((ulong)uVar3 >> 0x10);
  *param_2 = (int)uVar3;
  piVar1[1] = iVar5;
  if (iVar5 == 0 && *param_2 == 0) {
    local_4 = 0xffff;
  }
  return local_4;
}



undefined4 __stdcall16far FUN_1098_0146(long param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x10c8;
  uVar3 = param_2;
  uVar4 = param_3;
  iVar1 = FUN_10b8_00d0();
  if (iVar1 == 0) {
LAB_1098_0163:
    param_1._0_2_ = 0;
    param_1._2_2_ = 0;
  }
  else {
    if (param_1._2_2_ == 0 && (int)param_1 == 0) {
      param_1 = FUN_1098_0dea(iVar1 + 1,0);
      if (param_1 == 0) goto LAB_1098_0163;
    }
    uVar2 = FUN_10b8_00c8(0x10b8,param_2,param_3,iVar1,uVar3,uVar4,uVar5);
    FUN_10b8_01d2((int)param_1,param_1._2_2_,uVar2);
    *(undefined1 *)((int)param_1 + iVar1) = 0;
  }
  return CONCAT22(param_1._2_2_,(int)param_1);
}



undefined2 __stdcall16far
FUN_1098_01b7(int param_1,uint param_2,uint param_3,undefined2 *param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  uint local_12;
  uint local_10;
  undefined4 local_e;
  
  if ((param_5._2_2_ != 0 || (undefined2 *)param_5 != (undefined2 *)0x0) &&
     ((param_3 != 0 || (param_2 != 0)))) {
    if (param_4._2_2_ == 0 && (undefined2 *)param_4 == (undefined2 *)0x0) {
      return 0;
    }
    if (param_1 == 1) {
      local_16 = param_5;
      local_e = param_4;
      local_10 = 0;
      for (local_12 = 0; (local_10 <= param_3 && ((local_10 < param_3 || (local_12 < param_2))));
          local_12 = local_12 + 1) {
        uVar6 = (undefined2)((ulong)local_16 >> 0x10);
        puVar4 = (undefined2 *)local_16;
        uVar3 = puVar4[1];
        uVar7 = (undefined2)((ulong)local_e >> 0x10);
        puVar5 = (undefined2 *)local_e;
        *local_e = *local_16;
        puVar5[1] = uVar3;
        uVar3 = puVar4[3];
        puVar5[2] = puVar4[2];
        puVar5[3] = uVar3;
        uVar8 = FUN_1098_0146(0,0,puVar4[4],puVar4[5]);
        puVar5[4] = (int)uVar8;
        puVar5[5] = (int)((ulong)uVar8 >> 0x10);
        uVar8 = FUN_1098_0146(0,0,puVar4[6],puVar4[7]);
        puVar5[6] = (int)uVar8;
        puVar5[7] = (int)((ulong)uVar8 >> 0x10);
        iVar1 = puVar4[8];
        iVar2 = puVar4[9];
        puVar5[8] = iVar1;
        puVar5[9] = iVar2;
        if ((iVar2 == 0) && (iVar1 == 0)) {
          puVar5[0xb] = 0;
          puVar5[10] = 0;
        }
        else {
          uVar8 = FUN_1098_0146(0,0,puVar4[10],puVar4[0xb]);
          puVar5[10] = (int)uVar8;
          puVar5[0xb] = (int)((ulong)uVar8 >> 0x10);
        }
        local_10 = local_10 + (0xfffe < local_12);
        local_e = (undefined2 *)CONCAT22(uVar7,puVar5 + 0xc);
        local_16 = (undefined2 *)CONCAT22(uVar6,puVar4 + 0xc);
      }
    }
    else if (param_1 == 2) {
      local_1e = param_5;
      local_1a = param_4;
      local_10 = 0;
      for (local_12 = 0; (local_10 <= param_3 && ((local_10 < param_3 || (local_12 < param_2))));
          local_12 = local_12 + 1) {
        uVar6 = (undefined2)((ulong)local_1e >> 0x10);
        puVar4 = (undefined2 *)local_1e;
        uVar3 = puVar4[1];
        uVar7 = (undefined2)((ulong)local_1a >> 0x10);
        puVar5 = (undefined2 *)local_1a;
        *local_1a = *local_1e;
        puVar5[1] = uVar3;
        uVar3 = puVar4[3];
        puVar5[2] = puVar4[2];
        puVar5[3] = uVar3;
        uVar3 = puVar4[5];
        puVar5[4] = puVar4[4];
        puVar5[5] = uVar3;
        uVar8 = FUN_1098_0146(0,0,puVar4[6],puVar4[7]);
        puVar5[6] = (int)uVar8;
        puVar5[7] = (int)((ulong)uVar8 >> 0x10);
        uVar8 = FUN_1098_0146(0,0,puVar4[8],puVar4[9]);
        puVar5[8] = (int)uVar8;
        puVar5[9] = (int)((ulong)uVar8 >> 0x10);
        uVar8 = FUN_1098_0146(0,0,puVar4[10],puVar4[0xb]);
        puVar5[10] = (int)uVar8;
        puVar5[0xb] = (int)((ulong)uVar8 >> 0x10);
        local_10 = local_10 + (0xfffe < local_12);
        local_1a = (undefined2 *)CONCAT22(uVar7,puVar5 + 0xc);
        local_1e = (undefined2 *)CONCAT22(uVar6,puVar4 + 0xc);
      }
    }
    else {
      if (param_1 != 3) {
        return 0;
      }
      uVar3 = ((undefined2 *)param_5)[1];
      *param_4 = *param_5;
      ((undefined2 *)param_4)[1] = uVar3;
      uVar3 = ((undefined2 *)param_5)[0xd];
      ((undefined2 *)param_4)[0xc] = ((undefined2 *)param_5)[0xc];
      ((undefined2 *)param_4)[0xd] = uVar3;
      uVar3 = ((undefined2 *)param_5)[0xf];
      ((undefined2 *)param_4)[0x10] = ((undefined2 *)param_5)[0xe];
      ((undefined2 *)param_4)[0x11] = uVar3;
      ((undefined2 *)param_4)[0xf] = 0;
      ((undefined2 *)param_4)[0xe] = 0;
      uVar3 = ((undefined2 *)param_5)[0x11];
      ((undefined2 *)param_4)[0x14] = ((undefined2 *)param_5)[0x10];
      ((undefined2 *)param_4)[0x15] = uVar3;
      ((undefined2 *)param_4)[0x13] = 0;
      ((undefined2 *)param_4)[0x12] = 0;
      ((undefined2 *)param_4)[0x17] = 0;
      ((undefined2 *)param_4)[0x16] = 0;
      uVar8 = FUN_1098_0146(0,0,((undefined2 *)param_5)[2],((undefined2 *)param_5)[3]);
      ((undefined2 *)param_4)[2] = (int)uVar8;
      ((undefined2 *)param_4)[3] = (int)((ulong)uVar8 >> 0x10);
      uVar8 = FUN_1098_0146(0,0,((undefined2 *)param_5)[4],((undefined2 *)param_5)[5]);
      ((undefined2 *)param_4)[4] = (int)uVar8;
      ((undefined2 *)param_4)[5] = (int)((ulong)uVar8 >> 0x10);
      uVar8 = FUN_1098_0146(0,0,((undefined2 *)param_5)[10],((undefined2 *)param_5)[0xb]);
      ((undefined2 *)param_4)[10] = (int)uVar8;
      ((undefined2 *)param_4)[0xb] = (int)((ulong)uVar8 >> 0x10);
      uVar8 = FUN_1098_0146(0,0,((undefined2 *)param_5)[8],((undefined2 *)param_5)[9]);
      ((undefined2 *)param_4)[8] = (int)uVar8;
      ((undefined2 *)param_4)[9] = (int)((ulong)uVar8 >> 0x10);
      uVar8 = FUN_1098_0146(0,0,((undefined2 *)param_5)[6],((undefined2 *)param_5)[7]);
      ((undefined2 *)param_4)[6] = (int)uVar8;
      ((undefined2 *)param_4)[7] = (int)((ulong)uVar8 >> 0x10);
    }
  }
  return 1;
}



undefined2 __stdcall16far
FUN_1098_0518(int param_1,uint param_2,uint param_3,undefined2 *param_4,undefined2 *param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  uint local_12;
  uint local_10;
  undefined4 local_e;
  
  if (param_4._2_2_ == 0 && (undefined2 *)param_4 == (undefined2 *)0x0) {
LAB_1098_052c:
    uVar1 = 0;
  }
  else {
    if (param_5._2_2_ != 0 || (undefined2 *)param_5 != (undefined2 *)0x0) {
      if (param_1 == 1) {
        local_16 = param_4;
        local_e = param_5;
        local_10 = 0;
        for (local_12 = 0; (local_10 <= param_3 && ((local_10 < param_3 || (local_12 < param_2))));
            local_12 = local_12 + 1) {
          uVar4 = (undefined2)((ulong)local_e >> 0x10);
          puVar2 = (undefined2 *)local_e;
          uVar1 = puVar2[1];
          uVar5 = (undefined2)((ulong)local_16 >> 0x10);
          puVar3 = (undefined2 *)local_16;
          *local_16 = *local_e;
          puVar3[1] = uVar1;
          uVar1 = puVar2[3];
          puVar3[2] = puVar2[2];
          puVar3[3] = uVar1;
          uVar1 = puVar2[9];
          puVar3[8] = puVar2[8];
          puVar3[9] = uVar1;
          FUN_1098_0000(puVar3 + 4,uVar5,puVar2[4],puVar2[5]);
          FUN_1098_0000(puVar3 + 6,uVar5,puVar2[6],puVar2[7]);
          FUN_1098_008a(puVar2[8],puVar3 + 10,uVar5,puVar2[10],puVar2[0xb]);
          local_10 = local_10 + (0xfffe < local_12);
          local_e = (undefined2 *)CONCAT22(uVar4,puVar2 + 0xc);
          local_16 = (undefined2 *)CONCAT22(uVar5,puVar3 + 0xc);
        }
      }
      else if (param_1 == 2) {
        local_1e = param_4;
        local_1a = param_5;
        local_10 = 0;
        for (local_12 = 0; (local_10 <= param_3 && ((local_10 < param_3 || (local_12 < param_2))));
            local_12 = local_12 + 1) {
          uVar4 = (undefined2)((ulong)local_1a >> 0x10);
          puVar2 = (undefined2 *)local_1a;
          uVar1 = puVar2[1];
          uVar5 = (undefined2)((ulong)local_1e >> 0x10);
          puVar3 = (undefined2 *)local_1e;
          *local_1e = *local_1a;
          puVar3[1] = uVar1;
          uVar1 = puVar2[3];
          puVar3[2] = puVar2[2];
          puVar3[3] = uVar1;
          uVar1 = puVar2[5];
          puVar3[4] = puVar2[4];
          puVar3[5] = uVar1;
          FUN_1098_0000(puVar3 + 6,uVar5,puVar2[6],puVar2[7]);
          FUN_1098_0000(puVar3 + 8,uVar5,puVar2[8],puVar2[9]);
          FUN_1098_0000(puVar3 + 10,uVar5,0x4a2,0x10c8);
          local_10 = local_10 + (0xfffe < local_12);
          local_1a = (undefined2 *)CONCAT22(uVar4,puVar2 + 0xc);
          local_1e = (undefined2 *)CONCAT22(uVar5,puVar3 + 0xc);
        }
      }
      else {
        if (param_1 != 3) goto LAB_1098_052c;
        uVar1 = ((undefined2 *)param_5)[1];
        *param_4 = *param_5;
        ((undefined2 *)param_4)[1] = uVar1;
        uVar1 = ((undefined2 *)param_5)[0xd];
        ((undefined2 *)param_4)[0xc] = ((undefined2 *)param_5)[0xc];
        ((undefined2 *)param_4)[0xd] = uVar1;
        uVar1 = ((undefined2 *)param_5)[0x11];
        ((undefined2 *)param_4)[0xe] = ((undefined2 *)param_5)[0x10];
        ((undefined2 *)param_4)[0xf] = uVar1;
        uVar1 = ((undefined2 *)param_5)[0x15];
        ((undefined2 *)param_4)[0x10] = ((undefined2 *)param_5)[0x14];
        ((undefined2 *)param_4)[0x11] = uVar1;
        FUN_1098_0000((undefined2 *)param_4 + 2,param_4._2_2_,((undefined2 *)param_5)[2],
                      ((undefined2 *)param_5)[3]);
        FUN_1098_0000((undefined2 *)param_4 + 4,param_4._2_2_,((undefined2 *)param_5)[4],
                      ((undefined2 *)param_5)[5]);
        FUN_1098_0000((undefined2 *)param_4 + 10,param_4._2_2_,((undefined2 *)param_5)[10],
                      ((undefined2 *)param_5)[0xb]);
        FUN_1098_0000((undefined2 *)param_4 + 8,param_4._2_2_,((undefined2 *)param_5)[8],
                      ((undefined2 *)param_5)[9]);
        FUN_1098_0000((undefined2 *)param_4 + 6,param_4._2_2_,((undefined2 *)param_5)[6],
                      ((undefined2 *)param_5)[7]);
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1098_07f5(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 local_12;
  uint local_e;
  uint local_c;
  undefined4 local_a;
  
  if (param_4._2_2_ != 0 || (int)param_4 != 0) {
    if (param_1 == 1) {
      local_a = param_4;
      local_c = 0;
      local_e = 0;
      while( true ) {
        param_4._0_2_ = (int)local_a;
        param_4._2_2_ = local_a._2_2_;
        if ((param_3 < local_c) || ((param_3 == local_c && (param_2 <= local_e)))) break;
        FUN_1098_0e5a(*(undefined2 *)((int)local_a + 8),*(undefined2 *)((int)local_a + 10));
        FUN_1098_0e5a(*(undefined2 *)((int)local_a + 0xc),*(undefined2 *)((int)local_a + 0xe));
        FUN_1098_0e5a(*(undefined2 *)((int)local_a + 0x14),*(undefined2 *)((int)local_a + 0x16));
        bVar1 = 0xfffe < local_e;
        local_e = local_e + 1;
        local_c = local_c + bVar1;
        local_a = CONCAT22(local_a._2_2_,(int)local_a + 0x18);
      }
    }
    else if (param_1 == 2) {
      local_12 = param_4;
      local_c = 0;
      local_e = 0;
      while( true ) {
        param_4._0_2_ = (int)local_12;
        param_4._2_2_ = local_12._2_2_;
        if ((param_3 < local_c) || ((param_3 == local_c && (param_2 <= local_e)))) break;
        FUN_1098_0e5a(*(undefined2 *)((int)local_12 + 0xc),*(undefined2 *)((int)local_12 + 0xe));
        FUN_1098_0e5a(*(undefined2 *)((int)local_12 + 0x10),*(undefined2 *)((int)local_12 + 0x12));
        FUN_1098_0e5a(*(undefined2 *)((int)local_12 + 0x14),*(undefined2 *)((int)local_12 + 0x16));
        bVar1 = 0xfffe < local_e;
        local_e = local_e + 1;
        local_c = local_c + bVar1;
        local_12 = CONCAT22(local_12._2_2_,(int)local_12 + 0x18);
      }
    }
    else {
      if (param_1 != 3) {
        return 0;
      }
      if (*(int *)((int)param_4 + 0x26) != 0 || *(int *)((int)param_4 + 0x24) != 0) {
        FUN_1098_07f5(1,*(undefined2 *)((int)param_4 + 0x20),*(undefined2 *)((int)param_4 + 0x22),
                      *(undefined2 *)((int)param_4 + 0x24),*(undefined2 *)((int)param_4 + 0x26));
      }
      if (*(int *)((int)param_4 + 0x2e) != 0 || *(int *)((int)param_4 + 0x2c) != 0) {
        FUN_1098_07f5(2,*(undefined2 *)((int)param_4 + 0x28),*(undefined2 *)((int)param_4 + 0x2a),
                      *(undefined2 *)((int)param_4 + 0x2c),*(undefined2 *)((int)param_4 + 0x2e));
      }
      FUN_1098_0e5a(*(undefined2 *)((int)param_4 + 4),*(undefined2 *)((int)param_4 + 6));
      FUN_1098_0e5a(*(undefined2 *)((int)param_4 + 8),*(undefined2 *)((int)param_4 + 10));
      FUN_1098_0e5a(*(undefined2 *)((int)param_4 + 0xc),*(undefined2 *)((int)param_4 + 0xe));
      FUN_1098_0e5a(*(undefined2 *)((int)param_4 + 0x10),*(undefined2 *)((int)param_4 + 0x12));
      FUN_1098_0e5a(*(undefined2 *)((int)param_4 + 0x14),*(undefined2 *)((int)param_4 + 0x16));
    }
    FUN_1098_0e5a((int)param_4,param_4._2_2_);
  }
  return 1;
}



undefined2 __stdcall16far FUN_1098_09a1(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined2 unaff_CS;
  bool bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 local_12;
  undefined4 local_e;
  uint local_a;
  uint local_8;
  
  uVar3 = 0x10c8;
  if (param_4._2_2_ != 0 || (int)param_4 != 0) {
    if (param_1 == 1) {
      local_e = param_4;
      local_8 = 0;
      local_a = 0;
      while( true ) {
        param_4._0_2_ = (int)local_e;
        param_4._2_2_ = local_e._2_2_;
        if ((param_3 < local_8) || ((param_3 <= local_8 && (param_2 <= local_a)))) break;
        FUN_10b8_00c0(unaff_CS,*(undefined2 *)((int)local_e + 8),*(undefined2 *)((int)local_e + 10),
                      uVar3);
        FUN_10b8_00c0(0x10b8,*(undefined2 *)((int)local_e + 0xc),*(undefined2 *)((int)local_e + 0xe)
                     );
        unaff_CS = 0x10b8;
        FUN_10b8_00c0(0x10b8,*(undefined2 *)((int)local_e + 0x14),
                      *(undefined2 *)((int)local_e + 0x16));
        bVar1 = 0xfffe < local_a;
        local_a = local_a + 1;
        local_8 = local_8 + bVar1;
        local_e = CONCAT22(local_e._2_2_,(int)local_e + 0x18);
      }
    }
    else if (param_1 == 2) {
      local_12 = param_4;
      local_8 = 0;
      local_a = 0;
      while( true ) {
        param_4._0_2_ = (int)local_12;
        param_4._2_2_ = local_12._2_2_;
        if ((param_3 < local_8) || ((param_3 <= local_8 && (param_2 <= local_a)))) break;
        FUN_10b8_00c0(unaff_CS,*(undefined2 *)((int)local_12 + 0xc),
                      *(undefined2 *)((int)local_12 + 0xe),uVar3);
        FUN_10b8_00c0(0x10b8,*(undefined2 *)((int)local_12 + 0x10),
                      *(undefined2 *)((int)local_12 + 0x12));
        unaff_CS = 0x10b8;
        FUN_10b8_00c0(0x10b8,*(undefined2 *)((int)local_12 + 0x14),
                      *(undefined2 *)((int)local_12 + 0x16));
        bVar1 = 0xfffe < local_a;
        local_a = local_a + 1;
        local_8 = local_8 + bVar1;
        local_12 = CONCAT22(local_12._2_2_,(int)local_12 + 0x18);
      }
    }
    else {
      if (param_1 != 3) {
        return 0;
      }
      uVar3 = *(undefined2 *)((int)param_4 + 6);
      uVar2 = *(undefined2 *)((int)param_4 + 4);
      FUN_10b8_00c0();
      FUN_10b8_00c0(0x10b8,*(undefined2 *)((int)param_4 + 8),*(undefined2 *)((int)param_4 + 10),
                    uVar2,uVar3);
      FUN_10b8_00c0(0x10b8,*(undefined2 *)((int)param_4 + 0xc),*(undefined2 *)((int)param_4 + 0xe));
      FUN_10b8_00c0(0x10b8,*(undefined2 *)((int)param_4 + 0x10),*(undefined2 *)((int)param_4 + 0x12)
                   );
      FUN_10b8_00c0(0x10b8,*(undefined2 *)((int)param_4 + 0x14),*(undefined2 *)((int)param_4 + 0x16)
                   );
      FUN_10b8_00c0(0x10b8,*(undefined2 *)((int)param_4 + 0x10),*(undefined2 *)((int)param_4 + 0x12)
                   );
    }
    FUN_1098_0e5a((int)param_4,param_4._2_2_);
  }
  return 1;
}



long __stdcall16far
FUN_1098_0b22(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar5 = 0;
  lVar6 = 0;
  if (param_5._2_2_ == 0 && (int)param_5 == 0) {
    return 0;
  }
  lVar3 = FUN_1098_0dea(0x30,0);
  uVar9 = (undefined2)((ulong)lVar3 >> 0x10);
  iVar1 = (int)lVar3;
  if (lVar3 == 0) {
    return 0;
  }
  if ((*(int *)((int)param_5 + 0x22) != 0) || (*(int *)((int)param_5 + 0x20) != 0)) {
    uVar4 = FUN_10b8_0194(*(undefined2 *)((int)param_5 + 0x20),*(undefined2 *)((int)param_5 + 0x22),
                          0x18,0);
    lVar5 = FUN_1098_0dea(uVar4);
    if (lVar5 == 0) goto LAB_1098_0b92;
  }
  local_4 = (undefined2)((ulong)lVar5 >> 0x10);
  local_6 = (undefined2)lVar5;
  if ((*(int *)((int)param_5 + 0x1e) == 0) && (*(int *)((int)param_5 + 0x1c) == 0)) {
LAB_1098_0bef:
    local_8 = (undefined2)((ulong)lVar6 >> 0x10);
    local_a = (undefined2)lVar6;
    iVar2 = FUN_1098_01b7(2,*(undefined2 *)((int)param_5 + 0x20),
                          *(undefined2 *)((int)param_5 + 0x22),lVar5,param_1,param_2);
    if (((iVar2 != 0) &&
        (iVar2 = FUN_1098_01b7(1,*(undefined2 *)((int)param_5 + 0x1c),
                               *(undefined2 *)((int)param_5 + 0x1e),lVar6,param_3,param_4),
        iVar2 != 0)) && (iVar2 = FUN_1098_01b7(3,1,0,lVar3,(int)param_5,param_5._2_2_), iVar2 != 0))
    {
      *(undefined2 *)(iVar1 + 0x2c) = local_6;
      *(undefined2 *)(iVar1 + 0x2e) = local_4;
      *(undefined2 *)(iVar1 + 0x24) = local_a;
      *(undefined2 *)(iVar1 + 0x26) = local_8;
      return lVar3;
    }
    FUN_1098_07f5(2,*(undefined2 *)((int)param_5 + 0x20),*(undefined2 *)((int)param_5 + 0x22),lVar5)
    ;
    uVar9 = *(undefined2 *)((int)param_5 + 0x1e);
    uVar8 = *(undefined2 *)((int)param_5 + 0x1c);
    uVar7 = 1;
  }
  else {
    uVar4 = FUN_10b8_0194(*(undefined2 *)((int)param_5 + 0x1c),*(undefined2 *)((int)param_5 + 0x1e),
                          0x18,0);
    lVar6 = FUN_1098_0dea(uVar4);
    if (lVar6 != 0) goto LAB_1098_0bef;
    uVar9 = *(undefined2 *)((int)param_5 + 0x22);
    uVar8 = *(undefined2 *)((int)param_5 + 0x20);
    uVar7 = 2;
    lVar6 = lVar5;
  }
  FUN_1098_07f5(uVar7,uVar8,uVar9,lVar6);
LAB_1098_0b92:
  FUN_1098_07f5(3,1,0,lVar3);
  return 0;
}



undefined4 __stdcall16far
FUN_1098_0c9f(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
             undefined4 param_7)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = CONCAT22(param_6,param_5);
  if (param_7._2_2_ != 0 || (int)param_7 != 0) {
    if (param_6 == 0 && param_5 == 0) {
      lVar1 = FUN_1098_0dea(0x24,0);
      if (lVar1 == 0) goto LAB_1098_0cb0;
    }
    if (((*(int *)((int)param_7 + 0x2a) == 0) &&
        (lVar3 = CONCAT22(param_2,param_1), *(int *)((int)param_7 + 0x28) == 0)) ||
       (lVar3 = CONCAT22(param_2,param_1), param_2 != 0 || param_1 != 0)) {
LAB_1098_0d1c:
      if (((*(int *)((int)param_7 + 0x22) != 0) ||
          (lVar4 = CONCAT22(param_4,param_3), *(int *)((int)param_7 + 0x20) != 0)) &&
         (lVar4 = CONCAT22(param_4,param_3), param_4 == 0 && param_3 == 0)) {
        uVar2 = FUN_10b8_0194(*(undefined2 *)((int)param_7 + 0x20),
                              *(undefined2 *)((int)param_7 + 0x22),0x18,0);
        lVar4 = FUN_1098_0dea(uVar2);
        if (lVar4 == 0) {
          FUN_1098_09a1(2,*(undefined2 *)((int)param_7 + 0x28),*(undefined2 *)((int)param_7 + 0x2a),
                        lVar3);
          goto LAB_1098_0d0a;
        }
      }
      if ((*(int *)((int)param_7 + 0x22) != 0) || (*(int *)((int)param_7 + 0x20) != 0)) {
        FUN_1098_0518(1,*(undefined2 *)((int)param_7 + 0x20),*(undefined2 *)((int)param_7 + 0x22),
                      lVar4,*(undefined2 *)((int)param_7 + 0x24),
                      *(undefined2 *)((int)param_7 + 0x26));
      }
      if ((*(int *)((int)param_7 + 0x2a) != 0) || (*(int *)((int)param_7 + 0x28) != 0)) {
        FUN_1098_0518(2,*(undefined2 *)((int)param_7 + 0x28),*(undefined2 *)((int)param_7 + 0x2a),
                      lVar3,*(undefined2 *)((int)param_7 + 0x2c),
                      *(undefined2 *)((int)param_7 + 0x2e));
      }
      FUN_1098_0518(3,1,0,lVar1,(int)param_7,param_7._2_2_);
      goto LAB_1098_0de5;
    }
    uVar2 = FUN_10b8_0194(*(undefined2 *)((int)param_7 + 0x28),*(undefined2 *)((int)param_7 + 0x2a),
                          0x18,0);
    lVar3 = FUN_1098_0dea(uVar2);
    if (lVar3 != 0) goto LAB_1098_0d1c;
LAB_1098_0d0a:
    FUN_1098_09a1(3,1,0,lVar1);
  }
LAB_1098_0cb0:
  param_7._0_2_ = 0;
  param_7._2_2_ = 0;
LAB_1098_0de5:
  return CONCAT22(param_7._2_2_,(int)param_7);
}



int * __stdcall16far FUN_1098_0dea(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_CS;
  int *piVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x10c8;
  if ((0 < param_2) || ((-1 < param_2 && (param_1 != 0)))) {
    uVar4 = 0x40;
    iVar2 = GLOBALALLOC(unaff_CS,param_1 + 2,param_2 + (uint)(0xfffd < param_1));
    if (iVar2 != 0) {
      piVar3 = (int *)GLOBALLOCK(0x1138,iVar2,uVar4,uVar5);
      uVar5 = (undefined2)((ulong)piVar3 >> 0x10);
      if (piVar3 == (int *)0x0) {
        GLOBALFREE(0x1138,iVar2);
        piVar1 = (int *)0x0;
        uVar5 = 0;
      }
      else {
        *piVar3 = iVar2;
        piVar1 = (int *)piVar3 + 1;
      }
      goto LAB_1098_0e55;
    }
  }
  piVar1 = (int *)0x0;
  uVar5 = 0;
LAB_1098_0e55:
  return (int *)CONCAT22(uVar5,piVar1);
}



void __stdcall16far FUN_1098_0e5a(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x10c8;
  if (param_2 != 0 || param_1 != 0) {
    uVar1 = *(undefined2 *)(param_1 + -2);
    uVar2 = uVar1;
    GLOBALUNLOCK();
    GLOBALFREE(0x1138,uVar1,uVar2,uVar3);
  }
  return;
}



void __stdcall16far FUN_10a0_0000(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
                    // Segment:    21
                    // Offset:     0000bd10
                    // Length:     0171
                    // Min Alloc:  0172
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined2 *)param_2;
  *param_2 = 3;
  puVar2[1] = 2;
  puVar2[2] = 0xfd7;
  puVar2[4] = 0;
  puVar2[3] = 0;
  puVar2[6] = 0;
  puVar2[5] = 0;
  puVar2[8] = 0;
  puVar2[7] = 0;
  puVar2[10] = 0;
  puVar2[9] = 0;
  puVar2[0xb] = 1;
  if (param_1 != 0) {
    if (param_1 == 4) {
      *param_2 = 3;
      puVar2[1] = DAT_10c8_04a8;
      uVar1 = DAT_10c8_04aa;
    }
    else {
      if (param_1 != 5) {
        return;
      }
      *param_2 = 3;
      puVar2[1] = DAT_10c8_04a4;
      uVar1 = DAT_10c8_04a6;
    }
    puVar2[2] = uVar1;
  }
  return;
}



void __stdcall16far FUN_10a0_0087(uint param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined2 *)param_2;
  *param_2 = 3;
  puVar2[1] = 2;
  puVar2[2] = 0xfd7;
  puVar2[4] = 0;
  puVar2[3] = 0;
  puVar2[6] = 0;
  puVar2[5] = 0;
  puVar2[8] = 0;
  puVar2[7] = 0;
  puVar2[10] = 0;
  puVar2[9] = 0;
  puVar2[0xb] = 1;
  if (param_1 == 0x14) {
    *param_2 = 3;
    puVar2[1] = DAT_10c8_04b0;
    uVar1 = DAT_10c8_04b2;
  }
  else {
    if (0x14 < param_1) {
      return;
    }
    if ((char)param_1 == '\0') {
      return;
    }
    if ((char)param_1 != '\t') {
      return;
    }
    *param_2 = 3;
    puVar2[1] = DAT_10c8_04ac;
    uVar1 = DAT_10c8_04ae;
  }
  puVar2[2] = uVar1;
  return;
}



void __stdcall16far FUN_10a0_010f(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_1a = 3;
  local_18 = 2;
  local_16 = 0xfd7;
  local_e = 0;
  local_10 = 0;
  local_a = 0;
  local_c = 0;
  local_6 = 0;
  local_8 = 0;
  local_4 = 1;
  local_14 = 0x4b4;
  local_12 = 0x10c8;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 6) = 0x4b9;
  *(undefined2 *)(iVar1 + 8) = 0x10c8;
  ECVERSIONCHECK(unaff_CS,0x2d5,0,&local_1a,unaff_SS,iVar1,uVar2,param_2);
  return;
}



undefined2 __stdcall16far
FUN_10a8_0000(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
                    // Segment:    22
                    // Offset:     00000500
                    // Length:     029e
                    // Min Alloc:  029e
                    // Flags:      1d70
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     Preload
                    //     Pure (Shareable)
                    // 
  DAT_10c8_04be = param_5;
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  return 1;
}



undefined2 __cdecl16near FUN_10a8_0024(void)

{
  return 0xb08;
}



int __stdcall16far FUN_10a8_003b(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  
  for (; pbVar1 = param_2, 1 < param_1; param_1 = param_1 + -2) {
    param_2 = (byte *)CONCAT22(param_2._2_2_,(byte *)param_2 + 2);
    param_3 = param_3 * 8 + (uint)(param_3._1_1_ >> 5) + *(int *)pbVar1;
  }
  if (param_1 != 0) {
    param_3 = (uint)*param_2 + param_3 * 8 + (uint)(param_3._1_1_ >> 5);
  }
  return param_3;
}



// WARNING: Removing unreachable block (ram,0x10a8023e)
// WARNING: Removing unreachable block (ram,0x10a8024a)
// WARNING: Removing unreachable block (ram,0x10a8024e)

undefined2 __cdecl16far entry(void)

{
  int iVar1;
  int in_CX;
  undefined2 unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 in_stack_0000fff0;
  undefined2 uVar2;
  
  uVar2 = 0x10c8;
  if (in_CX != 0) {
    in_stack_0000fff0 = 0x10c8;
    iVar1 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar2 = FUN_10a8_0000(in_stack_0000fff0,unaff_SI,unaff_ES,in_CX,uVar2);
  return uVar2;
}



void __stdcall16far FUN_10b0_0000(undefined2 param_1)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uVar4;
  int local_c;
  
                    // Segment:    23
                    // Offset:     0000bea0
                    // Length:     01d3
                    // Min Alloc:  01d3
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_c = 0;
  while ((local_c < DAT_10c8_04c6 && (*(int *)(local_c * 2 + 0x4c8) != 0))) {
    local_c = local_c + 1;
  }
  if (DAT_10c8_04c6 == local_c) {
    if (local_c == 100) {
      return;
    }
    DAT_10c8_04c6 = DAT_10c8_04c6 + 1;
  }
  DAT_10c8_0722 = DAT_10c8_0722 + 1;
  DAT_10c8_04c0 = 0;
  DAT_10c8_04c4 = 0;
  DAT_10c8_04c2 = 0;
  if (DAT_10c8_0724 == 0) {
    uVar4 = 0x42;
    iVar2 = GLOBALALLOC(unaff_CS,param_1,0);
    if (iVar2 == 0) {
      return;
    }
    *(undefined2 *)(local_c * 2 + 0x4c8) = unaff_SS;
    DAT_10c8_04c0 = unaff_SS;
    lVar3 = GLOBALLOCK(0x1138,iVar2,uVar4);
    lVar1 = lVar3;
  }
  else {
    lVar3 = PVALLOCFN(unaff_CS,0x10);
    lVar1 = CONCAT22(DAT_10c8_04c4,DAT_10c8_04c2);
    DAT_10c8_04c4 = (undefined2)((ulong)lVar3 >> 0x10);
    DAT_10c8_04c2 = (undefined2)lVar3;
    if (lVar3 != 0) {
      DAT_10c8_04c0 = unaff_SS;
      *(undefined2 *)(local_c * 2 + 0x4c8) = unaff_SS;
      lVar1 = CONCAT22(DAT_10c8_04c4,DAT_10c8_04c2);
    }
  }
  DAT_10c8_04c4 = (undefined2)((ulong)lVar1 >> 0x10);
  DAT_10c8_04c2 = (undefined2)lVar1;
  *(undefined2 *)(local_c * 4 + 0x592) = (int)lVar3;
  *(undefined2 *)(local_c * 4 + 0x594) = (int)((ulong)lVar3 >> 0x10);
  return;
}



void __cdecl16far FUN_10b0_00d5(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar3 = 0x10c8;
  iVar4 = 0;
  while( true ) {
    if (DAT_10c8_04c6 <= iVar4) {
      return;
    }
    if (*(int *)(iVar4 * 2 + 0x4c8) == unaff_SS) break;
    iVar4 = iVar4 + 1;
  }
  if (DAT_10c8_0724 == 0) {
    uVar2 = *(undefined2 *)(iVar4 * 4 + 0x594);
    uVar1 = GLOBALHANDLE();
    GLOBALUNLOCK(0x1138,uVar1,uVar2,uVar3,iVar4,uVar1);
    GLOBALFREE(0x1138,uVar1);
  }
  else {
    FREEPV(unaff_CS,*(undefined2 *)(iVar4 * 4 + 0x592));
  }
  *(undefined2 *)(iVar4 * 2 + 0x4c8) = 0;
  if (DAT_10c8_04c6 - iVar4 == 1) {
    DAT_10c8_04c6 = DAT_10c8_04c6 + -1;
  }
  DAT_10c8_0722 = DAT_10c8_0722 + -1;
  DAT_10c8_04c0 = 0;
  DAT_10c8_04c4 = 0;
  DAT_10c8_04c2 = 0;
  return;
}



undefined2 __cdecl16far FUN_10b0_016c(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_SS;
  bool bVar4;
  
  bVar4 = DAT_10c8_04c6 == 0;
  if (!bVar4) {
    piVar3 = (int *)&DAT_10c8_04c8;
    iVar2 = DAT_10c8_04c6;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = piVar3 + 1;
      bVar4 = unaff_SS == *piVar1;
    } while (!bVar4);
    if (bVar4) {
      iVar2 = ((iVar2 - DAT_10c8_04c6) + 1) * -4;
      DAT_10c8_04c2 = *(undefined2 *)(iVar2 + 0x592);
      DAT_10c8_04c0 = unaff_SS;
      DAT_10c8_04c4 = *(undefined2 *)(iVar2 + 0x594);
      return DAT_10c8_04c2;
    }
  }
  return 0;
}



undefined2 __cdecl16far FUN_10b0_01b5(void)

{
  undefined2 unaff_SS;
  
  return unaff_SS;
}



undefined2 __cdecl16far FUN_10b0_01c8(void)

{
  return DAT_10c8_0722;
}



void FUN_10b8_00b0(void)

{
  undefined2 unaff_SS;
  
                    // WARNING: Could not recover jumptable at 0x10b800b3. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)(ulong)*(uint *)0x20)();
  return;
}



void FUN_10b8_00b8(void)

{
  undefined2 unaff_SS;
  
                    // WARNING: Could not recover jumptable at 0x10b800bb. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)(ulong)*(uint *)0x20)();
  return;
}



void FUN_10b8_00c0(void)

{
  undefined2 unaff_SS;
  
                    // WARNING: Could not recover jumptable at 0x10b800c3. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)(ulong)*(uint *)0x20)();
  return;
}



void FUN_10b8_00c8(void)

{
  undefined2 unaff_SS;
  
                    // WARNING: Could not recover jumptable at 0x10b800cb. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)(ulong)*(uint *)0x20)();
  return;
}



void FUN_10b8_00d0(void)

{
  undefined2 unaff_SS;
  
                    // WARNING: Could not recover jumptable at 0x10b800d3. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)(ulong)*(uint *)0x20)();
  return;
}



long __stdcall16far FUN_10b8_0194(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}



void __cdecl16far FUN_10b8_01c6(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



undefined2 * __cdecl16far FUN_10b8_01d2(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  
  if (param_3 != 0) {
    iVar8 = (int)((ulong)param_2 >> 0x10);
    puVar5 = (undefined2 *)param_2;
    iVar7 = (int)((ulong)param_1 >> 0x10);
    puVar6 = (undefined2 *)param_1;
    while( true ) {
      uVar3 = ~(uint)puVar6;
      uVar3 = ((param_3 - 1U) - uVar3 & -(uint)(param_3 - 1U < uVar3)) + uVar3;
      uVar4 = ~(uint)puVar5;
      uVar3 = (uVar3 - uVar4 & -(uint)(uVar3 < uVar4)) + uVar4 + 1;
      param_3 = param_3 - uVar3;
      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar2 = *puVar1;
      }
      for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar2 = puVar6;
        puVar6 = (undefined2 *)((int)puVar6 + 1);
        puVar1 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
      }
      if (param_3 == 0) break;
      if (puVar5 == (undefined2 *)0x0) {
        iVar8 = iVar8 + 900;
      }
      if (puVar6 == (undefined2 *)0x0) {
        iVar7 = iVar7 + 900;
      }
    }
  }
  return (undefined2 *)param_1;
}



int * __stdcall16far FUN_10b8_0230(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_10c8_076b;
  do {
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar3;
    if ((*piVar1 == param_1) || (piVar4 = (int *)0x0, *piVar1 == -1)) {
      return piVar4;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



void __stdcall16far FUN_10b8_0267(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  iVar1 = FUN_10b8_0230(param_1);
  if (iVar1 != 0) {
    uVar2 = OUTPUTDEBUGSTRING(unaff_CS,0x75a);
    OUTPUTDEBUGSTRING(0x1138,uVar2);
  }
  return;
}


