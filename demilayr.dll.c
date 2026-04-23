typedef unsigned char   undefined;

typedef unsigned int    uint;
typedef unsigned char    undefined1;
typedef unsigned int    undefined2;
typedef unsigned long    undefined4;


undefined2 DAT_10a0_072c;
undefined2 DAT_10a0_072e;
int DAT_10a0_044c;
uint DAT_10a0_0452;
uint DAT_10a0_0454;
undefined2 DAT_10a0_047e;
undefined2 DAT_10a0_0480;
undefined2 DAT_10a0_0482;
undefined2 DAT_10a0_0456;
uint DAT_10a0_0458;
undefined2 DAT_10a0_0732;
undefined2 DAT_10a0_0012;
undefined2 DAT_10a0_0014;
int DAT_10a0_045a;
undefined2 DAT_10a0_0736;
undefined2 DAT_10a0_0738;
undefined2 DAT_10a0_0716;
undefined2 DAT_10a0_0718;
int DAT_10a0_001a;
undefined DAT_10a0_0016;
undefined2 DAT_10a0_0726;
undefined2 DAT_10a0_0734;
undefined2 DAT_10a0_0730;
undefined4 DAT_10a0_0016;
undefined2 DAT_10a0_001a;
int DAT_10a0_0484;
int DAT_10a0_06e0;
int DAT_10a0_06e2;
undefined2 DAT_10a0_06e0;
undefined2 DAT_10a0_0728;
undefined2 DAT_10a0_072a;
undefined2 DAT_10a0_043c;
undefined2 DAT_10a0_043e;
undefined2 DAT_10a0_0440;
undefined2 DAT_10a0_0442;
undefined2 DAT_10a0_0444;
undefined2 DAT_10a0_0446;
undefined2 DAT_10a0_0448;
undefined2 DAT_10a0_0452;
undefined2 DAT_10a0_0454;
undefined2 DAT_10a0_0712;
undefined2 DAT_10a0_0714;
undefined2 DAT_10a0_047c;
undefined2 DAT_10a0_06e2;
byte DAT_10a0_0345;
byte DAT_10a0_0346;
byte DAT_10a0_0349;
byte DAT_10a0_035c;
byte DAT_10a0_03dc;
byte DAT_10a0_03bb;
undefined2 DAT_10a0_044e;
undefined2 DAT_10a0_0450;
undefined2 DAT_10a0_071e;
undefined2 DAT_10a0_0720;
undefined2 DAT_10a0_071a;
undefined2 DAT_10a0_071c;
undefined2 DAT_10a0_0724;
undefined2 DAT_10a0_031c;
undefined2 DAT_10a0_031e;
uint DAT_10a0_0240;
uint DAT_10a0_0242;
undefined2 DAT_10a0_0320;
int DAT_10a0_0320;
int DAT_10a0_031c;
int DAT_10a0_031e;
undefined2 DAT_10a0_0722;
int DAT_10a0_043c;
int DAT_10a0_043e;
int DAT_10a0_0440;
int DAT_10a0_0442;
int DAT_10a0_0444;
int DAT_10a0_0446;
int DAT_10a0_0448;
int DAT_10a0_047e;
undefined2 DAT_10a0_0486;
undefined2 DAT_10a0_01ea;
undefined2 DAT_10a0_073a;
int DAT_10a0_045c;
uint DAT_10a0_045e;
uint DAT_10a0_0460;
uint DAT_10a0_0462;
char DAT_10a0_0464;
uint DAT_10a0_0469;
uint DAT_10a0_0465;
uint DAT_10a0_0467;
int DAT_10a0_0467;
undefined2 DAT_10a0_045c;
undefined2 DAT_10a0_045e;
undefined2 DAT_10a0_0460;
undefined2 DAT_10a0_0462;
undefined4 DAT_10a0_06e8;
undefined2 DAT_10a0_06e4;
undefined2 DAT_10a0_06e6;
undefined4 DAT_10a0_06ec;
undefined2 DAT_10a0_06f2;
char DAT_10a0_3e80;
undefined2 DAT_10a0_0755;

// Title:  Demilayr
// Format: New Executable (NE) Windows
// CRC:    7567edc5
// 
// Program Entry Point (CS:IP):   0012:0232
// Initial Stack Pointer (SS:SP): 0000:0000
// Auto Data Segment Index:       0015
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
                    // Offset:     00001200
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



undefined2 __stdcall16far
ECREADHF(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
        undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  
                    // Segment:    2
                    // Offset:     00001e80
                    // Length:     0bb0
                    // Min Alloc:  0bb0
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  iVar1 = FUN_1080_06c5((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4,param_5);
  if (iVar1 != 0) {
    *param_1 = 0;
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



void __stdcall16far
ECSETPOSITIONHF(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 local_4;
  
  if (param_1 == 1) {
    local_4 = 0;
  }
  else if (param_1 == 2) {
    local_4 = 1;
  }
  else if (param_1 == 3) {
    local_4 = 2;
  }
  iVar1 = FUN_1080_071c(local_4,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return;
  }
  FUN_1038_0000(iVar1);
  return;
}



char * __stdcall16far SZFINDCH(char param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  iVar3 = -1;
  pcVar2 = pcVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar1 = pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (*pcVar1 != '\0');
  iVar3 = -iVar3;
  bVar6 = param_1 == '\0';
  if (!bVar6) {
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
      bVar6 = param_1 == *pcVar1;
    } while (!bVar6);
    pcVar2 = pcVar4;
    if (!bVar6) {
      pcVar2 = (char *)0x0;
      uVar5 = 0;
      goto LAB_1008_00d6;
    }
  }
  pcVar2 = pcVar2 + -1;
LAB_1008_00d6:
  return (char *)CONCAT22(uVar5,pcVar2);
}



long __stdcall16far SZDUPSZ(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  lVar2 = PVALLOCFN(0,iVar1 + 1);
  if (lVar2 != 0) {
    COPYRGB(iVar1 + 1,lVar2,param_1,param_2);
  }
  return lVar2;
}



undefined2 __stdcall16far COPYRGB(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar3 = (undefined1 *)param_3;
  puVar4 = (undefined1 *)param_2;
  if (puVar3 <= puVar4) {
    puVar3 = puVar3 + param_1 + -1;
    puVar4 = puVar4 + param_1 + -1;
    bVar5 = 1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
    *puVar2 = *puVar1;
  }
  return 0x10a0;
}



void __stdcall16far FILLRGB(int param_1,undefined1 *param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)param_2;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar1 = puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = param_3;
  }
  return;
}



undefined2 __stdcall16far SWABPBRANGE(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  
  uVar6 = 0x10a0;
  for (; puVar5 = param_2, uVar7 = (undefined1)((uint)uVar6 >> 8), 1 < param_1;
      param_1 = param_1 - 2) {
    uVar6 = (undefined2)((ulong)param_3 >> 0x10);
    puVar1 = (undefined1 *)param_3 + 1;
    uVar2 = *param_3;
    param_3 = (undefined1 *)CONCAT22(uVar6,(undefined1 *)param_3 + 2);
    puVar3 = (undefined1 *)param_2;
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + 1);
    puVar4 = param_2;
    *puVar5 = *puVar1;
    uVar6 = CONCAT11(uVar7,uVar2);
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,puVar3 + 2);
    *puVar4 = uVar2;
  }
  if (param_1 != 0) {
    uVar6 = CONCAT11(uVar7,*param_3);
    *param_2 = *param_3;
  }
  return uVar6;
}



undefined2 __stdcall16far SGNCMPSZ(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  iVar1 = LSTRCMPI(unaff_CS,param_1,param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
      return 0xffff;
    }
    uVar2 = 1;
  }
  return uVar2;
}



undefined2 __stdcall16far FDONEXTIDLETASK(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;
  undefined2 *puVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  undefined2 in_DX;
  int iVar13;
  undefined2 unaff_CS;
  undefined2 uVar14;
  int unaff_SS;
  undefined4 uVar15;
  undefined4 local_26;
  int local_22;
  undefined4 local_18;
  int local_14;
  int local_12;
  int local_c;
  undefined4 local_a;
  uint local_6;
  uint local_4;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar13 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    unaff_CS = 0x1068;
    iVar13 = FUN_1068_0aa8(0x10a0);
  }
  uVar14 = unaff_CS;
  if (*(int *)(iVar13 + 0x24) != 0) {
    uVar14 = 0x10b0;
    KILLTIMER(unaff_CS,*(undefined2 *)(iVar13 + 0x24));
    *(undefined2 *)(iVar13 + 0x24) = 0;
  }
  if (*(int *)(iVar13 + 0x22) != 0) {
    piVar7 = (int *)*(undefined4 *)(iVar13 + 0x1c);
    puVar1 = (undefined4 *)*piVar7;
    iVar11 = ((int *)piVar7)[1];
    local_26 = (undefined4 *)CONCAT22(iVar11,puVar1);
    if ((param_1 & 8) == 0) {
      if (((param_1 & 1) != 0) ||
         (((DAT_10a0_044c != 0 && (*(uint *)(iVar13 + 0x18) <= DAT_10a0_0454)) &&
          ((*(uint *)(iVar13 + 0x18) < DAT_10a0_0454 || (*(uint *)(iVar13 + 0x16) < DAT_10a0_0452)))
          ))) {
        uVar15 = GETTICKCOUNT(uVar14);
        *(undefined2 *)(iVar13 + 0x16) = (int)uVar15;
        *(undefined2 *)(iVar13 + 0x18) = (int)((ulong)uVar15 >> 0x10);
        for (local_c = 0; uVar14 = 0x10b0, local_c < *(int *)(iVar13 + 0x22); local_c = local_c + 1)
        {
          **(byte **)puVar1[local_c] = **(byte **)puVar1[local_c] & 0xfd;
        }
      }
    }
    else if (*(int *)((int)*(undefined4 *)*local_26 + 0xc) < 0) {
      return 0;
    }
    *(uint *)(iVar13 + 0x1a) = param_1;
    uVar15 = GETTICKCOUNT(uVar14);
    iVar2 = *(int *)((int)*(undefined4 *)puVar1[*(int *)(iVar13 + 0x20)] + 0xc);
    local_12 = *(int *)(iVar13 + 0x22);
    for (local_c = 0; local_c < *(int *)(iVar13 + 0x22); local_c = local_c + 1) {
      if (((param_1 & 8) != 0) && (*(int *)((int)*(undefined4 *)puVar1[local_c] + 0xc) < 0))
      goto LAB_1008_051e;
      if (*(int *)((int)*(undefined4 *)puVar1[local_c] + 0xc) == iVar2) {
        local_12 = local_c;
        break;
      }
      iVar12 = FUN_1008_0600(local_c);
      local_14 = local_c;
      if (iVar12 != 0) goto LAB_1008_039b;
    }
    if (*(int *)(iVar13 + 0x22) != local_12) {
      local_14 = *(int *)(iVar13 + 0x20) + 1;
      local_22 = *(int *)(iVar13 + 0x22);
      if (local_14 < local_22) {
        if (*(int *)((int)*(undefined4 *)puVar1[local_14] + 0xc) != iVar2) {
          local_14 = local_12;
          local_22 = local_12;
        }
      }
      else {
        local_14 = local_12;
      }
      if (*(int *)(iVar13 + 0x20) == local_14) {
        iVar11 = FUN_1008_0600(*(undefined2 *)(iVar13 + 0x20));
        if (iVar11 != 0) goto LAB_1008_03a2;
        local_22 = *(int *)(iVar13 + 0x20) + 1;
      }
      else {
        while( true ) {
          while( true ) {
            while (*(int *)(iVar13 + 0x22) <= local_14) {
              local_14 = local_12;
            }
            if (*(int *)((int)*(undefined4 *)puVar1[local_14] + 0xc) == iVar2) break;
            local_22 = local_12;
            local_14 = local_22;
          }
          iVar12 = FUN_1008_0600(local_14);
          if (iVar12 != 0) goto LAB_1008_039b;
          if (*(int *)(iVar13 + 0x20) == local_14) break;
          local_14 = local_14 + 1;
        }
      }
      for (local_c = local_22; local_c < *(int *)(iVar13 + 0x22); local_c = local_c + 1) {
        iVar11 = FUN_1008_0600(local_c);
        local_14 = local_c;
        if (iVar11 != 0) goto LAB_1008_039b;
      }
    }
LAB_1008_051e:
    puVar9 = (undefined2 *)*(undefined4 *)(iVar13 + 0x1c);
    local_26 = (undefined4 *)CONCAT22(((undefined2 *)puVar9)[1],(undefined4 *)*puVar9);
    local_6 = 0xffff;
    local_4 = 0xffff;
    bVar10 = false;
    for (local_c = 0; local_c < *(int *)(iVar13 + 0x22); local_c = local_c + 1) {
      puVar9 = (undefined2 *)*local_26;
      pbVar4 = (byte *)*puVar9;
      uVar14 = ((undefined2 *)puVar9)[1];
      uVar5 = local_6;
      uVar6 = local_4;
      if ((*pbVar4 & 1) != 0) {
        bVar10 = true;
        if (*(int *)(pbVar4 + 0xc) < 1) {
          if ((pbVar4[10] & 3) == 0) {
            if ((local_4 != 0) || (5 < local_6)) {
              uVar5 = 5;
              uVar6 = 0;
            }
          }
          else {
            uVar5 = *(uint *)(pbVar4 + 0xe);
            uVar6 = *(uint *)(pbVar4 + 0x10);
            if ((local_4 <= uVar6) && ((uVar6 != local_4 || (local_6 < uVar5)))) {
              uVar5 = local_6;
              uVar6 = local_4;
            }
          }
        }
        else {
          local_4 = 0;
          local_6 = 0;
          uVar5 = local_6;
          uVar6 = local_4;
        }
      }
      local_4 = uVar6;
      local_6 = uVar5;
      local_26 = (undefined4 *)CONCAT22(local_26._2_2_,(undefined4 *)local_26 + 1);
    }
    if (bVar10) {
      uVar14 = SETTIMER(0x10b0,0,0,local_6 * 10,0);
      *(undefined2 *)(iVar13 + 0x24) = uVar14;
    }
  }
  return 0;
LAB_1008_039b:
  *(int *)(iVar13 + 0x20) = local_14;
LAB_1008_03a2:
  uVar14 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar13 + 0x1c) >> 0x10);
  iVar11 = (int)*(undefined4 *)*(undefined4 *)(iVar13 + 0x1c);
  iVar13 = *(int *)(iVar13 + 0x20) * 4;
  puVar1 = (undefined4 *)*(undefined2 *)(iVar11 + iVar13);
  uVar14 = *(undefined2 *)(iVar11 + iVar13 + 2);
  local_a = (undefined4 *)CONCAT22(uVar14,puVar1);
  pbVar4 = *(byte **)puVar1;
  uVar3 = *(undefined2 *)((int)puVar1 + 2);
  local_18 = (byte *)CONCAT22(uVar3,pbVar4);
  *pbVar4 = *pbVar4 | 2;
  *(int *)(pbVar4 + 0x12) = (int)uVar15;
  *(int *)(pbVar4 + 0x14) = (int)((ulong)uVar15 >> 0x10);
  *local_18 = *local_18 | 4;
  (**(code **)(pbVar4 + 2))(0x10b0,*(undefined2 *)(pbVar4 + 6),*(undefined2 *)(pbVar4 + 8));
  pbVar8 = (byte *)*local_a;
  *pbVar8 = *pbVar8 & 0xfb;
  if (((((byte *)pbVar8)[10] & 0x40) != 0) || ((*pbVar8 & 8) != 0)) {
    DEREGISTERIDLEROUTINE(puVar1,uVar14);
  }
  return 1;
}



undefined2 __stdcall16far FUN_1008_0600(int param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 in_DX;
  uint uVar5;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 local_6;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar4 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    unaff_CS = 0x1068;
    iVar4 = FUN_1068_0aa8();
  }
  uVar6 = GETTICKCOUNT(unaff_CS);
  puVar3 = (undefined2 *)
           *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x1c) + param_1 * 4);
  pbVar1 = (byte *)*puVar3;
  uVar2 = ((undefined2 *)puVar3)[1];
  local_6 = (byte *)CONCAT22(uVar2,pbVar1);
  if ((((((*(int *)(iVar4 + 0x14) == 0) && ((*local_6 & 4) == 0)) && ((*local_6 & 1) != 0)) &&
       (((*(byte *)(iVar4 + 0x1a) & 2) == 0 || ((pbVar1[10] & 8) != 0)))) &&
      ((((*(byte *)(iVar4 + 0x1a) & 4) == 0 || ((pbVar1[10] & 0x10) != 0)) &&
       (((*(byte *)(iVar4 + 0x1a) & 0x10) == 0 || ((pbVar1[0xb] & 1) == 0)))))) &&
     ((((*(byte *)(iVar4 + 0x1a) & 0x10) != 0 || ((pbVar1[0xb] & 2) == 0)) &&
      ((((*(byte *)(iVar4 + 0x1a) & 0x20) == 0 || ((pbVar1[0xb] & 4) == 0)) &&
       (((*(byte *)(iVar4 + 0x1a) & 0x20) != 0 || ((pbVar1[0xb] & 8) == 0)))))))) {
    if ((pbVar1[10] & 4) == 0) {
      if ((pbVar1[10] & 1) != 0) {
        if ((*local_6 & 2) != 0) {
          return 1;
        }
        uVar6 = FUN_1008_0796(uVar6,*(undefined2 *)(iVar4 + 0x16),*(undefined2 *)(iVar4 + 0x18));
        uVar5 = (uint)((ulong)uVar6 >> 0x10);
        if (*(uint *)(pbVar1 + 0x10) < uVar5) {
          return 1;
        }
        if (uVar5 < *(uint *)(pbVar1 + 0x10)) {
          return 0;
        }
        if (*(uint *)(pbVar1 + 0xe) <= (uint)uVar6) {
          return 1;
        }
        return 0;
      }
      if ((pbVar1[10] & 2) == 0) {
        return 1;
      }
      uVar8 = *(undefined2 *)(pbVar1 + 0x14);
      uVar7 = *(undefined2 *)(pbVar1 + 0x12);
    }
    else {
      if ((*local_6 & 2) != 0) {
        return 0;
      }
      if ((pbVar1[10] & 1) == 0) {
        return 1;
      }
      uVar8 = *(undefined2 *)(iVar4 + 0x18);
      uVar7 = *(undefined2 *)(iVar4 + 0x16);
    }
    uVar6 = FUN_1008_0796(uVar6,uVar7,uVar8);
    uVar5 = (uint)((ulong)uVar6 >> 0x10);
    if ((*(uint *)(pbVar1 + 0x10) <= uVar5) &&
       ((*(uint *)(pbVar1 + 0x10) < uVar5 || (*(uint *)(pbVar1 + 0xe) <= (uint)uVar6)))) {
      return 1;
    }
  }
  return 0;
}



void __stdcall16far FUN_1008_0796(uint param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = param_1 - param_3;
  iVar2 = (param_2 - param_4) - (uint)(param_1 < param_3);
  if (iVar2 < 0) {
    bVar3 = iVar1 != 0;
    iVar1 = -iVar1;
    iVar2 = -(iVar2 + (uint)bVar3);
  }
  FUN_1090_0900(iVar1,iVar2,10,0);
  return;
}



undefined2 __cdecl16far FRECENTKMEVENT(void)

{
  return DAT_10a0_0456;
}



int * __stdcall16far PVALLOCFN(byte param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_DX;
  undefined2 unaff_CS;
  int *piVar5;
  undefined2 local_a;
  undefined4 local_6;
  
  if (((param_1 & 0x10) == 0) && (0x30 < param_2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uVar2 = param_2 - 0x30 & ~-(uint)(param_2 < 0x30);
  uVar3 = uVar2 + 0x30;
  if (uVar3 < 0xffe0) {
    if (uVar3 < 0x2000) {
      local_6._0_2_ = (int *)FUN_1090_0089(uVar3,0x10a0);
      if (in_DX != 0 || (int *)local_6 != (int *)0x0) {
        if (in_DX == 0 && (int *)local_6 == (int *)0x0) {
          param_2 = 0;
        }
        else {
          param_2 = FUN_1090_0130((int *)local_6,in_DX);
        }
        local_6._2_2_ = in_DX;
        if (bVar1) {
          FILLRGB(param_2,(int *)local_6,in_DX,0);
        }
        goto LAB_1008_0864;
      }
    }
    else {
      local_a = 0x2002;
      if ((param_1 & 0x10) != 0) {
        local_a = 0x2042;
      }
      iVar4 = GLOBALALLOC(unaff_CS,uVar2 + 0x34,0);
      if (iVar4 != 0) {
        piVar5 = (int *)GLOBALLOCK(0x10b0,iVar4,local_a);
        local_6._2_2_ = (int)((ulong)piVar5 >> 0x10);
        *piVar5 = iVar4;
        local_6 = (int *)CONCAT22(local_6._2_2_,(int *)piVar5 + 1);
        iVar4 = GLOBALSIZE(0x10b0,iVar4);
        *local_6 = iVar4 + -4;
        local_6._0_2_ = (int *)piVar5 + 2;
LAB_1008_0864:
        return (int *)CONCAT22(local_6._2_2_,(int *)local_6);
      }
    }
  }
  return (int *)0x0;
}



void __stdcall16far FREEPV(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = 0x10a0;
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    local_4 = 0;
  }
  else {
    unaff_CS = 0x1090;
    local_4 = FUN_1090_0130((int)param_1,param_1._2_2_,0x10a0);
  }
  iVar2 = param_1._2_2_;
  iVar1 = GLOBALHANDLE(unaff_CS,param_1._2_2_);
  if (*(int *)((int)param_1 + -4) == iVar1) {
    iVar2 = GLOBALSIZE(0x10b0,iVar1,iVar2,uVar3,iVar1);
    if (iVar2 - *(int *)((int)param_1 + -2) == 4) {
      GLOBALFREE(0x10b0,iVar1);
      return;
    }
  }
  FUN_1090_0068((int)param_1,param_1._2_2_);
  DAT_10a0_0458 = DAT_10a0_0458 + local_4;
  if (0x2000 < DAT_10a0_0458) {
    FUN_1078_0000();
    DAT_10a0_0458 = 0;
  }
  return;
}



void __stdcall16far FREEPVNULL(int param_1,int param_2)

{
  if ((param_2 != 0) && (param_1 != 0)) {
    FREEPV(param_1,param_2);
  }
  return;
}



undefined2 * __stdcall16far HVALLOCFN(uint param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  undefined4 local_12;
  undefined4 local_a;
  
  uVar4 = DAT_10a0_0732;
  local_12 = (undefined4 *)CONCAT22(DAT_10a0_0732,(undefined4 *)&DAT_10a0_0012);
  if ((*(int *)&DAT_10a0_0014 == 0 && *(int *)&DAT_10a0_0012 == 0) &&
     (iVar5 = FUN_1010_06fe(0x10a0), iVar5 != 0)) {
    return (undefined2 *)0x0;
  }
  puVar1 = *(undefined2 **)local_12;
  uVar2 = *(undefined2 *)&DAT_10a0_0014;
  local_a = (undefined2 *)CONCAT22(uVar2,puVar1);
  lVar7 = PVALLOCFN(param_1 | 0x100,param_2);
  if (lVar7 == 0) {
    return (undefined2 *)0x0;
  }
  uVar6 = (undefined2)((ulong)*local_12 >> 0x10);
  iVar5 = (int)*local_12;
  uVar3 = *(undefined2 *)(iVar5 + 4);
  *(undefined2 *)&DAT_10a0_0012 = *(undefined2 *)(iVar5 + 2);
  *(undefined2 *)&DAT_10a0_0014 = uVar3;
  puVar1[1] = (int)lVar7;
  puVar1[2] = (int)((ulong)lVar7 >> 0x10);
  *local_a = 0;
  return (undefined2 *)CONCAT22(uVar2,puVar1 + 1);
}



void __stdcall16far FREEHV(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = 0x10a0;
  puVar3 = (undefined2 *)param_1;
  iVar2 = (int)((ulong)param_1 >> 0x10) - (uint)(puVar3 < (undefined2 *)0x2);
  FREEPV(*puVar3,puVar3[1]);
  puVar3[-1] = 0xffff;
  uVar1 = *(undefined2 *)&DAT_10a0_0014;
  *puVar3 = *(undefined2 *)&DAT_10a0_0012;
  puVar3[1] = uVar1;
  uVar1 = DAT_10a0_0732;
  *(undefined2 *)&DAT_10a0_0012 = puVar3 + -1;
  *(int *)&DAT_10a0_0014 = iVar2;
  DAT_10a0_045a = DAT_10a0_045a + 1;
  if (0x7f < DAT_10a0_045a) {
    FUN_1078_0006(uVar4);
    DAT_10a0_045a = 0;
  }
  return;
}



void __stdcall16far FREEHVNULL(int param_1,int param_2)

{
  if ((param_2 != 0) && (param_1 != 0)) {
    FREEHV(param_1,param_2);
  }
  return;
}



undefined4 __stdcall16far
HVREALLOCFN(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FREALLOCHV(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    return CONCAT22(param_4,param_3);
  }
  return 0;
}



undefined2 __stdcall16far CBSIZEHV(int *param_1)

{
  undefined2 local_4;
  
  if (((int *)param_1)[1] == 0 && *param_1 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_1090_0130(*param_1,((int *)param_1)[1],0x10a0);
  }
  return local_4;
}



void __stdcall16far _NEWFN(undefined2 param_1)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  
  if (*(int *)&DAT_10a0_047e == unaff_SS) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar1 = FUN_1068_0aa8(0x10a0);
  }
  PVALLOCFN(*(undefined2 *)(iVar1 + *(int *)(iVar1 + 0x6a) * 2 + 0x4a),param_1);
  return;
}



void __stdcall16far _DELETE(undefined2 param_1,undefined2 param_2)

{
  FREEPVNULL(param_1,param_2);
  return;
}



long __stdcall16far _OBJ__CTOR(int param_1,int param_2)

{
  long lVar1;
  
  lVar1 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar1 = _NEWFN(1,0);
  }
  if (lVar1 == 0) {
    return 0;
  }
  return lVar1;
}



void __cdecl16far DEINITDEMILAYER(void)

{
  int *piVar1;
  int iVar2;
  undefined2 in_DX;
  int unaff_SS;
  int local_8;
  undefined4 local_6;
  
                    // Segment:    3
                    // Offset:     00002ac0
                    // Length:     09fe
                    // Min Alloc:  09fe
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    piVar1 = (int *)*(undefined2 *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    piVar1 = (int *)FUN_1068_0aa8(0x10a0);
  }
  local_6 = (int *)CONCAT22(in_DX,piVar1);
  *local_6 = *local_6 + -1;
  if (*local_6 == 0) {
    iVar2 = FUN_1010_09f3();
    if ((iVar2 == 1) && (DAT_10a0_001a != 0)) {
      for (local_8 = 0; local_8 < DAT_10a0_001a; local_8 = local_8 + 1) {
        FREEPV(*(undefined2 *)(local_8 * 4 + (int)DAT_10a0_0016),
               *(undefined2 *)(local_8 * 4 + (int)DAT_10a0_0016 + 2));
      }
      FREEPV((int)DAT_10a0_0016,DAT_10a0_0016._2_2_);
      DAT_10a0_0016 = 0;
      DAT_10a0_001a = 0;
      DAT_10a0_0014 = 0;
      DAT_10a0_0012 = 0;
    }
    else {
      CBSQUEEZEHEAP();
    }
    FUN_1010_095c();
  }
  return;
}



int __stdcall16far
ECREADLINEHBF(int *param_1,uint param_2,int param_3,undefined2 param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined2 uVar13;
  uint local_12;
  int local_10;
  
  local_10 = 0;
  bVar9 = false;
  uVar13 = (undefined2)((ulong)param_5 >> 0x10);
  piVar12 = (int *)param_5;
  iVar3 = *param_5;
  iVar4 = piVar12[1];
  piVar8 = (int *)*(undefined4 *)(iVar3 + 0xc);
  iVar5 = *piVar8;
  iVar6 = ((int *)piVar8)[1];
  *param_1 = 0;
  if (*(int *)(iVar3 + 0x12) == 0) goto LAB_1010_0108;
  local_10 = FUN_1018_01f2(piVar12,uVar13);
  do {
    if (local_10 != 0) {
      return local_10;
    }
LAB_1010_0108:
    do {
      if (bVar9) {
        return local_10;
      }
      if (param_2 == 0) {
        return local_10;
      }
      local_12 = *(uint *)(iVar3 + 0x1c);
      if (*(uint *)(iVar3 + 0x1a) <= local_12) {
        return local_10;
      }
      while( true ) {
        if ((*(uint *)(iVar3 + 0x1a) <= local_12) || (param_2 <= local_12 - *(int *)(iVar3 + 0x1c)))
        goto LAB_1010_015c;
        if (*(char *)(iVar5 + local_12) == '\n') break;
        local_12 = local_12 + 1;
      }
      local_12 = local_12 + 1;
      bVar9 = true;
LAB_1010_015c:
      iVar10 = *(int *)(iVar3 + 0x1c) - local_12;
      iVar11 = -iVar10;
      COPYRGB(iVar11,param_3,param_4,*(int *)(iVar3 + 0x1c) + iVar5,iVar6);
      param_2 = param_2 + iVar10;
      *param_1 = *param_1 + iVar11;
      param_3 = param_3 + iVar11;
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + iVar11;
    } while (*(int *)(iVar3 + 0x1c) != *(int *)(iVar3 + 0x1a));
    uVar7 = *(uint *)(iVar3 + 0x1a);
    puVar1 = (uint *)(iVar3 + 0x14);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)(iVar3 + 0x16) = *(int *)(iVar3 + 0x16) + (uint)CARRY2(uVar2,uVar7);
    *(undefined2 *)(iVar3 + 0x12) = 1;
    local_10 = FUN_1018_01f2(piVar12,uVar13);
  } while( true );
}



char * __stdcall16far SZFINDLASTCH(char param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined2 uVar4;
  bool bVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar3 = (char *)param_2;
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  if (param_1 == '\0') {
    pcVar3 = pcVar3 + -2;
LAB_1010_020a:
    pcVar3 = pcVar3 + 1;
  }
  else {
    iVar2 = -2 - iVar2;
    if (iVar2 != 0) {
      pcVar3 = pcVar3 + -2;
      bVar5 = pcVar3 == (char *)0x0;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar1 = pcVar3;
        pcVar3 = pcVar3 + -1;
        bVar5 = param_1 == *pcVar1;
      } while (!bVar5);
      if (bVar5) goto LAB_1010_020a;
    }
    pcVar3 = (char *)0x0;
    uVar4 = 0;
  }
  return (char *)CONCAT22(uVar4,pcVar3);
}



char * __stdcall16far SZFINDSZ(char *param_1,undefined2 param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_a;
  undefined4 local_6;
  
  do {
    if (*param_3 == '\0') {
      return (char *)0x0;
    }
    local_a = param_3;
    local_6 = (char *)CONCAT22(param_2,param_1);
    do {
      pcVar3 = local_6;
      pcVar2 = local_a;
      local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
      cVar1 = *pcVar3;
      if (cVar1 == '\0') break;
      local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
    } while (*pcVar2 == cVar1);
    if (cVar1 == '\0') {
      return param_3;
    }
    param_3 = (char *)CONCAT22((int)((ulong)param_3 >> 0x10),(char *)param_3 + 1);
  } while( true );
}



bool __stdcall16far FSZEQ(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  bool bVar7;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar5 = (char *)param_1;
  iVar3 = -1;
  pcVar4 = pcVar5;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar1 != '\0');
  iVar3 = -1 - iVar3;
  bVar7 = iVar3 == 0;
  pcVar4 = (char *)param_2;
  do {
    if (iVar3 == 0) {
      return bVar7;
    }
    iVar3 = iVar3 + -1;
    pcVar2 = pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    bVar7 = true;
  } while (*pcVar1 == *pcVar2);
  return false;
}



long __stdcall16far DECFROMSZ(byte *param_1)

{
  byte *pbVar1;
  long lVar2;
  undefined2 local_c;
  undefined2 local_a;
  uint local_8;
  int local_6;
  byte local_4;
  
  local_c = 1;
  local_a = 0;
  do {
    pbVar1 = param_1;
    param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
    local_4 = *pbVar1;
    lVar2 = 0;
    if ((local_4 == 0) || (lVar2 = 0, (*(byte *)(local_4 + 0x33c) & 2) != 0)) {
      while( true ) {
        pbVar1 = param_1;
        local_6 = (int)((ulong)lVar2 >> 0x10);
        local_8 = (uint)lVar2;
        if (local_4 == 0) {
          return lVar2;
        }
        if ((*(byte *)(local_4 + 0x33c) & 2) == 0) break;
        lVar2 = FUN_1090_082e(local_4 - 0x30,(int)(local_4 - 0x30) >> 0xf,local_c,local_a);
        lVar2 = lVar2 + CONCAT22((((local_6 << 1 | (uint)((int)local_8 < 0)) << 1 |
                                  (uint)((int)(local_8 << 1) < 0)) + local_6 +
                                 (uint)CARRY2(local_8 * 4,local_8)) * 2 |
                                 (uint)((int)(local_8 * 5) < 0),local_8 * 10);
        param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
        local_4 = *pbVar1;
      }
      return lVar2;
    }
    if (local_4 == 0x2d) {
      local_c = 0xffff;
      local_a = 0xffff;
    }
  } while (local_4 != 0x2e);
  return 0;
}



undefined4 __stdcall16far
PVBINSEARCH(code *param_1,undefined2 param_2,int param_3,int param_4,uint param_5,undefined2 param_6
           ,undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_e;
  int local_4;
  
  local_4 = 0;
  iVar5 = param_4;
  while( true ) {
    do {
      iVar2 = iVar5;
      uVar1 = param_6;
      if (iVar2 <= local_4) {
        return 0;
      }
      iVar3 = iVar2 + local_4 >> 1;
      local_e = iVar3 * param_3 + param_5;
      iVar4 = (*param_1)();
      iVar5 = iVar3;
    } while (iVar4 == -1);
    if (iVar4 == 0) break;
    iVar5 = iVar2;
    if (iVar4 == 1) {
      local_4 = iVar3 + 1;
    }
  }
  while ((param_5 < local_e && (iVar5 = (*param_1)(), iVar5 == 0))) {
    local_e = local_e - param_3;
  }
  return CONCAT22(uVar1,local_e);
}



undefined4 __stdcall16far
PVLINSEARCH(code *param_1,undefined2 param_2,int param_3,int param_4,int param_5,undefined2 param_6,
           undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  int iVar2;
  int local_a;
  int local_6;
  
  uVar1 = param_6;
  local_6 = param_5;
  local_a = 0;
  while( true ) {
    if (param_4 <= local_a) {
      return 0;
    }
    iVar2 = (*param_1)();
    if (iVar2 == 0) break;
    local_6 = local_6 + param_3;
    local_a = local_a + 1;
  }
  return CONCAT22(uVar1,local_6);
}



undefined1 __stdcall16far FEQPBRANGE(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = (char *)param_3;
  pcVar4 = (char *)param_2;
  do {
    if (param_1 == 0) {
      return 1;
    }
    param_1 = param_1 + -1;
    pcVar2 = pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 == *pcVar2);
  return 0;
}



undefined2 __stdcall16far SGNCMPPCH(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  local_6 = *(undefined1 *)(param_1 + iVar1 + -1);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  local_8 = *(undefined1 *)(param_1 + iVar2 + -1);
  *(undefined1 *)(param_1 + iVar1 + -1) = 0;
  *(undefined1 *)(param_1 + iVar2 + -1) = 0;
  local_4 = LSTRCMPI(unaff_CS,iVar2,uVar4,iVar1);
  if (local_4 == 0) {
    local_5 = 0;
    local_7 = 0;
    local_4 = LSTRCMPI(0x10b0,&local_8,unaff_SS,&local_6);
  }
  *(undefined1 *)(param_1 + iVar1 + -1) = local_6;
  *(undefined1 *)(param_1 + iVar2 + -1) = local_8;
  if (local_4 == 0) {
    uVar3 = 0;
  }
  else if (local_4 < 0) {
    uVar3 = 0xffff;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



int __stdcall16far DOWSTARTOFYRMO(int param_1,uint param_2)

{
  int iVar1;
  undefined2 local_4;
  
  iVar1 = ((int)(param_2 - 1) >> 2) + param_2;
  local_4 = iVar1 + 5;
  if ((int)param_2 < 0x6d9) {
    if ((param_2 == 0x6d8) && (9 < param_1)) {
      local_4 = iVar1 + -6;
    }
  }
  else {
    local_4 = local_4 + (int)(0x6a5 - param_2) / 100 + (int)(param_2 - 0x641) / 400 + -0xb;
  }
  local_4 = local_4 + *(int *)(param_1 * 2 + 800);
  if (((2 < param_1) && ((param_2 & 3) == 0)) &&
     (((int)param_2 < 0x6d7 || (((int)param_2 % 100 != 0 || ((int)param_2 % 400 == 0)))))) {
    local_4 = local_4 + 1;
  }
  return local_4 % 7;
}



int * __stdcall16far PVREALLOCFN(byte param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 local_c;
  uint local_8;
  undefined4 local_6;
  
  uVar7 = 0x10a0;
  if (param_3._2_2_ == 0 && (int)param_3 == 0) {
    local_8 = 0;
  }
  else {
    unaff_CS = 0x1090;
    local_8 = FUN_1090_0130((int)param_3,param_3._2_2_,0x10a0);
  }
  uVar1 = param_2 - 0x30 & ~-(uint)(param_2 < 0x30);
  iVar2 = uVar1 + 0x30;
  iVar3 = param_3._2_2_;
  uVar5 = GLOBALHANDLE(unaff_CS,param_3._2_2_);
  local_6._2_2_ = (int)((ulong)uVar5 >> 0x10);
  iVar4 = *(int *)((int)param_3 + -4);
  if (iVar4 == (int)uVar5) {
    uVar5 = GLOBALSIZE(0x10b0,iVar4,iVar3,uVar7,iVar4);
    local_6._2_2_ = (int)((ulong)uVar5 >> 0x10);
    if ((int)uVar5 - *(int *)((int)param_3 + -2) == 4) {
      local_c = 0x2002;
      if ((param_1 & 0x10) != 0) {
        local_c = 0x2042;
      }
      iVar3 = GLOBALREALLOC(0x10b0,local_c,uVar1 + 0x34,0);
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      piVar6 = (int *)GLOBALLOCK(0x10b0,iVar3,iVar4);
      local_6._2_2_ = (int)((ulong)piVar6 >> 0x10);
      *piVar6 = iVar3;
      local_6 = (int *)CONCAT22(local_6._2_2_,(int *)piVar6 + 1);
      iVar4 = GLOBALSIZE(0x10b0,iVar3);
      *local_6 = iVar4 + -4;
      local_6._0_2_ = (int *)piVar6 + 2;
      goto LAB_1010_06f2;
    }
  }
  local_6._0_2_ = (int *)FUN_1090_014c((int)param_3,param_3._2_2_,iVar2);
  if ((local_6._2_2_ == 0 && (int *)local_6 == (int *)0x0) && (iVar2 != 0)) {
    return (int *)0x0;
  }
  if (local_6._2_2_ == 0 && (int *)local_6 == (int *)0x0) {
    param_2 = 0;
  }
  else {
    param_2 = FUN_1090_0130((int *)local_6,local_6._2_2_);
  }
  if ((local_8 < param_2) && ((param_1 & 0x10) != 0)) {
    FILLRGB(param_2 - local_8,(int)(int *)local_6 + local_8,local_6._2_2_,0);
  }
LAB_1010_06f2:
  return (int *)CONCAT22(local_6._2_2_,(int *)local_6);
}



undefined2 __cdecl16far FUN_1010_06fe(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  undefined4 local_c;
  int local_4;
  
  uVar6 = DAT_10a0_0734;
  local_c = (undefined4 *)CONCAT22(DAT_10a0_0734,(undefined4 *)&DAT_10a0_0016);
  if (*(int *)((int)(undefined4 *)&DAT_10a0_0016 + 2) == 0 && *(int *)&DAT_10a0_0016 == 0) {
    lVar7 = PVALLOCFN(0x30,4);
  }
  else {
    lVar7 = PVREALLOCFN(0x30,(*(int *)&DAT_10a0_001a + 1) * 4,*(undefined2 *)local_c,
                        *(undefined2 *)((int)(undefined4 *)&DAT_10a0_0016 + 2));
  }
  if (lVar7 != 0) {
    *(int *)local_c = (int)lVar7;
    *(undefined2 *)((int)(undefined4 *)&DAT_10a0_0016 + 2) = (int)((ulong)lVar7 >> 0x10);
    lVar7 = PVALLOCFN(0x30,0x300);
    uVar6 = DAT_10a0_0732;
    uVar3 = (undefined2)((ulong)lVar7 >> 0x10);
    iVar1 = (int)lVar7;
    if (lVar7 != 0) {
      *(int *)&DAT_10a0_0012 = iVar1;
      *(undefined2 *)&DAT_10a0_0014 = uVar3;
      iVar4 = *(int *)&DAT_10a0_001a * 4;
      uVar6 = (undefined2)((ulong)*local_c >> 0x10);
      iVar5 = (int)*local_c;
      *(int *)(iVar4 + iVar5) = iVar1;
      *(undefined2 *)(iVar4 + iVar5 + 2) = uVar3;
      local_4 = 0;
      do {
        puVar2 = (undefined2 *)(local_4 * 6 + iVar1);
        puVar2[1] = puVar2 + 3;
        puVar2[2] = uVar3;
        *puVar2 = 0xffff;
        local_4 = local_4 + 1;
      } while (local_4 < 0x7f);
      puVar2 = (undefined2 *)(local_4 * 6 + iVar1);
      puVar2[2] = 0;
      puVar2[1] = 0;
      *puVar2 = 0xffff;
      *(int *)&DAT_10a0_001a = *(int *)&DAT_10a0_001a + 1;
      return 0;
    }
  }
  return 0x400;
}



undefined2 __stdcall16far FREALLOCHV(uint param_1,undefined2 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = (int)((ulong)param_3 >> 0x10);
  puVar2 = (undefined2 *)param_3;
  iVar1 = iVar3 - (uint)(puVar2 < (undefined2 *)0x2);
  if (puVar2[-1] == 0) {
    lVar4 = PVREALLOCFN(param_1 | 0x100,param_2,*param_3,puVar2[1]);
    if (lVar4 != 0) {
      *puVar2 = (int)lVar4;
      puVar2[1] = (int)((ulong)lVar4 >> 0x10);
      return 1;
    }
  }
  return 0;
}



void __cdecl16far CBSQUEEZEHEAP(void)

{
  FUN_1078_0006(0x10a0);
  CBSIZEOFHEAP();
  return;
}



int __cdecl16far CBSIZEOFHEAP(void)

{
  int iVar1;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  
  local_c = 0;
  local_8 = 0;
  local_a = 0;
  while( true ) {
    iVar1 = FUN_1090_0048(&local_a);
    if (iVar1 != -2) break;
    local_c = local_c + local_6;
  }
  return local_c;
}



void __cdecl16far POPMEMORYPREFS(void)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar1 = FUN_1068_0aa8(0x10a0);
  }
  *(int *)(iVar1 + 0x6a) = *(int *)(iVar1 + 0x6a) + -1;
  return;
}



void __stdcall16far GETMEMORYPREFS(undefined2 *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar1 = FUN_1068_0aa8(0x10a0);
  }
  if (param_2._2_2_ != 0 || (undefined2 *)param_2 != (undefined2 *)0x0) {
    *param_2 = *(undefined2 *)(iVar1 + *(int *)(iVar1 + 0x6a) * 2 + 0x2a);
  }
  if (param_1._2_2_ != 0 || (undefined2 *)param_1 != (undefined2 *)0x0) {
    *param_1 = *(undefined2 *)(iVar1 + *(int *)(iVar1 + 0x6a) * 2 + 0x4a);
  }
  return;
}



void __cdecl16far FUN_1010_095c(void)

{
  undefined2 uVar1;
  int unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar3 = 0x10a0;
  iVar4 = 0;
  while( true ) {
    if (DAT_10a0_0484 <= iVar4) {
      return;
    }
    if (*(int *)(iVar4 * 2 + 0x486) == unaff_SS) break;
    iVar4 = iVar4 + 1;
  }
  if (DAT_10a0_06e2 == 0) {
    uVar2 = *(undefined2 *)(iVar4 * 4 + 0x552);
    uVar1 = GLOBALHANDLE();
    GLOBALUNLOCK(0x10b0,uVar1,uVar2,uVar3,iVar4,uVar1);
    GLOBALFREE(0x10b0,uVar1);
  }
  else {
    FREEPV(*(undefined2 *)(iVar4 * 4 + 0x550),*(undefined2 *)(iVar4 * 4 + 0x552));
  }
  *(undefined2 *)(iVar4 * 2 + 0x486) = 0;
  if (DAT_10a0_0484 - iVar4 == 1) {
    DAT_10a0_0484 = DAT_10a0_0484 + -1;
  }
  DAT_10a0_06e0 = DAT_10a0_06e0 + -1;
  DAT_10a0_047e = 0;
  DAT_10a0_0482 = 0;
  DAT_10a0_0480 = 0;
  return;
}



undefined2 __cdecl16far FUN_1010_09f3(void)

{
  return DAT_10a0_06e0;
}



void __stdcall16far
MBBMESSAGEBOX(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  int in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  int local_4;
  
                    // Segment:    4
                    // Offset:     00003530
                    // Length:     0830
                    // Min Alloc:  0830
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(int *)&DAT_10a0_0482;
  }
  else {
    unaff_CS = 0x1068;
    iVar1 = FUN_1068_0aa8(0x10a0);
  }
  if ((param_1 & 0x2000) == 0) {
    if (in_DX == 0 && iVar1 == 0) {
LAB_1018_0058:
      local_4 = 0;
    }
    else {
      if (*(int *)(iVar1 + 4) == 0 && *(int *)(iVar1 + 2) == 0) goto LAB_1018_0058;
      local_4 = *(int *)*(undefined4 *)(iVar1 + 2);
    }
    if (local_4 == 0) goto LAB_1018_0092;
    iVar2 = ISWINDOW(unaff_CS,local_4);
    if (iVar2 != 0) goto LAB_1018_0092;
    if (in_DX != 0 || iVar1 != 0) {
      if (*(int *)(iVar1 + 4) != 0 || *(int *)(iVar1 + 2) != 0) {
        *(undefined2 *)*(undefined4 *)(iVar1 + 2) = 0;
      }
    }
  }
  local_4 = 0;
LAB_1018_0092:
  MBBMESSAGEBOXHWND(param_1,param_2,param_3,param_4,param_5,param_6,param_7,local_4);
  return;
}



void __stdcall16far
MBBMESSAGEBOXHWND(uint param_1,int param_2,int param_3,undefined1 *param_4,int param_5,
                 undefined2 param_6,undefined2 param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 local_148 [320];
  int local_8;
  undefined1 *local_6;
  
  uVar5 = 0x10a0;
  if (param_5 == 0 && param_4 == (undefined1 *)0x0) {
    local_6 = (undefined1 *)0x10;
    param_5 = 0x10a0;
  }
  else if (param_3 == 0 && param_2 == 0) {
    local_6 = param_4;
  }
  else {
    unaff_CS = 0x1038;
    FORMATSTRING2(param_2,param_3,param_4,param_5,0x1c,0x10a0,0x140,local_148,unaff_SS);
    local_6 = local_148;
    param_5 = unaff_SS;
  }
  uVar3 = unaff_CS;
  if (param_8 != 0) {
    uVar3 = 0x10b0;
    param_8 = GETLASTACTIVEPOPUP(unaff_CS,param_8,uVar5);
  }
  iVar1 = FISWLO();
  if ((iVar1 != 0) && ((param_1 & 0x1000) != 0)) {
    param_1 = param_1 & 0xefff;
    param_1 = param_1 | 0x2000;
  }
  if ((param_8 == 0) && ((param_1 & 0x3000) == 0)) {
    param_1 = param_1 | 0x2000;
  }
  uVar5 = 0x10b0;
  uVar4 = MESSAGEBOX(uVar3,param_1,param_6,param_7,local_6,param_5);
  iVar1 = (int)((ulong)uVar4 >> 0x10);
  local_8 = (int)uVar4;
  if (local_8 == 0) {
    if (unaff_SS == *(int *)&DAT_10a0_047e) {
      iVar2 = *(int *)&DAT_10a0_0480;
      iVar1 = *(int *)&DAT_10a0_0482;
    }
    else {
      uVar5 = 0x1068;
      iVar2 = FUN_1068_0aa8(param_8);
    }
    if (iVar1 != 0 || iVar2 != 0) {
      if (*(int *)(iVar2 + 10) != 0 || *(int *)(iVar2 + 8) != 0) {
        local_6 = (undefined1 *)*(int *)(iVar2 + 8);
        param_5 = *(int *)(iVar2 + 10);
      }
    }
    MESSAGEBOX(uVar5,param_1 & 0xf0f | 0x1010,param_6,param_7,local_6,param_5);
  }
  return;
}



undefined2 __cdecl16far FISWLO(void)

{
  uint uVar1;
  
  uVar1 = GETWINFLAGS();
  if ((uVar1 & 0x8000) != 0) {
    return 1;
  }
  return 0;
}



int __stdcall16far FUN_1018_01f2(undefined2 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int local_12;
  uint local_c;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  local_12 = 0;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined2 *)param_1;
  local_6 = (byte *)CONCAT22(puVar7[1],(byte *)*param_1);
  if ((*(int *)((byte *)*param_1 + 0x10) == 0) ||
     (local_12 = FUN_1058_0000(puVar7,uVar9), local_12 == 0)) {
    uVar10 = (undefined2)((ulong)local_6 >> 0x10);
    pbVar8 = (byte *)local_6;
    uVar2 = *(uint *)(pbVar8 + 0x14);
    iVar6 = *(int *)(pbVar8 + 0x16);
    if ((*local_6 & 1) == 0) {
      local_a = *(uint *)(pbVar8 + 0x28) - uVar2;
      local_8 = (*(int *)(pbVar8 + 0x2a) - iVar6) - (uint)(*(uint *)(pbVar8 + 0x28) < uVar2);
      if ((local_8 != 0) || (local_c = local_a, *(uint *)(pbVar8 + 0x18) <= local_a)) {
        local_c = *(uint *)(pbVar8 + 0x18);
      }
      puVar4 = *(undefined2 **)(pbVar8 + 0xc);
      COPYRGB(local_c,*puVar4,((undefined2 *)puVar4)[1],*(int *)(pbVar8 + 0x24) + uVar2,
              *(undefined2 *)(pbVar8 + 0x26));
LAB_1018_0327:
      uVar9 = (undefined2)((ulong)local_6 >> 0x10);
      pbVar8 = (byte *)local_6;
      (pbVar8 + 0x1c)[0] = 0;
      (pbVar8 + 0x1c)[1] = 0;
      puVar1 = (uint *)(pbVar8 + 0x20);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + local_c;
      *(uint *)(pbVar8 + 0x22) = *(int *)(pbVar8 + 0x22) + (uint)CARRY2(uVar2,local_c);
      *(uint *)(pbVar8 + 0x1a) = local_c;
      (pbVar8 + 0x10)[0] = 0;
      (pbVar8 + 0x10)[1] = 0;
      (pbVar8 + 0x12)[0] = 0;
      (pbVar8 + 0x12)[1] = 0;
    }
    else {
      uVar3 = *(undefined2 *)(pbVar8 + 0x1e);
      if ((*(uint *)(pbVar8 + 0x20) == uVar2) && (*(int *)(pbVar8 + 0x22) == iVar6)) {
LAB_1018_0299:
        do {
          uVar10 = (undefined2)((ulong)local_6 >> 0x10);
          puVar4 = *(undefined2 **)((byte *)local_6 + 0xc);
          local_12 = ECREADHF(&local_c,unaff_SS,*(undefined2 *)((byte *)local_6 + 0x18),*puVar4,
                              ((undefined2 *)puVar4)[1],uVar3);
          if (local_12 == 0) goto LAB_1018_0327;
          iVar6 = FUN_1038_0230(2,local_12,puVar7,uVar9);
        } while (iVar6 != 0);
      }
      else {
        do {
          local_12 = ECSETPOSITIONHF(1,uVar2,iVar6,uVar3);
          if (local_12 == 0) {
            uVar10 = (undefined2)((ulong)local_6 >> 0x10);
            *(uint *)((byte *)local_6 + 0x20) = uVar2;
            *(int *)((byte *)local_6 + 0x22) = iVar6;
            goto LAB_1018_0299;
          }
          iVar5 = FUN_1038_0230(2,local_12,puVar7,uVar9);
        } while (iVar5 != 0);
      }
    }
  }
  return local_12;
}



int __stdcall16far ECREADHBF(int *param_1,uint param_2,int param_3,undefined2 param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined2 uVar10;
  int local_e;
  int local_c;
  
  local_e = 0;
  uVar10 = (undefined2)((ulong)param_5 >> 0x10);
  piVar9 = (int *)param_5;
  iVar3 = *param_5;
  iVar4 = piVar9[1];
  *param_1 = 0;
  if ((*(int *)(iVar3 + 0x12) == 0) || (local_e = FUN_1018_01f2(piVar9,uVar10), local_e == 0)) {
    local_c = param_3;
    while ((uVar8 = *(int *)(iVar3 + 0x1a) - *(int *)(iVar3 + 0x1c), uVar8 <= param_2 &&
           (uVar8 != 0))) {
      piVar6 = (int *)*(undefined4 *)(iVar3 + 0xc);
      COPYRGB(uVar8,local_c,param_4,*piVar6 + *(int *)(iVar3 + 0x1c),((int *)piVar6)[1]);
      uVar5 = *(uint *)(iVar3 + 0x1a);
      puVar1 = (uint *)(iVar3 + 0x14);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar5;
      *(int *)(iVar3 + 0x16) = *(int *)(iVar3 + 0x16) + (uint)CARRY2(uVar2,uVar5);
      *(undefined2 *)(iVar3 + 0x12) = 1;
      iVar7 = FUN_1018_01f2(piVar9,uVar10);
      if (iVar7 != 0) {
        return iVar7;
      }
      param_2 = param_2 - uVar8;
      *param_1 = *param_1 + uVar8;
      local_c = local_c + uVar8;
      local_e = 0;
    }
    if (param_2 < uVar8) {
      piVar6 = (int *)*(undefined4 *)(iVar3 + 0xc);
      COPYRGB(param_2,local_c,param_4,*piVar6 + *(int *)(iVar3 + 0x1c),((int *)piVar6)[1]);
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + param_2;
      *param_1 = *param_1 + param_2;
    }
  }
  return local_e;
}



int __stdcall16far
ECSETPOSITIONHBF(uint *param_1,int param_2,uint param_3,uint param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  int local_c;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  local_c = 0;
  uVar7 = (undefined2)((ulong)param_5 >> 0x10);
  puVar5 = (undefined2 *)param_5;
  local_6 = (byte *)CONCAT22(puVar5[1],(byte *)*param_5);
  if ((*(int *)((byte *)*param_5 + 0x10) != 0) &&
     (local_c = FUN_1058_0000(puVar5,uVar7), local_c != 0)) {
    return local_c;
  }
  uVar3 = param_3;
  uVar4 = param_4;
  if (param_2 != 1) {
    pbVar6 = (byte *)local_6;
    uVar8 = (undefined2)((ulong)local_6 >> 0x10);
    if (param_2 == 2) {
      uVar4 = *(uint *)(pbVar6 + 0x14) + *(uint *)(pbVar6 + 0x1c);
      iVar1 = *(int *)(pbVar6 + 0x16) +
              (uint)CARRY2(*(uint *)(pbVar6 + 0x14),*(uint *)(pbVar6 + 0x1c));
LAB_1018_04cc:
      uVar3 = uVar4 + param_3;
      uVar4 = iVar1 + param_4 + (uint)CARRY2(uVar4,param_3);
    }
    else {
      uVar3 = local_a;
      uVar4 = local_8;
      if (param_2 == 3) {
        if ((*local_6 & 1) == 0) {
          uVar4 = *(uint *)(pbVar6 + 0x28);
          iVar1 = *(int *)(pbVar6 + 0x2a);
          goto LAB_1018_04cc;
        }
        while (iVar1 = ECSIZEOFHF(&local_a,unaff_SS,*(undefined2 *)((byte *)local_6 + 0x1e)),
              iVar1 != 0) {
          iVar2 = FUN_1038_0230(5,iVar1,puVar5,uVar7);
          if (iVar2 == 0) {
            return iVar1;
          }
        }
        uVar8 = (undefined2)((ulong)local_6 >> 0x10);
        *(uint *)((byte *)local_6 + 0x20) = local_a;
        *(uint *)((byte *)local_6 + 0x22) = local_8;
        local_c = 0;
        uVar3 = local_a + param_3;
        uVar4 = local_8 + param_4 + (uint)CARRY2(local_a,param_3);
      }
    }
  }
  local_8 = uVar4;
  local_a = uVar3;
  uVar8 = (undefined2)((ulong)local_6 >> 0x10);
  pbVar6 = (byte *)local_6;
  uVar3 = ~(*(int *)(pbVar6 + 0x18) - 1U) & local_a;
  uVar4 = ~-(uint)(*(int *)(pbVar6 + 0x18) == 0) & local_8;
  if (((uVar3 != *(uint *)(pbVar6 + 0x14)) || (uVar4 != *(uint *)(pbVar6 + 0x16))) ||
     (*(int *)(pbVar6 + 0x12) != 0)) {
    *(uint *)(pbVar6 + 0x14) = uVar3;
    *(uint *)(pbVar6 + 0x16) = uVar4;
    local_c = FUN_1018_01f2(puVar5,uVar7);
    if (local_c != 0) goto LAB_1018_058d;
  }
  *param_1 = local_a;
  ((uint *)param_1)[1] = local_8;
LAB_1018_058d:
  uVar7 = (undefined2)((ulong)local_6 >> 0x10);
  *(uint *)((byte *)local_6 + 0x1c) = *(int *)((byte *)local_6 + 0x18) - 1U & local_a;
  return local_c;
}



int __stdcall16far SZAPPEND(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  iVar1 = LSTRCPY(0x10b0,param_3,param_4,param_1 + iVar1);
  iVar2 = LSTRLEN(0x10b0,param_3);
  return iVar2 + iVar1;
}



undefined2 __cdecl16far FREINITDATETIMECACHE(void)

{
  undefined2 in_DX;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar2 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    unaff_CS = 0x1068;
    iVar2 = FUN_1068_0aa8(0x10a0);
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar2 + 0x26);
  DAT_10a0_043c =
       GETPROFILEINT(unaff_CS,0xfffe,*(undefined2 *)(iVar1 + 0xb8),*(undefined2 *)(iVar1 + 0xba),
                     *(undefined2 *)(iVar1 + 0xb4));
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar2 + 0x26);
  DAT_10a0_043e =
       GETPROFILEINT(0x10b0,0xfffe,*(undefined2 *)(iVar1 + 0xbc),*(undefined2 *)(iVar1 + 0xbe),
                     *(undefined2 *)(iVar1 + 0xb4));
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar2 + 0x26);
  DAT_10a0_0440 =
       GETPROFILESTRING(0x10b0,4,0x860,0x10a0,0x44a,0x10a0,*(undefined2 *)(iVar1 + 0xc0),
                        *(undefined2 *)(iVar1 + 0xc2),*(undefined2 *)(iVar1 + 0xb4));
  iVar1 = SGNCMPSZ(0x44a,0x10a0,0x860,0x10a0);
  if (iVar1 == 0) {
    DAT_10a0_0440 = 0xfffe;
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar2 + 0x26);
  DAT_10a0_0442 =
       GETPROFILESTRING(0x1008,10,0x816,0x10a0,0x44a,0x10a0,*(undefined2 *)(iVar1 + 0xc4),
                        *(undefined2 *)(iVar1 + 0xc6),*(undefined2 *)(iVar1 + 0xb4));
  iVar1 = SGNCMPSZ(0x44a,0x10a0,0x816,0x10a0);
  if (iVar1 == 0) {
    DAT_10a0_0442 = 0xfffe;
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar2 + 0x26);
  DAT_10a0_0444 =
       GETPROFILESTRING(0x1008,10,0x820,0x10a0,0x44a,0x10a0,*(undefined2 *)(iVar1 + 200),
                        *(undefined2 *)(iVar1 + 0xca),*(undefined2 *)(iVar1 + 0xb4));
  iVar1 = SGNCMPSZ(0x44a,0x10a0,0x820,0x10a0);
  if (iVar1 == 0) {
    DAT_10a0_0444 = 0xfffe;
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar2 + 0x26);
  DAT_10a0_0446 =
       GETPROFILESTRING(0x1008,0x36,0x82a,0x10a0,0x44a,0x10a0,*(undefined2 *)(iVar1 + 0xcc),
                        *(undefined2 *)(iVar1 + 0xce),*(undefined2 *)(iVar1 + 0xb4));
  iVar1 = SGNCMPSZ(0x44a,0x10a0,0x82a,0x10a0);
  if (iVar1 == 0) {
    DAT_10a0_0446 = 0xfffe;
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar2 + 0x26);
  DAT_10a0_0448 =
       GETPROFILESTRING(0x1008,0x36,0x7e0,0x10a0,0x44a,0x10a0,*(undefined2 *)(iVar2 + 0xd0),
                        *(undefined2 *)(iVar2 + 0xd2),*(undefined2 *)(iVar2 + 0xb4));
  iVar2 = SGNCMPSZ(0x44a,0x10a0,0x7e0,0x10a0);
  if (iVar2 == 0) {
    DAT_10a0_0448 = 0xfffe;
  }
  return 1;
}



void __stdcall16far IDLEFILTERPROC(uint *param_1,int param_2,undefined2 param_3,int param_4)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  uVar2 = CONCAT22(DAT_10a0_0454,DAT_10a0_0452);
  if (-1 < param_4) {
    unaff_CS = 0x10b0;
    uVar2 = GETTICKCOUNT();
    if ((param_2 != 0 || param_1 != (uint *)0x0) &&
       (((uVar1 = *param_1, 0xff < uVar1 && (uVar1 < 0x109)) || ((0x1ff < uVar1 && (uVar1 < 0x20a)))
        ))) {
      DAT_10a0_0456 = 1;
    }
  }
  DAT_10a0_0454 = (undefined2)((ulong)uVar2 >> 0x10);
  DAT_10a0_0452 = (undefined2)uVar2;
  DEFHOOKPROC(unaff_CS,0x44e,0x10a0,param_1,param_2,param_3);
  return;
}



void __cdecl16far CLEARRECENTKMEVENT(void)

{
  DAT_10a0_0456 = 0;
  return;
}



int __stdcall16far ECINITDEMILAYER(undefined2 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined4 local_8;
  
                    // Segment:    5
                    // Offset:     00003de0
                    // Length:     09a4
                    // Min Alloc:  09a5
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar8 = 0x10a0;
  iVar1 = FUN_1088_00a7(*(undefined2 *)&DAT_10a0_047c);
  if (iVar1 == 0) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined2 *)param_1;
    uVar6 = ECCHECKVERSIONDEMILAYER(puVar4[2],puVar4[3],*param_1,puVar4[1]);
    iVar3 = (int)((ulong)uVar6 >> 0x10);
    iVar1 = (int)uVar6;
    if (iVar1 == 0) {
      *(undefined2 *)&DAT_10a0_06e2 = 0;
      piVar2 = (int *)FUN_1068_0aa8(uVar8);
      local_8 = (int *)CONCAT22(iVar3,piVar2);
      if (iVar3 == 0 && piVar2 == (int *)0x0) {
        piVar7 = (int *)FUN_1020_08d0(0x6c);
        uVar8 = (undefined2)((ulong)piVar7 >> 0x10);
        piVar2 = (int *)piVar7;
        if (piVar7 == (int *)0x0) {
          return 0x400;
        }
        piVar2[0x35] = 0;
        piVar2[0x15] = 0;
        piVar2[0x25] = 0x10;
        iVar1 = puVar4[5];
        piVar2[1] = puVar4[4];
        piVar2[2] = iVar1;
        piVar2[3] = puVar4[6];
        *piVar7 = *piVar7 + 1;
        SETERRORMODE(0x1068,1);
        FUN_1020_02e2();
      }
      else {
        *local_8 = *local_8 + 1;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}



void __stdcall16far
SORTPV(undefined2 param_1,undefined2 param_2,code *param_3,undefined2 param_4,int param_5,
      int param_6,int param_7,undefined2 param_8)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int local_e;
  uint local_c;
  uint local_6;
  
  uVar1 = param_8;
  uVar3 = 0x10a0;
  local_c = param_7 + param_5;
  local_e = 1;
  do {
    if (param_6 <= local_e) {
      return;
    }
    local_6 = local_c;
    do {
      if (local_6 < (uint)(param_7 + param_5)) goto LAB_1020_011f;
      local_6 = local_6 - param_5;
      iVar2 = (*param_3)(unaff_CS,local_6,uVar1,local_c,uVar1,uVar3);
    } while (iVar2 == -1);
    local_6 = local_6 + param_5;
LAB_1020_011f:
    if (local_6 != local_c) {
      COPYRGB(param_5,param_1,param_2,local_c,uVar1);
      COPYRGB(local_c - local_6,local_6 + param_5,uVar1,local_6,uVar1);
      unaff_CS = 0x1008;
      COPYRGB(param_5,local_6,uVar1,param_1,param_2);
    }
    local_c = local_c + param_5;
    local_e = local_e + 1;
  } while( true );
}



void __stdcall16far WAITTICKS(undefined2 param_1)

{
  FUN_1080_02a7(param_1);
  return;
}



undefined2 __stdcall16far SGNCMPDATETIME(uint param_1,int *param_2,int *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 uVar5;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  int *piVar4;
  
  uVar1 = param_1;
  if ((param_1 & 0x40) != 0) {
    if (*param_3 < *param_2) {
      return 0xffff;
    }
    if (*param_2 < *param_3) {
      return 1;
    }
  }
  piVar3 = (int *)param_2;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_3;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  if ((param_1 & 0x20) != 0) {
    if (piVar4[1] < piVar3[1]) {
      return 0xffff;
    }
    if (piVar3[1] < piVar4[1]) {
      return 1;
    }
  }
  if ((param_1 & 0x10) != 0) {
    if (piVar4[2] < piVar3[2]) {
      return 0xffff;
    }
    if (piVar3[2] < piVar4[2]) {
      return 1;
    }
  }
  param_1 = param_1 & 0xfffe;
  if ((uVar1 & 0xe) == 0) {
    return 0;
  }
  local_6 = CONCAT11((char)piVar4[3],(char)piVar4[4]);
  local_4 = CONCAT11((char)piVar4[5],(undefined1)local_4);
  local_a = CONCAT11((char)piVar3[3],(char)piVar3[4]);
  local_8 = CONCAT11((char)piVar3[5],(undefined1)local_8);
  uVar2 = SGNCMPTIME(param_1,local_a,local_8,local_6,local_4);
  return uVar2;
}



undefined2 __stdcall16far
SGNCMPTIME(byte param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5)

{
  if ((param_1 & 8) != 0) {
    if (param_4._1_1_ < param_2._1_1_) {
      return 0xffff;
    }
    if (param_2._1_1_ < param_4._1_1_) {
      return 1;
    }
  }
  if ((param_1 & 4) != 0) {
    if ((byte)param_4 < (byte)param_2) {
      return 0xffff;
    }
    if ((byte)param_2 < (byte)param_4) {
      return 1;
    }
  }
  if ((param_1 & 2) != 0) {
    if (param_5._1_1_ < param_3._1_1_) {
      return 0xffff;
    }
    if (param_3._1_1_ < param_5._1_1_) {
      return 1;
    }
  }
  if ((param_1 & 1) != 0) {
    if ((byte)param_5 < (byte)param_3) {
      return 0xffff;
    }
    if ((byte)param_3 < (byte)param_5) {
      return 1;
    }
  }
  return 0;
}



void __cdecl16far FUN_1020_02e2(void)

{
  int iVar1;
  undefined2 unaff_CS;
  uint local_4;
  
  local_4 = 0;
  do {
    *(undefined1 *)(local_4 + 0x33c) = 0;
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x100);
  DAT_10a0_0345 = DAT_10a0_0345 | 8;
  DAT_10a0_0346 = DAT_10a0_0346 | 8;
  DAT_10a0_0349 = DAT_10a0_0349 | 8;
  DAT_10a0_035c = DAT_10a0_035c | 8;
  DAT_10a0_03dc = DAT_10a0_03dc | 8;
  local_4 = 0;
  do {
    iVar1 = ISCHARALPHANUMERIC(unaff_CS,local_4 & 0xff);
    if (iVar1 != 0) {
      iVar1 = ISCHARALPHA(0x10b0,local_4 & 0xff);
      if (iVar1 == 0) {
        *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 2;
      }
    }
    iVar1 = ISCHARALPHA(0x10b0,local_4 & 0xff);
    if (iVar1 != 0) {
      *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 1;
      iVar1 = ISCHARUPPER(0x10b0,local_4);
      if (iVar1 != 0) {
        *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 0x20;
      }
      iVar1 = ISCHARLOWER(0x10b0,local_4 & 0xff);
      if (iVar1 != 0) {
        *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 0x40;
      }
    }
    unaff_CS = 0x10b0;
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x100);
  local_4 = 0x41;
  do {
    *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 4;
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x47);
  local_4 = 0x61;
  do {
    *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 4;
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x67);
  local_4 = 0x30;
  do {
    *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 4;
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x3a);
  local_4 = 0;
  do {
    *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 0x90;
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x20);
  DAT_10a0_03bb = DAT_10a0_03bb | 0x90;
  local_4 = 0x21;
  do {
    *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 0x80;
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x30);
  local_4 = 0x3a;
  do {
    *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 0x80;
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x41);
  local_4 = 0x5b;
  do {
    *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 0x80;
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x61);
  local_4 = 0x7b;
  do {
    *(byte *)(local_4 + 0x33c) = *(byte *)(local_4 + 0x33c) | 0x80;
    local_4 = local_4 + 1;
  } while ((int)local_4 < 0x7f);
  return;
}



void __stdcall16far REGISTERDATETIMESTRINGS(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  
  if (*(int *)&DAT_10a0_047e == unaff_SS) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar1 = FUN_1068_0aa8(0x10a0);
  }
  if (*(int *)(iVar1 + 0x28) == 0 && *(int *)(iVar1 + 0x26) == 0) {
    *(undefined2 *)(iVar1 + 0x26) = param_1;
    *(undefined2 *)(iVar1 + 0x28) = param_2;
    FREINITDATETIMECACHE();
  }
  return;
}



undefined2 __stdcall16far FUN_1020_0490(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)*(undefined4 *)*param_2 + 0xc);
  iVar2 = *(int *)((int)*(undefined4 *)*param_1 + 0xc);
  if (iVar2 < iVar1) {
    return 0xffff;
  }
  if (iVar1 < iVar2) {
    return 1;
  }
  return 0;
}



undefined4 * __stdcall16far
FTGREGISTERIDLEROUTINE
          (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          uint param_7,uint param_8)

{
  uint *puVar1;
  int *piVar2;
  undefined2 in_DX;
  uint *puVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 uVar6;
  undefined1 local_20 [4];
  int local_1c;
  int iStack_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined2 uStack_12;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    local_14 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    local_14 = FUN_1068_0aa8(0x10a0);
  }
  uStack_12 = in_DX;
  if (*(int *)(local_14 + 0x1e) == 0 && *(int *)(local_14 + 0x1c) == 0) {
    uVar6 = HVALLOCFN(0,4);
    *(undefined2 *)(local_14 + 0x1c) = (int)uVar6;
    *(undefined2 *)(local_14 + 0x1e) = (int)((ulong)uVar6 >> 0x10);
    if (*(int *)(local_14 + 0x1e) != 0 || *(int *)(local_14 + 0x1c) != 0) {
      *(undefined2 *)(local_14 + 0x1a) = 0;
      uVar6 = GETTICKCOUNT(0x1008);
      *(undefined2 *)(local_14 + 0x16) = (int)uVar6;
      *(undefined2 *)(local_14 + 0x18) = (int)((ulong)uVar6 >> 0x10);
      goto LAB_1020_057b;
    }
  }
  else {
    local_c = HVREALLOCFN(0,(*(int *)(local_14 + 0x22) + 1) * 4,*(undefined2 *)(local_14 + 0x1c),
                          *(undefined2 *)(local_14 + 0x1e));
    if (local_c != 0) {
      *(undefined2 *)(local_14 + 0x1c) = (int)local_c;
      *(undefined2 *)(local_14 + 0x1e) = (int)((ulong)local_c >> 0x10);
LAB_1020_057b:
      local_6 = (undefined4 *)HVALLOCFN(0,0x16);
      if (local_6 != (undefined4 *)0x0) {
        puVar1 = (uint *)*local_6;
        uVar5 = (undefined2)((ulong)puVar1 >> 0x10);
        puVar3 = (uint *)puVar1;
        *(byte *)puVar1 = (byte)*puVar1 & 0xf1;
        *puVar1 = *puVar1 ^ (byte)((param_1 & 0x20) == 0 ^ (byte)*puVar1) & 1;
        puVar3[1] = param_7;
        puVar3[2] = param_8;
        puVar3[3] = param_5;
        puVar3[4] = param_6;
        puVar3[5] = param_1;
        puVar3[6] = param_4;
        puVar3[7] = param_2;
        puVar3[8] = param_3;
        uVar6 = GETTICKCOUNT(0x1008);
        puVar3[9] = (uint)uVar6;
        puVar3[10] = (uint)((ulong)uVar6 >> 0x10);
        piVar2 = (int *)*(undefined4 *)(local_14 + 0x1c);
        local_1c = *piVar2;
        iStack_1a = ((int *)piVar2)[1];
        iVar4 = *(int *)(local_14 + 0x22) * 4;
        *(undefined2 *)(local_1c + iVar4) = (undefined4 *)local_6;
        *(undefined2 *)(local_1c + iVar4 + 2) = local_6._2_2_;
        *(int *)(local_14 + 0x22) = *(int *)(local_14 + 0x22) + 1;
        if (*(int *)(local_14 + 0x22) < 2) {
          *(undefined2 *)(local_14 + 0x20) = 0;
        }
        else {
          iVar4 = *(int *)(local_14 + 0x20) * 4;
          local_18 = *(int *)(iVar4 + local_1c);
          local_16 = *(int *)(iVar4 + local_1c + 2);
          SORTPV(local_20,unaff_SS,0x490,0x1020,4,*(undefined2 *)(local_14 + 0x22),local_1c,
                 iStack_1a);
          for (local_8 = 0; local_8 < *(int *)(local_14 + 0x22); local_8 = local_8 + 1) {
            if ((*(int *)(local_8 * 4 + local_1c) == local_18) &&
               (*(int *)(local_8 * 4 + local_1c + 2) == local_16)) {
              *(int *)(local_14 + 0x20) = local_8;
              break;
            }
          }
        }
        if ((param_1 & 0x81) != 0) {
          FUN_1020_072e(1);
        }
        if ((param_1 & 0x20) == 0) {
          if (*(int *)(local_14 + 0x24) != 0) {
            KILLTIMER(0x10b0,*(undefined2 *)(local_14 + 0x24));
            *(undefined2 *)(local_14 + 0x24) = 0;
          }
          uVar5 = SETTIMER(0x10b0,0,0,1,0);
          *(undefined2 *)(local_14 + 0x24) = uVar5;
        }
        goto LAB_1020_0726;
      }
      if (*(int *)(local_14 + 0x22) == 0) {
        FREEHV(*(undefined2 *)(local_14 + 0x1c),*(undefined2 *)(local_14 + 0x1e));
        *(undefined2 *)(local_14 + 0x1e) = 0;
        *(undefined2 *)(local_14 + 0x1c) = 0;
      }
    }
  }
  local_6._0_2_ = (undefined4 *)0x0;
  local_6._2_2_ = 0;
LAB_1020_0726:
  return (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)local_6);
}



void __stdcall16far FUN_1020_072e(int param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar1 = CONCAT22(DAT_10a0_0454,DAT_10a0_0452);
  if (param_1 != 0) {
    if (DAT_10a0_044c == 0) {
      uVar2 = 0;
      uVar1 = SETWINDOWSHOOK(unaff_CS,0x7be,0x1018);
      DAT_10a0_0450 = (undefined2)((ulong)uVar1 >> 0x10);
      DAT_10a0_044e = (undefined2)uVar1;
      uVar1 = GETTICKCOUNT(0x10b0,uVar2);
    }
    DAT_10a0_0454 = (undefined2)((ulong)uVar1 >> 0x10);
    DAT_10a0_0452 = (undefined2)uVar1;
    DAT_10a0_044c = DAT_10a0_044c + 1;
    return;
  }
  DAT_10a0_044c = DAT_10a0_044c + -1;
  if (DAT_10a0_044c == 0) {
    UNHOOKWINDOWSHOOK(unaff_CS,0x7be,0x1018);
  }
  return;
}



undefined2 __stdcall16far
ECVERSIONCHECK(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  undefined2 uVar2;
  
  if (*param_6 < *param_3) {
LAB_1020_0824:
    if (param_5 == 0 && param_4 == 0) {
      return 0x70b;
    }
    return 0x70a;
  }
  if (*param_3 == *param_6) {
    uVar2 = (undefined2)((ulong)param_6 >> 0x10);
    piVar1 = (int *)param_6;
    if (((piVar1[1] < param_2) || ((param_2 == -1 && (piVar1[1] < ((int *)param_3)[1])))) ||
       ((piVar1[1] == ((int *)param_3)[1] &&
        ((piVar1[2] < param_1 || ((param_1 == -1 && (piVar1[2] < ((int *)param_3)[2]))))))))
    goto LAB_1020_0824;
  }
  if (param_5 == 0 && param_4 == 0) {
    return 0;
  }
  uVar2 = ECVERSIONCHECK(0xffff,0xffff,param_4,param_5,0,0,(int *)param_3,param_3._2_2_);
  return uVar2;
}



void __stdcall16far GETVERSIONDEMILAYER(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 3;
  puVar1[1] = 2;
  puVar1[2] = 0xfd7;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[0xb] = 1;
  puVar1[3] = 0x472;
  puVar1[4] = 0x10a0;
  return;
}



void __stdcall16far
ECCHECKVERSIONDEMILAYER(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_1a [6];
  undefined2 local_14;
  undefined2 local_12;
  
  GETVERSIONDEMILAYER(local_1a,unaff_SS);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 6) = local_14;
  *(undefined2 *)(iVar1 + 8) = local_12;
  ECVERSIONCHECK(0x2d5,0,local_1a,unaff_SS,iVar1,uVar2,param_2,param_3);
  return;
}



void __stdcall16far FUN_1020_08d0(undefined2 param_1)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uVar4;
  int local_c;
  
  local_c = 0;
  while ((local_c < DAT_10a0_0484 && (*(int *)(local_c * 2 + 0x486) != 0))) {
    local_c = local_c + 1;
  }
  if (DAT_10a0_0484 == local_c) {
    if (local_c == 100) {
      return;
    }
    DAT_10a0_0484 = DAT_10a0_0484 + 1;
  }
  DAT_10a0_06e0 = DAT_10a0_06e0 + 1;
  DAT_10a0_047e = 0;
  DAT_10a0_0482 = 0;
  DAT_10a0_0480 = 0;
  if (DAT_10a0_06e2 == 0) {
    uVar4 = 0x42;
    iVar2 = GLOBALALLOC(unaff_CS,param_1,0);
    if (iVar2 == 0) {
      return;
    }
    *(undefined2 *)(local_c * 2 + 0x486) = unaff_SS;
    DAT_10a0_047e = unaff_SS;
    lVar3 = GLOBALLOCK(0x10b0,iVar2,uVar4);
    lVar1 = lVar3;
  }
  else {
    lVar3 = PVALLOCFN(0x10,param_1);
    lVar1 = CONCAT22(DAT_10a0_0482,DAT_10a0_0480);
    DAT_10a0_0482 = (undefined2)((ulong)lVar3 >> 0x10);
    DAT_10a0_0480 = (undefined2)lVar3;
    if (lVar3 != 0) {
      DAT_10a0_047e = unaff_SS;
      *(undefined2 *)(local_c * 2 + 0x486) = unaff_SS;
      lVar1 = CONCAT22(DAT_10a0_0482,DAT_10a0_0480);
    }
  }
  DAT_10a0_0482 = (undefined2)((ulong)lVar1 >> 0x10);
  DAT_10a0_0480 = (undefined2)lVar1;
  *(undefined2 *)(local_c * 4 + 0x550) = (int)lVar3;
  *(undefined2 *)(local_c * 4 + 0x552) = (int)((ulong)lVar3 >> 0x10);
  return;
}



undefined4 __stdcall16far SZSETMBBMESSAGEBOXOOM(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 in_DX;
  int unaff_SS;
  
                    // Segment:    6
                    // Offset:     00004830
                    // Length:     074d
                    // Min Alloc:  074e
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar3 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar3 = FUN_1068_0aa8(0x10a0);
  }
  uVar1 = *(undefined2 *)(iVar3 + 8);
  uVar2 = *(undefined2 *)(iVar3 + 10);
  *(undefined2 *)(iVar3 + 8) = param_1;
  *(undefined2 *)(iVar3 + 10) = param_2;
  return CONCAT22(uVar2,uVar1);
}



undefined2 __stdcall16far ECSECTORSIZEOFHF(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_28 [7];
  int local_21;
  byte local_1f;
  
  iVar1 = FUN_1080_0743(local_28,unaff_SS,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  *param_1 = (uint)local_1f * local_21;
  return 0;
}



undefined2 __stdcall16far ECSETMAXFILEHANDLES(int param_1)

{
  int iVar1;
  
  iVar1 = SETHANDLECOUNT();
  if (iVar1 == param_1) {
    return 0;
  }
  return 0x200;
}



undefined2 __cdecl16far FUN_1028_00c2(void)

{
  undefined2 unaff_SS;
  undefined2 local_a;
  undefined1 local_8 [2];
  undefined1 local_6 [2];
  undefined1 local_4 [2];
  
  FUN_1080_085d(local_6,unaff_SS,local_4,unaff_SS,local_8,unaff_SS,&local_a,unaff_SS);
  return local_a;
}



undefined2 __stdcall16far
ECRENAMEFILE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_0389(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far
ECOPENPHE(undefined2 *param_1,undefined4 param_2,int param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int unaff_SS;
  long lVar8;
  undefined4 local_16;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = (undefined2 *)0x0;
  local_6 = (undefined4 *)0x0;
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar2 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar2 = FUN_1068_0aa8(0x10a0);
  }
  lVar8 = HASZDUPSZ(param_4,param_5);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (lVar8 != 0) {
    local_6 = (undefined4 *)HVALLOCFN(0,0x3f);
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_6 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)*local_6;
      uVar6 = (undefined2)((ulong)puVar1 >> 0x10);
      puVar4 = (undefined2 *)puVar1;
      puVar4[1] = 0;
      *puVar1 = 0;
      *(byte *)(puVar4 + 8) = *(byte *)(puVar4 + 8) & 0xf2;
      puVar4[9] = 0x27;
      if (param_3 == 0) {
        local_a = (undefined2 *)0x0;
      }
      else {
        local_a = (undefined2 *)HVALLOCFN(0,param_3 << 1);
        if (local_a == (undefined2 *)0x0) goto LAB_1028_01bf;
        local_16 = (undefined2 *)CONCAT22(((undefined2 *)local_a)[1],(undefined2 *)*local_a);
        for (local_c = 0; puVar1 = local_16, local_c < param_3; local_c = local_c + 1) {
          local_16 = (undefined2 *)CONCAT22(local_16._2_2_,(undefined2 *)local_16 + 1);
          *puVar1 = *(undefined2 *)(local_c * 2 + (int)param_2);
        }
      }
      puVar1 = (undefined2 *)*local_6;
      uVar7 = (undefined2)((ulong)puVar1 >> 0x10);
      puVar4 = (undefined2 *)puVar1;
      puVar4[2] = (int)lVar8;
      puVar4[3] = (int)((ulong)lVar8 >> 0x10);
      puVar4[6] = param_3;
      puVar4[4] = (undefined2 *)local_a;
      puVar4[5] = local_a._2_2_;
      puVar4[7] = 0;
      *(byte *)(puVar4 + 8) = *(byte *)(puVar4 + 8) | 3;
      uVar6 = *(undefined2 *)(iVar2 + 0x12);
      *puVar1 = *(undefined2 *)(iVar2 + 0x10);
      puVar4[1] = uVar6;
      *(undefined2 *)(iVar2 + 0x10) = (undefined4 *)local_6;
      *(undefined2 *)(iVar2 + 0x12) = uVar3;
      *param_1 = (undefined4 *)local_6;
      ((undefined2 *)param_1)[1] = uVar3;
      return 0;
    }
  }
LAB_1028_01bf:
  FREEHVNULL((undefined4 *)local_6,local_6._2_2_);
  FREEHVNULL(lVar8);
  FREEHVNULL((undefined2 *)local_a,local_a._2_2_);
  ((undefined2 *)param_1)[1] = 0;
  *param_1 = 0;
  return 0x400;
}



undefined2 __stdcall16far ECREMOVEDIR(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_0436(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



void __stdcall16far FILLDTRFROMSTAMPS(int *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  *param_1 = (param_3 >> 9) + 0x7bc;
  piVar1[1] = (param_3 & 0x1e0) >> 5;
  piVar1[2] = param_3 & 0x1f;
  piVar1[3] = param_2 >> 0xb;
  piVar1[4] = (param_2 & 0x7e0) >> 5;
  piVar1[5] = (param_2 & 0x1f) << 1;
  piVar1[6] = 0;
  return;
}



void __stdcall16far GETLANTYPE(int *param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  char local_12 [16];
  
  uVar2 = 0x10a0;
  local_12[0] = '\0';
  iVar1 = FUN_1080_08b9(local_12,unaff_SS);
  if (((iVar1 != 0) && (local_12[0] != '\0')) && (local_12[0] != ' ')) {
    *param_1 = 2;
    return;
  }
  iVar1 = FUN_1080_0895(uVar2);
  *param_1 = (-(uint)(iVar1 == 0) & 0xfffe) + 3;
  return;
}



undefined2 * __stdcall16far HASZDUPHASZ(undefined2 *param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 *puVar2;
  
  iVar1 = LSTRLEN(unaff_CS,*param_1);
  puVar2 = (undefined2 *)HVALLOCFN(0,iVar1 + 1);
  if (puVar2 != (undefined2 *)0x0) {
    COPYRGB(iVar1 + 1,*puVar2,((undefined2 *)puVar2)[1],*param_1,((undefined2 *)param_1)[1]);
  }
  return puVar2;
}



undefined4 __stdcall16far PVFROMSZ(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined2 local_6;
  
  while( true ) {
    bVar2 = *param_1;
    if (bVar2 == 0) {
      return 0;
    }
    if (((*(byte *)(bVar2 + 0x33c) & 4) != 0) || (bVar2 == 0x3a)) break;
    param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
  }
  if (bVar2 == 0x3a) {
    uVar4 = 0;
  }
  else {
    uVar4 = HEXFROMSZ((byte *)param_1,param_1._2_2_);
  }
  do {
    pbVar3 = param_1;
    pbVar1 = (byte *)param_1 + 1;
    param_1 = (byte *)CONCAT22(param_1._2_2_,pbVar1);
    bVar2 = *pbVar3;
    if (bVar2 == 0) break;
  } while ((*(byte *)(bVar2 + 0x33c) & 4) != 0);
  if ((bVar2 == 0) || (bVar2 != 0x3a)) {
    local_6 = 0;
  }
  else {
    local_6 = HEXFROMSZ(pbVar1,param_1._2_2_);
  }
  return CONCAT22(uVar4,local_6);
}



undefined2 __stdcall16far FGETSDATESTRUCT(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 in_DX;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int unaff_SS;
  byte local_42 [54];
  int local_c;
  undefined2 uStack_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar3 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar3 = FUN_1068_0aa8(0x10a0);
  }
  _local_c = CONCAT22(in_DX,iVar3);
  uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x26) >> 0x10);
  iVar3 = (int)*(undefined4 *)(iVar3 + 0x26);
  FUN_1060_054a(0x36,local_42,unaff_SS,0x10,0x10a0,*(undefined2 *)(iVar3 + 0xcc),
                *(undefined2 *)(iVar3 + 0xce),*(undefined2 *)(iVar3 + 0xb4),
                *(undefined2 *)(iVar3 + 0xb6));
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  *param_1 = -1;
  piVar4[1] = 0;
  *(undefined1 *)(piVar4 + 2) = 0;
  local_6 = 0;
  local_8 = LSTRLEN(0x1060,local_42);
  do {
    if ((local_8 <= local_6) && (local_4 != 0)) goto LAB_1028_05fc;
    if (local_8 <= local_6) {
      if (local_4 != 0) {
        return 0;
      }
      if (*param_1 != -1) {
LAB_1028_05fc:
        if ((char)piVar4[2] == '\0') {
          *(undefined1 *)(piVar4 + 2) = 0x2f;
          *(undefined1 *)((int)piVar4 + 5) = 0;
        }
        return 1;
      }
      uVar2 = *(undefined4 *)((int)_local_c + 0x26);
      uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar3 = (int)uVar2;
      iVar3 = SZCOPYN(0x36,local_42,unaff_SS,*(undefined2 *)(iVar3 + 0xa4),
                      *(undefined2 *)(iVar3 + 0xa6));
      local_8 = iVar3 - (int)local_42;
      local_6 = 0;
      local_4 = 1;
    }
    bVar1 = local_42[local_6];
    if (bVar1 == 0x79) {
      if (*param_1 == -1) {
        *param_1 = 2;
      }
      if (((local_42[local_6 + 1] == 0x79) && (local_42[local_6 + 2] == 0x79)) &&
         (local_42[local_6 + 3] == 0x79)) {
        *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 4;
        local_6 = local_6 + 3;
      }
    }
    else if (bVar1 < 0x7a) {
      if (bVar1 == 0x4d) {
        if (*param_1 == -1) {
          *param_1 = 0;
        }
        if (local_42[local_6 + 1] == 0x4d) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 2;
LAB_1028_059f:
          local_6 = local_6 + 1;
        }
      }
      else {
        if (bVar1 != 100) goto LAB_1028_0564;
        if (*param_1 == -1) {
          *param_1 = 1;
        }
        if (local_42[local_6 + 1] == 100) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 1;
          goto LAB_1028_059f;
        }
      }
    }
    else {
LAB_1028_0564:
      if ((char)piVar4[2] == '\0') {
        *(byte *)(piVar4 + 2) = local_42[local_6];
        *(undefined1 *)((int)piVar4 + 5) = 0;
      }
    }
    local_6 = local_6 + 1;
  } while( true );
}



long __stdcall16far PVDUPPVFN(int param_1,int param_2)

{
  long lVar1;
  undefined2 local_8;
  
  if (param_2 == 0 && param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_1090_0130(param_1,param_2,0x10a0);
  }
  lVar1 = PVALLOCFN(0,local_8);
  if (lVar1 != 0) {
    COPYRGB(local_8,lVar1,param_1,param_2);
  }
  return lVar1;
}



uint __cdecl16far CBAVAILABLEBLOCK(void)

{
  int iVar1;
  uint local_c;
  undefined2 local_a;
  undefined2 local_8;
  uint local_6;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_a = 0;
  while( true ) {
    iVar1 = FUN_1090_0048(&local_a);
    if (iVar1 != -2) break;
    if ((local_4 != 0) && (local_c < local_6)) {
      local_c = local_6;
    }
  }
  return local_c;
}



undefined2 __stdcall16far _TOSM_ECSETLINEPREFIX(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined2 local_6;
  undefined2 local_4;
  
  if (param_2 == 0 && param_1 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = SZDUPSZ(param_1,param_2);
    if (lVar4 == 0) {
      return 0x400;
    }
  }
  local_4 = (undefined2)((ulong)lVar4 >> 0x10);
  local_6 = (undefined2)lVar4;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  FREEPVNULL(*(undefined2 *)(iVar2 + 0x1e),*(undefined2 *)(iVar2 + 0x20));
  *(undefined2 *)(iVar2 + 0x1e) = local_6;
  *(undefined2 *)(iVar2 + 0x20) = local_4;
  if (lVar4 == 0) {
    *(undefined2 *)(iVar2 + 0x10) = 0;
  }
  else {
    uVar1 = LSTRLEN(0x1008,*(undefined2 *)(iVar2 + 0x1e));
    *(undefined2 *)(iVar2 + 0x10) = uVar1;
  }
  return 0;
}



undefined2 __stdcall16far ECDUPEHF(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
                    // Segment:    7
                    // Offset:     00004fd0
                    // Length:     003c
                    // Min Alloc:  003c
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  iVar1 = FUN_1080_069b((undefined2 *)param_1,param_1._2_2_,param_2);
  if (iVar1 != 0) {
    *param_1 = 0;
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far FUN_1038_0000(uint param_1)

{
                    // Segment:    8
                    // Offset:     00005030
                    // Length:     0b4d
                    // Min Alloc:  0b4e
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if ((param_1 != 0) && (param_1 < 0x59)) {
    return *(undefined2 *)(param_1 * 2 + 0x24);
  }
  return 0x200;
}



undefined2 __stdcall16far
ECOPENPHF(undefined2 *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 == 0x10) {
    uVar2 = 0;
  }
  else {
    if (param_2 != 0x11) {
      iVar1 = FUN_1080_064e((undefined2 *)param_1,param_1._2_2_,*(undefined2 *)(param_2 * 2 + 0xd6),
                            param_3,param_4);
      goto LAB_1038_0074;
    }
    uVar2 = 2;
  }
  iVar1 = FUN_1080_0622((undefined2 *)param_1,param_1._2_2_,uVar2,param_3,param_4);
LAB_1038_0074:
  if (iVar1 != 0) {
    *param_1 = 0;
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far ECCLOSEHF(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_067a(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far
ECWRITEHF(int *param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 != 0) {
    iVar1 = FUN_1080_06f0((int *)param_1,param_1._2_2_,param_2,param_3,param_4,param_5);
    if (iVar1 != 0) {
      *param_1 = 0;
      uVar2 = FUN_1038_0000(iVar1);
      return uVar2;
    }
    if (*param_1 != param_2) {
      return 0x215;
    }
  }
  return 0;
}



undefined2 __stdcall16far ECTRUNCATEHF(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_6;
  undefined1 local_4 [2];
  
  local_6 = FUN_1080_06f0(local_4,unaff_SS,0,&local_6,unaff_SS,param_1);
  if (local_6 != 0) {
    uVar1 = FUN_1038_0000(local_6);
    return uVar1;
  }
  return 0;
}



undefined2 __stdcall16far ECPOSITIONOFHF(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_0779(param_1,param_2,param_3);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far ECSIZEOFHF(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_07a7((undefined2 *)param_1,param_1._2_2_,param_2);
  if (iVar1 != 0) {
    ((undefined2 *)param_1)[1] = 0;
    *param_1 = 0;
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far
ECLOCKRANGEHF(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_080b(0,param_3,param_4,param_1,param_2,param_5);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far
ECUNLOCKRANGEHF(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_080b(1,param_3,param_4,param_1,param_2,param_5);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far FUN_1038_0230(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 in_DX;
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    unaff_CS = 0x1068;
    iVar1 = FUN_1068_0aa8();
  }
  *(undefined2 *)(iVar1 + 0xc) = param_2;
  *(undefined2 *)(iVar1 + 0xe) = param_1;
  uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar1 = (int)*param_3;
  if (*(int *)(iVar1 + 6) != 0 || *(int *)(iVar1 + 4) != 0) {
    iVar1 = (*(code *)*(undefined2 *)(iVar1 + 4))
                      (unaff_CS,param_2,*(undefined2 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 10));
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



int __stdcall16far
ECOPENHBF(uint param_1,uint param_2,undefined2 *param_3,uint param_4,uint param_5,uint param_6,
         uint param_7)

{
  int iVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  uint local_16;
  undefined4 local_14;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  uint *local_6;
  
  local_14 = (undefined4 *)0x0;
  local_a._2_2_ = 0;
  local_a._0_2_ = 0;
  local_a = 0;
  local_e._2_2_ = 0;
  local_e._0_2_ = 0;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if ((param_5 & 1) == 0) {
LAB_1038_02e4:
    local_e = HVALLOCFN(0,0x1000);
    if (local_e != 0) {
      local_14 = (undefined4 *)HVALLOCFN(0x10,0x2c);
      if (local_14 != (undefined4 *)0x0) {
        local_6 = (uint *)*local_14;
        uVar4 = (undefined2)((ulong)local_6 >> 0x10);
        puVar2 = (uint *)local_6;
        *local_6 = param_5;
        puVar2[1] = param_4;
        puVar2[2] = param_1;
        puVar2[3] = param_2;
        puVar2[4] = (uint)local_a;
        puVar2[5] = local_a._2_2_;
        puVar2[6] = (uint)local_e;
        puVar2[7] = local_e._2_2_;
        puVar2[8] = 0;
        puVar2[0xc] = 0x1000;
        puVar2[0xd] = 0;
        puVar2[0xe] = 0;
        if ((param_5 & 1) == 0) {
          puVar2[0xf] = 0;
          puVar2[0x12] = param_6;
          puVar2[0x13] = param_7;
LAB_1038_03f6:
          puVar2[0x15] = 0;
          puVar2[0x14] = 0;
          uVar4 = (undefined2)((ulong)local_6 >> 0x10);
          puVar2 = (uint *)local_6;
          puVar2[0xb] = 0;
          puVar2[10] = 0;
          puVar2[0xe] = 0;
          puVar2[0xd] = 0;
          puVar2[9] = 1;
          *param_3 = (undefined4 *)local_14;
          ((undefined2 *)param_3)[1] = local_14._2_2_;
          puVar2[8] = 0;
          return 0;
        }
        do {
          local_10 = ECOPENPHF(&local_16,unaff_SS,param_4,param_6,param_7);
          if (local_10 == 0) {
            uVar4 = (undefined2)((ulong)local_6 >> 0x10);
            puVar2 = (uint *)local_6;
            puVar2[0xf] = local_16;
            puVar2[0x13] = 0;
            puVar2[0x12] = 0;
            goto LAB_1038_03f6;
          }
          iVar1 = FUN_1038_0230(1,local_10,(undefined4 *)local_14,local_14._2_2_);
        } while (iVar1 != 0);
        goto LAB_1038_03ab;
      }
    }
  }
  else {
    local_a = HASZDUPSZ(param_6,param_7);
    if (local_a != 0) goto LAB_1038_02e4;
  }
  local_10 = 0x400;
LAB_1038_03ab:
  FREEHVNULL(local_a);
  FREEHVNULL(local_e);
  FREEHVNULL((undefined4 *)local_14,local_14._2_2_);
  ((undefined2 *)param_3)[1] = 0;
  *param_3 = 0;
  return local_10;
}



int __stdcall16far ECCLOSEHBF(undefined2 *param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  int local_c;
  undefined4 local_6;
  
  local_c = 0;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined2 *)param_1;
  pbVar1 = (byte *)*param_1;
  uVar2 = puVar8[1];
  local_6 = (byte *)CONCAT22(uVar2,pbVar1);
  uVar3 = *(undefined2 *)(pbVar1 + 8);
  uVar4 = *(undefined2 *)(pbVar1 + 10);
  uVar5 = *(undefined2 *)(pbVar1 + 0xc);
  uVar6 = *(undefined2 *)(pbVar1 + 0xe);
  iVar7 = *(int *)(pbVar1 + 0x1e);
  if (iVar7 != 0) {
    if ((*(int *)(pbVar1 + 0x10) != 0) && (local_c = FUN_1058_0000(puVar8,uVar9), local_c != 0)) {
      return local_c;
    }
    if (((*local_6 & 1) != 0) && (local_c = ECCLOSEHF(iVar7), local_c != 0)) {
      FUN_1038_0230(4,local_c,puVar8,uVar9);
    }
  }
  FREEHVNULL(uVar3,uVar4);
  FREEHVNULL(uVar5,uVar6);
  FREEHV(puVar8,uVar9);
  return local_c;
}



undefined4 __stdcall16far LIBGETPOSITIONHBF(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(int *)(iVar1 + 0x16) +
                  (uint)CARRY2(*(uint *)(iVar1 + 0x14),*(uint *)(iVar1 + 0x1c)),
                  *(uint *)(iVar1 + 0x14) + *(uint *)(iVar1 + 0x1c));
}



int __stdcall16far ECGETSIZEOFHBF(undefined2 *param_1,undefined2 *param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_8;
  undefined4 local_6;
  
  local_8 = 0;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (undefined2 *)param_2;
  pbVar1 = (byte *)*param_2;
  uVar2 = puVar4[1];
  local_6 = (byte *)CONCAT22(uVar2,pbVar1);
  if ((*(int *)(pbVar1 + 0x10) == 0) || (local_8 = FUN_1058_0000(puVar4,uVar6), local_8 == 0)) {
    puVar5 = (undefined2 *)param_1;
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    if ((*local_6 & 1) == 0) {
      uVar6 = *(undefined2 *)(pbVar1 + 0x2a);
      *param_1 = *(undefined2 *)(pbVar1 + 0x28);
      puVar5[1] = uVar6;
    }
    else {
      do {
        local_8 = ECSIZEOFHF(puVar5,uVar7,*(undefined2 *)(pbVar1 + 0x1e));
        if (local_8 == 0) {
          uVar6 = puVar5[1];
          *(undefined2 *)(pbVar1 + 0x20) = *param_1;
          *(undefined2 *)(pbVar1 + 0x22) = uVar6;
          return 0;
        }
        iVar3 = FUN_1038_0230(6,local_8,puVar4,uVar6);
      } while (iVar3 != 0);
    }
  }
  return local_8;
}



undefined2 __stdcall16far ECDELETEFILE(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_036c(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



void __stdcall16far ECGETFILEINFO(byte *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined1 local_30 [22];
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  int local_4;
  
  local_4 = FUN_1080_03a9((byte *)param_1,param_1._2_2_,param_2,param_3);
  if (local_4 == 0) {
    if ((*param_1 & 0x10) == 0) {
      local_4 = FUN_1080_0502((byte *)param_1 + 10,param_1._2_2_,(byte *)param_1 + 8,param_1._2_2_,
                              (byte *)param_1 + 6,param_1._2_2_,param_2,param_3);
      if (local_4 == 0) goto LAB_1038_067f;
    }
    else {
      local_4 = FUN_1080_0456(*(undefined2 *)param_1,local_30,unaff_SS,param_2,param_3);
      if (local_4 == 0) {
        *(undefined2 *)((byte *)param_1 + 6) = local_18;
        *(undefined2 *)((byte *)param_1 + 8) = local_1a;
        *(undefined2 *)((byte *)param_1 + 10) = local_16;
        *(undefined2 *)((byte *)param_1 + 0xc) = local_14;
LAB_1038_067f:
        ((byte *)param_1 + 2)[0] = 0;
        ((byte *)param_1 + 2)[1] = 0;
        ((byte *)param_1 + 4)[0] = 0;
        ((byte *)param_1 + 4)[1] = 0;
        ((byte *)param_1 + 0x10)[0] = 0;
        ((byte *)param_1 + 0x10)[1] = 0;
        ((byte *)param_1 + 0xe)[0] = 0;
        ((byte *)param_1 + 0xe)[1] = 0;
        return;
      }
    }
  }
  FUN_1038_0000(local_4);
  return;
}



undefined2 __stdcall16far
ECGETDATETIMEHF(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_03ef(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far ECGETDEFAULTDIR(undefined2 param_1,byte *param_2)

{
  undefined1 extraout_AH;
  int iVar1;
  undefined2 uVar2;
  uint local_4;
  
  TOUPPERSZ(param_1,(byte *)param_2,param_2._2_2_,(byte *)param_2,param_2._2_2_);
  if ((((byte *)param_2)[1] != 0x3a) ||
     (local_4 = (uint)*param_2, (*(byte *)(local_4 + 0x33c) & 1) == 0)) {
    local_4 = 0;
  }
  iVar1 = FUN_1080_02f5(param_1,(byte *)param_2,param_2._2_2_,
                        CONCAT11(extraout_AH,(undefined1)local_4));
  if (iVar1 != 0) {
    ((byte *)param_2)[-(uint)(local_4 != 0) & 2] = 0;
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



void __stdcall16far
ECCANONICALPATHFROMRELATIVEPATH
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,byte *param_4)

{
  undefined2 unaff_SS;
  undefined1 local_102 [256];
  
  SZCOPYN(0x100,local_102,unaff_SS,(byte *)param_4,param_4._2_2_);
  ECGETDEFAULTDIR(0x100,local_102,unaff_SS);
  if (((*(byte *)(*param_4 + 0x33c) & 1) != 0) && (((byte *)param_4)[1] == 0x3a)) {
    param_4 = (byte *)CONCAT22(param_4._2_2_,(byte *)param_4 + 2);
  }
  ECCANONICALPATHWITHBASE(param_1,param_2,param_3,local_102,unaff_SS,(byte *)param_4,param_4._2_2_);
  return;
}



void __stdcall16far
ECCANONICALPATHWITHBASE
          (int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 *local_6;
  undefined2 local_4;
  
  puVar4 = (undefined1 *)SZCOPYN(param_1,(int)param_2,param_2._2_2_,param_3,param_4);
  local_4 = (undefined2)((ulong)puVar4 >> 0x10);
  local_6 = (undefined1 *)puVar4;
  if (local_6[-1] != '\\') {
    *puVar4 = 0x5c;
    local_6[1] = 0;
    local_6 = local_6 + 1;
  }
  if (*param_5 == '\\') {
    local_6 = (undefined1 *)((int)param_2 + 2);
    local_4 = param_2._2_2_;
    *local_6 = 0;
  }
  pcVar5 = (char *)param_5;
  iVar1 = LSTRLEN(0x1060,(int)param_2);
  puVar4 = (undefined1 *)SZCOPYN(param_1 - iVar1,param_2._2_2_,local_6,local_4,pcVar5);
  uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
  if (((undefined1 *)puVar4)[-1] != '\\') {
    *puVar4 = 0x5c;
    ((undefined1 *)puVar4)[1] = 0;
  }
  iVar2 = LSTRLEN(0x1060,(char *)param_5);
  FUN_1070_0000(-1 - (iVar2 - (param_1 - iVar1)),param_5._2_2_,(int)param_2);
  return;
}



byte * __stdcall16far CCHSTRIPWHITEFROMSZ(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 unaff_CS;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_1 != 0) {
    local_6 = (byte *)CONCAT22(param_4,param_3);
    while (*local_6 != 0) {
      local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
    }
    do {
      pbVar2 = local_6;
      pbVar4 = (byte *)local_6;
      if ((byte *)local_6 <= param_3) break;
      local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + -1);
    } while ((*(byte *)(*local_6 + 0x33c) & 8) != 0);
    *pbVar2 = 0;
    if (param_2 == 0) {
      return pbVar4 + -(int)param_3;
    }
  }
  if (param_2 != 0) {
    local_6 = (byte *)CONCAT22(param_4,param_3);
    while( true ) {
      if ((*local_6 == 0) || ((*(byte *)(*local_6 + 0x33c) & 8) == 0)) break;
      local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
    }
    if (((byte *)local_6 != param_3) || (local_6._2_2_ != param_4)) {
      local_a = (byte *)CONCAT22(param_4,param_3);
      do {
        pbVar3 = local_6;
        pbVar2 = local_a;
        local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
        bVar1 = *pbVar3;
        pbVar4 = (byte *)local_a + 1;
        local_a = (byte *)CONCAT22(local_a._2_2_,pbVar4);
        *pbVar2 = bVar1;
      } while (bVar1 != 0);
      return pbVar4 + (-1 - (int)param_3);
    }
  }
  pbVar4 = (byte *)LSTRLEN(unaff_CS,param_3);
  return pbVar4;
}



undefined2 * __stdcall16far HASZDUPSZ(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 *puVar2;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  puVar2 = (undefined2 *)HVALLOCFN(0,iVar1 + 1);
  if (puVar2 != (undefined2 *)0x0) {
    COPYRGB(iVar1 + 1,*puVar2,((undefined2 *)puVar2)[1],param_1,param_2);
  }
  return puVar2;
}



undefined1 * __stdcall16far
SZFORMATHEX(uint param_1,undefined1 *param_2,byte param_3,undefined2 param_4,int param_5)

{
  undefined1 *puVar1;
  undefined2 unaff_SS;
  undefined1 *local_10;
  undefined2 uVar2;
  undefined1 local_c [8];
  int local_4;
  
  if (param_1 == 0) {
    return param_2;
  }
  _local_10 = (undefined1 *)CONCAT22(unaff_SS,local_c);
  for (local_4 = 0; puVar1 = _local_10, local_4 < param_5; local_4 = local_4 + 1) {
    uVar2 = (undefined2)((ulong)_local_10 >> 0x10);
    _local_10 = (undefined1 *)CONCAT22(uVar2,local_10 + 1);
    *puVar1 = *(undefined1 *)((param_3 & 0xf) + 0x220);
    FUN_1090_080e(&param_3,unaff_SS,4);
  }
  local_4 = 0;
  while ((puVar1 = param_2, local_4 < param_5 && (1 < param_1))) {
    uVar2 = (undefined2)((ulong)_local_10 >> 0x10);
    _local_10 = (undefined1 *)CONCAT22(uVar2,local_10 + -1);
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + 1);
    *puVar1 = *_local_10;
    local_4 = local_4 + 1;
    param_1 = param_1 - 1;
  }
  *param_2 = 0;
  return param_2;
}



undefined4 __stdcall16far HEXFROMSZ(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte local_a;
  uint local_8;
  uint local_6;
  
  local_6 = 0;
  local_8 = 0;
  do {
    pbVar3 = param_1;
    param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
    local_a = *pbVar3;
    if (local_a == 0) break;
  } while ((*(byte *)(local_a + 0x33c) & 4) == 0);
  do {
    pbVar3 = param_1;
    if (local_a == 0) {
LAB_1038_0ac5:
      return CONCAT22(local_6,local_8);
    }
    bVar1 = *(byte *)(local_a + 0x33c);
    if ((bVar1 & 4) == 0) goto LAB_1038_0ac5;
    if ((bVar1 & 2) == 0) {
      iVar2 = -0x37;
    }
    else {
      iVar2 = -0x30;
    }
    local_6 = (((local_6 << 1 | (uint)((int)local_8 < 0)) << 1 | (uint)((int)(local_8 << 1) < 0)) <<
               1 | (uint)((int)(local_8 << 2) < 0)) << 1 | (uint)((int)(local_8 << 3) < 0);
    local_8 = local_8 << 4 | (uint)local_a + iVar2;
    param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
    local_a = *pbVar3;
  } while( true );
}



void __stdcall16far
FORMATSTRING2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  undefined2 unaff_SS;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_a = param_3;
  local_8 = param_4;
  local_6 = param_1;
  local_4 = param_2;
  FUN_1060_01aa(&local_a,unaff_SS,param_5,param_6,param_7,param_8,param_9);
  return;
}



void __stdcall16far PUTBIGENDIANLONGPB(undefined1 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = param_1;
  puVar1 = (undefined1 *)param_1;
  param_1 = (undefined1 *)CONCAT22(param_1._2_2_,(undefined1 *)param_1 + 1);
  puVar3 = param_1;
  *puVar2 = param_3._1_1_;
  param_1 = (undefined1 *)CONCAT22(param_1._2_2_,puVar1 + 2);
  puVar2 = param_1;
  *puVar3 = (undefined1)param_3;
  param_1 = (undefined1 *)CONCAT22(param_1._2_2_,puVar1 + 3);
  *puVar2 = (char)((uint)param_2 >> 8);
  *param_1 = (undefined1)param_2;
  return;
}



undefined2 __stdcall16far
ECBLOCKOPHF(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined2 param_5,
           int param_6,undefined2 param_7)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_6;
  int local_4;
  
                    // Segment:    9
                    // Offset:     00005bd0
                    // Length:     07ab
                    // Min Alloc:  07ac
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_4 = 0;
  local_6 = FUN_1080_071c(0,param_4,param_5,param_7);
  if (local_6 == 0) {
    if (param_6 == 1) {
      local_6 = FUN_1080_06c5(&local_4,unaff_SS,param_3,param_1,param_2,param_7);
    }
    else {
      local_6 = FUN_1080_06f0(&local_4,unaff_SS,param_3,param_1,param_2,param_7);
      if ((local_6 == 0) && (local_4 != param_3)) {
        return 0x215;
      }
    }
    if (local_6 == 0) {
      return 0;
    }
  }
  uVar1 = FUN_1038_0000(local_6);
  return uVar1;
}



undefined2 __stdcall16far ECGETCURDIR(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_02f5(param_1,param_2,param_3,0);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far
ECGETCWD(undefined2 param_1,undefined2 param_2,undefined2 param_3,byte param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  if ((0x60 < param_4) && (param_4 < 0x7b)) {
    param_4 = param_4 - 0x20;
  }
  iVar1 = FUN_1080_02f5(param_1,param_2,param_3,CONCAT11(0x10,param_4));
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



void __stdcall16far GETTMPPATHNAME(undefined2 param_1,char *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  char *local_114;
  int local_112;
  undefined2 local_10e;
  char local_10c;
  undefined4 local_10a;
  undefined4 local_106;
  undefined1 local_102 [256];
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  if (*param_2 == '\0') {
    if (param_4 == 0 && param_3 == (char *)0x0) {
      local_114 = (char *)0x10;
      local_112 = 0x10a0;
    }
    else {
      local_114 = param_3;
      local_112 = param_4;
    }
    GETTEMPFILENAME(unaff_CS,local_102,unaff_SS,0,local_114,local_112);
  }
  else {
    iVar3 = FUN_1080_05f6(&local_10e,unaff_SS,0,pcVar4,uVar5);
    if (iVar3 != 0) {
      return;
    }
    FUN_1080_067a(local_10e);
    iVar3 = LSTRLEN(0x1080,pcVar4);
    uVar6 = LSTRCPY(0x10b0,pcVar4,uVar5,local_102);
    local_106._2_2_ = (undefined2)((ulong)uVar6 >> 0x10);
    local_106._0_2_ = (char *)((int)uVar6 + iVar3);
    LSTRLEN(0x10b0,0x1a2);
    LSTRCPY(0x10b0,0x1a2,0x10a0,(char *)local_106);
    iVar3 = (int)(char *)local_106;
    local_106 = (char *)CONCAT22(local_106._2_2_,(undefined1 *)((int)(char *)local_106 + -8));
    *local_106 = 0x7e;
    local_106 = (char *)CONCAT22(local_106._2_2_,(char *)(iVar3 + -7));
    local_10a = (char *)CONCAT22(param_4,param_3);
    if (param_4 != 0 || param_3 != (char *)0x0) {
      while( true ) {
        pcVar2 = local_106;
        pcVar1 = local_10a;
        local_10a = (char *)CONCAT22(local_10a._2_2_,(char *)local_10a + 1);
        local_10c = *pcVar1;
        if (local_10c == '\0') break;
        local_106 = (char *)CONCAT22(local_106._2_2_,(char *)local_106 + 1);
        *pcVar2 = local_10c;
      }
    }
    iVar3 = ECRENAMEFILE(local_102,unaff_SS,pcVar4,uVar5);
    if (iVar3 != 0) {
      return;
    }
  }
  SZCOPYN(param_1,pcVar4,uVar5,local_102,unaff_SS);
  return;
}



undefined2 __cdecl16far PBREMEMBERDRIVES(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  undefined2 uVar8;
  undefined2 local_114;
  byte local_110;
  int local_10e;
  byte local_10c;
  uint local_10a;
  undefined4 local_108;
  byte local_104;
  undefined1 local_103 [255];
  int local_4;
  
  lVar5 = 0;
  local_10a = 0x200;
  local_104 = 0;
  puVar3 = local_103;
  for (iVar2 = 0xff; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  iVar2 = ECGETCURDIR(0x100,&local_104,unaff_SS);
  if (iVar2 == 0) {
    lVar5 = PVALLOCFN(0,0x200);
    uVar8 = (undefined2)((ulong)lVar5 >> 0x10);
    if (lVar5 != 0) {
      local_10e = LSTRLEN(0x1008,&local_104);
      local_10e = local_10e + 1;
      iVar2 = LSTRLEN(0x10b0,&local_104);
      uVar6 = LSTRCPY(0x10b0,&local_104,unaff_SS,(int)lVar5);
      local_108 = (undefined1 *)
                  CONCAT22((int)((ulong)uVar6 >> 0x10),(undefined1 *)((int)uVar6 + iVar2 + 1));
      local_110 = local_104;
      if ((*(byte *)(local_104 + 0x33c) & 0x40) != 0) {
        local_110 = local_104 - 0x20;
      }
      local_10c = 0x41;
      do {
        if ((((local_110 != local_10c) &&
             (iVar2 = GETDRIVETYPE(0x10b0,local_10c - 0x41,uVar8), iVar2 != 2)) && (iVar2 != 0)) &&
           ((iVar2 != 1 && (iVar2 = ECGETCWD(0x100,&local_104,unaff_SS,local_10c), iVar2 == 0)))) {
          uVar4 = 0x10b0;
          iVar2 = LSTRLEN(0x10b0,&local_104);
          local_4 = iVar2 + 1;
          lVar7 = lVar5;
          if (local_10a < local_4 + local_10e + 1U) {
            local_10a = local_10a + iVar2 + 2;
            uVar4 = 0x1010;
            lVar7 = PVREALLOCFN(0x10,local_10a,lVar5);
            if (lVar7 == 0) break;
            local_108 = (undefined1 *)(ulong)(uint)((int)lVar7 + local_10e);
          }
          iVar2 = LSTRLEN(uVar4,&local_104);
          uVar6 = LSTRCPY(0x10b0,&local_104,unaff_SS,(undefined1 *)local_108);
          local_108 = (undefined1 *)
                      CONCAT22((int)((ulong)uVar6 >> 0x10),(undefined1 *)((int)uVar6 + iVar2 + 1));
          local_10e = local_4 + local_10e;
          lVar5 = lVar7;
        }
        local_114 = (undefined2)lVar5;
        local_10c = local_10c + 1;
        if (0x5a < local_10c) {
          *local_108 = 0;
          return local_114;
        }
      } while( true );
    }
  }
  FREEPVNULL(lVar5);
  return 0;
}



void __stdcall16far INITRAND(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  int local_4;
  
  DAT_10a0_031c = 0x17;
  DAT_10a0_031e = 0x36;
  DAT_10a0_0242 = param_2 >> 8 ^ param_1;
  DAT_10a0_0240 = param_2 << 8 ^ param_3;
  DAT_10a0_0320 = 1;
  for (local_4 = 1; local_4 < 0x37; local_4 = local_4 + 1) {
    iVar1 = local_4 * 4;
    lVar2 = FUN_1090_082e(*(undefined2 *)(iVar1 + 0x23c),*(undefined2 *)(iVar1 + 0x23e),0x1f,0);
    *(undefined2 *)(iVar1 + 0x240) = (int)(lVar2 + 1);
    *(undefined2 *)(iVar1 + 0x242) = (int)((ulong)(lVar2 + 1) >> 0x10);
  }
  return;
}



undefined2 __cdecl16far DWRAND(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  
  if (DAT_10a0_0320 == 0) {
    uVar7 = GETTICKCOUNT();
    uVar4 = (uint)(uVar7 >> 0x10);
    uVar3 = (uint)uVar7;
    bVar5 = (byte)(uVar7 >> 0x18);
    INITRAND(uVar3 ^ uVar4 >> 4,
             uVar3 ^ (((((uint)(uVar7 >> 8) >> 1 | (uint)((uVar7 & 0x1000000) != 0) << 0xf) >> 1 |
                       (uint)((bVar5 >> 1 & 1) != 0) << 0xf) >> 1 |
                      (uint)((bVar5 >> 2 & 1) != 0) << 0xf) >> 1 |
                     (uint)((bVar5 >> 3 & 1) != 0) << 0xf),
             uVar3 ^ ((((uVar3 >> 1 | (uint)((uVar7 & 0x10000) != 0) << 0xf) >> 1 |
                       (uint)((uVar4 >> 1 & 1) != 0) << 0xf) >> 1 |
                      (uint)((uVar4 >> 2 & 1) != 0) << 0xf) >> 1 |
                     (uint)((uVar4 >> 3 & 1) != 0) << 0xf));
  }
  uVar4 = *(uint *)(DAT_10a0_031c * 4 + 0x240);
  iVar2 = *(int *)(DAT_10a0_031c * 4 + 0x242);
  iVar6 = DAT_10a0_031e * 4;
  puVar1 = (uint *)(iVar6 + 0x240);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + uVar4;
  *(int *)(iVar6 + 0x242) = *(int *)(iVar6 + 0x242) + iVar2 + (uint)CARRY2(uVar3,uVar4);
  DAT_10a0_031e = DAT_10a0_031e + -1;
  DAT_10a0_031c = DAT_10a0_031c + -1;
  if (DAT_10a0_031c == 0) {
    DAT_10a0_031c = 0x36;
  }
  if (DAT_10a0_031e == 0) {
    DAT_10a0_031e = 0x36;
  }
  return *(undefined2 *)(iVar6 + 0x240);
}



void __stdcall16far FILLRGW(int param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)param_2;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar1 = puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = param_3;
  }
  return;
}



undefined2 __cdecl16far FISIDLEEXIT(void)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar1 = FUN_1068_0aa8(0x10a0);
  }
  return *(undefined2 *)(iVar1 + 0x14);
}



void __stdcall16far ENABLEIDLEROUTINE(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined2 in_DX;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar5;
  undefined4 local_e;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar2 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    unaff_CS = 0x1068;
    iVar2 = FUN_1068_0aa8(0x10a0);
  }
  puVar1 = (uint *)*param_2;
  uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
  *puVar1 = *puVar1 ^ (byte)((byte)*puVar1 ^ (byte)param_1) & 1;
  uVar5 = GETTICKCOUNT(unaff_CS);
  ((uint *)puVar1)[9] = (uint)uVar5;
  ((uint *)puVar1)[10] = (uint)((ulong)uVar5 >> 0x10);
  if (param_1 != 0) {
    piVar3 = (int *)(iVar2 + 0x24);
    local_e = (int *)CONCAT22(in_DX,piVar3);
    if (*piVar3 != 0) {
      KILLTIMER(0x10b0,*piVar3);
      *local_e = 0;
    }
    uVar4 = SETTIMER(0x10b0,0,0,1,0);
    *(undefined2 *)(iVar2 + 0x24) = uVar4;
  }
  return;
}



void __cdecl16far CSECSINCELASTMESSAGE(void)

{
  long lVar1;
  
  lVar1 = GETTICKCOUNT();
  FUN_1090_0900(lVar1 - CONCAT22(DAT_10a0_0454,DAT_10a0_0452),10,0);
  return;
}



undefined2 * __stdcall16far _OSM__CTOR(undefined2 *param_1)

{
  if (param_1._2_2_ == 0 && (undefined2 *)param_1 == (undefined2 *)0x0) {
    param_1 = (undefined2 *)_NEWFN(4,0);
  }
  if (param_1._2_2_ == 0 && (undefined2 *)param_1 == (undefined2 *)0x0) {
    return (undefined2 *)0x0;
  }
  *param_1 = 0;
  ((undefined2 *)param_1)[1] = 0x1098;
  return param_1;
}



undefined2 * __stdcall16far _TOSM__CTOR(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  long lVar3;
  undefined2 *puVar4;
  
  lVar3 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    unaff_CS = 0x1008;
    lVar3 = _NEWFN(0x22,0);
  }
  if (lVar3 == 0) {
    return (undefined2 *)0x0;
  }
  puVar4 = (undefined2 *)_OSM__CTOR(lVar3);
  uVar2 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined2 *)puVar4;
  *puVar4 = 8;
  puVar1[1] = 0x1098;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0x4b;
  puVar1[6] = 0;
  puVar1[0x10] = 0;
  puVar1[0xf] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 3;
  puVar1[0xb] = 1;
  puVar1[0xc] = 1;
  puVar1[7] = 2;
  LSTRCPY(unaff_CS,0x46c,0x10a0,puVar1 + 0xd);
  LSTRLEN(0x10b0,0x46f);
  return puVar4;
}



undefined2 * __stdcall16far _BOSM__CTOR(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  long lVar3;
  undefined2 *puVar4;
  
  lVar3 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar3 = _NEWFN(0x28,0);
  }
  if (lVar3 == 0) {
    return (undefined2 *)0x0;
  }
  puVar4 = (undefined2 *)_TOSM__CTOR(lVar3);
  uVar2 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined2 *)puVar4;
  *puVar4 = 0x10;
  puVar1[1] = 0x1098;
  puVar1[0x12] = 0;
  puVar1[0x11] = 0;
  puVar1[0x13] = 0;
  return puVar4;
}



undefined2 __stdcall16far ECFLUSHHF(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
                    // Segment:    10
                    // Offset:     00006410
                    // Length:     09ad
                    // Min Alloc:  09ae
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  iVar1 = FUN_1080_0838(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



int __stdcall16far ECFLUSHHBF(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  if ((*(int *)(iVar3 + 0x10) != 0) &&
     (iVar1 = FUN_1058_0000((undefined4 *)param_1,param_1._2_2_), iVar1 != 0)) {
    return iVar1;
  }
  do {
    iVar1 = ECFLUSHHF(*(undefined2 *)(iVar3 + 0x1e));
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_1038_0230(7,iVar1,(undefined4 *)param_1,param_1._2_2_);
  } while (iVar2 != 0);
  return iVar1;
}



undefined2 __stdcall16far
ECNEXTFILE(uint *param_1,undefined2 param_2,char *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined2 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined2 unaff_CS;
  undefined4 uVar11;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  int local_4;
  
  local_4 = 0;
  iVar1 = *param_5;
  iVar2 = ((int *)param_5)[1];
  if (*(int *)(iVar1 + 0xe) < *(int *)(iVar1 + 0xc)) {
    local_4 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 8) + *(int *)(iVar1 + 0xe) * 2);
  }
  do {
    do {
      do {
        while( true ) {
          puVar4 = (undefined2 *)*(undefined4 *)(iVar1 + 4);
          uVar11 = LSTRCPY(unaff_CS,*puVar4,((undefined2 *)puVar4)[1],param_3);
          uVar8 = (undefined2)((ulong)uVar11 >> 0x10);
          iVar7 = LSTRLEN(0x10b0,*puVar4);
          pcVar10 = (char *)((int)uVar11 + iVar7);
          local_e = (char *)CONCAT22(uVar8,pcVar10);
          if ((*(byte *)(iVar1 + 0x10) & 2) == 0) {
            local_a = FUN_1080_04af(*(undefined2 *)(iVar1 + 0x12),iVar1 + 0x14,iVar2,param_3,param_4
                                   );
          }
          else {
            local_12 = (char *)CONCAT22(uVar8,pcVar10);
            while( true ) {
              pcVar9 = (char *)local_12;
              if (((*local_12 == '.') || (*local_12 == '\\')) ||
                 ((pcVar9 == param_3 && (local_12._2_2_ == param_4)))) break;
              local_12 = (char *)CONCAT22(local_12._2_2_,pcVar9 + -1);
            }
            if (*local_12 != '.') {
              if (((pcVar9 == param_3) && (local_12._2_2_ == param_4)) || (pcVar10[-1] == '\\')) {
                *local_e = '*';
                local_e = (char *)CONCAT22(uVar8,pcVar10 + 1);
              }
              pcVar5 = local_e;
              pcVar9 = (char *)local_e;
              pcVar10 = (char *)local_e + 1;
              local_e = (char *)CONCAT22(local_e._2_2_,pcVar10);
              pcVar6 = local_e;
              *pcVar5 = '.';
              if (*(int *)(iVar1 + 0xc) == 0) {
                local_e = (char *)CONCAT22(local_e._2_2_,pcVar9 + 2);
                *pcVar6 = '*';
                *local_e = '\0';
              }
              else {
                iVar7 = local_4 * 6;
                LSTRLEN(0x10b0,*(undefined2 *)(iVar7 + 0x164));
                LSTRCPY(0x10b0,*(undefined2 *)(iVar7 + 0x164),*(undefined2 *)(iVar7 + 0x166),pcVar10
                       );
              }
            }
            uVar8 = *(undefined2 *)(local_4 * 6 + 0x168);
            *(undefined2 *)(iVar1 + 0x12) = uVar8;
            local_a = FUN_1080_0456(uVar8,iVar1 + 0x14,iVar2,param_3,param_4);
            *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 0xfd;
          }
          unaff_CS = 0x1080;
          if (local_a != 0x12) break;
          if ((*(int *)(iVar1 + 0xc) == 0) ||
             (*(int *)(iVar1 + 0xe) = *(int *)(iVar1 + 0xe) + 1,
             *(int *)(iVar1 + 0xe) == *(int *)(iVar1 + 0xc))) {
            return 0x212;
          }
          local_4 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 8) +
                            *(int *)(iVar1 + 0xe) * 2);
          *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) | 2;
        }
        if (local_a != 0) {
          uVar8 = FUN_1038_0000(local_a);
          return uVar8;
        }
        if ((local_4 != 4) && (local_4 != 5)) goto LAB_1048_02b3;
      } while ((*(byte *)(iVar1 + 0x29) & 0x10) == 0);
      unaff_CS = 0x1010;
      iVar7 = FSZEQ(iVar1 + 0x32,iVar2,0x19c,0x10a0);
    } while ((iVar7 != 0) && (local_4 != 5));
    unaff_CS = 0x1010;
    iVar7 = FSZEQ(iVar1 + 0x32,iVar2,0x19e,0x10a0);
  } while ((iVar7 != 0) && (local_4 != 5));
LAB_1048_02b3:
  local_e = (char *)SZFINDCH(0,param_3,param_4);
  while( true ) {
    pcVar10 = (char *)local_e;
    if ((*local_e == '\\') || (pcVar10 <= param_3)) break;
    local_e = (char *)CONCAT22(local_e._2_2_,pcVar10 + -1);
  }
  if (*local_e == '\\') {
    local_e = (char *)CONCAT22(local_e._2_2_,pcVar10 + 1);
  }
  LSTRLEN(0x1008,iVar1 + 0x32);
  LSTRCPY(0x10b0,iVar1 + 0x32,iVar2,(char *)local_e);
  if (param_1._2_2_ != 0 || (uint *)param_1 != (uint *)0x0) {
    *param_1 = (uint)*(byte *)(iVar1 + 0x29);
    ((uint *)param_1)[3] = *(uint *)(iVar1 + 0x2c);
    ((uint *)param_1)[4] = *(uint *)(iVar1 + 0x2a);
    uVar3 = *(uint *)(iVar1 + 0x30);
    ((uint *)param_1)[5] = *(uint *)(iVar1 + 0x2e);
    ((uint *)param_1)[6] = uVar3;
    ((uint *)param_1)[1] = 0;
    ((uint *)param_1)[2] = 0;
    ((uint *)param_1)[8] = 0;
    ((uint *)param_1)[7] = 0;
  }
  return 0;
}



undefined2 __stdcall16far ECCLOSEHE(undefined4 *param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 in_DX;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  int unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar6 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar6 = FUN_1068_0aa8(0x10a0);
  }
  piVar5 = (int *)(iVar6 + 0x10);
  if (((undefined4 *)*piVar5 == (undefined4 *)param_1) && (*(int *)(iVar6 + 0x12) == param_1._2_2_))
  {
    piVar1 = (int *)**(undefined4 **)piVar5;
    iVar6 = *piVar1;
    iVar4 = ((int *)piVar1)[1];
  }
  else {
    puVar3 = (undefined4 *)*piVar5;
    iVar6 = *(int *)(iVar6 + 0x12);
    do {
      do {
        local_12 = (undefined4 *)CONCAT22(iVar6,puVar3);
        puVar2 = (undefined2 *)*puVar3;
        puVar3 = (undefined4 *)*puVar2;
        iVar6 = ((undefined2 *)puVar2)[1];
        local_e = (undefined4 *)CONCAT22(iVar6,puVar3);
      } while ((undefined4 *)param_1 != puVar3);
    } while (param_1._2_2_ != iVar6);
    piVar1 = (int *)*local_e;
    iVar6 = *piVar1;
    iVar4 = ((int *)piVar1)[1];
    in_DX = (undefined2)((ulong)*local_12 >> 0x10);
    piVar5 = (int *)(int *)*local_12;
  }
  *piVar5 = iVar6;
  piVar5[1] = iVar4;
  uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar6 = (int)*param_1;
  FREEHV(*(undefined2 *)(iVar6 + 4),*(undefined2 *)(iVar6 + 6));
  FREEHVNULL(*(undefined2 *)(iVar6 + 8),*(undefined2 *)(iVar6 + 10));
  FREEHV((undefined4 *)param_1,param_1._2_2_);
  return 0;
}



undefined2 __stdcall16far
ECSETFILEATTR(uint param_1,uint param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  uint local_6;
  uint local_4;
  
  iVar1 = FUN_1080_03a9(&local_6,unaff_SS,param_3,param_4);
  if (iVar1 != 0) {
LAB_1048_0483:
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  local_4 = ~param_1 & local_6 | param_2;
  if (local_4 != local_6) {
    uVar3 = local_4;
    if (((local_6 & 0x10) != 0) && ((local_4 & 0x10) != 0)) {
      uVar3 = local_4 & 0xffef;
    }
    iVar1 = FUN_1080_03cd(uVar3,param_3,param_4);
    if (iVar1 != 0) goto LAB_1048_0483;
  }
  return 0;
}



void __stdcall16far FILLSTAMPSFROMDTR(int *param_1,int *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined2 uVar3;
  
  iVar1 = (uint)(byte)((*param_3 + -0x3c) * '\x02') * 0x100;
  *param_2 = iVar1;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  pcVar2 = (char *)param_3;
  iVar1 = iVar1 + *(int *)(pcVar2 + 2) * 0x20;
  *param_2 = iVar1;
  *param_2 = iVar1 + *(int *)(pcVar2 + 4);
  iVar1 = (uint)(byte)(pcVar2[6] << 3) * 0x100;
  *param_1 = iVar1;
  iVar1 = iVar1 + *(int *)(pcVar2 + 8) * 0x20;
  *param_1 = iVar1;
  *param_1 = iVar1 + (*(int *)(pcVar2 + 10) >> 1);
  return;
}



void __stdcall16far
CCHGETENVIRONMENTSTRING
          (undefined2 param_1,undefined1 *param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  local_6 = (char *)GETDOSENVIRONMENT();
  iVar1 = LSTRLEN(0x10b0,param_3);
  if (iVar1 == 0) {
    *param_2 = 0;
    return;
  }
  LSTRCPY(0x10b0,param_3,param_4,(undefined1 *)param_2);
  do {
    uVar4 = (undefined2)((ulong)local_6 >> 0x10);
    pcVar3 = (char *)local_6;
    if (*local_6 == '\0') {
LAB_1048_05cc:
      SZCOPYN(param_1,(undefined1 *)param_2,param_2._2_2_,(char *)local_6,uVar4);
      LSTRLEN(0x1060,(undefined1 *)param_2);
      return;
    }
    iVar2 = SGNCMPPCH(iVar1 + -1,pcVar3,uVar4,(undefined1 *)param_2,param_2._2_2_);
    if (iVar2 == 0) {
      if (pcVar3[iVar1] == '=') {
        local_6 = (char *)CONCAT22(uVar4,pcVar3 + iVar1 + 1);
        goto LAB_1048_05cc;
      }
    }
    iVar2 = LSTRLEN(0x1010,pcVar3);
    local_6 = (char *)CONCAT22(uVar4,pcVar3 + iVar2 + 1);
  } while( true );
}



undefined2 __stdcall16far FNETUSE(byte *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  if (param_1._2_2_ == 0 && (byte *)param_1 == (byte *)0x0) {
    uVar1 = FREDIRECTDRIVE(0x10,0x10a0,param_2,param_3);
    return uVar1;
  }
  LSTRCPY(unaff_CS,0x21c,0x10a0,(byte *)param_1);
  LSTRLEN(0x10b0,0x21c);
  while( true ) {
    if (0x5a < *param_1) {
      return 0;
    }
    iVar2 = FREDIRECTDRIVE((byte *)param_1,param_1._2_2_,param_2,param_3);
    if (iVar2 != 0) break;
    *param_1 = *param_1 + 1;
  }
  return 1;
}



undefined2 __stdcall16far FREDIRECTDRIVE(char *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = FISWLO(0x10a0);
  if (iVar1 == 0) {
    uVar2 = FUN_1080_08dc((char *)param_1,param_1._2_2_,param_2,param_3);
    return uVar2;
  }
  uVar3 = SZFINDCH(0,param_2,param_3);
  local_4 = (int)((ulong)uVar3 >> 0x10);
  local_6 = (char *)((int)uVar3 + 1);
  if (*local_6 == '\0') {
    local_4 = 0;
    local_6 = (char *)0x0;
  }
  if ((*param_1 != '\0') || (local_4 != 0 || local_6 != (char *)0x0)) {
    iVar1 = WNETADDCONNECTION(0x1008,(char *)param_1,param_1._2_2_,local_6,local_4,param_2);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}



uint __cdecl16far WRAND(void)

{
  uint uVar1;
  uint in_DX;
  
  uVar1 = DWRAND(0x10a0);
  return in_DX ^ uVar1;
}



void __cdecl16far NRAND(void)

{
  WRAND(0x10a0);
  return;
}



undefined2 __stdcall16far FGETTIMESTRUCT(byte *param_1)

{
  undefined2 in_DX;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_SS;
  
  if (*(int *)&DAT_10a0_047e == unaff_SS) {
    iVar2 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar2 = FUN_1068_0aa8(0x10a0);
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar2 + 0x26);
  iVar1 = FUN_1060_04e0(0,*(undefined2 *)(iVar1 + 0xb8),*(undefined2 *)(iVar1 + 0xba),
                        *(undefined2 *)(iVar1 + 0xb4),*(undefined2 *)(iVar1 + 0xb6));
  if (iVar1 == 1) {
    param_1[0] = 2;
    param_1[1] = 0;
  }
  else {
    param_1[0] = 1;
    param_1[1] = 0;
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar2 + 0x26);
  FUN_1060_054a(4,(byte *)param_1 + 2,param_1._2_2_,*(undefined2 *)(iVar1 + 0xac),
                *(undefined2 *)(iVar1 + 0xae),*(undefined2 *)(iVar1 + 0xc0),
                *(undefined2 *)(iVar1 + 0xc2),*(undefined2 *)(iVar1 + 0xb4),
                *(undefined2 *)(iVar1 + 0xb6));
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar2 + 0x26);
  FUN_1060_054a(10,(byte *)param_1 + 6,param_1._2_2_,*(undefined2 *)(iVar1 + 0x98),
                *(undefined2 *)(iVar1 + 0x9a),*(undefined2 *)(iVar1 + 0xc4),
                *(undefined2 *)(iVar1 + 0xc6),*(undefined2 *)(iVar1 + 0xb4),
                *(undefined2 *)(iVar1 + 0xb6));
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar2 + 0x26);
  FUN_1060_054a(10,(byte *)param_1 + 0x10,param_1._2_2_,*(undefined2 *)(iVar1 + 0x9c),
                *(undefined2 *)(iVar1 + 0x9e),*(undefined2 *)(iVar1 + 200),
                *(undefined2 *)(iVar1 + 0xca),*(undefined2 *)(iVar1 + 0xb4),
                *(undefined2 *)(iVar1 + 0xb6));
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x26) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar2 + 0x26);
  iVar2 = FUN_1060_04e0(0,*(undefined2 *)(iVar2 + 0xbc),*(undefined2 *)(iVar2 + 0xbe),
                        *(undefined2 *)(iVar2 + 0xb4),*(undefined2 *)(iVar2 + 0xb6));
  if (iVar2 == 1) {
    *param_1 = *param_1 | 0x20;
  }
  else {
    *param_1 = *param_1 | 0x10;
  }
  return 1;
}



int __cdecl16far CBFREEINHEAP(void)

{
  int iVar1;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_a = 0;
  while( true ) {
    iVar1 = FUN_1090_0048(&local_a);
    if (iVar1 != -2) break;
    if (local_4 == 0) {
      local_c = local_c + local_6;
    }
  }
  return local_c;
}



undefined2 __stdcall16far _OSM_CBWRITE(undefined2 param_1)

{
  return param_1;
}



void __stdcall16far _TOSM_SETSCANTO(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  *(uint *)(iVar1 + 0xc) = param_1;
  if ((param_1 & 0x8000) != 0) {
    *(undefined2 *)(iVar1 + 0xc) = 0;
  }
  if (*(int *)(iVar1 + 0xc) != 0) {
    if (*(uint *)(iVar1 + 0xc) <= *(uint *)(iVar1 + 8)) {
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 8) + 1;
    }
    if (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar1 + 10)) {
      *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)(iVar1 + 10);
    }
  }
  return;
}



undefined4 __stdcall16far _BOSM_SZ(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_a;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)*(int *)((int)param_1 + 0x22);
  iVar2 = *(int *)((int)param_1 + 0x24);
  local_a = (undefined2 *)CONCAT22(iVar2,puVar1);
  if (iVar2 != 0 || puVar1 != (undefined2 *)0x0) {
    return CONCAT22(puVar1[1],*local_a);
  }
  return 0;
}



undefined2 * __stdcall16far _FOSM__CTORKFI__(undefined2 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  long lVar3;
  undefined2 *puVar4;
  
  lVar3 = CONCAT22(param_3,param_2);
  if (param_3 == 0 && param_2 == 0) {
    lVar3 = _NEWFN(0x28,0);
  }
  if (lVar3 == 0) {
    return (undefined2 *)0x0;
  }
  puVar4 = (undefined2 *)_TOSM__CTOR(lVar3);
  uVar2 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined2 *)puVar4;
  *puVar4 = 0x18;
  puVar1[1] = 0x1098;
  puVar1[0x12] = 0;
  puVar1[0x11] = 0;
  puVar1[0x13] = param_1;
  return puVar4;
}



undefined2 __stdcall16far FSTANDARDDISKRETRY(int param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_5e [10];
  undefined1 local_54 [82];
  
                    // Segment:    11
                    // Offset:     00006e40
                    // Length:     095d
                    // Min Alloc:  095d
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if (param_2._2_2_ == 0 && (undefined2 *)param_2 == (undefined2 *)0x0) {
    LSTRCPY(unaff_CS,0x12a,0x10a0,local_54);
    LSTRLEN(0x10b0,0x12a);
  }
  else {
    SZCOPYN(0x50,local_54,unaff_SS,*param_2,((undefined2 *)param_2)[1]);
  }
  SZFORMATDEC(10,local_5e,unaff_SS,param_1,param_1 >> 0xf);
  iVar1 = MBBMESSAGEBOX(5,local_5e,unaff_SS,local_54,unaff_SS,0xfa,0x10a0);
  if (iVar1 == 4) {
    return 1;
  }
  return 0;
}



undefined2 __cdecl16far ECGETLASTBUFIOERROR(void)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar1 = FUN_1068_0aa8(0x10a0);
  }
  return *(undefined2 *)(iVar1 + 0xc);
}



undefined2 __stdcall16far ECSETCWD(undefined2 param_1,undefined2 param_2,byte param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  byte local_6 [4];
  
  local_6[1] = 0x3a;
  local_6[2] = 0x5c;
  local_6[3] = 0;
  if ((0x60 < param_3) && (param_3 < 0x7b)) {
    param_3 = param_3 - 0x20;
  }
  local_6[0] = param_3;
  iVar1 = FUN_1080_0332(local_6,unaff_SS);
  if (iVar1 == 0) {
    iVar1 = FUN_1080_0332(param_1,param_2);
  }
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far ECCREATEDIR(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1080_0419(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined2 __stdcall16far ECGETFILEATTR(uint param_1,uint *param_2,byte *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  uint local_4;
  
  iVar1 = FUN_1080_03a9(&local_4,unaff_SS,(byte *)param_3,param_3._2_2_);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  if ((*(byte *)(*param_3 + 0x33c) & 1) != 0) {
    if (((((byte *)param_3)[1] == 0x3a) && (((byte *)param_3)[2] == 0x5c)) &&
       (((byte *)param_3)[3] == 0)) {
      local_4 = 0x10;
    }
  }
  *param_2 = local_4 & param_1;
  return 0;
}



int __stdcall16far CDRVIGETDRIVEINFO(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int local_c;
  int local_a;
  undefined4 local_6;
  
  uVar3 = 0x10a0;
  if (param_1 < 0x1a) {
    local_a = 0;
    local_c = 0;
    while ((local_a < 0x1a && (local_c < param_1 + param_2))) {
      iVar1 = GETDRIVETYPE(unaff_CS,local_a,uVar3);
      if ((iVar1 != 1) && (local_c = local_c + 1, param_1 < local_c)) {
        iVar2 = (local_c - param_1) * 4 + param_3;
        local_6 = (undefined2 *)CONCAT22(param_4,(undefined2 *)(iVar2 + -4));
        *(char *)(iVar2 + -2) = (char)local_a + 'A';
        *(undefined1 *)(iVar2 + -1) = 0;
        if (iVar1 == 0) {
          *local_6 = 3;
        }
        else if (iVar1 == 2) {
          *local_6 = 1;
        }
        else if (iVar1 == 3) {
          *local_6 = 4;
        }
        else if (iVar1 == 4) {
          *local_6 = 2;
        }
      }
      local_a = local_a + 1;
      unaff_CS = 0x10b0;
    }
    return local_c - param_1;
  }
  return 0;
}



int __stdcall16far
ECGETUNIQUEFILENAME(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                   undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                   undefined2 param_9)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 local_18 [10];
  undefined1 *local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  local_8 = 0;
  if (((param_1 < 0x100) || (uVar1 = LSTRLEN(unaff_CS,param_4), 3 < uVar1)) ||
     (iVar2 = LSTRLEN(0x10b0,param_8), 0x100 < iVar2 + 0xeU)) {
    local_a = 0x20b;
  }
  else {
    iVar2 = LSTRLEN(0x10b0,param_8);
    uVar3 = 0x10b0;
    uVar4 = LSTRCPY(0x10b0,param_8,param_9,param_2);
    local_c = (undefined2)((ulong)uVar4 >> 0x10);
    local_e = (undefined1 *)(iVar2 + (int)uVar4);
    if (local_e[-1] != '\\') {
      *local_e = 0x5c;
      local_e = local_e + 1;
    }
    local_18[0] = 0;
    while( true ) {
      if (local_8 < 0) {
        return 0x20c;
      }
      uVar5 = unaff_SS;
      puVar6 = local_e;
      uVar7 = local_c;
      uVar8 = param_6;
      iVar2 = LSTRLEN(uVar3,local_18);
      local_6 = SZCOPYN(-(iVar2 + -9),uVar5,puVar6,uVar7,uVar8);
      iVar2 = LSTRLEN(0x1060,local_18);
      uVar4 = LSTRCPY(0x10b0,local_18,unaff_SS,(undefined1 *)local_6);
      local_6._2_2_ = (undefined2)((ulong)uVar4 >> 0x10);
      local_6._0_2_ = (undefined1 *)(iVar2 + (int)uVar4);
      *(undefined1 *)local_6 = 0x2e;
      local_6._0_2_ = (undefined1 *)local_6 + 1;
      LSTRCPY(0x10b0,param_4,param_5,(undefined1 *)local_6);
      iVar2 = FRESERVEDFILENAME(param_2,param_3);
      if ((iVar2 == 0) && (local_a = ECFILEEXISTS(param_2,param_3), local_a != 0)) break;
      local_8 = local_8 + 1;
      uVar3 = 0x1060;
      SZFORMATDEC(10,local_18,unaff_SS,local_8,local_8 >> 0xf);
    }
    if (local_a == 0x202) {
      return 0;
    }
  }
  return local_a;
}



undefined1 * __stdcall16far
SZFORMATPV(uint param_1,undefined1 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  
  if (param_1 < 10) {
    *param_2 = 0;
    return param_2;
  }
  puVar1 = (undefined1 *)SZFORMATHEX(param_1,(undefined1 *)param_2,param_2._2_2_,param_4,0,4);
  *puVar1 = 0x3a;
  puVar1 = (undefined1 *)
           SZFORMATHEX(param_1,(undefined1 *)puVar1 + 1,(int)((ulong)puVar1 >> 0x10),param_3,0,4);
  return puVar1;
}



undefined1 * __stdcall16far SZFORMATHV(uint param_1,undefined1 *param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined1 *puVar3;
  
  if (param_1 < 0x14) {
    *param_2 = 0;
  }
  else {
    puVar3 = (undefined1 *)SZFORMATPV(param_1,param_2,(undefined2 *)param_3,param_3._2_2_);
    *puVar3 = 0x7c;
    if (param_3._2_2_ == 0 && (undefined2 *)param_3 == (undefined2 *)0x0) {
      iVar1 = LSTRCPY(unaff_CS,0x231,0x10a0,(undefined1 *)puVar3 + 1);
      iVar2 = LSTRLEN(0x10b0,0x236);
      param_2 = (undefined1 *)(ulong)(uint)(iVar1 + iVar2);
    }
    else {
      param_2 = (undefined1 *)
                SZFORMATPV(param_1,(undefined1 *)puVar3 + 1,(int)((ulong)puVar3 >> 0x10),*param_3,
                           ((undefined2 *)param_3)[1]);
    }
  }
  return param_2;
}



void __stdcall16far SWABPBRANGEDW(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  
  for (; puVar7 = param_2, 3 < param_1; param_1 = param_1 - 4) {
    uVar8 = (undefined2)((ulong)param_3 >> 0x10);
    uVar2 = *param_3;
    uVar3 = ((undefined1 *)param_3)[1];
    puVar1 = (undefined1 *)param_3 + 3;
    uVar4 = ((undefined1 *)param_3)[2];
    param_3 = (undefined1 *)CONCAT22(uVar8,(undefined1 *)param_3 + 4);
    puVar5 = (undefined1 *)param_2;
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + 1);
    puVar6 = param_2;
    *puVar7 = *puVar1;
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,puVar5 + 2);
    puVar7 = param_2;
    *puVar6 = uVar4;
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,puVar5 + 3);
    puVar6 = param_2;
    *puVar7 = uVar3;
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,puVar5 + 4);
    *puVar6 = uVar2;
  }
  while (puVar6 = param_3, puVar7 = param_2, param_1 != 0) {
    param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + 1);
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + 1);
    *puVar7 = *puVar6;
    param_1 = param_1 - 1;
  }
  return;
}



void __stdcall16far
TWIDDLEPBRANGE(int param_1,byte *param_2,undefined2 param_3,int param_4,byte *param_5,int param_6,
              byte *param_7,int param_8)

{
  byte *pbVar1;
  undefined4 local_e;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  if ((param_7 != param_5) || (param_8 != param_6)) {
    COPYRGB(param_4,param_5,param_6,param_7,param_8);
  }
  local_e = (byte *)CONCAT22(param_3,param_2);
  local_4 = param_1;
  local_8 = (byte *)CONCAT22(param_6,param_5);
  for (local_a = param_4; pbVar1 = local_e, 0 < local_a; local_a = local_a + -1) {
    local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
    *local_8 = *local_8 ^ *pbVar1;
    local_8 = (byte *)CONCAT22(local_8._2_2_,(byte *)local_8 + 1);
    local_4 = local_4 + -1;
    if (local_4 == 0) {
      local_e = (byte *)CONCAT22(param_3,param_2);
      local_4 = param_1;
    }
  }
  return;
}



void __cdecl16far IDLEEXIT(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  code *pcVar5;
  byte *pbVar6;
  int iVar7;
  undefined2 in_DX;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 uVar10;
  int unaff_SS;
  undefined4 uVar11;
  int local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar7 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    unaff_CS = 0x1068;
    iVar7 = FUN_1068_0aa8(0x10a0);
  }
  *(undefined2 *)(iVar7 + 0x14) = 1;
  local_c = 0;
  while( true ) {
    if (*(int *)(iVar7 + 0x22) <= local_c) break;
    uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar7 + 0x1c) >> 0x10);
    iVar8 = (int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x1c);
    puVar1 = (undefined4 *)*(undefined2 *)(iVar8 + local_c * 4);
    uVar9 = *(undefined2 *)(iVar8 + local_c * 4 + 2);
    local_6 = (undefined4 *)CONCAT22(uVar9,puVar1);
    pbVar2 = *(byte **)puVar1;
    uVar9 = *(undefined2 *)((int)puVar1 + 2);
    uVar10 = unaff_CS;
    if ((*pbVar2 & 1) != 0) {
      *pbVar2 = *pbVar2 | 6;
      uVar10 = 0x10b0;
      uVar11 = GETTICKCOUNT(unaff_CS);
      *(int *)(pbVar2 + 0x12) = (int)uVar11;
      *(int *)(pbVar2 + 0x14) = (int)((ulong)uVar11 >> 0x10);
      uVar3 = *(undefined2 *)(pbVar2 + 6);
      uVar4 = *(undefined2 *)(pbVar2 + 8);
      pcVar5 = *(code **)(pbVar2 + 2);
      local_8 = *(undefined2 *)(pbVar2 + 4);
      do {
        iVar8 = (*pcVar5)(0x10b0,uVar3,uVar4);
      } while (iVar8 == 0);
      pbVar6 = (byte *)*local_6;
      *pbVar6 = *pbVar6 & 0xfb;
      if (((((byte *)pbVar6)[10] & 0x40) != 0) || ((*pbVar6 & 8) != 0)) {
        uVar10 = 0x1068;
        DEREGISTERIDLEROUTINE((undefined4 *)local_6,local_6._2_2_);
      }
    }
    local_c = local_c + 1;
    unaff_CS = uVar10;
  }
  *(undefined2 *)(iVar7 + 0x14) = 0;
  return;
}



undefined2 __stdcall16far FUN_1050_06ec(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int unaff_SS;
  undefined2 local_a;
  
  puVar1 = (uint *)(param_1 - 2);
  iVar2 = FWRITEABLEPV(puVar1,param_2);
  if ((iVar2 != 0) && (unaff_SS != param_2)) {
    for (local_a = (uint *)*(undefined2 *)0x8; local_a <= puVar1;
        local_a = (uint *)((int)local_a + (*local_a & 0xfffe) + 2)) {
      if (local_a == puVar1) {
        return 1;
      }
    }
  }
  return 0;
}



void __stdcall16far FISBLOCKPV(undefined2 param_1,undefined2 param_2)

{
  FUN_1050_06ec(param_1,param_2);
  return;
}



undefined2 __stdcall16far FISHANDLEHV(undefined2 *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int local_8;
  undefined4 local_6;
  
  iVar3 = *(int *)&DAT_10a0_001a;
  if (iVar3 != 0) {
    puVar2 = (undefined2 *)param_1 + -1;
    iVar4 = param_1._2_2_ - (uint)((undefined2 *)param_1 < (undefined2 *)0x2);
    local_6 = (uint *)CONCAT22(iVar4,puVar2);
    for (local_8 = 0; local_8 < iVar3; local_8 = local_8 + 1) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_10a0_0016 >> 0x10);
      iVar5 = (int)*(undefined4 *)&DAT_10a0_0016;
      puVar1 = (uint *)(iVar5 + local_8 * 4);
      uVar7 = FUN_1090_0900((int)puVar2 - *puVar1,
                            (iVar4 - *(int *)(iVar5 + local_8 * 4 + 2)) -
                            (uint)(puVar2 < (uint *)*puVar1),6,0);
      if (((int)((ulong)uVar7 >> 0x10) == 0) && ((uint)uVar7 < 0x80)) break;
    }
    if ((((local_8 < iVar3) &&
         (iVar3 = FWRITEABLEPV((undefined2 *)param_1,param_1._2_2_), iVar3 != 0)) &&
        (iVar3 = FCANDEREFPV((undefined2 *)param_1,param_1._2_2_), iVar3 != 0)) &&
       ((*local_6 < 0xfffe && (iVar3 = FISBLOCKPV(*param_1,((undefined2 *)param_1)[1]), iVar3 != 0))
       )) {
      return 1;
    }
  }
  return 0;
}



undefined2 __stdcall16far FUN_1050_082c(uint param_1,uint param_2)

{
  undefined3 uVar1;
  
  if ((param_2 & 0x8000) == 0) {
    return 1;
  }
  uVar1 = SegmentLimit(param_2);
  if (!(bool)((byte)((uint3)uVar1 >> 0x10) & 1)) {
    return 0;
  }
  if (((byte)(param_2 >> 8) & 0xe) == 6) {
    if (param_1 <= (uint)uVar1) {
      return 0;
    }
  }
  else if ((uint)uVar1 < param_1) {
    return 0;
  }
  return 1;
}



undefined2 __stdcall16far FCANDEREFPV(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  bool bVar2;
  
  bVar2 = (bool)verr();
  if (bVar2) {
    uVar1 = FUN_1050_082c(param_1,param_2);
    return uVar1;
  }
  return 0;
}



undefined2 __stdcall16far FWRITEABLEPV(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  bool bVar2;
  
  bVar2 = (bool)verw();
  if (bVar2) {
    uVar1 = FUN_1050_082c(param_1,param_2);
    return uVar1;
  }
  return 0;
}



void __stdcall16far _TOSM_SETMARGIN(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  *(uint *)(iVar1 + 10) = param_1;
  if ((param_1 & 0x8000) != 0) {
    *(undefined2 *)(iVar1 + 10) = 0x4b;
  }
  if (*(uint *)(iVar1 + 10) <= *(uint *)(iVar1 + 8)) {
    *(int *)(iVar1 + 10) = *(int *)(iVar1 + 8) + 1;
  }
  return;
}



void __stdcall16far _TOSM_SETEOL(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar1 = LSTRLEN(unaff_CS,param_1);
  iVar3 = (int)param_3;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  if (uVar1 < 3) {
    uVar2 = LSTRLEN(0x10b0,param_1);
    *(undefined2 *)(iVar3 + 0xe) = uVar2;
  }
  else {
    *(undefined2 *)(iVar3 + 0xe) = 3;
  }
  SZCOPYN(*(int *)(iVar3 + 0xe) + 1,iVar3 + 0x1a,uVar4,param_1,param_2);
  return;
}



undefined2 __cdecl16far FUN_1050_094a(void)

{
  undefined2 unaff_SS;
  
  return unaff_SS;
}



int __stdcall16far FUN_1058_0000(undefined2 *param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  int local_12;
  uint local_c [3];
  byte *local_6;
  undefined2 uStack_4;
  
                    // Segment:    12
                    // Offset:     00007810
                    // Length:     08f5
                    // Min Alloc:  08f6
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_12 = 0;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined2 *)param_1;
  local_6 = (byte *)*param_1;
  uStack_4 = puVar8[1];
  uVar7 = *(uint *)(local_6 + 0x14);
  iVar5 = *(int *)(local_6 + 0x16);
  if ((*local_6 & 1) == 0) {
    puVar3 = *(undefined2 **)(local_6 + 0xc);
    COPYRGB(*(undefined2 *)(local_6 + 0x1a),*(int *)(local_6 + 0x24) + uVar7,
            *(undefined2 *)(local_6 + 0x26),*puVar3,((undefined2 *)puVar3)[1]);
    uVar6 = uVar7 + *(uint *)(local_6 + 0x1a);
    uVar7 = iVar5 + (uint)CARRY2(uVar7,*(uint *)(local_6 + 0x1a));
    if ((*(uint *)(local_6 + 0x2a) <= uVar7) &&
       ((*(uint *)(local_6 + 0x2a) < uVar7 || (*(uint *)(local_6 + 0x28) < uVar6)))) {
      *(uint *)(local_6 + 0x28) = uVar6;
      *(uint *)(local_6 + 0x2a) = uVar7;
    }
LAB_1058_0114:
    (local_6 + 0x10)[0] = 0;
    (local_6 + 0x10)[1] = 0;
    puVar1 = (uint *)(local_6 + 0x20);
    uVar7 = *puVar1;
    *puVar1 = *puVar1 + local_c[0];
    *(uint *)(local_6 + 0x22) = *(int *)(local_6 + 0x22) + (uint)CARRY2(uVar7,local_c[0]);
  }
  else {
    uVar2 = *(undefined2 *)(local_6 + 0x1e);
    if ((*(uint *)(local_6 + 0x20) == uVar7) && (*(int *)(local_6 + 0x22) == iVar5)) {
LAB_1058_0089:
      do {
        puVar3 = *(undefined2 **)(local_6 + 0xc);
        local_12 = ECWRITEHF(local_c,unaff_SS,*(undefined2 *)(local_6 + 0x1a),*puVar3,
                             ((undefined2 *)puVar3)[1],uVar2);
        if (local_12 == 0) goto LAB_1058_0114;
        iVar5 = FUN_1038_0230(3,local_12,puVar8,uVar9);
      } while (iVar5 != 0);
    }
    else {
      do {
        local_12 = ECSETPOSITIONHF(1,uVar7,iVar5,uVar2);
        if (local_12 == 0) {
          *(uint *)(local_6 + 0x20) = uVar7;
          *(int *)(local_6 + 0x22) = iVar5;
          goto LAB_1058_0089;
        }
        iVar4 = FUN_1038_0230(3,local_12,puVar8,uVar9);
      } while (iVar4 != 0);
    }
  }
  return local_12;
}



int __stdcall16far ECTRUNCATEHBF(undefined2 *param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int local_c;
  undefined4 local_6;
  
  local_c = 0;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  pbVar1 = (byte *)*param_1;
  uVar2 = puVar5[1];
  local_6 = (byte *)CONCAT22(uVar2,pbVar1);
  if (((*(int *)(pbVar1 + 0x10) == 0) || (local_c = FUN_1058_0000(puVar5,uVar6), local_c == 0)) &&
     ((*local_6 & 1) != 0)) {
    uVar3 = *(undefined2 *)(pbVar1 + 0x1e);
    uVar7 = LIBGETPOSITIONHBF(puVar5,uVar6);
    do {
      local_c = ECSETPOSITIONHF(1,uVar7,uVar3);
      if (local_c == 0) {
        *(int *)(pbVar1 + 0x20) = (int)uVar7;
        *(int *)(pbVar1 + 0x22) = (int)((ulong)uVar7 >> 0x10);
        iVar4 = ECTRUNCATEHF(uVar3);
        return iVar4;
      }
      iVar4 = FUN_1038_0230(3,local_c,puVar5,uVar6);
    } while (iVar4 != 0);
  }
  return local_c;
}



int __stdcall16far ECWRITEHBF(int *param_1,uint param_2,int param_3,undefined2 param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  int local_c;
  
  uVar9 = (undefined2)((ulong)param_5 >> 0x10);
  iVar3 = *param_5;
  iVar4 = ((int *)param_5)[1];
  uVar5 = *(uint *)(iVar3 + 0x18);
  *param_1 = 0;
  local_c = param_3;
  while( true ) {
    uVar8 = uVar5 - *(int *)(iVar3 + 0x1c);
    if (param_2 < uVar8) {
      piVar6 = (int *)*(undefined4 *)(iVar3 + 0xc);
      COPYRGB(param_2,*piVar6 + *(int *)(iVar3 + 0x1c),((int *)piVar6)[1],local_c,param_4);
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + param_2;
      if (*(uint *)(iVar3 + 0x1a) < *(uint *)(iVar3 + 0x1c)) {
        *(undefined2 *)(iVar3 + 0x1a) = *(undefined2 *)(iVar3 + 0x1c);
      }
      *(undefined2 *)(iVar3 + 0x10) = 1;
      *param_1 = *param_1 + param_2;
      return 0;
    }
    piVar6 = (int *)*(undefined4 *)(iVar3 + 0xc);
    COPYRGB(uVar8,*piVar6 + *(int *)(iVar3 + 0x1c),((int *)piVar6)[1],local_c,param_4);
    *(undefined2 *)(iVar3 + 0x1c) = 0;
    *(uint *)(iVar3 + 0x1a) = uVar5;
    *(undefined2 *)(iVar3 + 0x10) = 1;
    iVar7 = FUN_1058_0000((int *)param_5,uVar9);
    if (iVar7 != 0) break;
    puVar1 = (uint *)(iVar3 + 0x14);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(iVar3 + 0x16) = *(int *)(iVar3 + 0x16) + (uint)CARRY2(uVar2,uVar5);
    *(undefined2 *)(iVar3 + 0x1c) = 0;
    *(undefined2 *)(iVar3 + 0x1a) = 0;
    *(undefined2 *)(iVar3 + 0x12) = 1;
    param_2 = param_2 - uVar8;
    *param_1 = *param_1 + uVar8;
    local_c = local_c + uVar8;
  }
  return iVar7;
}



void __stdcall16far
ECGETCHFROMHBF(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  undefined1 local_4 [2];
  
  ECREADHBF(local_4,unaff_SS,1,param_1,param_2,param_3,param_4);
  return;
}



void __stdcall16far ECWRITEHBFCH(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined1 local_4 [2];
  
  ECWRITEHBF(local_4,unaff_SS,1,&param_1,unaff_SS,param_2,param_3);
  return;
}



int __stdcall16far ECISEOFHBF(undefined2 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int local_8;
  
  local_8 = 0;
  *param_1 = 0;
  if (*(int *)((int)*param_2 + 0x12) != 0) {
    local_8 = FUN_1018_01f2((undefined4 *)param_2,param_2._2_2_);
    if (local_8 != 0) {
      return local_8;
    }
  }
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  if ((*(uint *)(iVar1 + 0x1a) < *(uint *)(iVar1 + 0x18)) &&
     (*(uint *)(iVar1 + 0x1a) <= *(uint *)(iVar1 + 0x1c))) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  return local_8;
}



undefined2 __cdecl16far FUN_1058_03c2(void)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar1 = FUN_1068_0aa8();
  }
  return *(undefined2 *)(iVar1 + 0xe);
}



int __stdcall16far ECSETFILEINFO(uint *param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  uint local_1c [3];
  uint local_16;
  uint local_14;
  int local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_6 = ECGETFILEINFO(local_1c,unaff_SS,param_2,param_3);
  if (local_6 == 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (uint *)param_1;
    local_8 = (uint)(*param_1 == local_1c[0]);
    if ((puVar3[3] == local_16) && (puVar3[4] == local_14)) {
      local_4 = 1;
    }
    else {
      local_4 = 0;
    }
    if (local_4 == 0) {
      if (((local_1c[0] & 1) != 0) && ((*param_1 & 1) != 0)) {
        return 0x203;
      }
      if ((local_1c[0] & 1) != 0) {
        if (((local_1c[0] & 0x10) == 0) || ((*param_1 & 0x10) == 0)) {
          uVar1 = *param_1;
        }
        else {
          uVar1 = *param_1 & 0xffef;
        }
        local_a = FUN_1080_03cd(uVar1,param_2,param_3);
        if (local_a != 0) goto LAB_1058_04a5;
        local_a = 0;
        if ((*param_1 & 0x20) != 0) {
          local_8 = 1;
        }
      }
      local_a = FUN_1080_0590(puVar3[4],puVar3[3],param_2,param_3);
      if (local_a != 0) goto LAB_1058_04a5;
    }
    if (local_8 == 0) {
      if (((local_1c[0] & 0x10) == 0) || ((*param_1 & 0x10) == 0)) {
        uVar1 = *param_1;
      }
      else {
        uVar1 = *param_1 & 0xffef;
      }
      local_a = FUN_1080_03cd(uVar1,param_2,param_3);
      if (local_a != 0) {
LAB_1058_04a5:
        iVar2 = FUN_1038_0000(local_a);
        return iVar2;
      }
    }
    local_6 = 0;
  }
  return local_6;
}



void __stdcall16far CANCELUSE(undefined2 param_1,undefined2 param_2)

{
  FUNDIRECTDRIVE(param_1,param_2);
  return;
}



undefined2 __stdcall16far FUNDIRECTDRIVE(char *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FISWLO(0x10a0);
  if (iVar1 == 0) {
    uVar2 = FUN_1080_0924((char *)param_1,param_1._2_2_);
    return uVar2;
  }
  iVar1 = WNETCANCELCONNECTION(0x1018,1,(char *)param_1);
  if ((iVar1 != 0) && (*param_1 != '\\')) {
    return 0;
  }
  return 1;
}



void __stdcall16far FEQHBRANGE(undefined2 param_1,undefined2 *param_2,undefined2 *param_3)

{
  FEQPBRANGE(param_1,*param_2,((undefined2 *)param_2)[1],*param_3,((undefined2 *)param_3)[1]);
  return;
}



undefined2 __stdcall16far EXCHANGEPBRANGE(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  bool bVar8;
  
  uVar4 = 0x10a0;
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  iVar5 = (int)param_3;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if ((param_1 & 1) != 0) {
    bVar8 = param_1 == 0;
    param_1 = param_1 - 1;
    if (bVar8) {
      return 0x10a0;
    }
    LOCK();
    puVar2 = (undefined1 *)(param_1 + (int)param_2);
    uVar3 = *puVar2;
    *puVar2 = *(undefined1 *)(param_1 + iVar5);
    uVar4 = CONCAT11(0x10,uVar3);
    UNLOCK();
    *(undefined1 *)(param_1 + iVar5) = uVar3;
  }
  while (bVar8 = 1 < param_1, param_1 = param_1 - 2, bVar8) {
    LOCK();
    puVar1 = (undefined2 *)(param_1 + (int)param_2);
    uVar4 = *puVar1;
    *puVar1 = *(undefined2 *)(param_1 + iVar5);
    UNLOCK();
    *(undefined2 *)(param_1 + iVar5) = uVar4;
  }
  return uVar4;
}



undefined2 __stdcall16far TOLOWERSZ(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = 0x10a0;
  if (param_1 != 0) {
    if ((param_2 != param_4) || (param_3 != param_5)) {
      unaff_CS = 0x1060;
      SZCOPYN(param_1,param_2,param_3,param_4,param_5);
    }
    uVar1 = ANSILOWERBUFF(unaff_CS,param_1,param_2);
  }
  return uVar1;
}



int __stdcall16far CDYFORYRMO(int param_1,uint param_2)

{
  undefined2 local_4;
  
  if ((param_2 == 0x6d8) && (param_1 == 9)) {
    return 0x13;
  }
  local_4 = *(int *)(param_1 * 2 + 0x322) - *(int *)(param_1 * 2 + 800);
  if (((param_1 == 2) && ((param_2 & 3) == 0)) &&
     ((((int)param_2 < 0x6d7 || ((int)param_2 % 100 != 0)) || ((int)param_2 % 400 == 0)))) {
    local_4 = local_4 + 1;
  }
  return local_4;
}



undefined2 __stdcall16far FFILLDTRFROMDTC(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  FUN_1080_022f(param_2,param_3);
  FUN_1080_0083((undefined2 *)param_1,param_1._2_2_);
  iVar1 = DOWSTARTOFYRMO(((undefined2 *)param_1)[1],*param_1);
  ((undefined2 *)param_1)[6] = (iVar1 + ((undefined2 *)param_1)[2] + -1) % 7;
  return 1;
}



undefined2 __stdcall16far
FFILLDTCFROMDTR(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1080_0030(param_3,param_4);
  FUN_1080_024c(param_1,param_2);
  return 1;
}



undefined2 __cdecl16far FPEEKIDLEROUTINE(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 local_18 [18];
  int local_6;
  int local_4;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar4 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    unaff_CS = 0x1068;
    iVar4 = FUN_1068_0aa8(0x10a0);
  }
  if (*(int *)(iVar4 + 0x22) != 0) {
    uVar2 = *(undefined4 *)
             *(undefined4 *)
              ((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x1c) + *(int *)(iVar4 + 0x20) * 4);
    local_6 = *(int *)((int)uVar2 + 0xc);
    if ((local_6 < 0) && (iVar5 = PEEKMESSAGE(unaff_CS,2,0,0,0,local_18,unaff_SS), iVar5 != 0)) {
      return 1;
    }
    piVar3 = (int *)*(undefined4 *)(iVar4 + 0x1c);
    iVar5 = *piVar3;
    iVar1 = ((int *)piVar3)[1];
    local_4 = 0;
    while ((local_4 < *(int *)(iVar4 + 0x20) &&
           (uVar2 = *(undefined4 *)*(undefined4 *)(local_4 * 4 + iVar5),
           *(int *)((int)uVar2 + 0xc) != local_6))) {
      iVar6 = FUN_1008_0600(local_4);
      if (iVar6 != 0) {
        return 1;
      }
      local_4 = local_4 + 1;
    }
  }
  return 0;
}



void __stdcall16far _TOSM_CHANGEINDENT(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  *(int *)(iVar1 + 6) = *(int *)(iVar1 + 6) + param_1;
  if ((*(byte *)(iVar1 + 7) & 0x80) != 0) {
    *(undefined2 *)(iVar1 + 6) = 0;
  }
  return;
}



void __stdcall16far _TOSM_SETABSOLUTEINDENT(uint param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  *(uint *)((int)param_2 + 6) = param_1;
  if ((param_1 & 0x8000) != 0) {
    *(undefined2 *)((int)param_2 + 6) = 0;
  }
  return;
}



undefined2 * __stdcall16far
_FOSM__CTORKFKPKPC_BFIO___(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  long lVar3;
  undefined2 *puVar4;
  
  lVar3 = CONCAT22(param_4,param_3);
  if (param_4 == 0 && param_3 == 0) {
    lVar3 = _NEWFN(0x28,0);
  }
  if (lVar3 == 0) {
    return (undefined2 *)0x0;
  }
  puVar4 = (undefined2 *)_TOSM__CTOR(lVar3);
  uVar2 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined2 *)puVar4;
  *puVar4 = 0x18;
  puVar1[1] = 0x1098;
  puVar1[0x11] = param_1;
  puVar1[0x12] = param_2;
  puVar1[0x13] = 0;
  return puVar4;
}



undefined2 __stdcall16far
_FOSM_CBWRITE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 local_6 [2];
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = (int)param_4;
  if (*(int *)(iVar2 + 0x24) == 0 && *(int *)(iVar2 + 0x22) == 0) {
    iVar1 = ECWRITEHF(local_6,unaff_SS,param_1,param_2,param_3,*(undefined2 *)(iVar2 + 0x26));
  }
  else {
    iVar1 = ECWRITEHBF(local_6,unaff_SS,param_1,param_2,param_3,*(undefined2 *)(iVar2 + 0x22),
                       *(undefined2 *)(iVar2 + 0x24));
  }
  if (iVar1 != 0) {
    *(int *)(iVar2 + 4) = iVar1;
    local_6[0] = 0;
  }
  return local_6[0];
}



undefined2 __stdcall16far ECFILEEXISTS(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_4 [2];
  
                    // Segment:    13
                    // Offset:     00008170
                    // Length:     0af8
                    // Min Alloc:  0af8
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  iVar1 = FUN_1080_03a9(local_4,unaff_SS,param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



undefined1 * __stdcall16far SZCOPYN(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined2 unaff_CS;
  
  uVar3 = LSTRLEN(unaff_CS,(undefined1 *)param_3);
  if (uVar3 < param_1) {
    COPYRGB(uVar3 + 1,(undefined1 *)param_2,param_2._2_2_,(undefined1 *)param_3,param_3._2_2_);
    param_2._0_2_ = (undefined1 *)param_2 + uVar3;
  }
  else {
    while (param_1 = param_1 - 1, param_1 != 0) {
      puVar2 = (undefined1 *)param_2;
      param_2._0_2_ = (undefined1 *)param_2 + 1;
      puVar1 = (undefined1 *)param_3;
      param_3._0_2_ = (undefined1 *)param_3 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined1 *)param_2 = 0;
  }
  return (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2);
}



undefined1 * __stdcall16far SZFORMATDEC(uint param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  bool bVar5;
  undefined4 uVar6;
  undefined1 *local_16;
  undefined2 uVar7;
  undefined1 local_10;
  undefined1 auStack_f [11];
  int local_4;
  
  puVar1 = param_2;
  puVar3 = &local_10;
  local_4 = 0;
  if (param_1 == 0) {
    return param_2;
  }
  bVar5 = param_4 < 0;
  if (bVar5) {
    uVar2 = FUN_1090_0860(param_3,param_4,10,0);
    local_10 = *(undefined1 *)(((uVar2 ^ (int)uVar2 >> 0xf) - ((int)uVar2 >> 0xf)) + 0x220);
    puVar3 = auStack_f;
    local_4 = 1;
    uVar6 = FUN_1090_07ec(&param_3,unaff_SS,10,0);
    param_3 = -(int)uVar6;
    param_4 = -((int)((ulong)uVar6 >> 0x10) + (uint)((int)uVar6 != 0));
  }
  _local_16 = (undefined1 *)CONCAT22(unaff_SS,puVar3);
  if (bVar5) {
    uVar2 = param_1 - 1;
    bVar5 = 1 < param_1;
    param_1 = uVar2;
    if (bVar5) {
      param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + 1);
      *puVar1 = 0x2d;
    }
  }
  for (; (puVar1 = _local_16, 0 < param_4 || (((-1 < param_4 && (param_3 != 0)) || (local_4 == 0))))
      ; local_4 = local_4 + 1) {
    iVar4 = FUN_1090_0860(param_3,param_4,10,0);
    uVar7 = (undefined2)((ulong)_local_16 >> 0x10);
    _local_16 = (undefined1 *)CONCAT22(uVar7,local_16 + 1);
    *puVar1 = *(undefined1 *)(iVar4 + 0x220);
    FUN_1090_07ec(&param_3,unaff_SS,10,0);
  }
  while ((puVar1 = param_2, &local_10 < local_16 && (1 < param_1))) {
    uVar7 = (undefined2)((ulong)_local_16 >> 0x10);
    _local_16 = (undefined1 *)CONCAT22(uVar7,local_16 + -1);
    param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + 1);
    *puVar1 = *_local_16;
    param_1 = param_1 - 1;
  }
  *param_2 = 0;
  return param_2;
}



void __stdcall16far
FUN_1060_01aa(undefined4 param_1,byte *param_2,undefined2 param_3,byte *param_4,byte *param_5,
             undefined2 param_6)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  byte *local_8;
  byte local_4;
  
  local_a = 0;
  local_e = (byte *)CONCAT22(param_3,param_2);
  local_12 = (byte *)CONCAT22(param_6,param_5);
  do {
    while( true ) {
      pbVar6 = local_e;
      pbVar10 = local_12;
      uVar9 = (undefined2)((ulong)local_e >> 0x10);
      pbVar5 = (byte *)local_e;
      local_e._0_2_ = (byte *)local_e + 1;
      local_e = (byte *)CONCAT22(uVar9,(byte *)local_e);
      bVar2 = *pbVar6;
      if ((bVar2 == 0) || (param_4 < (byte *)0x2)) {
        *local_12 = 0;
        return;
      }
      if (bVar2 == 0x25) break;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      *pbVar10 = bVar2;
      param_4 = param_4 + -1;
    }
    pbVar1 = pbVar5 + 2;
    local_4 = *(byte *)local_e;
    if ((local_4 < 0x31) || (0x34 < local_4)) {
      local_14 = local_a;
    }
    else {
      local_14 = local_4 - 0x31;
      local_4 = *pbVar1;
      pbVar1 = pbVar5 + 3;
    }
    local_e = (byte *)CONCAT22(uVar9,pbVar1);
    local_a = local_a + 1;
    iVar12 = (int)param_1;
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    if (local_4 == 0x77) {
      uVar13 = 4;
LAB_1060_0344:
      puVar4 = (undefined2 *)*(undefined4 *)(local_14 * 4 + iVar12);
      uVar8 = (undefined2)((ulong)puVar4 >> 0x10);
      puVar7 = (undefined2 *)puVar4;
      uVar9 = 0;
LAB_1060_0352:
      pbVar10 = (byte *)SZFORMATHEX(param_4,local_12,*puVar7,uVar9,uVar13);
    }
    else if (local_4 < 0x78) {
      if (local_4 == 0x68) {
        pbVar10 = (byte *)SZFORMATHV(param_4,local_12,*(undefined2 *)(local_14 * 4 + iVar12),
                                     *(undefined2 *)(local_14 * 4 + iVar12 + 2));
      }
      else if ((char)local_4 < 'i') {
        if (local_4 != 0x25) {
          if (local_4 == 0x62) {
            uVar13 = 2;
            goto LAB_1060_0344;
          }
          if (local_4 != 100) goto LAB_1060_0240;
          uVar13 = 8;
          puVar4 = (undefined2 *)*(undefined4 *)(local_14 * 4 + iVar12);
          uVar8 = (undefined2)((ulong)puVar4 >> 0x10);
          puVar7 = (undefined2 *)puVar4;
          uVar9 = puVar7[1];
          goto LAB_1060_0352;
        }
        *local_12 = 0x25;
        ((byte *)local_12)[1] = 0;
        pbVar10 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      }
      else {
        if (local_4 == 0x6c) {
          piVar3 = (int *)*(undefined4 *)(local_14 * 4 + iVar12);
          iVar12 = ((int *)piVar3)[1];
          iVar11 = *piVar3;
        }
        else {
          if (local_4 != 0x6e) {
            if (local_4 == 0x70) {
              pbVar10 = (byte *)SZFORMATPV(param_4,local_12,*(undefined2 *)(local_14 * 4 + iVar12),
                                           *(undefined2 *)(local_14 * 4 + iVar12 + 2));
            }
            else {
              if (local_4 != 0x73) goto LAB_1060_0240;
              iVar11 = *(int *)(local_14 * 4 + iVar12);
              iVar12 = *(int *)(local_14 * 4 + iVar12 + 2);
              if (iVar12 != 0 || iVar11 != 0) goto LAB_1060_0244;
            }
            goto LAB_1060_0369;
          }
          iVar11 = *(int *)*(undefined4 *)(local_14 * 4 + iVar12);
          iVar12 = iVar11 >> 0xf;
        }
        pbVar10 = (byte *)SZFORMATDEC(param_4,local_12,iVar11,iVar12);
      }
    }
    else {
LAB_1060_0240:
      iVar12 = 0x10a0;
      iVar11 = 0x23b;
LAB_1060_0244:
      pbVar10 = (byte *)SZCOPYN(param_4,local_12,iVar11,iVar12);
    }
LAB_1060_0369:
    local_8 = (byte *)pbVar10;
    param_4 = (byte *)local_12 + ((int)param_4 - (int)local_8);
    local_12 = pbVar10;
  } while( true );
}



void __stdcall16far
FORMATSTRING1(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = param_1;
  local_4 = param_2;
  FUN_1060_01aa(&local_6,unaff_SS,param_3,param_4,param_5,param_6,param_7);
  return;
}



void __stdcall16far
FORMATSTRING3(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11)

{
  undefined2 unaff_SS;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_e = param_5;
  local_c = param_6;
  local_a = param_3;
  local_8 = param_4;
  local_6 = param_1;
  local_4 = param_2;
  FUN_1060_01aa(&local_e,unaff_SS,param_7,param_8,param_9,param_10,param_11);
  return;
}



undefined2 __stdcall16far TOUPPERSZ(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = 0x10a0;
  if (param_1 != 0) {
    if ((param_2 != param_4) || (param_3 != param_5)) {
      SZCOPYN(param_1,param_2,param_3,param_4,param_5);
    }
    uVar1 = ANSIUPPERBUFF(unaff_CS,param_1,param_2);
  }
  return uVar1;
}



void __stdcall16far GETCURDATETIME(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_e [8];
  byte local_6;
  byte local_5;
  byte local_3;
  
  GETCURTIME(&local_6,unaff_SS);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(uint *)(iVar1 + 6) = (uint)local_5;
  *(uint *)(iVar1 + 8) = (uint)local_6;
  *(uint *)(iVar1 + 10) = (uint)local_3;
  FUN_1080_0261(iVar1,uVar2);
  if ((*(int *)(iVar1 + 0xc) < 0) || (6 < *(int *)(iVar1 + 0xc))) {
    FFILLDTCFROMDTR(local_e,unaff_SS,iVar1,uVar2);
    FFILLDTRFROMDTC(iVar1,uVar2,local_e,unaff_SS);
  }
  return;
}



void __stdcall16far GETCURTIME(undefined2 param_1,undefined2 param_2)

{
  FUN_1080_028b(param_1,param_2);
  return;
}



int __stdcall16far FUN_1060_04e0(int param_1,int param_2,int param_3)

{
  undefined2 in_DX;
  int iVar1;
  undefined2 uVar2;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar1 = FUN_1068_0aa8();
  }
  uVar2 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar1 + 0x26);
  if ((*(int *)(iVar1 + 0xb8) == param_2) && (*(int *)(iVar1 + 0xba) == param_3)) {
    if (DAT_10a0_043c != -2) {
      return DAT_10a0_043c;
    }
  }
  else if (DAT_10a0_043e != -2) {
    return DAT_10a0_043e;
  }
  return param_1;
}



int __stdcall16far
FUN_1060_054a(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6,int param_7)

{
  undefined2 in_DX;
  int iVar1;
  undefined2 uVar2;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar1 = FUN_1068_0aa8();
  }
  uVar2 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x26) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar1 + 0x26);
  if ((*(int *)(iVar1 + 0xc0) == param_6) && (*(int *)(iVar1 + 0xc2) == param_7)) {
    if (DAT_10a0_0440 != -2) {
      param_5 = 0x10a0;
      param_4 = 0x860;
    }
  }
  else if ((*(int *)(iVar1 + 0xc4) == param_6) && (*(int *)(iVar1 + 0xc6) == param_7)) {
    if (DAT_10a0_0442 != -2) {
      param_5 = 0x10a0;
      param_4 = 0x816;
    }
  }
  else if ((*(int *)(iVar1 + 200) == param_6) && (*(int *)(iVar1 + 0xca) == param_7)) {
    if (DAT_10a0_0444 != -2) {
      param_5 = 0x10a0;
      param_4 = 0x820;
    }
  }
  else if ((*(int *)(iVar1 + 0xcc) == param_6) && (*(int *)(iVar1 + 0xce) == param_7)) {
    if (DAT_10a0_0446 != -2) {
      param_5 = 0x10a0;
      param_4 = 0x82a;
    }
  }
  else if (DAT_10a0_0448 != -2) {
    param_5 = 0x10a0;
    param_4 = 0x7e0;
  }
  iVar1 = SZCOPYN(param_1,param_2,param_3,param_4,param_5);
  return iVar1 - param_2;
}



int __stdcall16far
CCHFMTTIME(byte param_1,uint param_2,undefined1 *param_3,undefined2 param_4,undefined1 *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar10;
  undefined1 *puStack000c;
  int iStack000e;
  undefined2 uVar11;
  uint local_3c;
  undefined1 local_3a [10];
  int local_30;
  int local_2e;
  undefined4 local_2c;
  undefined1 local_28 [10];
  undefined1 local_1e [4];
  int local_1a;
  undefined2 uStack_18;
  int local_16;
  undefined1 local_14 [14];
  int local_6;
  uint local_4;
  
  local_2c = (undefined1 *)CONCAT22(param_4,param_3);
  if (*(int *)&DAT_10a0_047e == unaff_SS) {
    local_1a = *(int *)&DAT_10a0_0480;
    param_4 = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    unaff_CS = 0x1068;
    local_1a = FUN_1068_0aa8(0x10a0);
  }
  if (param_2 == 0) {
    return 0;
  }
  uStack_18 = param_4;
  if (iStack000e == 0 && puStack000c == (undefined1 *)0x0) {
    _puStack000c = (undefined1 *)CONCAT22(unaff_SS,local_14);
    GETCURDATETIME(local_14,unaff_SS);
  }
  else {
    if ((*(int *)(puStack000c + 6) < 0) || (0x17 < *(int *)(puStack000c + 6))) {
      *(undefined2 *)(puStack000c + 6) = 0;
    }
    if ((*(int *)(puStack000c + 8) < 0) || (0x3b < *(int *)(puStack000c + 8))) {
      *(undefined2 *)(puStack000c + 8) = 0;
    }
    if ((*(int *)(puStack000c + 10) < 0) || (0x3b < *(int *)(puStack000c + 10))) {
      *(undefined2 *)(puStack000c + 10) = 0;
    }
  }
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
      iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
      iVar3 = FUN_1060_04e0(0,*(undefined2 *)(iVar3 + 0xb8),*(undefined2 *)(iVar3 + 0xba),
                            *(undefined2 *)(iVar3 + 0xb4),*(undefined2 *)(iVar3 + 0xb6));
      if (iVar3 != 1) goto LAB_1060_06d2;
    }
    local_6 = 2;
  }
  else {
LAB_1060_06d2:
    local_6 = 1;
  }
  if ((param_1 & 4) == 0) {
    local_30 = (-(uint)((param_1 & 8) == 0) & 0xfffc) + 8;
  }
  else {
    local_30 = 4;
  }
  if ((param_1 & 0x20) == 0) {
    if ((param_1 & 0x10) == 0) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
      iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
      iVar3 = FUN_1060_04e0(0,*(undefined2 *)(iVar3 + 0xbc),*(undefined2 *)(iVar3 + 0xbe),
                            *(undefined2 *)(iVar3 + 0xb4),*(undefined2 *)(iVar3 + 0xb6));
      if (iVar3 == 1) goto LAB_1060_072f;
    }
    local_2e = 0x10;
  }
  else {
LAB_1060_072f:
    local_2e = 0x20;
  }
  local_4 = -(uint)((param_1 & 0x40) != 0) & 0x40;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
  iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
  FUN_1060_054a(4,local_1e,unaff_SS,*(undefined2 *)(iVar3 + 0xac),*(undefined2 *)(iVar3 + 0xae),
                *(undefined2 *)(iVar3 + 0xc0),*(undefined2 *)(iVar3 + 0xc2),
                *(undefined2 *)(iVar3 + 0xb4),*(undefined2 *)(iVar3 + 0xb6));
  uVar6 = (undefined2)((ulong)_puStack000c >> 0x10);
  puVar4 = (undefined1 *)_puStack000c;
  local_16 = *(int *)(puVar4 + 6);
  if (local_30 == 8) {
    local_28[0] = 0;
  }
  else {
    if ((local_6 == 1) && (local_16 < 0xc)) {
      if (local_16 == 0) {
        local_16 = 0xc;
      }
      if ((param_1 & 1) != 0) {
        uVar7 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
        iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
        iVar3 = FUN_1060_04e0(0x378,*(undefined2 *)(iVar3 + 0xb8),*(undefined2 *)(iVar3 + 0xba),
                              *(undefined2 *)(iVar3 + 0xb4),*(undefined2 *)(iVar3 + 0xb6));
        if (iVar3 != 0) {
          uVar8 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
          iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
          uVar7 = *(undefined2 *)(iVar3 + 0x9a);
          uVar8 = *(undefined2 *)(iVar3 + 0x98);
          goto LAB_1060_081d;
        }
      }
      uVar7 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
      iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
      SZCOPYN(10,local_3a,unaff_SS,*(undefined2 *)(iVar3 + 0x98),*(undefined2 *)(iVar3 + 0x9a));
      uVar9 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
      iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
      uVar7 = *(undefined2 *)(iVar3 + 0xb6);
      uVar8 = *(undefined2 *)(iVar3 + 0xb4);
      uVar11 = *(undefined2 *)(iVar3 + 0xc6);
      uVar9 = *(undefined2 *)(iVar3 + 0xc4);
    }
    else {
      if (local_6 == 1) {
        if (0xc < local_16) {
          local_16 = local_16 + -0xc;
        }
        if ((param_1 & 1) != 0) {
          uVar7 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
          iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
          iVar3 = FUN_1060_04e0(0x378,*(undefined2 *)(iVar3 + 0xb8),*(undefined2 *)(iVar3 + 0xba),
                                *(undefined2 *)(iVar3 + 0xb4),*(undefined2 *)(iVar3 + 0xb6));
          if (iVar3 != 0) {
            uVar8 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
            iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
            uVar7 = *(undefined2 *)(iVar3 + 0x9e);
            uVar8 = *(undefined2 *)(iVar3 + 0x9c);
LAB_1060_081d:
            SZCOPYN(10,local_28,unaff_SS,uVar8,uVar7);
            goto LAB_1060_0954;
          }
        }
        uVar8 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
        iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
        uVar7 = *(undefined2 *)(iVar3 + 0x9e);
        uVar8 = *(undefined2 *)(iVar3 + 0x9c);
      }
      else {
        if ((param_1 & 2) != 0) {
          uVar7 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
          iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
          iVar3 = FUN_1060_04e0(0x378,*(undefined2 *)(iVar3 + 0xb8),*(undefined2 *)(iVar3 + 0xba),
                                *(undefined2 *)(iVar3 + 0xb4),*(undefined2 *)(iVar3 + 0xb6));
          if (iVar3 != 1) {
            uVar8 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
            iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
            uVar7 = *(undefined2 *)(iVar3 + 0xa2);
            uVar8 = *(undefined2 *)(iVar3 + 0xa0);
            goto LAB_1060_081d;
          }
        }
        uVar8 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
        iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
        uVar7 = *(undefined2 *)(iVar3 + 0xa2);
        uVar8 = *(undefined2 *)(iVar3 + 0xa0);
      }
      SZCOPYN(10,local_3a,unaff_SS,uVar8,uVar7);
      uVar9 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
      iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
      uVar7 = *(undefined2 *)(iVar3 + 0xb6);
      uVar8 = *(undefined2 *)(iVar3 + 0xb4);
      uVar11 = *(undefined2 *)(iVar3 + 0xca);
      uVar9 = *(undefined2 *)(iVar3 + 200);
    }
    FUN_1060_054a(10,local_28,unaff_SS,local_3a,unaff_SS,uVar9,uVar11,uVar8,uVar7);
  }
LAB_1060_0954:
  iVar3 = LSTRLEN(unaff_CS,local_28);
  local_3c = iVar3 + 1;
  if (local_4 == 0) {
    iVar3 = LSTRLEN(0x10b0,local_1e);
    iVar3 = iVar3 + 4;
  }
  else {
    if (local_4 != 0x40) goto LAB_1060_0992;
    iVar3 = LSTRLEN(0x10b0,local_1e);
    iVar3 = (iVar3 + 3) * 2;
  }
  local_3c = local_3c + iVar3;
LAB_1060_0992:
  puVar1 = local_2c;
  if (param_2 < local_3c) {
    return 0;
  }
  if (local_6 == 1) {
    if (local_16 == 0) {
      local_16 = 0xc;
    }
    else if (0xc < local_16) {
      local_16 = local_16 + -0xc;
    }
  }
  if ((local_2e == 0x20) && (local_16 < 10)) {
    local_2c = (undefined1 *)CONCAT22(local_2c._2_2_,(undefined1 *)local_2c + 1);
    *puVar1 = 0x30;
  }
  local_2c = (undefined1 *)
             SZFORMATDEC(3,(undefined1 *)local_2c,local_2c._2_2_,local_16,local_16 >> 0xf);
  uVar10 = LSTRCPY(0x10b0,local_1e,unaff_SS,(int)local_2c);
  uVar7 = (undefined2)((ulong)uVar10 >> 0x10);
  iVar3 = LSTRLEN(0x10b0,local_1e);
  puVar5 = (undefined1 *)((int)uVar10 + iVar3);
  local_2c = (undefined1 *)CONCAT22(uVar7,puVar5);
  puVar1 = local_2c;
  if (*(int *)(puVar4 + 8) < 10) {
    local_2c = (undefined1 *)CONCAT22(uVar7,puVar5 + 1);
    *puVar1 = 0x30;
  }
  local_2c = (undefined1 *)
             SZFORMATDEC(3,(undefined1 *)local_2c,local_2c._2_2_,*(int *)(puVar4 + 8),
                         *(int *)(puVar4 + 8) >> 0xf);
  uVar7 = SUB42(local_2c,0);
  if (local_4 == 0x40) {
    uVar10 = LSTRCPY(0x10b0,local_1e,unaff_SS,uVar7);
    uVar7 = (undefined2)((ulong)uVar10 >> 0x10);
    iVar3 = LSTRLEN(0x10b0,local_1e);
    puVar5 = (undefined1 *)((int)uVar10 + iVar3);
    local_2c = (undefined1 *)CONCAT22(uVar7,puVar5);
    puVar1 = local_2c;
    if (*(int *)(puVar4 + 10) < 10) {
      local_2c = (undefined1 *)CONCAT22(uVar7,puVar5 + 1);
      *puVar1 = 0x30;
    }
    local_2c = (undefined1 *)
               SZFORMATDEC(3,(undefined1 *)local_2c,local_2c._2_2_,*(int *)(puVar4 + 10),
                           *(int *)(puVar4 + 10) >> 0xf);
    uVar7 = SUB42(local_2c,0);
  }
  iVar3 = LSTRCPY(0x10b0,local_28,unaff_SS,uVar7);
  iVar2 = LSTRLEN(0x10b0,local_28);
  return (iVar3 + iVar2) - (int)param_3;
}



undefined2 __stdcall16far CBSIZEPV(int param_1,int param_2)

{
  undefined2 local_4;
  
  if (param_2 == 0 && param_1 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_1090_0130(param_1,param_2,0x10a0);
  }
  return local_4;
}



undefined2 __stdcall16far ECSETCURDIR(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
                    // Segment:    14
                    // Offset:     00008cd0
                    // Length:     0af1
                    // Min Alloc:  0af1
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  iVar1 = FUN_1080_0332(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_1038_0000(iVar1);
    return uVar2;
  }
  return 0;
}



void __stdcall16far RESTOREDRIVES(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 local_6;
  
  pcVar1 = param_1;
  uVar3 = param_2;
  while( true ) {
    uVar2 = SZFINDCH(0,pcVar1,uVar3);
    uVar3 = (undefined2)((ulong)uVar2 >> 0x10);
    pcVar1 = (char *)((int)uVar2 + 1);
    local_6 = (char *)CONCAT22(uVar3,pcVar1);
    if (*local_6 == '\0') break;
    ECSETCURDIR(pcVar1,uVar3);
  }
  ECSETCURDIR(param_1,param_2);
  FREEPV(param_1,param_2);
  return;
}



int __stdcall16far
CCHFMTDATE(byte *param_1,int param_2,int param_3,int param_4,byte *param_5,int *param_6)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int unaff_SS;
  int *piStack0010;
  int iStack0012;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 local_a4;
  undefined1 local_9c [54];
  byte *local_66;
  int local_62;
  int local_58;
  int local_56;
  byte local_54 [54];
  byte *local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined2 uStack_18;
  int local_16 [7];
  int local_8;
  undefined4 local_6;
  
  local_6 = param_5;
  local_1e = (byte *)param_5 + param_4;
  local_1c = param_5._2_2_;
  local_8 = 0;
  if (*(int *)&DAT_10a0_047e == unaff_SS) {
    local_1a = *(int *)&DAT_10a0_0480;
    uVar7 = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    uVar7 = param_5._2_2_;
    local_1a = FUN_1068_0aa8(0x10a0);
  }
  if (param_4 == 0) {
    return 0;
  }
  uStack_18 = uVar7;
  if (iStack0012 == 0 && piStack0010 == (int *)0x0) {
    _piStack0010 = (int *)CONCAT22(unaff_SS,local_16);
    GETCURDATETIME(local_16,unaff_SS);
  }
  else {
    if ((*_piStack0010 < 0x76c) || (0x81e < *_piStack0010)) {
      *_piStack0010 = 0x76c;
    }
    if ((piStack0010[1] < 1) || (0xc < piStack0010[1])) {
      piStack0010[1] = 1;
    }
    if ((piStack0010[2] < 1) || (0x1f < piStack0010[2])) {
      piStack0010[2] = 1;
    }
    if ((piStack0010[6] < 0) || (6 < piStack0010[6])) {
      piStack0010[6] = 0;
    }
  }
  local_58 = -1;
  local_56 = 0;
  piVar4 = (int *)_piStack0010;
  uVar7 = (undefined2)((ulong)_piStack0010 >> 0x10);
  switch(param_3) {
  case 2:
    local_58 = piVar4[6] + 7;
    break;
  case 3:
    if (piVar4[1] != 0) {
      local_58 = piVar4[1] + 0x19;
    }
    break;
  case 4:
    if (piVar4[1] != 0) {
      local_58 = piVar4[1] + 0xd;
    }
    break;
  case 5:
    local_56 = *_piStack0010;
    break;
  case 6:
    iVar5 = *_piStack0010 % 100;
    pbVar6 = (byte *)param_5;
    if (iVar5 < 10) {
      *param_5 = 0x30;
      param_4 = param_4 + -1;
      pbVar6 = (byte *)param_5 + 1;
    }
    local_6._0_2_ = (byte *)SZFORMATDEC(param_4,pbVar6,param_5._2_2_,iVar5,iVar5 >> 0xf);
    goto LAB_1068_0671;
  case 7:
    local_56 = piVar4[2];
    break;
  case 9:
    local_58 = piVar4[6];
  }
  if (-1 < local_58) {
    uVar7 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
    iVar5 = (int)*(undefined4 *)(local_1a + 0x26);
    SZCOPYN(param_4,(byte *)param_5,param_5._2_2_,*(undefined2 *)(iVar5 + local_58 * 4),
            *(undefined2 *)(iVar5 + local_58 * 4 + 2));
    iVar5 = LSTRLEN(0x1060,(byte *)param_5);
    return iVar5;
  }
  if (local_56 == 0) {
    _local_66 = (byte *)CONCAT22(param_2,param_1);
    local_62 = 0;
    if (param_3 == 8) {
      local_8 = 1;
      param_3 = 1;
    }
    if (param_2 == 0 && param_1 == (byte *)0x0) {
      if (param_3 == 0) {
        uVar9 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
        iVar5 = (int)*(undefined4 *)(local_1a + 0x26);
        SZCOPYN(0x36,local_9c,unaff_SS,*(undefined2 *)(iVar5 + 0xa4),*(undefined2 *)(iVar5 + 0xa6));
        uVar8 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
        iVar5 = (int)*(undefined4 *)(local_1a + 0x26);
        uVar9 = *(undefined2 *)(iVar5 + 0xb6);
        uVar12 = *(undefined2 *)(iVar5 + 0xb4);
        uVar11 = *(undefined2 *)(iVar5 + 0xce);
        uVar8 = *(undefined2 *)(iVar5 + 0xcc);
      }
      else {
        uVar9 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
        iVar5 = (int)*(undefined4 *)(local_1a + 0x26);
        SZCOPYN(0x36,local_9c,unaff_SS,*(undefined2 *)(iVar5 + 0xa8),*(undefined2 *)(iVar5 + 0xaa));
        uVar8 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
        iVar5 = (int)*(undefined4 *)(local_1a + 0x26);
        uVar9 = *(undefined2 *)(iVar5 + 0xb6);
        uVar12 = *(undefined2 *)(iVar5 + 0xb4);
        uVar11 = *(undefined2 *)(iVar5 + 0xd2);
        uVar8 = *(undefined2 *)(iVar5 + 0xd0);
      }
      FUN_1060_054a(0x36,local_54,unaff_SS,local_9c,unaff_SS,uVar8,uVar11,uVar12,uVar9);
      _local_66 = (byte *)CONCAT22(unaff_SS,local_54);
    }
LAB_1068_034e:
    uVar9 = (undefined2)((ulong)_local_66 >> 0x10);
    pbVar6 = (byte *)_local_66;
    if (*_local_66 != 0) {
      iVar5 = (int)local_1e - (int)(byte *)local_6;
      if (iVar5 < 2) {
LAB_1068_064e:
        ((byte *)param_5)[param_4 + -1] = 0;
        return 0;
      }
      bVar2 = *_local_66;
      if (bVar2 == 0x79) {
        if (pbVar6[1] != 0x79) goto LAB_1068_038d;
        if (iVar5 < 3) goto LAB_1068_065c;
        _local_66 = (byte *)CONCAT22(uVar9,pbVar6 + 2);
        if ((pbVar6[2] != 0x79) || (pbVar6[3] != 0x79)) {
          iVar3 = *_piStack0010 % 100;
          if (iVar3 < 10) {
            *local_6 = 0x30;
            local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
          }
          goto LAB_1068_0525;
        }
        if (iVar5 < 3) goto LAB_1068_065c;
        _local_66 = (byte *)CONCAT22(uVar9,pbVar6 + 4);
        iVar3 = *_piStack0010;
LAB_1068_0535:
        local_6 = (byte *)SZFORMATDEC(iVar5,(byte *)local_6,local_6._2_2_,iVar3,iVar3 >> 0xf);
      }
      else {
        if (0x79 < bVar2) {
LAB_1068_038d:
          uVar9 = (undefined2)((ulong)_local_66 >> 0x10);
          pbVar6 = (byte *)_local_66;
          bVar2 = *_local_66;
          if ((((bVar2 != 0) && (bVar2 != 100)) && (bVar2 != 0x4d)) &&
             ((bVar2 != 0x79 || (pbVar6[1] != 0x79)))) {
            if (2 < (int)local_1e - (int)(byte *)local_6) {
              if (bVar2 == 0x27) goto code_r0x106803c2;
              goto LAB_1068_03ce;
            }
            goto LAB_1068_065c;
          }
          goto LAB_1068_034e;
        }
        if (bVar2 == 0x27) {
          local_a4 = (byte *)CONCAT22(uVar9,pbVar6 + 1);
          while( true ) {
            while( true ) {
              if ((int)local_1e - (int)(byte *)local_6 < 2) goto LAB_1068_064e;
              uVar10 = (undefined2)((ulong)local_a4 >> 0x10);
              pbVar6 = (byte *)local_a4;
              if (*local_a4 == 0x27) break;
              if (*local_a4 == 0) goto LAB_1068_065c;
              *local_6 = *local_a4;
              local_a4 = (byte *)CONCAT22(uVar10,pbVar6 + 1);
              local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
            }
            if (pbVar6[1] != 0x27) break;
            *local_6 = 0x27;
            local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
            local_a4 = (byte *)CONCAT22(uVar10,pbVar6 + 2);
          }
          _local_66 = (byte *)CONCAT22(uVar10,pbVar6 + 1);
        }
        else {
          if (bVar2 == 0x4d) {
            pbVar1 = pbVar6 + 1;
            _local_66 = (byte *)CONCAT22(uVar9,pbVar1);
            if (((param_3 != 1) || (*pbVar1 != 0x4d)) || (pbVar6[2] != 0x4d)) {
              if (iVar5 < 3) goto LAB_1068_065c;
              if (*pbVar1 == 0x4d) {
                if (piVar4[1] < 10) {
                  *local_6 = 0x30;
                  local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
                }
                _local_66 = (byte *)CONCAT22(uVar9,pbVar6 + 2);
              }
              iVar3 = piVar4[1];
LAB_1068_0525:
              iVar5 = (int)local_1e - (int)(byte *)local_6;
              goto LAB_1068_0535;
            }
            if ((pbVar6[3] == 0x4d) && (local_8 == 0)) {
              if (piVar4[1] != 0) {
                local_62 = piVar4[1] + 0x19;
              }
LAB_1068_056f:
              if (iVar5 < 0x10) {
LAB_1068_065c:
                *local_6 = 0;
                return 0;
              }
            }
            else {
              if (piVar4[1] != 0) {
                local_62 = piVar4[1] + 0xd;
              }
              if (iVar5 < 6) goto LAB_1068_065c;
              if ((local_8 == 0) || (pbVar6[3] != 0x4d)) goto LAB_1068_04c2;
            }
LAB_1068_0579:
            uVar10 = (undefined2)((ulong)_local_66 >> 0x10);
            _local_66 = (byte *)CONCAT22(uVar10,local_66 + 3);
          }
          else {
            if (bVar2 != 100) goto LAB_1068_038d;
            pbVar1 = pbVar6 + 1;
            _local_66 = (byte *)CONCAT22(uVar9,pbVar1);
            if (((param_3 != 1) || (*pbVar1 != 100)) || (pbVar6[2] != 100)) {
              if (iVar5 < 3) {
                return 0;
              }
              if (*pbVar1 == 100) {
                if (piVar4[2] < 10) {
                  *local_6 = 0x30;
                  local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
                }
                _local_66 = (byte *)CONCAT22(uVar9,pbVar6 + 2);
              }
              iVar3 = piVar4[2];
              goto LAB_1068_0525;
            }
            if ((pbVar6[3] == 100) && (local_8 == 0)) {
              local_62 = piVar4[6] + 7;
              goto LAB_1068_056f;
            }
            local_62 = piVar4[6];
            if (iVar5 < 6) goto LAB_1068_065c;
            if ((local_8 != 0) && (pbVar6[3] == 100)) goto LAB_1068_0579;
LAB_1068_04c2:
            uVar10 = (undefined2)((ulong)_local_66 >> 0x10);
            _local_66 = (byte *)CONCAT22(uVar10,pbVar6 + 3);
          }
          uVar9 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x26) >> 0x10);
          iVar3 = (int)*(undefined4 *)(local_1a + 0x26);
          local_6 = (byte *)SZCOPYN(iVar5,(byte *)local_6,local_6._2_2_,
                                    *(undefined2 *)(iVar3 + local_62 * 4),
                                    *(undefined2 *)(iVar3 + local_62 * 4 + 2));
        }
      }
      goto LAB_1068_034e;
    }
    *local_6 = 0;
  }
  else {
    local_6._0_2_ =
         (byte *)SZFORMATDEC(param_4,(byte *)param_5,param_5._2_2_,local_56,local_56 >> 0xf);
  }
LAB_1068_0671:
  return (int)(byte *)local_6 - (int)(byte *)param_5;
code_r0x106803c2:
  pbVar6 = pbVar6 + 1;
  _local_66 = (byte *)CONCAT22(uVar9,pbVar6);
  if (*pbVar6 != 0) {
LAB_1068_03ce:
    *local_6 = *pbVar6;
    uVar10 = (undefined2)((ulong)_local_66 >> 0x10);
    _local_66 = (byte *)CONCAT22(uVar10,local_66 + 1);
    local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
  }
  goto LAB_1068_038d;
}



void __stdcall16far DEREGISTERIDLEROUTINE(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 in_DX;
  undefined2 *puVar7;
  int unaff_SS;
  undefined4 uVar8;
  int local_6;
  int local_4;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar6 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar6 = FUN_1068_0aa8(0x10a0);
  }
  piVar4 = (int *)*(undefined4 *)(iVar6 + 0x1c);
  local_4 = 0;
  do {
    if (*(int *)(iVar6 + 0x22) <= local_4) {
LAB_1068_06f8:
      pbVar5 = (byte *)*param_1;
      if ((*pbVar5 & 4) != 0) {
        *pbVar5 = *pbVar5 | 8;
        *pbVar5 = *pbVar5 & 0xfe;
        return;
      }
      if ((((byte *)pbVar5)[10] & 0x80) != 0) {
        FUN_1020_072e(0);
      }
      FREEHV((undefined4 *)param_1,param_1._2_2_);
      if (*(int *)(iVar6 + 0x22) == 1) {
        FREEHV(*(undefined2 *)(iVar6 + 0x1c),*(undefined2 *)(iVar6 + 0x1e));
        *(undefined2 *)(iVar6 + 0x1e) = 0;
        *(undefined2 *)(iVar6 + 0x1c) = 0;
        if (*(int *)(iVar6 + 0x24) != 0) {
          KILLTIMER(0x1008,*(undefined2 *)(iVar6 + 0x24));
          *(undefined2 *)(iVar6 + 0x24) = 0;
        }
      }
      else {
        piVar4 = (int *)*(undefined4 *)(iVar6 + 0x1c);
        iVar1 = *piVar4;
        iVar2 = ((int *)piVar4)[1];
        for (local_4 = local_6; local_4 < *(int *)(iVar6 + 0x22) + -1; local_4 = local_4 + 1) {
          puVar7 = (undefined2 *)(local_4 * 4 + iVar1);
          uVar3 = puVar7[3];
          *puVar7 = puVar7[2];
          puVar7[1] = uVar3;
        }
        uVar8 = HVREALLOCFN(0,(*(int *)(iVar6 + 0x22) + -1) * 4,*(undefined2 *)(iVar6 + 0x1c),
                            *(undefined2 *)(iVar6 + 0x1e));
        *(undefined2 *)(iVar6 + 0x1c) = (int)uVar8;
        *(undefined2 *)(iVar6 + 0x1e) = (int)((ulong)uVar8 >> 0x10);
      }
      *(int *)(iVar6 + 0x22) = *(int *)(iVar6 + 0x22) + -1;
      if (*(int *)(iVar6 + 0x20) == local_6) {
        *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + -1;
        if (-1 < *(int *)(iVar6 + 0x20)) {
          return;
        }
      }
      else if (*(int *)(iVar6 + 0x20) < *(int *)(iVar6 + 0x22)) {
        return;
      }
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x22) + -1;
      return;
    }
    if (((undefined4 *)*(undefined2 *)(local_4 * 4 + *piVar4) == (undefined4 *)param_1) &&
       (*(int *)(local_4 * 4 + *piVar4 + 2) == param_1._2_2_)) {
      local_6 = local_4;
      goto LAB_1068_06f8;
    }
    local_4 = local_4 + 1;
  } while( true );
}



void __stdcall16far
CHANGEIDLEROUTINE(byte param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5
                 ,undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
                 int *param_10)

{
  int *piVar1;
  undefined2 in_DX;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int unaff_SS;
  undefined4 uVar8;
  undefined1 local_1a [4];
  int local_16;
  int iStack_14;
  int local_12;
  int local_10;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  int iStack_8;
  int local_6;
  
  if (*(int *)&DAT_10a0_047e == unaff_SS) {
    iVar2 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar2 = FUN_1068_0aa8(0x10a0);
  }
  _local_e = CONCAT22(in_DX,iVar2);
  piVar1 = (int *)*(undefined4 *)(iVar2 + 0x1c);
  iVar3 = *piVar1;
  iVar4 = ((int *)piVar1)[1];
  _local_16 = CONCAT22(iVar4,iVar3);
  local_6 = 0;
  while( true ) {
    if ((*(int *)(iVar2 + 0x22) <= local_6) ||
       (((int *)*(int *)(local_6 * 4 + iVar3) == (int *)param_10 &&
        (*(int *)(local_6 * 4 + iVar3 + 2) == param_10._2_2_)))) break;
    local_6 = local_6 + 1;
  }
  iVar2 = *param_10;
  iVar3 = ((int *)param_10)[1];
  uVar6 = 0x10b0;
  local_a = iVar2;
  iStack_8 = iVar3;
  uVar8 = GETTICKCOUNT();
  *(undefined2 *)(iVar2 + 0x12) = (int)uVar8;
  *(undefined2 *)(iVar2 + 0x14) = (int)((ulong)uVar8 >> 0x10);
  if ((param_1 & 1) != 0) {
    *(undefined2 *)(local_a + 2) = param_8;
    *(undefined2 *)(local_a + 4) = param_9;
  }
  if ((param_1 & 2) != 0) {
    *(undefined2 *)(local_a + 6) = param_6;
    *(undefined2 *)(local_a + 8) = param_7;
  }
  if ((param_1 & 4) != 0) {
    *(undefined2 *)(local_a + 0xc) = param_5;
  }
  if ((param_1 & 8) != 0) {
    *(undefined2 *)(local_a + 0xe) = param_3;
    *(undefined2 *)(local_a + 0x10) = param_4;
  }
  if ((param_1 & 0x10) != 0) {
    if ((param_2 & 1) != 0) {
      param_2 = param_2 | 0x80;
    }
    if (((*(byte *)(local_a + 10) ^ (byte)param_2) & 0x80) != 0) {
      uVar6 = 0x1020;
      FUN_1020_072e(param_2 & 0x80);
    }
    *(uint *)(local_a + 10) = param_2;
  }
  if ((param_1 & 4) != 0) {
    uVar7 = (undefined2)((ulong)_local_e >> 0x10);
    iVar2 = (int)_local_e;
    if (1 < *(int *)(iVar2 + 0x22)) {
      iVar3 = *(int *)(iVar2 + 0x20) * 4;
      uVar5 = (undefined2)((ulong)_local_16 >> 0x10);
      iVar4 = (int)_local_16;
      local_12 = *(int *)(iVar3 + iVar4);
      local_10 = *(int *)(iVar3 + iVar4 + 2);
      uVar6 = 0x1020;
      SORTPV(local_1a,unaff_SS,0x490,0x1020,4,*(undefined2 *)(iVar2 + 0x22),iVar4,uVar5);
      uVar7 = (undefined2)((ulong)_local_e >> 0x10);
      iVar4 = (int)_local_e;
      piVar1 = (int *)*(undefined4 *)(iVar4 + 0x1c);
      iVar2 = *piVar1;
      iVar3 = ((int *)piVar1)[1];
      _local_16 = CONCAT22(iVar3,iVar2);
      for (local_6 = 0; local_6 < *(int *)(iVar4 + 0x22); local_6 = local_6 + 1) {
        if ((*(int *)(local_6 * 4 + iVar2) == local_12) &&
           (*(int *)(local_6 * 4 + iVar2 + 2) == local_10)) {
          *(int *)(iVar4 + 0x20) = local_6;
          break;
        }
      }
    }
  }
  uVar5 = (undefined2)((ulong)_local_e >> 0x10);
  uVar7 = uVar6;
  if (*(int *)((int)_local_e + 0x24) != 0) {
    uVar7 = 0x10b0;
    KILLTIMER(uVar6,*(undefined2 *)((int)_local_e + 0x24));
    *(undefined2 *)((int)_local_e + 0x24) = 0;
  }
  uVar6 = SETTIMER(uVar7,0,0,1,0);
  *(undefined2 *)((int)_local_e + 0x24) = uVar6;
  return;
}



void __stdcall16far PUSHMEMORYPREFS(byte param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10a0_047e) {
    iVar1 = *(int *)&DAT_10a0_0480;
    in_DX = *(undefined2 *)&DAT_10a0_0482;
  }
  else {
    iVar1 = FUN_1068_0aa8(0x10a0);
  }
  iVar2 = *(int *)(iVar1 + 0x6a) + 1;
  if ((param_1 & 1) == 0) {
    iVar3 = iVar2 * 2 + iVar1;
    *(undefined2 *)(iVar3 + 0x2a) = *(undefined2 *)(iVar3 + 0x28);
  }
  else {
    *(undefined2 *)(iVar1 + iVar2 * 2 + 0x2a) = param_3;
  }
  if ((param_1 & 2) == 0) {
    iVar3 = iVar2 * 2 + iVar1;
    *(undefined2 *)(iVar3 + 0x4a) = *(undefined2 *)(iVar3 + 0x48);
  }
  else {
    *(undefined2 *)(iVar1 + iVar2 * 2 + 0x4a) = param_2;
  }
  *(int *)(iVar1 + 0x6a) = iVar2;
  return;
}



undefined2 __cdecl16far FUN_1068_0aa8(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_SS;
  bool bVar4;
  
  bVar4 = DAT_10a0_0484 == 0;
  if (!bVar4) {
    piVar3 = (int *)&DAT_10a0_0486;
    iVar2 = DAT_10a0_0484;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = piVar3 + 1;
      bVar4 = unaff_SS == *piVar1;
    } while (!bVar4);
    if (bVar4) {
      iVar2 = ((iVar2 - DAT_10a0_0484) + 1) * -4;
      DAT_10a0_0480 = *(undefined2 *)(iVar2 + 0x550);
      DAT_10a0_047e = unaff_SS;
      DAT_10a0_0482 = *(undefined2 *)(iVar2 + 0x552);
      return DAT_10a0_0480;
    }
  }
  return 0;
}



undefined2 __stdcall16far FUN_1070_0000(uint param_1,char *param_2,undefined2 param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 local_a;
  undefined4 local_6;
  
                    // Segment:    15
                    // Offset:     00009820
                    // Length:     0be5
                    // Min Alloc:  0be6
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  iVar4 = FVALIDPATH(param_2,param_3);
  if (iVar4 == 0) {
    return 0x207;
  }
  if (3 < param_1) {
    uVar7 = 0x1060;
    TOUPPERSZ(param_1,param_2,param_3,param_2,param_3);
    pcVar5 = param_2 + 2;
    local_6._2_2_ = param_3;
    while( true ) {
      local_a = (char *)CONCAT22(local_6._2_2_,pcVar5);
      while( true ) {
        do {
          pcVar3 = local_a;
          uVar6 = (undefined2)((ulong)local_a >> 0x10);
          pcVar2 = (char *)local_a;
          local_a._0_2_ = (char *)local_a + 1;
          local_a = (char *)CONCAT22(uVar6,(char *)local_a);
          cVar1 = *pcVar3;
          if (cVar1 == '\0') {
            uVar8 = SZFINDCH(0,param_2,param_3);
            local_a = (char *)CONCAT22((int)((ulong)uVar8 >> 0x10),(char *)((int)uVar8 + -1));
            if (*local_a == '\\') {
              *local_a = '\0';
            }
            return 0;
          }
        } while ((cVar1 != '\\') || (*(char *)local_a != '.'));
        if (pcVar2[2] == '.') break;
        if ((pcVar2[2] != '\\') && (pcVar2[2] != '\0')) {
          return 0x205;
        }
        LSTRCPY(uVar7,pcVar2 + 3,uVar6,(char *)local_a);
        uVar7 = 0x10b0;
        LSTRLEN(0x10b0,pcVar2 + 3);
        local_a = pcVar3;
      }
      if ((pcVar2[3] != '\\') && (pcVar2[3] != '\0')) {
        return 0x205;
      }
      local_6 = (char *)CONCAT22(uVar6,pcVar2 + -1);
      while( true ) {
        pcVar5 = (char *)local_6;
        if ((*local_6 == '\\') || (pcVar5 <= param_2)) break;
        local_6 = (char *)CONCAT22(local_6._2_2_,pcVar5 + -1);
      }
      if (pcVar5 <= param_2) break;
      if (pcVar2[3] == '\0') {
        if (param_2 + 2 < pcVar5) {
          *local_6 = '\0';
        }
        else {
          pcVar5[1] = '\0';
        }
      }
      else {
        LSTRCPY(uVar7,pcVar2 + 4,uVar6,pcVar5 + 1);
        uVar7 = 0x10b0;
        LSTRLEN(0x10b0,pcVar2 + 4);
      }
    }
    return 0x205;
  }
  return 0x20b;
}



undefined2 __stdcall16far
ECSPLITCANONICALPATH
          (undefined2 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
          int param_7,undefined2 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  
  lVar4 = SZFINDLASTCH(0x5c,param_7,param_8);
  uVar3 = (undefined2)((ulong)lVar4 >> 0x10);
  iVar1 = (int)lVar4;
  if (lVar4 == 0) {
    return 0x205;
  }
  if (param_6 != 0 || param_5 != 0) {
    iVar2 = (iVar1 - param_7) + 1;
    if (param_4 < iVar2) {
      iVar2 = param_4;
    }
    SZCOPYN(iVar2,param_5,param_6,param_7,param_8);
    if (*(char *)(iVar1 + -1) == ':') {
      SZAPPENDN(param_4,param_5,param_6,0x21a,0x10a0);
    }
  }
  if (param_3 != 0 || param_2 != 0) {
    SZCOPYN(param_1,param_2,param_3,iVar1 + 1,uVar3);
  }
  return 0;
}



long __stdcall16far FVALIDPATH(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int local_14;
  byte *local_12;
  byte *local_e;
  uint local_c;
  byte local_a;
  byte local_8;
  undefined4 local_6;
  
  local_6 = (byte *)CONCAT22(param_2,param_1);
  local_12 = param_1;
  local_c = 0;
  local_e = (byte *)0x0;
  local_14 = 0;
  if (((*(byte *)(*param_1 + 0x33c) & 1) != 0) && (param_1[1] == 0x3a)) {
    local_6 = (byte *)CONCAT22(param_2,param_1 + 2);
    local_12 = param_1 + 2;
  }
  uVar2 = (uint)((ulong)local_6 >> 0x10);
  pbVar1 = (byte *)local_6;
  local_8 = *local_6;
  local_a = 0;
  while (local_8 != 0) {
    if (local_8 == 0x3a) goto LAB_1070_02d0;
    if (local_8 == 0x5c) {
      if (((local_a == 0x5c) || (0xd < (int)pbVar1 - (int)local_12)) ||
         ((local_c != 0 || local_e != (byte *)0x0 && (5 < (int)pbVar1 - (int)local_e))))
      goto LAB_1070_02d0;
      local_12 = pbVar1 + 1;
      local_c = 0;
      local_e = (byte *)0x0;
      local_14 = 0;
      param_2 = uVar2;
    }
    else if (local_8 == 0x2e) {
      local_14 = local_14 + 1;
      param_2 = uVar2;
      local_e = pbVar1;
      local_c = uVar2;
      if (2 < local_14) goto LAB_1070_02d0;
    }
    local_a = local_8;
    pbVar1 = (byte *)local_6 + 1;
    local_6 = (byte *)ZEXT24(pbVar1);
    local_8 = *pbVar1;
  }
  if ((((local_c != 0 || local_e != (byte *)0x0) || ((int)pbVar1 - (int)local_12 < 9)) &&
      ((local_c == 0 && local_e == (byte *)0x0 || ((int)pbVar1 - (int)local_e < 5)))) &&
     ((int)pbVar1 - (int)local_12 < 0xd)) {
    return CONCAT22(param_2,1);
  }
LAB_1070_02d0:
  return (ulong)param_2 << 0x10;
}



undefined2 __stdcall16far FRESERVEDFILENAME(undefined2 param_1,undefined2 param_2)

{
  ulong uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_1e;
  char local_1a [14];
  undefined1 local_c [2];
  char *local_a;
  
  iVar2 = ECSPLITCANONICALPATH(0xd,local_1a,unaff_SS,2,local_c,unaff_SS,param_1,param_2);
  if (iVar2 != 0) {
    SZCOPYN(0xd,local_1a,unaff_SS,param_1,param_2);
  }
  _local_a = (char *)CONCAT22(unaff_SS,local_1a);
  do {
    if (*_local_a == '\0') {
LAB_1070_0370:
      local_1e = &DAT_10a0_01ea;
      while( true ) {
        if ((undefined2 *)0x216 < (undefined2 *)local_1e) {
          return 0;
        }
        uVar3 = (undefined2)((ulong)local_1e >> 0x10);
        iVar2 = SGNCMPSZ(*local_1e,((undefined2 *)local_1e)[1],local_1a,unaff_SS);
        if (iVar2 == 0) break;
        local_1e = (undefined2 *)CONCAT22(uVar3,(undefined2 *)local_1e + 2);
      }
      return 1;
    }
    if (*_local_a == '.') {
      *_local_a = '\0';
      goto LAB_1070_0370;
    }
    uVar1 = (ulong)_local_a >> 0x10;
    _local_a = (char *)CONCAT22((int)uVar1,local_a + 1);
  } while( true );
}



undefined1 * __stdcall16far
SZAPPENDN(uint param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined2 unaff_CS;
  
  uVar1 = LSTRLEN(unaff_CS,param_2);
  if (param_1 <= uVar1) {
    puVar2 = (undefined1 *)(param_2 + -1 + param_1);
    *puVar2 = 0;
    return puVar2;
  }
  puVar2 = (undefined1 *)SZCOPYN(param_1 - uVar1,param_2 + uVar1,param_3,param_4,param_5);
  return puVar2;
}



void __stdcall16far
FORMATSTRING4(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined2 param_13)

{
  undefined2 unaff_SS;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_12 = param_7;
  local_10 = param_8;
  local_e = param_5;
  local_c = param_6;
  local_a = param_3;
  local_8 = param_4;
  local_6 = param_1;
  local_4 = param_2;
  FUN_1060_01aa(&local_12,unaff_SS,param_9,param_10,param_11,param_12,param_13);
  return;
}



long __stdcall16far PBALLOCATEBUF(uint *param_1)

{
  long lVar1;
  
  lVar1 = 0;
  *param_1 = 0xff00;
  while ((lVar1 == 0 && (0x1000 < *param_1))) {
    lVar1 = PVALLOCFN(0,*param_1);
    *param_1 = (*param_1 >> 1) + (*param_1 >> 2);
  }
  return lVar1;
}



int __stdcall16far COPYRGW(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  byte bVar7;
  
  bVar7 = 0;
  iVar3 = 0x10a0;
  puVar5 = (undefined2 *)param_3;
  puVar6 = (undefined2 *)param_2;
  if (puVar5 <= puVar6) {
    iVar4 = param_1 + -1;
    iVar3 = iVar4 * 2;
    puVar5 = puVar5 + iVar4;
    puVar6 = puVar6 + iVar4;
    bVar7 = 1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    *puVar2 = *puVar1;
  }
  return iVar3;
}



void __stdcall16far _TOSM__DTOR(int param_1,undefined4 param_2)

{
  if (param_2._2_2_ != 0 || (int)param_2 != 0) {
    FREEPVNULL(*(undefined2 *)((int)param_2 + 0x1e),*(undefined2 *)((int)param_2 + 0x20));
    if ((param_2._2_2_ != 0 || (int)param_2 != 0) && (param_1 != 0)) {
      _DELETE((int)param_2,param_2._2_2_);
    }
  }
  return;
}



undefined2 __stdcall16far _TOSM_FSETLFINSERT(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = *(undefined2 *)((int)param_2 + 0x16);
  *(undefined2 *)((int)param_2 + 0x16) = param_1;
  return uVar1;
}



void __stdcall16far _TOSM_WRITEPCH(int param_1,byte *param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined4 local_3c;
  undefined1 local_38 [32];
  int local_18;
  byte *local_16;
  int local_14;
  int local_12;
  byte *local_10;
  int local_e;
  uint local_c;
  uint local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  uVar6 = 0x10a0;
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  puVar3 = (undefined4 *)param_4;
  if (*(int *)(puVar3 + 3) == 0) {
    local_6 = *(uint *)((int)puVar3 + 10);
  }
  else {
    local_6 = *(uint *)(puVar3 + 3);
  }
  local_4 = *(uint *)(puVar3 + 5) & 1;
  local_18 = (int)(*(uint *)(puVar3 + 5) & 2) >> 1;
  local_a = 0;
  local_16 = param_2 + param_1;
  local_14 = param_3;
  do {
    if (local_16 <= param_2) {
      *(uint *)(puVar3 + 5) = local_18 << 1 | local_4;
      return;
    }
    if (local_4 != 0) {
      if (*(int *)((int)puVar3 + 6) != 0) {
        unaff_CS = 0x1008;
        FILLRGB(*(undefined2 *)((int)puVar3 + 6),local_38,unaff_SS,0x20);
        (*(code *)*(undefined2 *)(undefined2 *)*param_4)
                  (0x1008,*(undefined2 *)((int)puVar3 + 6),local_38);
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + *(int *)((int)puVar3 + 6);
      }
      if (*(int *)(puVar3 + 4) != 0) {
        (*(code *)*(undefined2 *)(undefined2 *)*param_4)
                  (unaff_CS,*(undefined2 *)(puVar3 + 4),*(undefined2 *)((int)puVar3 + 0x1e),
                   *(undefined2 *)(puVar3 + 8),puVar3,uVar4,uVar6);
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + *(int *)(puVar3 + 4);
      }
    }
    local_3c = (byte *)CONCAT22(param_3,param_2);
    local_e = 0;
    local_10 = (byte *)0x0;
    local_8 = 0;
    local_12 = 0;
    if (*(int *)(puVar3 + 6) == 0) {
      while ((byte *)local_3c < local_16) {
        uVar5 = (undefined2)((ulong)local_3c >> 0x10);
        if (((*local_3c == 0xd) && (((byte *)local_3c)[1] == 10)) || (*local_3c == 10)) {
          local_8 = 1;
          break;
        }
        if (*local_3c == 9) {
          *(uint *)(puVar3 + 2) = *(int *)(puVar3 + 2) - ((*(byte *)(puVar3 + 2) & 7) - 7);
        }
        local_3c = (byte *)CONCAT22(uVar5,(byte *)local_3c + 1);
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
      }
    }
    else {
      local_c = local_6;
      if (local_18 == 0) {
        local_c = *(uint *)((int)puVar3 + 10);
      }
LAB_1070_0649:
      if ((local_16 <= (byte *)local_3c) || (local_c <= *(uint *)(puVar3 + 2))) goto LAB_1070_06f4;
      if ((*(byte *)(*local_3c + 0x33c) & 8) == 0) {
        local_a = local_a + 1;
LAB_1070_06db:
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
        local_3c = (byte *)CONCAT22(local_3c._2_2_,(byte *)local_3c + 1);
        goto LAB_1070_0649;
      }
      local_a = 0;
      if (*(uint *)(puVar3 + 2) < *(uint *)((int)puVar3 + 10)) {
        local_10 = (byte *)local_3c;
        local_e = local_3c._2_2_;
      }
      if ((*local_3c != 9) ||
         (*(uint *)(puVar3 + 2) = *(int *)(puVar3 + 2) - ((*(byte *)(puVar3 + 2) & 7) - 7),
         *(uint *)(puVar3 + 2) < local_c)) {
        if (((*local_3c == 0xd) && (((byte *)local_3c)[1] == 10)) || (*local_3c == 10)) {
          local_8 = 1;
          goto LAB_1070_06f4;
        }
        goto LAB_1070_06db;
      }
      local_12 = 1;
      *(uint *)(puVar3 + 2) = local_c;
LAB_1070_06f4:
      if (*(uint *)(puVar3 + 2) == local_c) {
        local_12 = 1;
        if ((local_a < local_c) && (local_e == 0 && local_10 == (byte *)0x0)) {
          pbVar1 = param_2;
          iVar2 = param_3;
          if (local_4 == 0) {
LAB_1070_0732:
            local_3c = (byte *)CONCAT22(iVar2,pbVar1);
            goto LAB_1070_071e;
          }
        }
        else {
          pbVar1 = local_10;
          iVar2 = local_e;
          if (local_e != 0 || local_10 != (byte *)0x0) goto LAB_1070_0732;
        }
        local_3c = (byte *)CONCAT22(local_3c._2_2_,(byte *)local_3c + 1);
      }
LAB_1070_071e:
      if (local_12 == 0) {
        if (local_8 != 0) {
          local_18 = 1;
        }
      }
      else {
        local_18 = 0;
      }
    }
    if ((byte *)local_3c != param_2) {
      (*(code *)*(undefined2 *)(undefined2 *)*param_4)
                (unaff_CS,(int)(byte *)local_3c - (int)param_2,param_2,param_3,puVar3,uVar4);
    }
    local_4 = 0;
    if ((local_12 != 0) || (local_8 != 0)) {
      (*(code *)*(undefined2 *)(undefined2 *)*param_4)
                (unaff_CS,*(undefined2 *)((int)puVar3 + 0xe),(int)puVar3 + 0x1a,uVar4,puVar3,uVar4);
      local_4 = 1;
      local_a = 0;
      *(undefined2 *)(puVar3 + 2) = 0;
      uVar5 = (undefined2)((ulong)local_3c >> 0x10);
      if ((*local_3c == 0xd) && (((byte *)local_3c)[1] == 10)) {
        local_3c = (byte *)CONCAT22(uVar5,(byte *)local_3c + 1);
      }
    }
    if ((*(int *)((int)puVar3 + 0x16) != 0) && (local_8 != 0)) {
      (*(code *)*(undefined2 *)(undefined2 *)*param_4)
                (unaff_CS,*(undefined2 *)((int)puVar3 + 0xe),(int)puVar3 + 0x1a,uVar4,puVar3,uVar4);
    }
    if ((*(byte *)(*local_3c + 0x33c) & 8) != 0) {
      local_3c._0_2_ = (byte *)local_3c + 1;
    }
    param_3 = local_3c._2_2_;
    param_2 = (byte *)local_3c;
  } while( true );
}



void __stdcall16far
_TOSM_WRITEFORMAT(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6,int param_7,undefined2 param_8,byte *param_9,
                 undefined2 param_10,undefined2 param_11)

{
  byte *pbVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  long lVar11;
  int iVar12;
  undefined2 uVar13;
  int local_36 [4];
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  int local_26;
  int local_24;
  undefined4 local_22;
  undefined4 local_1e;
  undefined1 local_1a [20];
  int local_6;
  byte local_4;
  
  local_6 = 0;
  local_24 = 0;
  local_36[0] = param_7;
  local_36[1] = param_8;
  local_36[2] = param_5;
  local_36[3] = param_6;
  local_2e = param_3;
  local_2c = param_4;
  local_2a = param_1;
  local_28 = param_2;
  local_22 = (byte *)CONCAT22(param_10,param_9);
switchD_1070_0933_caseD_65:
  while( true ) {
    pbVar4 = local_22;
    uVar9 = (undefined2)((ulong)local_22 >> 0x10);
    pbVar3 = (byte *)local_22;
    local_22._0_2_ = (byte *)local_22 + 1;
    local_22 = (byte *)CONCAT22(uVar9,(byte *)local_22);
    local_4 = *pbVar4;
    if (local_4 == 0) {
      local_1e = PVALLOCFN(0,local_24 + 1);
      if (local_1e != 0) {
        FORMATSTRING4(local_2a,local_28,local_2e,local_2c,local_36[2],local_36[3],local_36[0],
                      local_36[1],param_9,param_10,local_24 + 1,local_1e);
        uVar9 = local_1e._2_2_;
        lVar11 = local_1e;
        uVar7 = LSTRLEN(0x1008,(undefined2)local_1e);
        _TOSM_WRITEPCH(uVar7,(int)((ulong)lVar11 >> 0x10),(int)lVar11,uVar9,param_11);
        FREEPV(local_1e);
      }
      return;
    }
    if (local_4 == 0x25) break;
    local_24 = local_24 + 1;
  }
  pbVar1 = pbVar3 + 2;
  local_4 = *(byte *)local_22;
  if ((local_4 < 0x31) || (0x34 < local_4)) {
    local_26 = local_6;
  }
  else {
    local_26 = local_4 - 0x31;
    local_4 = *pbVar1;
    pbVar1 = pbVar3 + 3;
  }
  local_22 = (byte *)CONCAT22(uVar9,pbVar1);
  local_6 = local_6 + 1;
  uVar9 = 0x1070;
  switch(local_4) {
  case 100:
    uVar13 = 8;
    uVar10 = (undefined2)((ulong)*(undefined2 **)(local_36 + local_26 * 2) >> 0x10);
    puVar8 = (undefined2 *)*(undefined2 **)(local_36 + local_26 * 2);
    uVar7 = puVar8[1];
    goto LAB_1070_096f;
  default:
    goto switchD_1070_0933_caseD_65;
  case 0x68:
    uVar9 = 0x1050;
    SZFORMATHV(0x14,local_1a,unaff_SS,local_36[local_26 * 2],local_36[local_26 * 2 + 1]);
    break;
  case 0x6c:
    piVar2 = *(int **)(local_36 + local_26 * 2);
    iVar6 = ((int *)piVar2)[1];
    iVar12 = *piVar2;
    goto LAB_1070_09c9;
  case 0x6e:
    iVar12 = **(int **)(local_36 + local_26 * 2);
    iVar6 = iVar12 >> 0xf;
LAB_1070_09c9:
    uVar9 = 0x1060;
    SZFORMATDEC(0x14,local_1a,unaff_SS,iVar12,iVar6);
    break;
  case 0x70:
    uVar9 = 0x1050;
    SZFORMATPV(0x14,local_1a,unaff_SS,local_36[local_26 * 2],local_36[local_26 * 2 + 1]);
    break;
  case 0x73:
    puVar5 = (undefined1 *)local_36[local_26 * 2];
    if (local_36[local_26 * 2 + 1] != 0 || puVar5 != (undefined1 *)0x0) goto LAB_1070_0982;
    goto switchD_1070_0933_caseD_65;
  case 0x77:
    uVar13 = 4;
    uVar10 = (undefined2)((ulong)*(undefined2 **)(local_36 + local_26 * 2) >> 0x10);
    puVar8 = (undefined2 *)*(undefined2 **)(local_36 + local_26 * 2);
    uVar7 = 0;
LAB_1070_096f:
    uVar9 = 0x1038;
    SZFORMATHEX(0x14,local_1a,unaff_SS,*puVar8,uVar7,uVar13);
  }
  puVar5 = local_1a;
LAB_1070_0982:
  iVar6 = LSTRLEN(uVar9,puVar5);
  local_24 = local_24 + iVar6;
  goto switchD_1070_0933_caseD_65;
}



void __stdcall16far _BOSM__DTOR(undefined2 param_1,undefined4 param_2)

{
  if (param_2._2_2_ != 0 || (int)param_2 != 0) {
    FREEHVNULL(*(undefined2 *)((int)param_2 + 0x22),*(undefined2 *)((int)param_2 + 0x24));
    if (param_2._2_2_ != 0 || (int)param_2 != 0) {
      _TOSM__DTOR(param_1,(int)param_2,param_2._2_2_);
    }
  }
  return;
}



int __stdcall16far
_BOSM_CBWRITE(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  bool bVar7;
  undefined4 uVar8;
  
  uVar3 = param_1 - 0x3ffU & ~-(uint)(param_1 + 1U < 0x400);
  iVar4 = CONCAT11((char)(uVar3 >> 8) + '\x04',(char)uVar3);
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  iVar5 = (int)param_4;
  if (*(int *)(iVar5 + 0x24) == 0 && *(int *)(iVar5 + 0x22) == 0) {
    uVar8 = HVALLOCFN(0,iVar4);
    iVar4 = (int)((ulong)uVar8 >> 0x10);
    *(undefined2 *)(iVar5 + 0x22) = (int)uVar8;
    *(int *)(iVar5 + 0x24) = iVar4;
    bVar7 = iVar4 == 0 && *(int *)(iVar5 + 0x22) == 0;
  }
  else {
    uVar3 = CBSIZEHV(*(undefined2 *)(iVar5 + 0x22),*(undefined2 *)(iVar5 + 0x24));
    if (*(int *)(iVar5 + 0x26) + param_1 + 1U <= uVar3) goto LAB_1070_0b62;
    iVar4 = FREALLOCHV(0,*(int *)(iVar5 + 0x26) + iVar4,*(undefined2 *)(iVar5 + 0x22),
                       *(undefined2 *)(iVar5 + 0x24));
    bVar7 = iVar4 == 0;
  }
  if (bVar7) {
    *(undefined2 *)(iVar5 + 4) = 0x400;
    return 0;
  }
LAB_1070_0b62:
  piVar2 = (int *)*(undefined4 *)(iVar5 + 0x22);
  iVar4 = *piVar2;
  iVar1 = ((int *)piVar2)[1];
  COPYRGB(param_1,*(int *)(iVar5 + 0x26) + iVar4,iVar1,param_2,param_3);
  *(int *)(iVar5 + 0x26) = *(int *)(iVar5 + 0x26) + param_1;
  *(undefined1 *)(*(int *)(iVar5 + 0x26) + iVar4) = 0;
  return param_1;
}



undefined4 __stdcall16far _BOSM_HCHSNIPBUFFER(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar1 = *(undefined2 *)(iVar3 + 0x22);
  uVar2 = *(undefined2 *)(iVar3 + 0x24);
  *(undefined2 *)(iVar3 + 0x24) = 0;
  *(undefined2 *)(iVar3 + 0x22) = 0;
  *(undefined2 *)(iVar3 + 0x26) = 0;
  return CONCAT22(uVar2,uVar1);
}



void __cdecl16far FUN_1078_0000(void)

{
                    // Segment:    16
                    // Offset:     0000a450
                    // Length:     01b6
                    // Min Alloc:  01b6
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  FUN_1090_0010();
  return;
}



void __cdecl16far FUN_1078_0006(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  int *local_12;
  uint uStack_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  
  local_e = 0;
LAB_1078_0197:
  do {
    uVar12 = DAT_10a0_0734;
    uVar4 = DAT_10a0_0732;
    local_1e = (int *)CONCAT22(DAT_10a0_0730,(int *)&DAT_10a0_001a);
    if ((*(int *)&DAT_10a0_001a <= local_e) ||
       (local_22 = (undefined4 *)CONCAT22(DAT_10a0_0732,(undefined4 *)&DAT_10a0_0012),
       *(int *)&DAT_10a0_0014 == 0 && *(int *)&DAT_10a0_0012 == 0)) {
      FUN_1078_0000();
      return;
    }
    local_26 = (undefined4 *)CONCAT22(DAT_10a0_0734,(undefined4 *)&DAT_10a0_0016);
    uVar10 = (undefined2)((ulong)*(undefined4 *)&DAT_10a0_0016 >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_10a0_0016;
    piVar2 = (int *)*(uint *)(iVar7 + local_e * 4);
    uVar3 = *(uint *)(iVar7 + local_e * 4 + 2);
    local_c = (int *)CONCAT22(uVar3,piVar2);
    local_8 = 0;
    do {
      if (*local_c != -1) break;
      local_c = (int *)CONCAT22(local_c._2_2_,(int *)local_c + 3);
      local_8 = local_8 + 1;
    } while (local_8 < 0x80);
    if (local_8 != 0x80) {
      local_e = local_e + 1;
      goto LAB_1078_0197;
    }
    while( true ) {
      if ((*(uint *)&DAT_10a0_0014 < uVar3) ||
         ((((*(uint *)&DAT_10a0_0014 == uVar3 && (*(int **)local_22 < piVar2)) ||
           (local_c._2_2_ < *(uint *)&DAT_10a0_0014)) ||
          ((local_c._2_2_ <= *(uint *)&DAT_10a0_0014 && ((int *)local_c <= *(int **)local_22))))))
      break;
      uVar11 = (undefined2)((ulong)*local_22 >> 0x10);
      iVar7 = (int)*local_22;
      uVar10 = *(undefined2 *)(iVar7 + 4);
      *(undefined2 *)&DAT_10a0_0012 = *(undefined2 *)(iVar7 + 2);
      *(undefined2 *)&DAT_10a0_0014 = uVar10;
    }
    piVar5 = *(int **)local_22;
    uVar6 = *(uint *)&DAT_10a0_0014;
    while (uVar6 != 0 || piVar5 != (int *)0x0) {
      local_12 = (int *)piVar5[1];
      uStack_10 = piVar5[2];
      if (uStack_10 == 0 && local_12 == (int *)0x0) break;
      while ((((uVar3 <= uStack_10 && ((uStack_10 != uVar3 || (piVar2 <= local_12)))) &&
              (uStack_10 <= local_c._2_2_)) &&
             ((uStack_10 < local_c._2_2_ || (local_12 < (int *)local_c))))) {
        piVar1 = local_12 + 1;
        uStack_10 = local_12[2];
        local_12 = (int *)*piVar1;
      }
      piVar5[1] = (int)local_12;
      piVar5[2] = uStack_10;
      piVar5 = local_12;
      uVar6 = uStack_10;
    }
    FREEPV(piVar2,uVar3);
    *local_1e = *local_1e + -1;
    if (*local_1e == 0) {
      FREEPV(*(undefined2 *)local_26,*(undefined2 *)((int)(undefined4 *)&DAT_10a0_0016 + 2));
      *(undefined2 *)((int)(undefined4 *)&DAT_10a0_0016 + 2) = 0;
      *(undefined2 *)local_26 = 0;
    }
    else {
      iVar7 = *local_1e;
      iVar8 = iVar7 * 4;
      uVar12 = (undefined2)((ulong)*local_26 >> 0x10);
      iVar9 = (int)*local_26;
      uVar4 = *(undefined2 *)(iVar8 + iVar9 + 2);
      *(undefined2 *)(local_e * 4 + iVar9) = *(undefined2 *)(iVar8 + iVar9);
      *(undefined2 *)(local_e * 4 + iVar9 + 2) = uVar4;
      PVREALLOCFN(0,iVar7 << 2,iVar9,uVar12);
    }
  } while( true );
}



void __stdcall16far FUN_1080_0030(int *param_1)

{
  uint uVar1;
  int in_CX;
  uint in_BX;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  FUN_1080_0145();
  DAT_10a0_0460 = FUN_1080_00d4();
  DAT_10a0_0462 = 0x40f;
  do {
    DAT_10a0_0462 = DAT_10a0_0462 - 1;
    bVar3 = in_CX < 0;
    in_CX = in_CX << 1;
    bVar4 = (int)in_BX < 0;
    in_BX = in_BX << 1 | (uint)bVar3;
    bVar3 = -1 < (int)DAT_10a0_0460;
    DAT_10a0_0460 = DAT_10a0_0460 << 1 | (uint)bVar4;
  } while (bVar3);
  iVar2 = 4;
  do {
    bVar3 = in_CX < 0;
    in_CX = in_CX << 1;
    bVar4 = (int)in_BX < 0;
    in_BX = in_BX << 1 | (uint)bVar3;
    bVar3 = (int)DAT_10a0_0460 < 0;
    DAT_10a0_0460 = DAT_10a0_0460 << 1 | (uint)bVar4;
    uVar1 = DAT_10a0_0462 << 1;
    DAT_10a0_0462 = uVar1 | bVar3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*param_1 < 0x76c) {
    DAT_10a0_0462 = CONCAT11((char)(uVar1 >> 8),(char)DAT_10a0_0462) & 0x80ff;
  }
  DAT_10a0_045c = in_CX;
  DAT_10a0_045e = in_BX;
  return;
}



void __stdcall16far FUN_1080_0083(undefined2 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined4 uVar9;
  
  iVar6 = 4;
  uVar3 = DAT_10a0_0460;
  uVar4 = DAT_10a0_0462;
  uVar5 = DAT_10a0_045e;
  do {
    uVar2 = uVar4 & 1;
    uVar4 = uVar4 >> 1;
    uVar1 = uVar3 & 1;
    uVar3 = uVar3 >> 1 | (uint)(uVar2 != 0) << 0xf;
    uVar5 = uVar5 >> 1 | (uint)(uVar1 != 0) << 0xf;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  bVar8 = uVar4 < 0x40f;
  iVar6 = uVar4 - 0x40f;
  do {
    iVar6 = iVar6 + 1;
    uVar4 = uVar3 & 1;
    uVar3 = uVar3 >> 1 | (uint)bVar8 << 0xf;
    uVar5 = uVar5 >> 1 | (uint)(uVar4 != 0) << 0xf;
    bVar8 = false;
  } while (iVar6 != 0);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1080_01bb(uVar3);
  uVar9 = FUN_1080_0112();
  *param_1 = (int)uVar9;
  ((undefined2 *)param_1)[1] = uVar5;
  ((undefined2 *)param_1)[2] = (int)((ulong)uVar9 >> 0x10);
  return;
}



uint __cdecl16near FUN_1080_00d4(void)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int *unaff_DI;
  
  iVar1 = ((int)(*unaff_DI - 0x76cU) >> 2) * 0x5b5;
  pbVar3 = (byte *)0x0;
  while (pbVar3 + 1 != (byte *)((*unaff_DI - 0x76cU & 3) * 0xc + unaff_DI[1])) {
    iVar1 = iVar1 + (uint)*pbVar3;
    pbVar3 = pbVar3 + 1;
  }
  uVar2 = iVar1 + unaff_DI[2];
  if (uVar2 < 0x3d) {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}



undefined4 __cdecl16near FUN_1080_0112(void)

{
  int in_AX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar7;
  byte *pbVar6;
  
  if (in_AX == 0) {
    iVar4 = 0x1f;
    iVar1 = 0;
  }
  else {
    uVar3 = (in_AX - 1U) % 0x5b5;
    pbVar6 = (byte *)0x0;
    do {
      pbVar5 = pbVar6 + 1;
      uVar2 = (uint)*pbVar6;
      bVar7 = uVar2 <= uVar3;
      uVar3 = uVar3 - uVar2;
      pbVar6 = pbVar5;
    } while (bVar7);
    iVar4 = uVar3 + uVar2 + 1;
    iVar1 = (in_AX - 1U) / 0x5b5 << 2;
    do {
      iVar1 = iVar1 + 1;
      bVar7 = (byte *)0xb < pbVar5;
      pbVar5 = pbVar5 + -0xc;
    } while (bVar7 && pbVar5 != (byte *)0x0);
  }
  return CONCAT22(iVar4,iVar1 + 0x76b);
}



void __cdecl16near FUN_1080_0145(void)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_DI;
  undefined2 unaff_ES;
  bool bVar8;
  
  lVar2 = (ulong)(uint)(*(int *)(unaff_DI + 6) * 0x3c + *(int *)(unaff_DI + 8)) * 0x3c;
  uVar4 = (uint)lVar2;
  uVar5 = uVar4 + *(uint *)(unaff_DI + 10);
  uVar6 = (int)((ulong)lVar2 >> 0x10) + (uint)CARRY2(uVar4,*(uint *)(unaff_DI + 10));
  uVar4 = uVar5 >> 1 | (uint)((uVar6 & 1) != 0) << 0xf;
  uVar5 = uVar6 >> 2 | (uint)((uVar5 & 1) != 0) << 0xf;
  DAT_10a0_0464 = '\x1f';
  uVar7 = 0x5460;
  uVar6 = 0;
  DAT_10a0_0469 = 0;
  DAT_10a0_0465 = 0;
  DAT_10a0_0467 = 0;
  do {
    if ((uVar7 < uVar4) || ((uVar7 <= uVar4 && (uVar6 <= uVar5)))) {
      DAT_10a0_0467 = DAT_10a0_0467 | 1;
      bVar8 = uVar5 < uVar6;
      uVar5 = uVar5 - uVar6;
      uVar4 = (uVar4 - uVar7) - (uint)bVar8;
    }
    bVar8 = (int)DAT_10a0_0467 < 0;
    DAT_10a0_0467 = DAT_10a0_0467 << 1;
    DAT_10a0_0465 = DAT_10a0_0465 << 1 | (uint)bVar8;
    uVar3 = uVar7 & 1;
    uVar7 = uVar7 >> 1;
    uVar1 = DAT_10a0_0469 + ((uVar6 & 1) != 0);
    uVar6 = (uVar6 >> 1 | (uint)(uVar3 != 0) << 0xf) + (uVar1 >> 1);
    DAT_10a0_0469 = uVar1 & 1;
    DAT_10a0_0464 = DAT_10a0_0464 + -1;
  } while (DAT_10a0_0464 != '\0');
  return;
}



void __cdecl16near FUN_1080_01bb(void)

{
  uint uVar1;
  uint uVar2;
  uint3 uVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  int iVar6;
  uint in_BX;
  uint uVar7;
  int unaff_DI;
  undefined2 unaff_ES;
  bool bVar8;
  bool bVar9;
  
  iVar6 = 0;
  DAT_10a0_0469 = 0;
  uVar4 = (uint)((byte)in_CX & 1);
  DAT_10a0_0464 = '\x1f';
  uVar7 = 0x5460;
  uVar5 = 0;
  DAT_10a0_0465 = in_BX;
  DAT_10a0_0467 = in_CX;
  do {
    bVar8 = DAT_10a0_0467 < 0;
    DAT_10a0_0467 = DAT_10a0_0467 << 1;
    bVar9 = (int)DAT_10a0_0465 < 0;
    DAT_10a0_0465 = DAT_10a0_0465 << 1 | (uint)bVar8;
    if (bVar9) {
      bVar8 = CARRY2(uVar4,uVar5);
      uVar4 = uVar4 + uVar5;
      iVar6 = iVar6 + uVar7 + (uint)bVar8;
    }
    uVar2 = uVar7 & 1;
    uVar7 = uVar7 >> 1;
    uVar1 = DAT_10a0_0469 + ((uVar5 & 1) != 0);
    uVar5 = (uVar5 >> 1 | (uint)(uVar2 != 0) << 0xf) + (uVar1 >> 1);
    DAT_10a0_0469 = uVar1 & 1;
    DAT_10a0_0464 = DAT_10a0_0464 + -1;
  } while (DAT_10a0_0464 != '\0');
  uVar5 = iVar6 << 1 | (uint)((int)uVar4 < 0);
  if ((char)((uVar4 << 2) >> 8) != '\0') {
    uVar5 = uVar5 + 1;
  }
  uVar3 = CONCAT12(iVar6 < 0,uVar5);
  uVar4 = (uint)(uVar3 % 0xe10);
  *(undefined2 *)(unaff_DI + 6) = (int)(uVar3 / 0xe10);
  *(int *)(unaff_DI + 8) = (int)(char)(uVar4 / 0x3c);
  *(uint *)(unaff_DI + 10) = uVar4 % 0x3c;
  return;
}



void __stdcall16far FUN_1080_022f(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  DAT_10a0_045c = *param_1;
  DAT_10a0_045e = puVar1[1];
  DAT_10a0_0460 = puVar1[2];
  DAT_10a0_0462 = puVar1[3];
  return;
}



void __stdcall16far FUN_1080_024c(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = DAT_10a0_045c;
  puVar1[1] = DAT_10a0_045e;
  puVar1[2] = DAT_10a0_0460;
  puVar1[3] = DAT_10a0_0462;
  return;
}



void __stdcall16far FUN_1080_0261(undefined2 *param_1)

{
  uint uVar1;
  undefined2 in_CX;
  byte extraout_DL;
  byte extraout_DH;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar1 = DOS3CALL();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  puVar2[6] = uVar1 & 0xff;
  *param_1 = in_CX;
  puVar2[1] = (uint)extraout_DH;
  puVar2[2] = (uint)extraout_DL;
  return;
}



void __stdcall16far FUN_1080_028b(undefined2 *param_1)

{
  undefined2 in_CX;
  undefined2 extraout_DX;
  
  DOS3CALL();
  ((undefined2 *)param_1)[1] = extraout_DX;
  *param_1 = in_CX;
  return;
}



void __stdcall16far FUN_1080_02a7(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined1 extraout_DL;
  char extraout_DL_00;
  undefined2 in_BX;
  undefined1 uVar4;
  int iVar3;
  undefined2 uVar5;
  
  uVar4 = (undefined1)((uint)in_BX >> 8);
  DOS3CALL();
  iVar3 = CONCAT11(uVar4,extraout_DL);
  iVar1 = 0;
  do {
    uVar5 = 0x10b0;
    DOS3CALL(0x10b0,iVar3,iVar1);
    bVar2 = extraout_DL_00 - (char)uVar5;
    if (extraout_DL_00 < (char)uVar5) {
      bVar2 = bVar2 + 100;
    }
    iVar1 = iVar3 + (uint)bVar2;
    iVar3 = CONCAT11((char)((uint)uVar5 >> 8),extraout_DL_00);
  } while (iVar1 < param_1);
  return;
}



long __stdcall16far LDISKFREESPACE(void)

{
  int iVar1;
  int in_CX;
  uint in_BX;
  
  iVar1 = DOS3CALL();
  return (ulong)(uint)(iVar1 * in_CX) * (ulong)in_BX;
}



undefined2 __stdcall16far FUN_1080_02f5(undefined2 param_1,undefined2 *param_2,char param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  bool bVar2;
  
  if (param_3 == '\0') {
    unaff_CS = 0x10b0;
    param_3 = DOS3CALL();
    param_3 = param_3 + 'A';
  }
  *param_2 = CONCAT11(0x3a,param_3);
  *(undefined1 *)((undefined2 *)param_2 + 1) = 0x5c;
  bVar2 = (undefined2 *)0xfffc < (undefined2 *)param_2;
  uVar1 = DOS3CALL(unaff_CS);
  if (!bVar2) {
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_0332(undefined4 param_1)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    if (*(char *)((int)param_1 + 1) == ':') {
      DOS3CALL(0x10b0);
    }
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_036c(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_0389(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_03a9(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 in_CX;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    *param_1 = in_CX;
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_03cd(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_03ef(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 in_CX;
  undefined1 in_CF;
  undefined4 uVar2;
  
  uVar2 = DOS3CALL();
  uVar1 = (undefined2)uVar2;
  if (!(bool)in_CF) {
    *param_2 = (int)((ulong)uVar2 >> 0x10);
    *param_1 = in_CX;
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_0419(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_0436(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_0456(void)

{
  int unaff_BP;
  undefined1 uVar1;
  undefined4 in_stack_0000000a;
  undefined2 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x10a0;
  uVar1 = &local_4 < (undefined1 *)0x6;
  DOS3CALL();
  DOS3CALL(0x10b0);
  local_a = DOS3CALL(0x10b0);
  if (!(bool)uVar1) {
    local_a = 0;
  }
  DOS3CALL(0x10b0,(int)((ulong)in_stack_0000000a >> 0x10));
  return local_a;
}



undefined2 __stdcall16far FUN_1080_04af(undefined2 param_1,undefined4 param_2)

{
  int unaff_BP;
  undefined1 uVar1;
  undefined2 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x10a0;
  uVar1 = &local_4 < (undefined1 *)0x6;
  DOS3CALL();
  DOS3CALL(0x10b0);
  local_a = DOS3CALL(0x10b0);
  if (!(bool)uVar1) {
    local_a = 0;
  }
  DOS3CALL(0x10b0,(int)((ulong)param_2 >> 0x10));
  return local_a;
}



int __stdcall16far FUN_1080_0502(int *param_1,undefined2 *param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 in_CX;
  int unaff_BP;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x10a0;
  uVar2 = &local_4 < (undefined1 *)0x4;
  local_8 = DOS3CALL();
  if (!(bool)uVar2) {
    uVar4 = 0x535;
    uVar3 = DOS3CALL(0x10b0);
    local_8 = (int)uVar3;
    if (!(bool)uVar2) {
      *param_3 = (int)((ulong)uVar3 >> 0x10);
      *param_2 = in_CX;
      uVar4 = 0x10b0;
      uVar3 = DOS3CALL(0x10b0);
      local_8 = (int)uVar3;
      if (!(bool)uVar2) {
        local_8 = 0;
        *param_1 = (int)uVar3;
        ((int *)param_1)[1] = (int)((ulong)uVar3 >> 0x10);
      }
    }
    iVar1 = DOS3CALL(0x10b0,uVar4);
    if (((bool)uVar2) && (local_8 != 0)) {
      local_8 = iVar1;
    }
  }
  return local_8;
}



int __stdcall16far FUN_1080_0590(void)

{
  int iVar1;
  int unaff_BP;
  bool bVar2;
  int local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x10a0;
  bVar2 = &local_4 < (undefined1 *)0x4;
  local_8 = DOS3CALL();
  if (!bVar2) {
    local_8 = DOS3CALL(0x10b0);
    if (!bVar2) {
      local_8 = 0;
    }
    iVar1 = DOS3CALL(0x10b0);
    if ((bVar2) && (local_8 != 0)) {
      local_8 = iVar1;
    }
  }
  return local_8;
}



int __stdcall16far FUN_1080_05f6(int *param_1)

{
  int iVar1;
  undefined1 in_CF;
  
  iVar1 = DOS3CALL();
  if ((bool)in_CF) {
    *param_1 = 0;
  }
  else {
    *param_1 = iVar1 + 1;
    iVar1 = 0;
  }
  return iVar1;
}



int __stdcall16far FUN_1080_0622(int *param_1)

{
  int iVar1;
  undefined1 in_CF;
  
  iVar1 = DOS3CALL();
  if ((bool)in_CF) {
    *param_1 = 0;
  }
  else {
    *param_1 = iVar1 + 1;
    iVar1 = 0;
  }
  return iVar1;
}



int __stdcall16far FUN_1080_064e(int *param_1)

{
  int iVar1;
  undefined1 in_CF;
  
  iVar1 = DOS3CALL();
  if ((bool)in_CF) {
    *param_1 = 0;
  }
  else {
    *param_1 = iVar1 + 1;
    iVar1 = 0;
  }
  return iVar1;
}



undefined2 __stdcall16far FUN_1080_067a(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



int __stdcall16far FUN_1080_069b(int *param_1)

{
  int iVar1;
  undefined1 in_CF;
  
  iVar1 = DOS3CALL();
  if ((bool)in_CF) {
    *param_1 = 0;
  }
  else {
    *param_1 = iVar1 + 1;
    iVar1 = 0;
  }
  return iVar1;
}



undefined2 __stdcall16far FUN_1080_06c5(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    *param_1 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_06f0(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    *param_1 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_071c(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_0743(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  bool bVar2;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    bVar2 = false;
    uVar1 = DOS3CALL(0x10b0);
    if (!bVar2) {
      uVar1 = 0;
    }
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_0779(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined1 in_CF;
  undefined4 uVar2;
  
  uVar2 = DOS3CALL();
  uVar1 = (undefined2)uVar2;
  if (!(bool)in_CF) {
    *param_1 = uVar1;
    ((undefined2 *)param_1)[1] = (int)((ulong)uVar2 >> 0x10);
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_07a7(undefined2 *param_1)

{
  undefined2 uVar1;
  int unaff_BP;
  bool bVar2;
  undefined4 uVar3;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x10a0;
  bVar2 = &local_4 < (undefined1 *)0x4;
  uVar1 = DOS3CALL();
  if (!bVar2) {
    uVar3 = DOS3CALL(0x10b0);
    uVar1 = (undefined2)uVar3;
    if (!bVar2) {
      *param_1 = uVar1;
      ((undefined2 *)param_1)[1] = (int)((ulong)uVar3 >> 0x10);
      uVar1 = DOS3CALL(0x10b0);
      if (!bVar2) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_080b(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 __stdcall16far FUN_1080_0838(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  DOS3CALL();
  uVar1 = DOS3CALL(0x10b0);
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}



void __stdcall16far
FUN_1080_085d(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 in_CX;
  undefined1 uVar2;
  undefined2 uVar3;
  
  uVar2 = (undefined1)((uint)in_CX >> 8);
  uVar3 = 0;
  uVar1 = DOS3CALL();
  *param_4 = uVar1;
  *param_3 = (char)((uint)uVar3 >> 8);
  *param_2 = (char)uVar3;
  *param_1 = uVar2;
  return;
}



bool __cdecl16far FUN_1080_0895(void)

{
  int unaff_SI;
  int unaff_CS;
  
  DOS3CALL();
  return unaff_SI != unaff_CS;
}



bool __stdcall16far FUN_1080_08b9(void)

{
  undefined1 in_CF;
  
  DOS3CALL();
  return !(bool)in_CF;
}



undefined2 __stdcall16far FUN_1080_08dc(char *param_1)

{
  int iVar1;
  byte bVar2;
  undefined1 in_CF;
  
  bVar2 = 4;
  while( true ) {
    iVar1 = DOS3CALL();
    if (!(bool)in_CF) {
      return 1;
    }
    if (iVar1 == 0x55) {
      if (*param_1 == '\0') {
        return 1;
      }
      return 0;
    }
    if (iVar1 != 5) {
      return 0;
    }
    in_CF = bVar2 < 0x84;
    if (bVar2 == 0x84) break;
    bVar2 = 0x84;
  }
  return 0;
}



bool __stdcall16far FUN_1080_0924(void)

{
  undefined1 in_CF;
  
  DOS3CALL();
  return !(bool)in_CF;
}



undefined2 __stdcall16far
FUN_1088_0000(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
                    // Segment:    18
                    // Offset:     00001240
                    // Length:     029e
                    // Min Alloc:  029e
                    // Flags:      1d70
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     Preload
                    //     Pure (Shareable)
                    // 
  DAT_10a0_047c = param_5;
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  return 1;
}



undefined2 __cdecl16near FUN_1088_0024(void)

{
  return 0xb578;
}



int __stdcall16far FUN_1088_003b(int param_1,byte *param_2,int param_3)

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



undefined2 __stdcall16far FUN_1088_00a7(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar6;
  undefined1 local_308 [256];
  undefined2 local_208;
  int local_206 [16];
  int local_1e6;
  int local_1da;
  int local_1ca;
  int local_1c8;
  int local_6;
  uint local_4;
  
  GETMODULEFILENAME(unaff_CS,0x100,local_308,unaff_SS);
  iVar1 = OPENFILE(0x10b0,0,local_206,unaff_SS,local_308);
  if (iVar1 == -1) {
    uVar5 = 0;
  }
  else {
    iVar2 = _LREAD(0x10b0,0x40,local_206,unaff_SS);
    if ((iVar2 == 0x40) && (local_206[0] == 0x5a4d)) {
      local_208 = FUN_1088_003b(0x40,local_206,unaff_SS,0);
      if ((local_1c8 != 0 || local_1ca != 0) &&
         (((iVar2 = iVar1, lVar6 = _LLSEEK(0x10b0,0,local_1ca,local_1c8),
           lVar6 == CONCAT22(local_1c8,local_1ca) &&
           (iVar4 = iVar1, iVar3 = _LREAD(0x10b0,0x200,local_206,unaff_SS), iVar3 == 0x200)) &&
          (local_206[0] == 0x454e)))) {
        local_4 = (local_1da + local_1e6) - local_1ca;
        do {
          if (local_4 < 0x201) {
            iVar2 = FUN_1088_0024(iVar4,iVar2);
            iVar4 = FUN_1088_003b(local_4,local_206,unaff_SS,local_208);
            if (iVar4 == iVar2) {
              _LCLOSE(0x10b0,iVar1);
              return 0;
            }
            break;
          }
          local_208 = FUN_1088_003b(0x200,local_206,unaff_SS,local_208);
          local_6 = (local_4 - 0x400 & -(uint)(local_4 - 0x200 < 0x200)) + 0x200;
          local_4 = local_4 - 0x200;
          iVar3 = _LREAD(0x10b0,local_6,local_206,unaff_SS);
        } while (iVar3 == local_6);
      }
    }
    _LCLOSE(0x10b0,iVar1);
    uVar5 = 0xc00;
  }
  return uVar5;
}



// WARNING: Removing unreachable block (ram,0x1088023e)
// WARNING: Removing unreachable block (ram,0x1088024a)
// WARNING: Removing unreachable block (ram,0x1088024e)

undefined2 __cdecl16far entry(void)

{
  int iVar1;
  int in_CX;
  undefined2 unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 in_stack_0000fff0;
  undefined2 uVar2;
  
  uVar2 = 0x10a0;
  if (in_CX != 0) {
    in_stack_0000fff0 = 0x10a0;
    iVar1 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar2 = FUN_1088_0000(in_stack_0000fff0,unaff_SI,unaff_ES,in_CX,uVar2);
  return uVar2;
}



undefined2 __cdecl16far FUN_1090_0010(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 in_CF;
  undefined2 uVar6;
  
  uVar6 = 0x10a0;
  uVar4 = 0x10a0;
  uVar3 = 0x6e8;
  iVar5 = (int)((ulong)DAT_10a0_06e8 >> 0x10);
  iVar2 = (int)DAT_10a0_06e8;
  while( true ) {
    if (iVar5 == 0) {
      return 0;
    }
    FUN_1090_0352(uVar3,uVar4,uVar6);
    piVar1 = (int *)(iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 0xe);
    iVar5 = *piVar1;
    FUN_1090_020a();
    if ((bool)in_CF) break;
    in_CF = 0;
  }
  return 0xffff;
}



void __cdecl16far FUN_1090_0048(void)

{
  FUN_1090_03ce();
  return;
}



undefined2 __cdecl16far FUN_1090_0068(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return 0x10a0;
}



undefined2 __cdecl16far FUN_1090_0089(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_BX;
  uint uVar3;
  code *pcVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  uint uVar10;
  
  uVar5 = 0x10a0;
  do {
    if (param_1 < 0xffe7) {
      bVar7 = false;
      if (*(int *)((int)(undefined4 *)&DAT_10a0_06e8 + 2) != 0) {
        pcVar4 = (code *)0x352;
        while( true ) {
          uVar3 = *(uint *)&DAT_10a0_06f2;
          uVar6 = (uint)((ulong)*(undefined4 *)&DAT_10a0_06ec >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_10a0_06ec;
          uVar10 = uVar6;
          do {
            do {
              unaff_CS = 0x1090;
              uVar9 = (*pcVar4)();
              if (!bVar7) {
                if (pcVar4 == (code *)0x352) goto LAB_1090_00fa;
                goto LAB_1090_00f7;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar7 = uVar6 < uVar3;
              bVar8 = uVar6 != uVar3;
              uVar6 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar8);
            uVar3 = *(uint *)((int)*(undefined4 *)&DAT_10a0_06ec + 0x14);
            uVar6 = (uint)((ulong)*(undefined4 *)&DAT_10a0_06e8 >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_10a0_06e8;
            bVar7 = uVar6 < uVar10;
            bVar8 = uVar6 != uVar10;
            uVar10 = uVar6;
          } while (bVar8);
          bVar7 = pcVar4 < (code *)0x436;
          if (pcVar4 == (code *)0x436) break;
          pcVar4 = (code *)0x436;
        }
      }
      FUN_1090_054e();
      if (!bVar7) {
LAB_1090_00f7:
        uVar9 = FUN_1090_0352();
LAB_1090_00fa:
        *(undefined2 *)((int)(undefined4 *)&DAT_10a0_06ec + 2) = (int)((ulong)uVar9 >> 0x10);
        *(int *)&DAT_10a0_06ec = in_BX;
        return (int)uVar9;
      }
    }
    if (*(int *)&DAT_10a0_06e6 == 0 && *(int *)&DAT_10a0_06e4 == 0) {
      return 0;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_10a0_06e4)(unaff_CS,param_1);
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}



uint __cdecl16far FUN_1090_0130(undefined4 param_1)

{
  return *(uint *)((int)param_1 + -2) & 0xfffe;
}



undefined2 * __cdecl16far FUN_1090_014c(undefined2 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  int extraout_DX;
  int iVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  bool bVar9;
  undefined2 uVar10;
  
  bVar9 = false;
  if (param_1 == (undefined2 *)0x0 && param_2 == 0) {
    puVar3 = (undefined2 *)FUN_1090_0089(param_3,0x10a0);
    return puVar3;
  }
  if (param_3 == 0) {
    FUN_1090_0068(param_1,param_2);
  }
  else {
    uVar6 = 0x6e8;
    FUN_1090_01e0(param_3);
    if (!bVar9) {
      uVar4 = param_1[-1];
      FUN_1090_028a(param_3);
      if (!bVar9) {
        *(byte *)(param_1 + -1) = *(byte *)(param_1 + -1) & 0xfe;
        return param_1;
      }
      uVar10 = 0x10a0;
      iVar5 = extraout_DX;
      puVar3 = (undefined2 *)FUN_1090_0089(param_3,uVar6);
      if (puVar3 != (undefined2 *)0x0 || iVar5 != 0) {
        puVar7 = param_1;
        puVar8 = puVar3;
        for (uVar4 = uVar4 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar2 = puVar8;
          puVar8 = puVar8 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1090_0068(param_1,uVar10,puVar3,iVar5);
        return puVar3;
      }
      FUN_1090_028a();
    }
  }
  return (undefined2 *)0x0;
}



void __cdecl16near FUN_1090_01e0(void)

{
  undefined4 *puVar1;
  int in_AX;
  undefined4 *in_BX;
  int iVar2;
  int iVar3;
  
  if ((in_AX != 0) && (in_AX != *(int *)((int)in_BX + 6))) {
    iVar2 = (int)*in_BX;
    for (iVar3 = (int)((ulong)*in_BX >> 0x10); (iVar3 != 0 && (in_AX != iVar3));
        iVar3 = (int)((ulong)*puVar1 >> 0x10)) {
      puVar1 = (undefined4 *)(iVar2 + 0xe);
      iVar2 = (int)*puVar1;
    }
  }
  return;
}



undefined2 __cdecl16near FUN_1090_020a(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int in_BX;
  uint *unaff_SI;
  bool bVar4;
  
  uVar1 = *(uint *)(in_BX + 2);
  if ((uVar1 & 1) != 0) {
    FUN_1090_052d();
    if ((*unaff_SI & 1) == 0) {
      if ((uVar1 & 4) == 0) {
        return 1;
      }
      if (*(uint *)(in_BX + -2) <= *(int *)(in_BX + 4) - 1U) {
        return 1;
      }
      unaff_SI = (uint *)*(undefined2 *)(in_BX + 0xc);
      iVar3 = 0;
    }
    else {
      iVar3 = 2;
      if (((uint *)*(undefined2 *)(in_BX + 8) == unaff_SI) && (iVar3 = 4, (uVar1 & 2) != 0)) {
        FUN_1090_073c();
        return 0;
      }
    }
    if (!CARRY2((uint)unaff_SI,iVar3 + 0xf)) {
      bVar4 = false;
      iVar3 = FUN_1090_04c7();
      if (!bVar4) {
        *(int *)(in_BX + 4) = iVar3;
        puVar2 = (uint *)(iVar3 + -2);
        *puVar2 = 0xfffe;
        *(undefined2 *)(in_BX + 0xc) = puVar2;
        if (puVar2 != unaff_SI) {
          *unaff_SI = (int)puVar2 + (-1 - (int)unaff_SI);
        }
        if (unaff_SI < (uint *)*(undefined2 *)(in_BX + 10)) {
          *(undefined2 *)(in_BX + 10) = *(undefined2 *)(in_BX + 8);
        }
      }
    }
  }
  return 1;
}



void __cdecl16near FUN_1090_028a(void)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint in_CX;
  uint uVar4;
  int in_BX;
  uint *unaff_SI;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  
  bVar2 = false;
  if (in_CX + 1 != 0) {
    in_CX = in_CX + 1 & 0xfffe;
  }
  puVar5 = unaff_SI + -1;
  uVar1 = *puVar5;
  uVar4 = uVar1 & 0xfffe;
  *puVar5 = uVar4;
  uVar3 = uVar4;
  puVar6 = unaff_SI;
  while (uVar4 < in_CX) {
    puVar7 = (uint *)((int)puVar6 + uVar3);
    if (CARRY2((uint)puVar6,uVar3)) {
      return;
    }
    uVar3 = *puVar7;
    if ((uVar3 & 1) == 0) {
      if ((uVar3 != 0xfffe) || ((*(byte *)(in_BX + 2) & 1) == 0)) goto LAB_1090_0332;
      if (CARRY2((uint)(unaff_SI + 1),in_CX)) {
        bVar2 = true;
        in_CX = -(int)(unaff_SI + 1);
      }
      *puVar5 = *puVar5 + 1;
      bVar8 = puVar5 < (uint *)*(undefined2 *)(in_BX + 10);
      if (bVar8) {
        *(undefined2 *)(in_BX + 10) = puVar5;
      }
      while (FUN_1090_0436(), bVar8) {
        bVar2 = true;
        if (in_CX < 0x10) goto LAB_1090_0332;
        uVar3 = (uint)((in_CX & 1) != 0);
        bVar8 = CARRY2(in_CX >> 1,uVar3);
        in_CX = (in_CX >> 1) + uVar3;
      }
      *puVar5 = *puVar5 - 1;
      uVar3 = uVar4;
      puVar6 = unaff_SI;
    }
    else {
      uVar4 = uVar4 + uVar3 + 1;
      *puVar5 = uVar4;
      uVar3 = uVar3 - 1;
      puVar6 = puVar7 + 1;
    }
  }
  if (uVar4 == in_CX) {
    puVar7 = (uint *)((int)unaff_SI + in_CX);
  }
  else {
    puVar7 = puVar5;
    if (!bVar2) {
      *puVar5 = in_CX;
      puVar7 = (uint *)((int)unaff_SI + in_CX);
      if (CARRY2((uint)unaff_SI,in_CX)) {
        return;
      }
      *puVar7 = (uVar4 - in_CX) - 1;
    }
  }
LAB_1090_0332:
  *puVar5 = *puVar5 & 0xfffe;
  *puVar5 = *puVar5 | uVar1 & 1;
  if ((puVar5 < (uint *)*(undefined2 *)(in_BX + 10)) &&
     ((uint *)*(undefined2 *)(in_BX + 10) < puVar7)) {
    *(undefined2 *)(in_BX + 10) = puVar5;
  }
  return;
}



uint * __cdecl16near FUN_1090_0352(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_CX;
  uint uVar4;
  int in_BX;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar4 = in_CX + 1U & 0xfffe;
  puVar7 = (uint *)*(undefined2 *)(in_BX + 10);
  puVar5 = (uint *)*(undefined2 *)(in_BX + 0xc);
  do {
    while( true ) {
      puVar1 = puVar7 + 1;
      uVar3 = *puVar7;
      puVar6 = puVar1;
      if ((uVar3 & 1) != 0) {
        while( true ) {
          uVar2 = uVar3 - 1;
          if (uVar4 <= uVar2) {
            *puVar7 = uVar4;
            puVar7 = puVar1;
            if (uVar2 != uVar4) {
              *(int *)((int)puVar1 + uVar4) = (uVar2 - uVar4) + -1;
              puVar7 = (uint *)((int)((int)puVar1 + uVar4) - uVar4);
            }
            *(int *)(in_BX + 10) = (int)puVar7 + uVar4;
            return puVar1;
          }
          if (CARRY2((uint)puVar1,uVar2)) goto LAB_1090_03ab;
          puVar6 = (uint *)((int)puVar1 + uVar2) + 1;
          uVar3 = *(uint *)((int)puVar1 + uVar2);
          if ((uVar3 & 1) == 0) break;
          uVar3 = uVar3 + uVar2 + 2;
          *puVar7 = uVar3;
        }
      }
      if (puVar6 + -1 < puVar5) break;
      if (((uint)puVar5 & 1) != 0) goto LAB_1090_03ab;
      puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
      if ((uint *)*(undefined2 *)(in_BX + 10) == puVar7) goto LAB_1090_03ab;
      puVar5 = (uint *)((int)*(undefined2 *)(in_BX + 10) + -1);
    }
    puVar7 = (uint *)((int)puVar6 + uVar3);
  } while (!CARRY2((uint)puVar6,uVar3));
LAB_1090_03ab:
  puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
  *(undefined2 *)(in_BX + 10) = puVar7;
  return puVar7;
}



int __cdecl16near FUN_1090_03ce(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_BX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *unaff_DI;
  undefined2 unaff_ES;
  int iVar5;
  bool bVar6;
  
  puVar3 = in_BX;
  iVar2 = FUN_1090_0623();
  if (iVar2 == -2) {
    uVar1 = *unaff_DI;
    bVar6 = false;
    if (unaff_DI[1] == 0 && uVar1 == 0) {
      puVar4 = (undefined4 *)(undefined4 *)*puVar3;
      iVar2 = (int)((ulong)*puVar3 >> 0x10);
    }
    else {
      FUN_1090_01e0();
      if ((bVar6) || (puVar4 = puVar3, iVar2 = 0x10a0, CARRY2(uVar1,*(uint *)(uVar1 - 2) & 0xfffe)))
      {
        return -6;
      }
    }
    do {
      iVar5 = iVar2;
      puVar3 = puVar4;
      iVar2 = FUN_1090_06ba();
      if (iVar2 != -5) {
        return iVar2;
      }
      iVar2 = (int)((ulong)*(undefined4 *)((int)puVar3 + 0xe) >> 0x10);
      puVar4 = (undefined4 *)(undefined4 *)*(undefined4 *)((int)puVar3 + 0xe);
    } while (iVar2 != 0 || puVar4 != (undefined4 *)0x0);
    if ((puVar3 != *(undefined4 **)(in_BX + 2)) || (iVar2 = -5, iVar5 != *(int *)((int)in_BX + 10)))
    {
      iVar2 = -3;
    }
  }
  return iVar2;
}



void __cdecl16near FUN_1090_0428(void)

{
  FUN_1090_0712();
  return;
}



void __cdecl16near FUN_1090_0436(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  int iVar6;
  int in_BX;
  uint *unaff_SI;
  undefined2 *puVar7;
  bool bVar8;
  
  if ((*(byte *)(in_BX + 2) & 1) != 0) {
    FUN_1090_052d();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = func_0x109007dc();
        uVar4 = *(uint *)0x6f6;
        if (uVar4 == 0x1000) goto LAB_1090_0488;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1090_04a1;
        }
        if (uVar5 < 8) goto LAB_1090_04a1;
        uVar4 = uVar5 << 1;
        goto LAB_1090_0488;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1090_04c7();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1090_04a1:
          uVar4 = 0x10;
LAB_1090_0488:
          uVar5 = ~(uVar4 - 1);
        }
        iVar6 = iVar3 - *(int *)(in_BX + 4);
        *(int *)(in_BX + 4) = iVar3;
        *(undefined2 *)(in_BX + 10) = unaff_SI;
        piVar1 = (int *)*(int *)(in_BX + 0xc);
        *piVar1 = iVar6 + -1;
        puVar7 = (undefined2 *)((int)piVar1 + iVar6);
        *puVar7 = 0xfffe;
        *(undefined2 *)(in_BX + 0xc) = puVar7;
      }
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x109004e8)

void __cdecl16near FUN_1090_04c7(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    if ((in_AX != 0) && (iVar4 = iVar3, iVar1 = GLOBALREALLOC(0x1090,0x2020,in_AX,0), iVar1 != 0)) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x10b0,iVar3,iVar4), lVar2 == 0))
      goto LAB_1090_0522;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1090_0522:
  FUN_1090_07be();
  return;
}



void __cdecl16near FUN_1090_052d(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10900569)

void __cdecl16near FUN_1090_054e(void)

{
  int iVar1;
  int in_CX;
  int iVar2;
  uint uVar3;
  int unaff_DI;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  undefined2 uVar7;
  
  uVar3 = in_CX + 0x29U & 0xfff0;
  if (uVar3 != 0) {
    iVar2 = 0;
    uVar7 = 0x74;
    uVar6 = 0;
    iVar1 = GLOBALALLOC(0x1090,uVar3,0);
    if (iVar1 == 0) {
      return;
    }
    if ((uVar6 & 1) != 0) {
      iVar2 = iVar1;
      uVar4 = GLOBALLOCK(0x10b0,iVar1,iVar1,uVar7);
      iVar1 = (int)((ulong)uVar4 >> 0x10);
      if (((int)uVar4 != 0) || (iVar1 == 0)) goto LAB_1090_05c3;
    }
    lVar5 = GLOBALSIZE(0x10b0,iVar1);
    if (lVar5 == 0) {
LAB_1090_05c3:
      FUN_1090_07be();
      return;
    }
    *(int *)0x6 = iVar2;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1090_0650();
    FUN_1090_0684();
  }
  return;
}



undefined2 __cdecl16near FUN_1090_05ce(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int *in_BX;
  int *piVar4;
  
  if (in_BX[6] == 0) {
    piVar4 = in_BX + 4;
    iVar3 = 7;
    do {
      piVar1 = piVar4;
      piVar4 = piVar4 + 1;
      if (*piVar1 != 0) goto FUN_1090_061e;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar2 = 0xffff;
  }
  else if ((((*in_BX == 0x10a0) && (*(int *)in_BX[6] == -2)) && ((int *)in_BX[5] <= (int *)in_BX[6])
           ) && ((int *)in_BX[4] <= (int *)in_BX[5])) {
    if ((in_BX[1] & 4U) != 0) {
      piVar4 = in_BX + 7;
      iVar3 = 4;
      do {
        piVar1 = piVar4;
        piVar4 = piVar4 + 1;
        if (*piVar1 != 0) goto FUN_1090_061e;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    uVar2 = 0xfffe;
  }
  else {
FUN_1090_061e:
    uVar2 = 0xfffd;
  }
  return uVar2;
}



undefined2 __cdecl16near FUN_1090_061e(void)

{
  return 0xfffd;
}



undefined2 FUN_1090_0623(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int *in_BX;
  bool bVar4;
  
  if (in_BX[1] == 0) {
    iVar3 = 6;
    bVar4 = true;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = in_BX;
      in_BX = in_BX + 1;
      bVar4 = *piVar1 == 0;
    } while (bVar4);
    if (!bVar4) {
      uVar2 = FUN_1090_061e();
      return uVar2;
    }
    uVar2 = 0xffff;
  }
  else if (in_BX[3] == 0) {
    uVar2 = 0xfffd;
  }
  else {
    if (in_BX[5] == 0) {
      uVar2 = FUN_1090_061e();
      return uVar2;
    }
    uVar2 = 0xfffe;
  }
  return uVar2;
}



void __cdecl16near FUN_1090_0650(void)

{
  int *piVar1;
  int in_AX;
  undefined2 *in_BX;
  undefined2 *puVar2;
  
  in_BX[2] = in_AX + (int)in_BX;
  puVar2 = (undefined2 *)(in_AX + (int)in_BX + -2);
  piVar1 = in_BX + 0xb;
  *puVar2 = 0xfffe;
  in_BX[6] = puVar2;
  *piVar1 = in_AX + -0x19;
  *in_BX = 0x10a0;
  in_BX[4] = piVar1;
  in_BX[5] = piVar1;
  in_BX[7] = 0;
  in_BX[8] = 0;
  in_BX[9] = 0;
  in_BX[10] = 0;
  return;
}



void __cdecl16near FUN_1090_0684(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = 0x10a0;
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = 0x10a0;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = 0x10a0;
  unaff_DI[4] = in_BX;
  unaff_DI[3] = 0x10a0;
  unaff_DI[2] = in_BX;
  return;
}



int __cdecl16near FUN_1090_06ba(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int in_BX;
  uint *unaff_SI;
  uint *unaff_DI;
  undefined2 unaff_ES;
  bool bVar5;
  
  iVar2 = FUN_1090_05ce();
  if (iVar2 == -2) {
    puVar4 = (uint *)(*(int *)(in_BX + 4) + -1);
    if (puVar4 < unaff_SI) {
      iVar2 = -6;
    }
    else {
      puVar1 = unaff_SI + 1;
      uVar3 = *unaff_SI;
      if (uVar3 == 0xfffe) {
        if (unaff_SI == (uint *)*(undefined2 *)(in_BX + 0xc)) {
          return -5;
        }
      }
      else {
        bVar5 = (uVar3 & 1) == 0;
        if (!bVar5) {
          uVar3 = uVar3 - 1;
        }
        unaff_DI[2] = uVar3;
        unaff_DI[3] = (uint)bVar5;
        unaff_DI[1] = 0x10a0;
        *unaff_DI = (uint)puVar1;
        if ((!CARRY2((uint)puVar1,uVar3)) && ((uint *)((int)puVar1 + uVar3) <= puVar4)) {
          return -2;
        }
      }
      iVar2 = -4;
    }
  }
  return iVar2;
}



void __cdecl16near FUN_1090_0712(void)

{
  undefined4 *puVar1;
  undefined4 *in_BX;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  undefined2 unaff_CS;
  int iVar4;
  
  iVar3 = (int)((ulong)*in_BX >> 0x10);
  iVar2 = (int)*in_BX;
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 6);
    puVar1 = (undefined4 *)(iVar2 + 0xe);
    iVar2 = iVar4;
    GLOBALUNLOCK(unaff_CS,iVar4,iVar4,(int)((ulong)*puVar1 >> 0x10),(int)*puVar1);
    unaff_CS = 0x10b0;
    iVar3 = iVar4;
    GLOBALFREE(0x10b0);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1090079b)

void __cdecl16near FUN_1090_073c(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)((ulong)*(undefined4 *)(in_BX + 0x12) >> 0x10);
  iVar1 = (int)*(undefined4 *)(in_BX + 0x12);
  iVar4 = (int)((ulong)*(undefined4 *)(in_BX + 0xe) >> 0x10);
  iVar2 = (int)*(undefined4 *)(in_BX + 0xe);
  if (iVar4 == 0 && iVar2 == 0) {
    unaff_DI[4] = iVar1;
    unaff_DI[5] = iVar3;
  }
  else {
    *(int *)(iVar2 + 0x12) = iVar1;
    *(int *)(iVar2 + 0x14) = iVar3;
  }
  if (iVar3 == 0 && iVar1 == 0) {
    *unaff_DI = iVar2;
    unaff_DI[1] = iVar4;
  }
  else {
    *(int *)(iVar1 + 0xe) = iVar2;
    *(int *)(iVar1 + 0x10) = iVar4;
  }
  if (unaff_DI[3] == 0x10a0) {
    unaff_DI[2] = *unaff_DI;
    unaff_DI[3] = unaff_DI[1];
  }
  GLOBALFREE(0x1090,0x10a0);
  return;
}



void FUN_1090_07be(void)

{
  code *pcVar1;
  undefined2 in_AX;
  char in_CH;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  FUN_1090_0997(in_AX);
  uVar2 = 0;
  FATALAPPEXIT(unaff_CS,0x744,0x10a0);
  FATALEXIT(0x10b0,0xff,uVar2);
  DAT_10a0_3e80 = DAT_10a0_3e80 + in_CH;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void __stdcall16far FUN_1090_07ec(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  uVar3 = FUN_1090_09e0(*param_1,puVar1[1],param_2,param_3);
  puVar1[1] = (int)((ulong)uVar3 >> 0x10);
  *puVar1 = (int)uVar3;
  return;
}



void __stdcall16far FUN_1090_080e(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  uVar2 = puVar3[1];
  uVar1 = FUN_1090_0a7a();
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  return;
}



long __stdcall16far FUN_1090_082e(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}



undefined4 __stdcall16far FUN_1090_0860(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  bVar13 = (int)param_2 < 0;
  if (bVar13) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar12 - param_2;
  }
  uVar11 = (uint)bVar13;
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar13 - param_4;
  }
  uVar3 = param_1;
  uVar4 = param_3;
  uVar8 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    iVar5 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) % (ulong)param_3);
    iVar6 = 0;
    if ((int)(uVar11 - 1) < 0) goto LAB_1090_08fa;
  }
  else {
    do {
      uVar10 = uVar9 >> 1;
      uVar4 = uVar4 >> 1 | (uint)((uVar9 & 1) != 0) << 0xf;
      uVar7 = uVar8 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar8 & 1) != 0) << 0xf;
      uVar8 = uVar7;
      uVar9 = uVar10;
    } while (uVar10 != 0);
    uVar1 = CONCAT22(uVar7,uVar3) / (ulong)uVar4;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffff) * (ulong)param_3;
    uVar8 = (uint)((ulong)lVar2 >> 0x10);
    uVar4 = (uint)lVar2;
    uVar9 = uVar8 + uVar3;
    if (((CARRY2(uVar8,uVar3)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar4)))) {
      bVar13 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar13;
    }
    iVar5 = uVar4 - param_1;
    iVar6 = (uVar9 - param_2) - (uint)(uVar4 < param_1);
    if (-1 < (int)(uVar11 - 1)) goto LAB_1090_08fa;
  }
  bVar13 = iVar5 != 0;
  iVar5 = -iVar5;
  iVar6 = -(uint)bVar13 - iVar6;
LAB_1090_08fa:
  return CONCAT22(iVar6,iVar5);
}



undefined4 __stdcall16far FUN_1090_0900(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = param_1;
  uVar8 = param_4;
  uVar6 = param_2;
  uVar9 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) / (ulong)param_3);
  }
  else {
    do {
      uVar5 = uVar8 >> 1;
      uVar9 = uVar9 >> 1 | (uint)((uVar8 & 1) != 0) << 0xf;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0xf;
      uVar8 = uVar5;
      uVar6 = uVar7;
    } while (uVar5 != 0);
    uVar1 = CONCAT22(uVar7,uVar3) / (ulong)uVar9;
    iVar4 = (int)uVar1;
    lVar2 = (ulong)param_3 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar8 = uVar3 + iVar4 * param_4;
    if (((CARRY2(uVar3,iVar4 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT22(uVar3,iVar4);
}



int * __stdcall16far FUN_1090_0960(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_10a0_0755;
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



void __stdcall16far FUN_1090_0997(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  iVar1 = FUN_1090_0960(param_1);
  if (iVar1 != 0) {
    uVar2 = OUTPUTDEBUGSTRING(unaff_CS,0x744);
    OUTPUTDEBUGSTRING(0x10b0,uVar2);
  }
  return;
}



undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



undefined4 __stdcall16far FUN_1090_09e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar3 = param_1;
  uVar5 = param_3;
  uVar6 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) / (ulong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar5 = uVar5 >> 1 | (uint)((uVar9 & 1) != 0) << 0xf;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0xf;
      uVar6 = uVar7;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT22(uVar7,uVar3) / (ulong)uVar5;
    iVar4 = (int)uVar1;
    lVar2 = (ulong)param_3 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar5 = uVar3 + iVar4 * param_4;
    if (((CARRY2(uVar3,iVar4 * param_4)) || (param_2 < uVar5)) ||
       ((param_2 <= uVar5 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT22(uVar3,iVar4);
}



void __cdecl16far FUN_1090_0a7a(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}


