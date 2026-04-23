typedef unsigned char   undefined;

typedef unsigned int    uint;
typedef unsigned char    undefined1;
typedef unsigned int    undefined2;
typedef unsigned long    undefined4;


undefined2 DAT_10d0_04a4;
undefined2 DAT_10d0_04a6;
undefined2 DAT_10d0_021e;
undefined2 DAT_10d0_0220;
undefined2 DAT_10d0_0222;
undefined2 DAT_10d0_04a8;
undefined2 DAT_10d0_04aa;
undefined2 DAT_10d0_0172;
undefined2 DAT_10d0_0174;
undefined2 DAT_10d0_0170;
undefined2 DAT_10d0_04b8;
undefined2 DAT_10d0_0110;
undefined2 DAT_10d0_0112;
undefined2 DAT_10d0_01fa;
undefined2 DAT_10d0_01fc;
undefined2 DAT_10d0_01f6;
undefined2 DAT_10d0_01f8;
undefined2 DAT_10d0_04ac;
undefined2 DAT_10d0_01a8;
undefined2 DAT_10d0_04b0;
undefined2 DAT_10d0_021c;
undefined2 DAT_10d0_04be;
undefined2 DAT_10d0_017e;
undefined2 DAT_10d0_04c8;
undefined2 DAT_10d0_04c0;
undefined2 DAT_10d0_04c2;
undefined2 DAT_10d0_0178;
undefined2 DAT_10d0_04d6;
int DAT_10d0_0114;
undefined2 DAT_10d0_04a2;
undefined2 DAT_10d0_0176;
int DAT_10d0_0180;
int DAT_10d0_017e;
undefined2 DAT_10d0_04b4;
undefined2 DAT_10d0_04b6;
int DAT_10d0_01a8;
undefined2 DAT_10d0_04ca;
undefined2 DAT_10d0_04cc;
undefined2 DAT_10d0_04e0;
undefined2 DAT_10d0_04e2;
undefined2 DAT_10d0_04e4;
undefined2 DAT_10d0_04e6;
undefined2 DAT_10d0_04e8;
undefined2 DAT_10d0_0114;
int DAT_10d0_0224;
int DAT_10d0_0480;
int DAT_10d0_0482;
int DAT_10d0_021e;
undefined2 DAT_10d0_0226;
undefined2 DAT_10d0_04d2;
undefined2 DAT_10d0_04d4;
int DAT_10d0_017c;
int DAT_10d0_017a;
undefined2 DAT_10d0_04ae;
undefined1 DAT_10d0_0196;
undefined2 DAT_10d0_01fe;
undefined2 DAT_10d0_0200;
undefined2 DAT_10d0_0202;
undefined2 DAT_10d0_0204;
undefined2 DAT_10d0_04d0;
undefined2 DAT_10d0_04d8;
undefined2 DAT_10d0_0480;
undefined UNK_1008_140f;
undefined2 DAT_10d0_04c6;
undefined2 DAT_10d0_04b2;
undefined2 DAT_10d0_04dc;
undefined2 DAT_10d0_04de;
uint DAT_10d0_0594;
undefined DAT_10d0_0590;
undefined2 DAT_10d0_04ea;
undefined2 DAT_10d0_0505;

// Title:  Bullet VFORMS DLL
// Format: New Executable (NE) Windows
// CRC:    4e8128ef
// 
// Program Entry Point (CS:IP):   0018:0232
// Initial Stack Pointer (SS:SP): 0000:0000
// Auto Data Segment Index:       001b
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
                    // Offset:     000010c0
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



undefined4 __stdcall16far FUN_1010_068d(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x18),*(undefined2 *)((int)param_1 + 0x16));
}



undefined4 __stdcall16far FUN_1010_06a6(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0xb2),*(undefined2 *)((int)param_1 + 0xb0));
}



undefined4 __stdcall16far FUN_1010_06c1(int param_1,undefined2 param_2)

{
  return CONCAT22(param_2,param_1 + 0x9a);
}



void __stdcall16far
FUN_1020_0000(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
                    // Segment:    5
                    // Offset:     00005430
                    // Length:     11a7
                    // Min Alloc:  11a8
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar1 = FUN_1020_1162(param_4);
  SZCOPYN(unaff_CS,param_1,param_2,param_3,uVar1);
  LSTRLEN(0x1140,param_2);
  return;
}



void __stdcall16far FUN_1020_1106(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = FUN_1020_1162(param_1);
  LSTRLEN(unaff_CS,uVar1);
  return;
}



long __stdcall16far FUN_1020_1122(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  iVar1 = FUN_1020_1106(param_1);
  lVar2 = PVALLOCFN(unaff_CS,0);
  if (lVar2 != 0) {
    FUN_1020_0000(iVar1 + 1,lVar2,param_1);
  }
  return lVar2;
}



undefined4 __stdcall16far FUN_1020_1162(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int *local_8;
  
  _local_8 = (int *)CONCAT22(unaff_CS,(int *)0xe2a);
  while( true ) {
    uVar3 = (undefined2)((ulong)_local_8 >> 0x10);
    piVar1 = (int *)_local_8;
    if ((*_local_8 <= (int)param_1) && (param_1 < (uint)piVar1[1])) break;
    _local_8 = (int *)CONCAT22(uVar3,piVar1 + 3);
  }
  iVar2 = (param_1 + (piVar1[2] - *_local_8)) * 4;
  return CONCAT22(*(undefined2 *)(iVar2 + 0x3fc),*(undefined2 *)(iVar2 + 0x3fa));
}



int __stdcall16far
ECCANONPATHFROMRELPATHANSI
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
                    // Segment:    8
                    // Offset:     0000aea0
                    // Length:     182d
                    // Min Alloc:  182e
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar5 = 0x10d0;
  uVar4 = 0x10d0;
  uVar3 = 0x10;
  Ordinal_5();
  uVar2 = 0x10d0;
  iVar1 = ECCANONICALPATHFROMRELATIVEPATH(0x1140,param_1,param_2,param_3,0x10);
  if (iVar1 == 0) {
    Ordinal_6(0x1140,param_2,param_3,param_2,param_3,uVar2,uVar3,uVar4,param_4,param_5,uVar5);
  }
  return iVar1;
}



int __stdcall16far
CCHGETENVIRONMENTSTRINGANSI
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  uVar2 = 0x10d0;
  iVar1 = CCHGETENVIRONMENTSTRING(unaff_CS,param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    Ordinal_6(0x1140,param_2,param_3,param_2,param_3,param_5,uVar2);
  }
  return iVar1;
}



int __stdcall16far ECGETUNIQUEFILENAMEANSI(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined1 local_14 [10];
  undefined1 local_a [6];
  int local_4;
  
  Ordinal_5();
  Ordinal_5(0x1140,local_14);
  Ordinal_5(0x1140,local_a);
  uVar1 = 0x10d0;
  local_4 = ECGETUNIQUEFILENAME(0x1140,param_1,param_2,param_3,local_a,unaff_SS,local_14,unaff_SS,
                                0x10);
  if (local_4 == 0) {
    Ordinal_6(0x1140,param_2,param_3,param_2,param_3,uVar1);
  }
  return local_4;
}



undefined4 __stdcall16far PFLDCREATE(int param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  if (param_1 == 1) {
    uVar1 = _FLDLABEL__CTOR(unaff_CS,0);
  }
  else if (param_1 == 2) {
    uVar1 = _FLDBTM__CTOR(unaff_CS,0);
  }
  else if (param_1 == 3) {
    uVar1 = _FLDEDIT__CTOR(unaff_CS,0);
  }
  else if (param_1 == 4) {
    uVar1 = _FLDCHKB__CTOR(unaff_CS,0);
  }
  else if (param_1 == 5) {
    uVar1 = _FLDPSHB__CTOR(unaff_CS,0);
  }
  else if (param_1 == 6) {
    uVar1 = _FLDBMB__CTOR(unaff_CS,0);
  }
  else if (param_1 == 7) {
    uVar1 = _FLDRADB__CTOR(unaff_CS,0);
  }
  else if (param_1 == 8) {
    uVar1 = _FLDRADG__CTOR(unaff_CS,0);
  }
  else if (param_1 == 9) {
    uVar1 = _FLDRECT__CTOR(unaff_CS,0);
  }
  else if (param_1 == 10) {
    uVar1 = _FLDGRAY__CTOR(unaff_CS,0);
  }
  else if (param_1 == 0xb) {
    uVar1 = _FLDFLBX__CTOR(unaff_CS,0);
  }
  else if (param_1 == 0xc) {
    uVar1 = _FLDCBFLBX__CTOR(unaff_CS,0);
  }
  else if (param_1 == 0xc80) {
    uVar1 = _FLDDATE__CTOR(0,0);
  }
  else if (param_1 == 0xc81) {
    uVar1 = _FLDEDITDATE__CTOR(0,0);
  }
  else if (param_1 == 0xc82) {
    uVar1 = _FLDEDITX__CTOR(0,0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 * __stdcall16far FUN_1038_0226(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0x8000;
  puVar1[1] = 0x8000;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return param_1;
}



undefined2 __stdcall16far
CBSHANDLEAMCCT(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
              undefined2 param_6)

{
  undefined2 uVar1;
  
  if (param_4 != 0) {
    return 0;
  }
  if (param_3 != 0x20) {
    if (param_3 == 0x40) {
      FUN_1038_02d8(param_1,param_2,param_5,param_6);
      return 0;
    }
    if (param_3 != 0x80) {
      if (param_3 != 0x400) {
        return 0;
      }
      FUN_1038_02e2(param_1,param_2,param_5,param_6);
      return 0;
    }
  }
  uVar1 = FUN_1090_000d(param_1,param_2,param_5,param_6);
  return uVar1;
}



undefined2 __stdcall16far FUN_1038_02d8(void)

{
  return 0x10d0;
}



void __stdcall16far FUN_1038_02e2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar1 = FUN_1048_19cd(0x10d0);
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar6 = *(undefined2 *)((int)param_1 + 10);
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  *(undefined2 *)(iVar3 + 0x10) = *(undefined2 *)((int)param_1 + 8);
  *(undefined2 *)(iVar3 + 0x12) = uVar6;
  uVar6 = 0x1140;
  iVar2 = FNOTIFPOSTEDBYME(unaff_CS);
  if (iVar2 != 0) {
    uVar6 = 0x1090;
    FUN_1090_0049(iVar3,uVar5);
  }
  iVar2 = GETACTIVEWINDOW(uVar6);
  if (*(int *)*(undefined4 *)(iVar1 + 10) != iVar2) {
    uVar4 = 0x1140;
    uVar6 = GETACTIVEWINDOW(0x1140,0x1c3a,0x1008);
    FTGREGISTERIDLEROUTINE(0x1140,0x48,0,0,1,uVar6,0,uVar4);
  }
  return;
}



undefined2 __stdcall16far
ECNEXTENTRYPASTESPECIAL
          (byte *param_1,undefined2 param_2,undefined2 param_3,int *param_4,int *param_5,int param_6
          )

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 local_10a [128];
  int local_8a;
  undefined4 local_88;
  undefined1 local_84 [128];
  int local_4;
  
  local_88 = (byte *)CONCAT22(param_2,param_1);
  local_4 = 0;
  if (param_6 != 0) {
    (param_1 + 2)[0] = 0;
    (param_1 + 2)[1] = 0;
    (param_1 + 4)[0] = 0;
    (param_1 + 4)[1] = 0;
    if ((*param_1 & 1) != 0) {
      FUN_1038_059a(0xbca,1,param_1,param_2);
    }
    if ((*local_88 & 2) != 0) {
      FUN_1038_059a(0xbcb,2,(byte *)local_88,(int)((ulong)local_88 >> 0x10));
    }
    if ((*local_88 & 0x40) != 0) {
      FUN_1038_059a(0xbcf,0x40,(byte *)local_88,(int)((ulong)local_88 >> 0x10));
    }
    if ((*local_88 & 4) != 0) {
      FUN_1038_059a(0,4,(byte *)local_88,(int)((ulong)local_88 >> 0x10));
    }
    if ((*local_88 & 8) != 0) {
      FUN_1038_059a(0xbcc,8,(byte *)local_88,(int)((ulong)local_88 >> 0x10));
    }
    if ((*local_88 & 0x10) != 0) {
      FUN_1038_059a(0xbcd,0x10,(byte *)local_88,(int)((ulong)local_88 >> 0x10));
    }
    if ((*local_88 & 0x20) != 0) {
      FUN_1038_059a(0xbce,0x20,(byte *)local_88,(int)((ulong)local_88 >> 0x10));
    }
  }
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  ((int *)param_4)[1] = 0;
  *param_4 = 0;
  *param_5 = 0;
  uVar5 = (undefined2)((ulong)local_88 >> 0x10);
  pbVar3 = (byte *)local_88;
  if (*(int *)(pbVar3 + 4) < *(int *)(pbVar3 + 2)) {
    local_4 = *(int *)(pbVar3 + *(int *)(pbVar3 + 4) * 2 + 6);
    if (local_4 == 0) {
      iVar1 = FUN_1038_05f6(0,0,0,0,0,0,0x80,local_10a,unaff_SS,1);
      if (iVar1 != 0) {
        LSTRLEN(unaff_CS,0x6a0);
        unaff_CS = 0x1140;
        LSTRCPY(0x1140,0x6a0,0x1028,local_10a);
      }
      uVar5 = 0x1140;
      FORMATSTRING1(unaff_CS,local_10a,unaff_SS,0x26c,0x1028,0x80,local_84);
      puVar2 = local_84;
    }
    else {
      uVar5 = 0x1020;
      puVar6 = (undefined1 *)FUN_1020_1162(local_4);
      unaff_SS = (undefined2)((ulong)puVar6 >> 0x10);
      puVar2 = (undefined1 *)puVar6;
    }
    local_8a = LSTRLEN(uVar5,puVar2);
    local_8a = local_8a + 1;
    uVar7 = HVALLOCFN(0x1140,0);
    iVar1 = (int)((ulong)uVar7 >> 0x10);
    *param_4 = (int)uVar7;
    ((int *)param_4)[1] = iVar1;
    if (iVar1 == 0 && *param_4 == 0) {
      return 0x400;
    }
    *param_5 = local_8a;
    LSTRCPY(0x1140,puVar2,unaff_SS,**(undefined2 **)param_4);
    LSTRLEN(0x1140,puVar2);
    *(int *)((byte *)local_88 + 4) = *(int *)((byte *)local_88 + 4) + 1;
  }
  return 0;
}



void __stdcall16far FUN_1038_059a(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  *(undefined2 *)(iVar1 + *(int *)(iVar1 + 2) * 2 + 6) = param_1;
  *(undefined2 *)(iVar1 + *(int *)(iVar1 + 2) * 2 + 0x16) = param_2;
  *(int *)(iVar1 + 2) = *(int *)(iVar1 + 2) + 1;
  return;
}



void __stdcall16far FUN_1038_05cb(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 4) = 0;
  *(undefined2 *)(iVar1 + 2) = 0;
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 6) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  return;
}



undefined2 __stdcall16far
FUN_1038_05f6(undefined2 param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5,
             undefined2 param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 local_92;
  undefined1 local_8e [128];
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  local_e._2_2_ = 0;
  local_e._0_2_ = 0;
  if (unaff_SS != *(int *)&DAT_10d0_021e) {
    unaff_CS = 0x1048;
    FUN_1048_19cd(0x10d0);
  }
  uVar4 = PAPP(unaff_CS);
  uVar7 = (undefined2)((ulong)uVar4 >> 0x10);
  uVar5 = PAPP(0x1140);
  uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar1 = _CLIP_FOPEN(0x1140,*(undefined2 *)((int)uVar5 + 0xb0),*(undefined2 *)((int)uVar5 + 0xb2),
                      (int)uVar4 + 0x9a);
  if (iVar1 == 0) {
    return 0x400;
  }
  uVar2 = DAT_10d0_0174;
  if (param_9 != 0) {
    uVar2 = DAT_10d0_0172;
  }
  uVar4 = PAPP(0x1140,uVar7);
  uVar7 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar1 = _CLIP_FCFAVAIL(0x1140,uVar2,(int)uVar4 + 0x9a);
  if (iVar1 != 0) {
    uVar8 = 0;
    lVar6 = _GMB__CTOR(0x1140,0);
    iVar1 = (int)lVar6;
    if (lVar6 != 0) {
      iVar3 = PAPP(0x1140,uVar8,uVar7);
      _CLIP_GETDATA(0x1140,lVar6,uVar2,iVar3 + 0x9a);
      if (*(int *)(iVar1 + 2) != 0) {
        local_a = _GMB_PBLOCK(0x1140,iVar1);
        if (param_8 != 0 || param_7 != 0) {
          SZCOPYN(0x1140,0x80,local_8e,unaff_SS,(int)local_a);
        }
        iVar3 = LSTRLEN(0x1140,(int)local_a);
        local_a._0_2_ = (int)local_a + iVar3 + 1;
        if (param_5 != 0 || param_4 != 0) {
          SZCOPYN(0x1140,param_3,param_4,param_5,(int)local_a);
        }
        iVar3 = LSTRLEN(0x1140,(int)local_a);
        local_a._0_2_ = (int)local_a + iVar3 + 1;
        if (param_2._2_2_ != 0 || (undefined1 *)param_2 != (undefined1 *)0x0) {
          SZCOPYN(0x1140,param_1,(undefined1 *)param_2,param_2._2_2_,(int)local_a);
        }
        _GMB_UNLOCK(0x1140,iVar1);
        _GMB__DTOR(0x1140,1,iVar1);
        uVar4 = CONCAT22(local_e._2_2_,(undefined2)local_e);
        lVar6 = 0;
        if (param_8 != 0 || param_7 != 0) {
          local_6 = param_6;
          local_4 = 0;
          local_e = Ordinal_6(0x1140,&local_6);
          uVar4 = 0;
          if (local_e != 0) goto LAB_1038_071f;
        }
        goto LAB_1038_07dc;
      }
    }
LAB_1038_071f:
    local_92 = (undefined2)lVar6;
    if (lVar6 != 0) {
      _GMB__DTOR(0x1140,1,local_92);
    }
    iVar1 = PAPP(0x1140);
    _CLIP_CLOSE(0x1140,iVar1 + 0x9a);
    return 0x400;
  }
  if (param_8 != 0 || param_7 != 0) {
    SZCOPYN(0x1140,param_6,param_7,param_8,0x98);
  }
  if (param_5 != 0 || param_4 != 0) {
    uVar7 = 0;
    lVar6 = _GMB__CTOR(0x1140,0);
    iVar1 = (int)lVar6;
    if (lVar6 == 0) goto LAB_1038_071f;
    iVar3 = PAPP(0x1140,uVar7);
    _CLIP_GETDATA(0x1140,lVar6,DAT_10d0_0170,iVar3 + 0x9a);
    if (*(int *)(iVar1 + 2) == 0) goto LAB_1038_071f;
    uVar7 = _GMB_PBLOCK(0x1140,iVar1);
    SZCOPYN(0x1140,param_3,param_4,param_5,uVar7);
    _GMB_UNLOCK(0x1140,iVar1);
    _GMB__DTOR(0x1140,1,iVar1);
  }
  uVar4 = CONCAT22(local_e._2_2_,(undefined2)local_e);
  if (param_2._2_2_ != 0 || (undefined1 *)param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
    uVar4 = CONCAT22(local_e._2_2_,(undefined2)local_e);
  }
LAB_1038_07dc:
  local_e = uVar4;
  iVar1 = PAPP(0x1140);
  _CLIP_CLOSE(0x1140,iVar1 + 0x9a);
  return 0;
}



int __stdcall16far FUN_1038_0983(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  bool bVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined1 local_38a [256];
  char local_28a [370];
  int local_118;
  char local_116 [14];
  undefined1 local_108 [256];
  int local_8;
  char *local_6;
  undefined2 uVar11;
  
  uVar6 = 0x1140;
  GETPRIVATEPROFILESTRING
            (unaff_CS,0x17c,0x1020,0x171,local_28a,unaff_SS,0x1003,0x1020,0xee6,0x1020,0x33f);
  if (local_28a[0] == '\0') {
LAB_1038_09d5:
    CCHGETENVIRONMENTSTRINGANSI(0x171,local_28a,unaff_SS,0x282,0x1020);
  }
  else {
    uVar6 = 0x1048;
    iVar3 = ECFILEEXISTSANSI(local_28a,unaff_SS);
    if (iVar3 != 0) goto LAB_1038_09d5;
  }
  if (local_28a[0] == '\0') {
LAB_1038_09ff:
    uVar7 = 0x1140;
    GETWINDOWSDIRECTORY(uVar6,0x171,local_28a);
  }
  else {
    uVar7 = 0x1048;
    iVar3 = ECFILEEXISTSANSI(local_28a,unaff_SS);
    uVar6 = uVar7;
    if (iVar3 != 0) goto LAB_1038_09ff;
  }
  local_118 = ECCANONPATHFROMRELPATHANSI(0x100,local_38a,unaff_SS,local_28a,unaff_SS);
  iVar3 = (int)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if (local_118 != 0) goto LAB_1038_0c10;
  uVar9 = LSTRCPY(uVar7,local_38a,unaff_SS,local_108);
  uVar11 = (undefined2)((ulong)uVar9 >> 0x10);
  iVar4 = LSTRLEN(0x1140,local_38a);
  pcVar5 = (char *)(iVar4 + (int)uVar9);
  if (pcVar5[-1] != '\\') {
    *pcVar5 = '\\';
    pcVar5 = pcVar5 + 1;
  }
  _local_6 = (char *)CONCAT22(uVar11,pcVar5);
  FUN_1078_08d1(CONCAT11((char)((uint)(local_108 + -(int)pcVar5) >> 8) + '\x01',
                         (char)(local_108 + -(int)pcVar5)),pcVar5,uVar11,iVar3,uVar6);
  local_118 = ECFILEEXISTSANSI(local_108,unaff_SS);
  if (local_118 == 0) {
    iVar4 = GLOBALFINDATOM(0x1048,local_108);
    pcVar2 = _local_6;
    if ((iVar4 == 0) && (param_1 == 0)) {
      uVar11 = (undefined2)((ulong)_local_6 >> 0x10);
      uVar7 = uVar11;
      local_6 = (char *)pcVar2;
      pcVar5 = local_6;
      _local_6 = pcVar2;
      FORMATSTRING2(0x1140,local_38a,unaff_SS,pcVar5,uVar7,0x1236,0x1030,0x171,local_28a);
      uVar9 = PAPP(0x1140);
      uVar10 = (undefined2)((ulong)uVar9 >> 0x10);
      _CURSOR_PUSH(0x1140,0,0x7f00,(int)uVar9 + 0x44);
      uVar7 = *(undefined2 *)&DAT_10d0_0112;
      local_8 = MBBMESSAGEBOX(0x1140,0x33,0,0,local_28a,unaff_SS,*(undefined2 *)&DAT_10d0_0110);
      iVar4 = PAPP(0x1140,uVar7,uVar10);
      _CURSOR_POP(0x1140,iVar4 + 0x44);
    }
    else {
      local_8 = 7;
    }
    if (local_8 == 2) {
      local_118 = 0x60f;
      goto LAB_1038_0c10;
    }
    if (local_8 == 7) {
      SZCOPYN(0x1140,0xd,local_116,unaff_SS,local_6);
      _local_6 = (char *)CONCAT22(unaff_SS,local_116);
      while( true ) {
        pcVar2 = _local_6;
        cVar1 = *_local_6;
        uVar11 = (undefined2)((ulong)_local_6 >> 0x10);
        if ((cVar1 == '\0') || (*pcVar2 == '.')) break;
        _local_6 = (char *)CONCAT22(uVar11,local_6 + 1);
      }
      if (*pcVar2 == '.') {
        *pcVar2 = '\0';
        _local_6 = (char *)CONCAT22(uVar11,local_6 + 1);
        pcVar2 = _local_6;
      }
      _local_6 = pcVar2;
      pcVar2 = _local_6;
      uVar11 = (undefined2)((ulong)_local_6 >> 0x10);
      uVar7 = uVar11;
      local_6 = (char *)pcVar2;
      pcVar5 = local_6;
      _local_6 = pcVar2;
      local_118 = ECGETUNIQUEFILENAMEANSI
                            (0x100,local_108,unaff_SS,pcVar5,uVar7,local_116,unaff_SS,local_38a,
                             unaff_SS);
      bVar8 = local_118 == 0;
      goto LAB_1038_0bbb;
    }
  }
  else {
    bVar8 = local_118 == 0x202;
LAB_1038_0bbb:
    if (!bVar8) goto LAB_1038_0c10;
  }
  local_118 = FUN_1050_08f2(local_108,unaff_SS,iVar3,uVar6);
  if (local_118 == 0) {
    uVar9 = SZDUPSZ(0x1050,local_108);
    iVar4 = (int)((ulong)uVar9 >> 0x10);
    *(undefined2 *)(iVar3 + 0x30) = (int)uVar9;
    *(int *)(iVar3 + 0x32) = iVar4;
    if (iVar4 != 0 || *(int *)(iVar3 + 0x30) != 0) {
      iVar4 = GLOBALADDATOM(0x1140,local_108);
      *(int *)(iVar3 + 0x46) = iVar4;
      if (iVar4 != 0) goto LAB_1038_0c10;
    }
    local_118 = 0x400;
  }
LAB_1038_0c10:
  if (local_118 != 0) {
    FUN_1048_092a(iVar3,uVar6);
  }
  return local_118;
}



void __stdcall16far
FUN_1038_0dfe(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  SZFORMATHEX(unaff_CS,9,param_1,param_2,param_3,param_4);
  return;
}



int __stdcall16far
FUN_1038_0e51(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_a = 0;
  local_c = 0;
  uVar3 = (undefined2)((ulong)param_8 >> 0x10);
  iVar2 = (int)param_8;
  *(undefined2 *)(iVar2 + 0x16) = param_4;
  *(undefined2 *)(iVar2 + 0x18) = param_5;
  local_8 = ECOPENATTACHMENT(unaff_CS,&local_c,unaff_SS,0,param_4,param_5,param_6);
  if ((local_8 != 0) ||
     (local_8 = ECGETATTPLCB(0x1140,&local_6,unaff_SS,0x8010,1,local_c), local_8 != 0)) {
    uVar5 = 0x1140;
    goto LAB_1038_103f;
  }
  uVar6 = PVALLOCFN(0x1140,0);
  iVar1 = (int)((ulong)uVar6 >> 0x10);
  *(undefined2 *)(iVar2 + 0x69) = (int)uVar6;
  *(int *)(iVar2 + 0x6b) = iVar1;
  if (iVar1 != 0 || *(int *)(iVar2 + 0x69) != 0) {
    *(undefined2 *)(iVar2 + 0x1a) = 1;
    *(byte *)(iVar2 + 0x2e) = *(byte *)(iVar2 + 0x2e) & 0xfb;
    *(undefined2 *)(iVar2 + 0x6d) = param_2;
    *(undefined2 *)(iVar2 + 0x6f) = param_3;
    local_8 = ECGETATTPB(0x1140,&local_6,unaff_SS,*(undefined2 *)(iVar2 + 0x69),
                         *(undefined2 *)(iVar2 + 0x6b),0x8010,1,local_c);
    if ((((local_8 != 0) ||
         (local_8 = ECGETATTACHMENTINFO(0x1140,iVar2 + 0x20,uVar3,*(undefined2 *)(iVar2 + 0x16),
                                        *(undefined2 *)(iVar2 + 0x18),param_6), local_8 != 0)) ||
        (local_8 = FUN_1038_1082(0x800f,6,local_c,local_a,iVar2,uVar3), local_8 != 0)) ||
       (local_8 = ECGETINFOHAMC(0x1140,iVar2 + 0xe,uVar3,iVar2 + 0x12,uVar3,0,0,param_6),
       local_8 != 0)) {
      uVar5 = 0x1140;
      goto LAB_1038_103f;
    }
    if ((*(int *)(iVar2 + 0x20) == 2) &&
       (iVar1 = FUN_1068_0b9d(*(undefined2 *)(iVar2 + 0x71),*(undefined2 *)(iVar2 + 0x73),iVar2,
                              uVar3), iVar1 != 0)) {
LAB_1038_0f9d:
      uVar5 = 0x1068;
      local_8 = 0x20c;
      goto LAB_1038_103f;
    }
    if ((*(int *)(iVar2 + 0x26) == -1) && (*(int *)(iVar2 + 0x28) == -1)) {
      uVar4 = 0x1068;
      iVar1 = _OLEOBJ_OLEUPDATEDIM(iVar2,uVar3);
      if (iVar1 != 0) goto LAB_1038_0f9d;
      *(undefined2 *)(iVar2 + 0x26) = *(undefined2 *)(iVar2 + 0x30);
      *(undefined2 *)(iVar2 + 0x28) = *(undefined2 *)(iVar2 + 0x32);
    }
    else {
      *(undefined2 *)(iVar2 + 0x30) = *(undefined2 *)(iVar2 + 0x26);
      *(undefined2 *)(iVar2 + 0x32) = *(undefined2 *)(iVar2 + 0x28);
      uVar4 = *(undefined2 *)(iVar2 + 0x32);
      *(undefined2 *)(iVar2 + 0x1c) = *(undefined2 *)(iVar2 + 0x30);
      *(undefined2 *)(iVar2 + 0x1e) = uVar4;
      uVar4 = 0x1070;
      FUN_1070_0828(iVar2 + 0x1c,uVar3);
    }
    uVar5 = 0x1140;
    uVar6 = FTGREGISTERIDLEROUTINE(uVar4,2,10,0,0xfffe,iVar2,uVar3,0x1148);
    iVar1 = (int)((ulong)uVar6 >> 0x10);
    *(undefined2 *)(iVar2 + 0xa1) = (int)uVar6;
    *(int *)(iVar2 + 0xa3) = iVar1;
    if (iVar1 != 0 || *(int *)(iVar2 + 0xa1) != 0) {
      *param_1 = *(undefined2 *)(iVar2 + 0x22);
      goto LAB_1038_103f;
    }
  }
  uVar5 = 0x1140;
  local_8 = 0x400;
LAB_1038_103f:
  if (local_a != 0 || local_c != 0) {
    ECCLOSEPHAMC(uVar5,0,&local_c);
  }
  if (local_8 != 0) {
    *(undefined2 *)(iVar2 + 0x14) = 0;
    *(undefined2 *)(iVar2 + 0x12) = 0;
    *(undefined2 *)(iVar2 + 0x10) = 0;
    *(undefined2 *)(iVar2 + 0xe) = 0;
    *(undefined2 *)(iVar2 + 0x16) = 0xffff;
    *(undefined2 *)(iVar2 + 0x18) = 0xffff;
  }
  return local_8;
}



int __stdcall16far
FUN_1038_1082(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int iVar5;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10 [4];
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  iVar2 = (int)param_5;
  if (*(int *)(iVar2 + 0x20) == 3) {
    uVar1 = 0xaa1;
  }
  else {
    uVar1 = 0xaa0;
  }
  uVar4 = FUN_1020_1162(uVar1);
  local_14 = 0x1ee;
  local_12 = 0x10d0;
  local_c = 0;
  local_8 = 0;
  local_a = 0;
  local_6 = ECOPENATTRIBUTE(0x1020,local_10,unaff_SS,0,0,0,param_1,param_2,param_3);
  if (local_6 == 0) {
    iVar5 = iVar2 + 0x71;
    uVar1 = Ordinal_4(0x1140,iVar5,uVar3,iVar2 + 0x5a,uVar3,*(undefined2 *)(iVar2 + 0x6d),
                      *(undefined2 *)(iVar2 + 0x6f),iVar2 + 0x89,uVar3,uVar4,&local_14);
    local_4 = FUN_1068_09fc(2,uVar1,iVar5,uVar3);
    local_6 = ECCLOSEPHAS(0x1068,local_10);
    if (local_4 == 4) {
      local_6 = 0x400;
    }
    else if (local_4 == 5) {
      local_6 = local_c;
    }
  }
  return local_6;
}



undefined2 __stdcall16far FUN_1038_1148(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 *puVar4;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  local_c = 0;
  local_a = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  local_8 = *(undefined2 *)(iVar2 + 0x30);
  local_6 = *(undefined2 *)(iVar2 + 0x32);
  puVar4 = &local_c;
  uVar1 = Ordinal_17();
  local_4 = FUN_1068_09fc(2,uVar1,puVar4,unaff_SS);
  if (local_4 != 2) {
    DEREGISTERIDLEROUTINE(0x1068,*(undefined2 *)(iVar2 + 0xa1));
    *(undefined2 *)(iVar2 + 0xa3) = 0;
    *(undefined2 *)(iVar2 + 0xa1) = 0;
  }
  return 1;
}



void __stdcall16far FUN_1038_14a2(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  int local_8;
  undefined2 uStack_6;
  undefined1 local_4 [2];
  
  uVar7 = 0x10d0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) == 0x2c) {
    local_14 = (undefined2 *)0x0;
    local_c = *(int *)(iVar2 + 0x22);
    local_a = *(undefined2 *)(iVar2 + 0x24);
    local_10 = *(undefined2 *)(local_c + 0x32);
    local_e = *(undefined2 *)(local_c + 0x34);
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    uVar3 = ((undefined2 *)param_2)[1];
    uVar5 = _DIALOG_PFLDFROMTMC(unaff_CS,0x2a,*param_2);
    uVar6 = (undefined2)((ulong)uVar5 >> 0x10);
    local_8 = *(int *)((int)uVar5 + 0x22);
    uStack_6 = *(undefined2 *)((int)uVar5 + 0x24);
    uVar6 = local_e;
    _LBXC_DICECURSOR(0x1140,local_4,unaff_SS,&local_14,unaff_SS,local_10);
    if (local_14._2_2_ != 0 || (undefined2 *)local_14 != (undefined2 *)0x0) {
      ((undefined2 *)param_2)[0xc] = 5;
      puVar1 = (undefined2 *)((int)*(undefined4 *)(local_8 + 8) + 0x5c);
      (*(code *)*puVar1)(0x1140,*local_14,((undefined2 *)local_14)[1],local_8,uStack_6,uVar6,uVar3,
                         uVar7);
      _EDIT_SETSELECTION(0x1140,0,0x7ff8,0,local_8);
    }
  }
  return;
}



void __stdcall16far FUN_1038_1564(undefined2 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  ulong uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  
  uVar14 = 0x10d0;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  if (*(int *)(iVar5 + 4) == 0x2a) {
    uVar8 = (undefined2)((ulong)param_3 >> 0x10);
    puVar6 = (undefined2 *)param_3;
    if ((puVar6[0xc] == 2) || (puVar6[0xc] == 4)) {
      *(byte *)(puVar6 + 0xd) = *(byte *)(puVar6 + 0xd) & 0xef;
    }
    else {
      *(byte *)(puVar6 + 0xd) = *(byte *)(puVar6 + 0xd) | 0x10;
    }
    if ((*(byte *)(puVar6 + 0xd) & 0x10) == 0) {
      uVar13 = puVar6[1];
      uVar12 = *param_3;
      uVar3 = puVar6[1];
      uVar9 = _DIALOG_PFLDFROMTMC(unaff_CS,0x2d,*param_3);
      _DIALOG_SETSTANDARDFLD(0x1140,2,uVar9,uVar3);
      *(byte *)(puVar6 + 0xd) = *(byte *)(puVar6 + 0xd) | 8;
    }
    else {
      uVar13 = puVar6[1];
      _WIN_REFRESH(unaff_CS,*param_3);
      uVar12 = puVar6[1];
      uVar3 = _DIALOG_PFLDFROMTMC(0x1140,0x32,*param_3);
      _FLD_ENABLE(0x1140,puVar6[0xc] != 5,uVar3);
      uVar3 = puVar6[1];
      uVar9 = _DIALOG_PFLDFROMTMC(0x1140,0x2f,*param_3);
      _DIALOG_SETSTANDARDFLD(0x1140,2,uVar9,uVar3);
      *(byte *)(puVar6 + 0xd) = *(byte *)(puVar6 + 0xd) & 0xf7;
    }
    puVar6[0xc] = 0;
    puVar1 = (undefined2 *)((int)*(undefined4 *)(*(int *)(iVar5 + 0x22) + 8) + 0x60);
    iVar4 = (*(code *)*puVar1)(0x1140,*(int *)(iVar5 + 0x22),*(undefined2 *)(iVar5 + 0x24),uVar12,
                               uVar13,uVar14);
    if ((iVar4 == 0) || ((*(byte *)(puVar6 + 0xd) & 0x40) == 0)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(*(int *)(iVar5 + 0x22) + 8) + 0x60);
      iVar5 = (*(code *)*puVar1)(0x1140,*(int *)(iVar5 + 0x22),*(undefined2 *)(iVar5 + 0x24));
      if (iVar5 != 0) {
        return;
      }
      *(byte *)(puVar6 + 0xd) = *(byte *)(puVar6 + 0xd) | 0x40;
      uVar7 = puVar6[1];
      uVar9 = _DIALOG_PFLDFROMTMC(0x1140,0x2f,*param_3);
      uVar2 = (ulong)uVar9 >> 0x10;
      iVar5 = (int)uVar9;
      uVar10 = FUN_1020_1162(0xdb2);
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0x3c) + 0x38);
      (*(code *)*puVar1)(0x1020,uVar10,uVar9,uVar7);
      uVar7 = puVar6[1];
      uVar11 = _DIALOG_PFLDFROMTMC(0x1020,0x30,*param_3);
      uVar9 = uVar11;
      uVar10 = FUN_1020_1162(0xdb3);
    }
    else {
      *(byte *)(puVar6 + 0xd) = *(byte *)(puVar6 + 0xd) & 0xbf;
      uVar7 = puVar6[1];
      uVar9 = _DIALOG_PFLDFROMTMC(0x1140,0x2f,*param_3);
      uVar2 = (ulong)uVar9 >> 0x10;
      iVar5 = (int)uVar9;
      uVar10 = FUN_1020_1162(0xdb4);
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0x3c) + 0x38);
      (*(code *)*puVar1)(0x1020,uVar10,uVar9,uVar7);
      uVar7 = puVar6[1];
      uVar11 = _DIALOG_PFLDFROMTMC(0x1020,0x30,*param_3);
      uVar9 = uVar11;
      uVar10 = FUN_1020_1162(0xdb5);
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)uVar11 + 0x3c) + 0x38);
    (*(code *)*puVar1)(0x1020,uVar10,uVar9,uVar7);
  }
  return;
}



void __stdcall16far FUN_1038_1750(int param_1,undefined2 *param_2)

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
  if (param_1 != 0) {
    if (param_1 == 4) {
      *param_2 = 3;
      puVar2[1] = DAT_10d0_01fa;
      uVar1 = DAT_10d0_01fc;
    }
    else {
      if (param_1 != 5) {
        return;
      }
      *param_2 = 3;
      puVar2[1] = DAT_10d0_01f6;
      uVar1 = DAT_10d0_01f8;
    }
    puVar2[2] = uVar1;
  }
  return;
}



void __stdcall16far GETVERSIONVFORMS(undefined2 *param_1)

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
  puVar1[3] = 0x214;
  puVar1[4] = 0x10d0;
  return;
}



void __stdcall16far ECDELETEFILEANSI(void)

{
                    // Segment:    9
                    // Offset:     0000c9c0
                    // Length:     19b3
                    // Min Alloc:  19b4
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  Ordinal_5();
  ECDELETEFILE(0x1140,0x10);
  return;
}



void __stdcall16far ECGETFILEATTRANSI(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  Ordinal_5();
  ECGETFILEATTR(0x1140,param_1,param_2,param_3,0x10);
  return;
}



int __stdcall16far
ECINSERTFILE(char *param_1,int param_2,char *param_3,int param_4,undefined2 param_5,
            undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
            undefined2 param_10)

{
  undefined2 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined2 in_DX;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  int unaff_SS;
  undefined4 local_14;
  byte local_10 [2];
  undefined4 local_e;
  undefined2 local_a;
  undefined2 uStack_8;
  int local_6;
  int local_4;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    uVar7 = *(undefined2 *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    uVar7 = FUN_1048_19cd(0x10d0);
  }
  _local_a = CONCAT22(in_DX,uVar7);
  iVar4 = param_4;
  local_4 = ECGETFILEATTRANSI(0x10,local_10,unaff_SS,param_3,param_4);
  if (local_4 != 0) {
    return local_4;
  }
  if ((local_10[0] & 0x10) != 0) {
    return 0x60f;
  }
  uVar7 = unaff_CS;
  if (param_2 == 0 && param_1 == (char *)0x0) {
LAB_1040_00c6:
    param_1 = param_3;
    param_2 = param_4;
    local_14 = (char *)CONCAT22(param_4,param_3);
    while( true ) {
      pcVar2 = local_14;
      iVar3 = (int)((ulong)local_14 >> 0x10);
      pcVar5 = (char *)local_14;
      if (*local_14 == '\0') break;
      local_14 = (char *)CONCAT22(iVar3,pcVar5 + 1);
      if (*pcVar2 == '\\') {
        param_1 = pcVar5 + 1;
        param_2 = iVar3;
      }
    }
  }
  else {
    uVar7 = 0x1140;
    iVar4 = param_2;
    iVar3 = LSTRLEN(unaff_CS,param_1);
    if (iVar3 == 0) goto LAB_1040_00c6;
  }
  uVar6 = (undefined2)((ulong)_local_a >> 0x10);
  iVar3 = (int)_local_a;
  if (*(int *)(iVar3 + 0xc) != 0 || *(int *)(iVar3 + 10) != 0) {
    if (*(int *)(iVar3 + 0x10) == 0 && *(int *)(iVar3 + 0xe) == 0) {
      iVar4 = 1;
    }
    else {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 0xe) + 8);
      iVar4 = (*(code *)*puVar1)(uVar7,1,param_1,param_2,0x549,0x1028,iVar4);
    }
    if (iVar4 != 0) {
      local_6 = 1;
      goto LAB_1040_013f;
    }
  }
  local_6 = 0;
LAB_1040_013f:
  if (local_6 != 0) {
    *(undefined2 *)&DAT_10d0_01a8 = 1;
  }
  local_e = FUN_1040_0840(0,0);
  if (local_e == 0) {
    local_4 = 0x400;
  }
  else {
    local_4 = FUN_1040_09f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            param_10,local_e);
    if (local_4 != 0) {
      puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)local_e + 10);
      (*(code *)*puVar1)(uVar7,1,local_e);
    }
  }
  if (local_6 != 0) {
    *(undefined2 *)&DAT_10d0_01a8 = 0;
    uVar6 = (undefined2)((ulong)_local_a >> 0x10);
    iVar4 = (int)_local_a;
    if (*(int *)(iVar4 + 0x10) != 0 || *(int *)(iVar4 + 0xe) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 0x10);
      (*(code *)*puVar1)(uVar7);
    }
  }
  return local_4;
}



void __stdcall16far FUN_1040_01d8(int param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = CONCAT22(param_2,param_1);
  uVar2 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar2 = 0x1140;
    lVar3 = _NEWFN(unaff_CS,0x2e);
  }
  param_1 = (int)lVar3;
  if (lVar3 != 0) {
    uVar4 = _EDOBJ__CTOR(uVar2,param_1);
    uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar1 = (int)uVar4;
    *(undefined2 *)(iVar1 + 10) = 0x8f8;
    *(undefined2 *)(iVar1 + 0xc) = 0x10c8;
    *(undefined2 *)(iVar1 + 0x16) = 0xffff;
    *(undefined2 *)(iVar1 + 0x18) = 0xffff;
  }
  return;
}



undefined2 * __stdcall16far FUN_1040_0237(undefined2 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = *(undefined2 *)((int)param_2 + 0x1e);
  *param_1 = *(undefined2 *)((int)param_2 + 0x1c);
  param_1[1] = uVar1;
  return param_1;
}



undefined2 __stdcall16far
TMCDOCOMMONFILEDIALOG
          (undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
          undefined2 param_6,int param_7,int param_8,int param_9,int param_10,undefined2 param_11,
          undefined2 param_12,undefined2 param_13,undefined2 param_14,undefined2 param_15,
          undefined2 param_16,undefined2 param_17,int param_18,int param_19,undefined2 param_20,
          undefined2 param_21,undefined2 param_22,undefined2 *param_23)

{
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  int local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  int local_2a;
  int local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  uint local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar1 = FUN_1048_19cd(0x10d0);
  }
  local_4a = 0x48;
  local_48 = 0;
  local_46 = *param_23;
  if (param_8 == 0) {
    param_8 = *(int *)&DAT_10d0_021c;
  }
  local_42 = param_13;
  local_40 = param_14;
  local_3c = 0;
  local_3e = 0;
  local_38 = 0;
  local_3a = 0;
  local_34 = 0;
  local_36 = 0;
  local_32 = param_21;
  local_30 = param_22;
  local_2e = param_20;
  local_2c = 0;
  local_2a = param_18;
  local_28 = param_19;
  local_26 = param_17;
  local_24 = 0;
  local_20 = 0;
  local_22 = 0;
  local_1e = param_15;
  local_1c = param_16;
  local_1a = 0x74;
  local_18 = 0;
  local_44 = param_8;
  iVar2 = FISWLO(unaff_CS);
  if ((iVar2 == 0) || (param_10 == 0)) {
    local_1a = local_1a | 0x800;
  }
  else {
    local_1a = local_1a | 0x100;
  }
  if (param_10 == 0) {
    local_1a = local_1a | 0x1000;
  }
  if ((param_9 == 0) && (param_10 != 0)) {
    local_1a = local_1a | 2;
  }
  local_16 = 0;
  local_14 = 0;
  local_12 = param_11;
  local_10 = param_12;
  local_e = param_1;
  local_c = param_2;
  if (param_4 == 0 && param_3 == 0) {
    param_3 = 0x4e0;
    param_4 = 0x1040;
  }
  if (param_7 == 0) {
    param_7 = 0x4b3;
  }
  local_4 = 0;
  local_a = param_3;
  local_8 = param_4;
  local_6 = param_7;
  uVar4 = PAPP(0x1140);
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  *(undefined2 *)((int)uVar4 + 0xc0) = param_5;
  *(undefined2 *)((int)uVar4 + 0xc2) = param_6;
  lVar5 = PBREMEMBERDRIVES(0x1140);
  if (lVar5 == 0) {
    local_4c = 0xffff;
  }
  else {
    if (*(int *)(iVar1 + 0x3e) != 0 || *(int *)(iVar1 + 0x3c) != 0) {
      RESTOREDRIVES(0x1140,*(undefined2 *)(iVar1 + 0x3c));
    }
    if (param_10 == 0) {
      iVar2 = GETOPENFILENAME(0x1140,&local_4a);
    }
    else {
      iVar2 = GETSAVEFILENAME(0x1140,&local_4a);
    }
    if (iVar2 == 0) {
      lVar6 = COMMDLGEXTENDEDERROR(0x1140);
      if (lVar6 == 0) {
        local_4c = 2;
      }
      else {
        local_4c = 0xffff;
      }
    }
    else {
      local_4c = 1;
    }
    _WIN_REFRESH(0x1140,(undefined2 *)param_23);
    iVar2 = FISWLO(0x1140,param_23._2_2_);
    if ((iVar2 != 0) && (param_10 != 0)) {
      lVar6 = PVALLOCFN(0x1140,0);
      uVar3 = (undefined2)lVar6;
      if (lVar6 == 0) {
        local_4c = 0xffff;
      }
      else {
        if (param_19 != 0 || param_18 != 0) {
          LSTRCPY(0x1140,param_21,param_22,param_18);
        }
        LSTRCPY(0x1140,param_21,param_22,uVar3);
        ECCANONICALPATHFROMRELATIVEPATH(0x1140,param_20,param_21,param_22,uVar3);
        FREEPV(0x1140,uVar3);
      }
    }
    uVar4 = PBREMEMBERDRIVES(0x1140);
    *(undefined2 *)(iVar1 + 0x3c) = (int)uVar4;
    *(undefined2 *)(iVar1 + 0x3e) = (int)((ulong)uVar4 >> 0x10);
    RESTOREDRIVES(0x1140,(int)lVar5);
  }
  return local_4c;
}



undefined2 __stdcall16far
FGENERICCOMMONFILEHOOK(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar3;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  undefined2 uStack_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  if (param_4 == 2) {
    if (unaff_SS == *(int *)&DAT_10d0_021e) {
      local_28 = *(int *)&DAT_10d0_0220;
      in_DX = *(undefined2 *)&DAT_10d0_0222;
    }
    else {
      unaff_CS = 0x1048;
      local_28 = FUN_1048_19cd(0x10d0);
    }
    local_26 = in_DX;
    UNHOOKWINDOWSHOOK(unaff_CS,0x70e,0x1040);
  }
  else if (param_4 == 0x110) {
    if (unaff_SS == *(int *)&DAT_10d0_021e) {
      local_1e = *(int *)&DAT_10d0_0220;
      in_DX = *(undefined2 *)&DAT_10d0_0222;
    }
    else {
      unaff_CS = 0x1048;
      local_1e = FUN_1048_19cd(0x10d0);
    }
    *(undefined2 *)(local_1e + 0x38) = param_1;
    *(undefined2 *)(local_1e + 0x3a) = param_2;
    uStack_1c = in_DX;
    GETDESKTOPWINDOW(unaff_CS);
    GETWINDOWRECT(0x1140,&local_1a,unaff_SS);
    GETWINDOWRECT(0x1140,&local_28,unaff_SS);
    GETWINDOWRECT(0x1140,&local_e,unaff_SS);
    local_12 = (local_c - local_8) + local_26 + local_22 >> 1;
    local_10 = (local_e - local_a) + local_24 + local_28 >> 1;
    if (local_16 < (local_10 - local_e) + local_a) {
      local_10 = (local_16 - local_a) + local_e;
    }
    if (local_10 < local_1a) {
      local_10 = local_1a;
    }
    if (local_14 < (local_12 - local_c) + local_8) {
      local_12 = (local_14 - local_8) + local_c;
    }
    if (local_12 < local_18) {
      local_12 = local_18;
    }
    SETWINDOWPOS(0x1140,5,0,0,local_12,local_10,0);
    iVar1 = GETDLGITEM(0x1140,0x460);
    local_6 = CONCAT22(local_6._2_2_,iVar1);
    if ((iVar1 != 0) && (local_20 = GETDLGITEM(0x1140,0x480), local_20 != 0)) {
      GETWINDOWRECT(0x1140,&local_e,unaff_SS);
      GETWINDOWRECT(0x1140,&local_28,unaff_SS);
      local_28 = local_e;
      local_24 = local_a;
      SCREENTOCLIENT(0x1140,&local_28,unaff_SS);
      SCREENTOCLIENT(0x1140,&local_24,unaff_SS);
      SETWINDOWPOS(0x1140,4,local_22 - local_26,local_24 - local_28,local_26,local_28,0);
    }
    uVar3 = SETWINDOWSHOOK(0x1140,0x70e,0x1040);
    *(undefined2 *)(local_1e + 0x34) = (int)uVar3;
    *(undefined2 *)(local_1e + 0x36) = (int)((ulong)uVar3 >> 0x10);
  }
  else if ((param_4 == 0x111) && (param_3 == 0x40e)) {
    local_6 = PAPP();
    uVar2 = (undefined2)((ulong)local_6 >> 0x10);
    iVar1 = (int)local_6;
    iVar1 = _HELP_ECSHOWCONTEXT(0x1140,*(undefined2 *)(iVar1 + 0xc0),*(undefined2 *)(iVar1 + 0xc2),
                                *(undefined2 *)(iVar1 + 0xb0),*(undefined2 *)(iVar1 + 0xb2),
                                iVar1 + 0x2a);
    if (iVar1 != 0) {
      FUN_1040_1614(0x7f2);
    }
    return 1;
  }
  return 0;
}



undefined2 __stdcall16far
FUN_1040_070e(int param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 local_14 [10];
  int local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_a = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_a = FUN_1048_19cd(0x10d0);
  }
  local_6 = param_1;
  local_4 = param_2;
  local_8 = in_DX;
  if (param_4 == 0) {
    if ((*(int *)(param_1 + 2) == 0x100) && (*(int *)(param_1 + 4) == 0x70)) {
      uVar2 = PAPP(unaff_CS);
      uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
      uVar1 = *(undefined2 *)((int)uVar2 + 0xb0);
      uVar5 = *(undefined2 *)((int)uVar2 + 0xb2);
      uVar4 = 0x11;
      uVar3 = 0x1140;
      uVar2 = PAPP(0x1140,0x11,uVar1,uVar5,local_14);
      uVar2 = FUN_1010_06a6(uVar2);
      _NFEVT__CTOR(0x1010,0,uVar2,uVar3,uVar4,uVar1,uVar5);
      _NFEVT_POSTEVENT(0x1140,local_14);
      return 1;
    }
  }
  else if (param_4 < 0) {
    uVar1 = DEFHOOKPROC(unaff_CS,local_a + 0x34,in_DX,param_1,param_2,param_3);
    return uVar1;
  }
  return 0;
}



undefined2 __stdcall16far IDSFROMEC(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 == 0x200) {
    uVar1 = 0xe12;
  }
  else if (param_1 == 0x202) {
    uVar1 = 0xe13;
  }
  else if (param_1 == 0x203) {
    uVar1 = 0xe14;
  }
  else if (param_1 == 0x204) {
    uVar1 = 0xe15;
  }
  else if (param_1 == 0x215) {
    uVar1 = 0xe16;
  }
  else if (param_1 == 0x24a) {
    uVar1 = 0xe17;
  }
  else if (param_1 == 600) {
    uVar1 = 0xe18;
  }
  else if (param_1 == 0x400) {
    uVar1 = 0xe11;
  }
  else {
    uVar1 = 0xe10;
  }
  return uVar1;
}



void __stdcall16far FUN_1040_0840(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar3 = _NEWFN(unaff_CS,0x48);
  }
  if (lVar3 != 0) {
    uVar4 = FUN_1040_01d8(lVar3);
    uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar1 = (int)uVar4;
    *(undefined2 *)(iVar1 + 10) = 0x9d8;
    *(undefined2 *)(iVar1 + 0xc) = 0x10c8;
    *(byte *)(iVar1 + 8) = *(byte *)(iVar1 + 8) | 2;
  }
  return;
}



undefined2 __stdcall16far
FUN_1040_0898(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  
  uVar11 = 0x10d0;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  uVar10 = *(undefined2 *)(iVar3 + 4);
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  iVar4 = (int)param_4;
  iVar1 = *(int *)(iVar4 + 0x26);
  iVar2 = *(int *)(iVar4 + 0x28);
  uVar9 = uVar5;
  _DCX_SETBKCOLOR(unaff_CS,0xfffb,iVar3);
  _DCX_ERASERC(0x1140,(int *)param_2,param_2._2_2_,iVar3);
  SAVEDC(0x1140,uVar10,uVar5,uVar9,uVar11);
  uVar5 = uVar10;
  uVar7 = SETWINDOWORG(0x1140,-((int *)param_2)[1],-*param_2);
  uVar9 = uVar10;
  SELECTOBJECT(0x1140,*(undefined2 *)&DAT_10d0_017e);
  uVar8 = GETSYSCOLOR(0x1140,8,uVar10,uVar9,uVar5);
  SETTEXTCOLOR(0x1140,uVar8);
  SETBKMODE(0x1140,1);
  SETTEXTALIGN(0x1140,6);
  iVar2 = iVar2 + 2;
  uVar10 = *(undefined2 *)(iVar4 + 0x36);
  uVar9 = *(undefined2 *)(iVar4 + 0x34);
  uVar5 = *(undefined2 *)(iVar4 + 0x36);
  uVar11 = LSTRLEN(0x1140,*(undefined2 *)(iVar4 + 0x34));
  TEXTOUT(0x1140,uVar11,uVar5,uVar9,uVar10,iVar2);
  uVar8 = SETVIEWPORTORG(0x1140,0,*(int *)(iVar4 + 0x1c) - iVar1 >> 1);
  PLAYMETAFILE(0x1140,*(undefined2 *)(iVar4 + 0x2e));
  SETVIEWPORTORG(0x1140,(int)((ulong)uVar8 >> 0x10),(int)uVar8);
  SETWINDOWORG(0x1140,(int)((ulong)uVar7 >> 0x10),(int)uVar7);
  RESTOREDC(0x1140,0xffff);
  if (param_1 != 0) {
    _DCX_SETCOLOR(0x1140,1,iVar3);
    _DCX_DRAWPENRC(0x1140,(int *)param_2,param_2._2_2_,iVar3);
  }
  return 0;
}



int __stdcall16far
FUN_1040_09f4(int param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5,int param_6,
             undefined2 param_7,undefined2 param_8,undefined4 param_9,undefined4 param_10)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_4 = 1;
  local_a = (int)param_10;
  local_8 = param_10._2_2_;
  uVar4 = unaff_CS;
  if (param_2 != 0 || param_1 != 0) {
    uVar4 = 0x1140;
    iVar2 = LSTRLEN(unaff_CS,param_1);
    if (iVar2 != 0) goto LAB_1040_0a3b;
  }
  param_1 = 0x72;
LAB_1040_0a3b:
  uVar5 = SZDUPSZ(uVar4,param_1);
  *(undefined2 *)((int)param_10 + 0x34) = (int)uVar5;
  *(undefined2 *)((int)param_10 + 0x36) = (int)((ulong)uVar5 >> 0x10);
  iVar2 = (int)param_9;
  uVar4 = (undefined2)((ulong)param_9 >> 0x10);
  if (*(int *)((int)param_10 + 0x36) == 0 && *(int *)((int)param_10 + 0x34) == 0) {
    local_6 = 0x400;
  }
  else {
    *(undefined2 *)((int)param_10 + 0x32) = 0;
    *(undefined2 *)((int)param_10 + 0x30) = 0;
    uVar1 = *(undefined2 *)(iVar2 + 0x12);
    *(undefined2 *)((int)param_10 + 0xe) = *(undefined2 *)(iVar2 + 0x10);
    *(undefined2 *)((int)param_10 + 0x10) = uVar1;
    uVar1 = *(undefined2 *)(iVar2 + 0xe);
    *(undefined2 *)((int)param_10 + 0x12) = *(undefined2 *)(iVar2 + 0xc);
    *(undefined2 *)((int)param_10 + 0x14) = uVar1;
    local_6 = ECATTACHFILEHAMC((int)param_10 + 0x38,param_10._2_2_,(int)param_10 + 0x2e,
                               param_10._2_2_,(int)param_10 + 0x20,param_10._2_2_,
                               (int)param_10 + 0x16,param_10._2_2_,
                               *(undefined2 *)((int)param_10 + 0x34),
                               *(undefined2 *)((int)param_10 + 0x36),param_3,param_4,param_5,param_6
                               ,*(undefined2 *)(iVar2 + 0x27),*(undefined2 *)(iVar2 + 0x29));
    if ((local_6 == 0) && (local_6 = FUN_1040_0dcc((int)param_10,param_10._2_2_), local_6 == 0)) {
      if ((param_5 != -1) || (param_6 != -1)) {
        _EDIT_SETSELECTION(0x1140,0,param_5,param_5,param_7);
      }
      _EDOBJ_SETICH(0x1140,0,(int)param_10);
      _EDIT_CLEARUNDO(0x1140,param_7);
      local_6 = _EDIT_ECREPLACETEXTANDOBJ(0x1140,1,0,1,&local_a,unaff_SS,0x72,0x1020,param_7);
      if (local_6 == 0) {
        iVar3 = *(int *)((int)param_10 + 4) + 1;
        _EDIT_SETSELECTION(0x1140,0,iVar3,iVar3,param_7);
      }
    }
  }
  if (local_6 != 0) {
    if ((*(int *)((int)param_10 + 0x16) != -1) || (*(int *)((int)param_10 + 0x18) != -1)) {
      ECDELETEATTACHMENTS(0x1140,&local_4,unaff_SS,(undefined2 *)((int)param_10 + 0x16),
                          param_10._2_2_,*(undefined2 *)(iVar2 + 0x27));
      *(undefined2 *)((int)param_10 + 0x16) = 0xffff;
      *(undefined2 *)((int)param_10 + 0x18) = 0xffff;
    }
    *(undefined2 *)((int)param_10 + 0x10) = 0;
    *(undefined2 *)((int)param_10 + 0xe) = 0;
    *(undefined2 *)((int)param_10 + 0x14) = 0;
    *(undefined2 *)((int)param_10 + 0x12) = 0;
  }
  return local_6;
}



undefined2 __stdcall16far FUN_1040_0dcc(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 local_8;
  
  local_8 = 0x400;
  iVar1 = GETDC();
  if (iVar1 != 0) {
    SELECTOBJECT(0x1140,*(undefined2 *)&DAT_10d0_017e);
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    uVar8 = *(undefined2 *)(iVar4 + 0x34);
    uVar7 = *(undefined2 *)(iVar4 + 0x36);
    uVar2 = LSTRLEN(0x1140,*(undefined2 *)(iVar4 + 0x34));
    uVar6 = GETTEXTEXTENT(0x1140,uVar2,uVar7,uVar8);
    RELEASEDC(0x1140,iVar1);
    iVar3 = *(int *)(iVar4 + 0x28);
    iVar1 = (int)uVar6 + 1;
    if (iVar1 < *(int *)(iVar4 + 0x26)) {
      iVar1 = *(int *)(iVar4 + 0x26);
    }
    *(int *)(iVar4 + 0x1c) = iVar1;
    iVar3 = iVar3 + (int)((ulong)uVar6 >> 0x10) + 1;
    *(int *)(iVar4 + 0x1e) = iVar3;
    *(int *)(iVar4 + 0x1c) = iVar1 + (iVar3 >> 2);
    *(int *)(iVar4 + 0x1e) = iVar3 + (iVar3 >> 3);
    local_8 = 0;
  }
  return local_8;
}



int __stdcall16far
ECATTACHFILEHAMC(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 *param_4,int *param_5
                ,undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
                undefined2 param_10,undefined2 param_11,undefined2 param_12)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined2 uVar8;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined1 local_e [2];
  undefined1 local_c [2];
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_6 = -1;
  local_4 = -1;
  local_1a = 0;
  local_1c = 0;
  local_1e = 0;
  local_16 = 1;
  local_12 = param_10;
  local_10 = param_11;
  local_14 = 1;
  local_8 = 0;
  local_a = 0;
  uVar5 = 0x1140;
  local_18 = ECCREATEATTACHMETAFILE
                       (unaff_CS,local_c,unaff_SS,local_e,unaff_SS,&local_1a,unaff_SS,param_6,
                        param_7,param_8);
  if (local_18 == 0) {
    uVar5 = 0x1140;
    local_18 = ECCREATEATTACHMENT(0x1140,&local_14,unaff_SS,&local_6,unaff_SS,param_12);
    if (local_18 == 0) {
      uVar5 = 0x1140;
      local_18 = ECOPENATTACHMENT(0x1140,&local_1e,unaff_SS,1,local_6,local_4,param_12);
      if (local_18 == 0) {
        uVar8 = 1;
        uVar7 = 0x8010;
        uVar6 = param_7;
        iVar3 = LSTRLEN(0x1140,param_6);
        uVar5 = 0x1140;
        local_18 = ECSETATTPB(0x1140,iVar3 + 1,param_7,param_6,uVar6,uVar7,uVar8);
        if (local_18 == 0) {
          uVar5 = 0x1140;
          local_18 = ECSETATTACHMETAFILE(0x1140,local_1a,local_1e);
          if (local_18 == 0) {
            uVar5 = 0x1050;
            local_18 = ECCOPYFILETOHAMCATTACH(param_1,param_2,local_1e,local_1c,param_8,param_9);
          }
        }
      }
    }
  }
  if (local_1c != 0 || local_1e != 0) {
    uVar5 = 0x1050;
    local_18 = FUN_1050_0d42(local_18,local_18 == 0,&local_1e,unaff_SS);
  }
  uVar6 = uVar5;
  if ((local_18 != 0) && ((local_6 != -1 || (local_4 != -1)))) {
    uVar6 = 0x1140;
    ECDELETEATTACHMENTS(uVar5,&local_16,unaff_SS,&local_6,unaff_SS,param_12);
    local_6 = -1;
    local_4 = -1;
  }
  if (param_3._2_2_ == 0 && (int *)param_3 == (int *)0x0) {
    if (local_1a != 0) {
      DELETEMETAFILE(uVar6,local_1a);
    }
  }
  else {
    *param_3 = local_1a;
  }
  if (param_4._2_2_ != 0 || (undefined2 *)param_4 != (undefined2 *)0x0) {
    puVar4 = &local_14;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = (undefined2 *)param_4;
      param_4._0_2_ = (undefined2 *)param_4 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
  }
  if (param_5._2_2_ != 0 || (int *)param_5 != (int *)0x0) {
    *param_5 = local_6;
    ((int *)param_5)[1] = local_4;
  }
  return local_18;
}



undefined2 __stdcall16far
FUN_1040_1018(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  int unaff_SS;
  
  if (*(int *)&DAT_10d0_0178 == param_4) {
    if (unaff_SS == *(int *)&DAT_10d0_021e) {
      iVar3 = *(int *)&DAT_10d0_0220;
      in_DX = *(undefined2 *)&DAT_10d0_0222;
    }
    else {
      iVar3 = FUN_1048_19cd(0x10d0);
    }
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x38) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar3 + 0x38);
    puVar1 = (undefined2 *)*(int *)(iVar3 + 0x3c);
    uVar2 = *(undefined2 *)(iVar3 + 0x3e);
    iVar3 = FUN_1050_0374(*(undefined2 *)(iVar3 + 0x20),*(undefined2 *)(iVar3 + 0x22),
                          *(undefined2 *)(iVar3 + 0x18),*(undefined2 *)(iVar3 + 0x1a),puVar1[4],
                          puVar1[5],puVar1[2],puVar1[3],*puVar1,puVar1[1]);
    if (iVar3 == 0) {
      puVar1[6] = 1;
      uVar2 = 0;
    }
    else {
      FUN_1040_1614(0x817);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = FGENERICCOMMONFILEHOOK(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}



void __stdcall16far
FUN_1040_10da(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  int unaff_SS;
  
  if (*(int *)&DAT_10d0_0178 == param_4) {
    if (unaff_SS == *(int *)&DAT_10d0_021e) {
      iVar3 = *(int *)&DAT_10d0_0220;
      in_DX = *(undefined2 *)&DAT_10d0_0222;
    }
    else {
      iVar3 = FUN_1048_19cd(0x10d0);
    }
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x38) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar3 + 0x38);
    puVar1 = (undefined2 *)*(int *)(iVar3 + 0x3c);
    uVar2 = *(undefined2 *)(iVar3 + 0x3e);
    iVar3 = ECINSERTFILE(*(undefined2 *)(iVar3 + 0x20),*(undefined2 *)(iVar3 + 0x22),
                         *(undefined2 *)(iVar3 + 0x18),*(undefined2 *)(iVar3 + 0x1a),puVar1[4],
                         puVar1[5],puVar1[2],puVar1[3],*puVar1,puVar1[1]);
    if (iVar3 == 0) {
      puVar1[6] = 1;
      return;
    }
    FUN_1040_1614(0x80d);
  }
  FGENERICCOMMONFILEHOOK(param_1,param_2,param_3,param_4,param_5);
  return;
}



void __stdcall16far FUN_1040_15b3(int param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 local_6;
  
  uVar1 = (undefined2)((ulong)param_4 >> 0x10);
  local_6 = (undefined1 *)
            SZCOPYN(unaff_CS,param_1 + -10,param_2,param_3,*(undefined2 *)((int)param_4 + 0x34));
  while ((undefined1 *)local_6 < (undefined1 *)(param_2 + param_1 + -10)) {
    *local_6 = 0x20;
    local_6 = (undefined1 *)CONCAT22(local_6._2_2_,(undefined1 *)local_6 + 1);
  }
  SZFORMATHEX(0x1140,10,(undefined1 *)local_6,local_6._2_2_,(int)param_4,uVar1);
  return;
}



void __stdcall16far FUN_1040_1614(undefined2 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1020_1162(param_1);
  FUN_1040_1630(uVar1);
  return;
}



void __stdcall16far FUN_1040_1630(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  MBBMESSAGEBOX(unaff_CS,0x10,0,0,param_1,param_2,*(undefined2 *)&DAT_10d0_0110);
  return;
}



void __stdcall16far FUN_1040_197b(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  
  _DCX_SETPENTYPE(unaff_CS,6,param_3);
  _DCX_DRAWPENRC(0x1140,param_1,param_2,param_3);
  _DCX_SETPENTYPE(0x1140,0xd,param_3);
  return;
}



void __stdcall16far ECFILEEXISTSANSI(void)

{
                    // Segment:    10
                    // Offset:     0000e680
                    // Length:     1a16
                    // Min Alloc:  1a16
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  Ordinal_5();
  ECFILEEXISTS(0x1140,0x10);
  return;
}



// WARNING: Restarted to delay deadcode elimination for space: ram

int __stdcall16far ECINITVFORMS(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined1 local_170 [17];
  undefined1 local_15f;
  undefined1 local_13e [256];
  undefined4 local_3e;
  undefined1 local_3a [50];
  undefined4 local_8;
  int local_4;
  
  local_3e._2_2_ = 0;
  local_3e._0_2_ = 0;
  _LF__CTORKF_(unaff_CS,local_3a);
  uVar11 = 0x1020;
  DAT_10d0_0114 = GETPRIVATEPROFILEINT(0x1140,0x17c,0x1020,0,0x29c,0x1020,0x33f);
  if (DAT_10d0_0114 == 0) {
    DAT_10d0_0110 = 0x14f2;
    DAT_10d0_0112 = 0x1028;
  }
  else {
    DAT_10d0_0110 = 0x3f5;
    DAT_10d0_0112 = 0x1020;
  }
  local_4 = FUN_10b8_00a7(*(undefined2 *)&DAT_10d0_021c);
  if (local_4 != 0) {
    return local_4;
  }
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  uVar8 = ECCHECKVERSIONVFORMS(piVar4[10],piVar4[0xb],piVar4[8],piVar4[9]);
  iVar3 = (int)((ulong)uVar8 >> 0x10);
  local_4 = (int)uVar8;
  if (local_4 != 0) {
    return local_4;
  }
  piVar2 = (int *)FUN_1048_19cd(uVar11);
  local_8 = (int *)CONCAT22(iVar3,piVar2);
  if (iVar3 != 0 || piVar2 != (int *)0x0) {
    *local_8 = *local_8 + 1;
    return 0;
  }
  local_8 = (int *)FUN_1048_18f8(0x4c);
  uVar11 = (undefined2)((ulong)local_8 >> 0x10);
  piVar2 = (int *)local_8;
  if (local_8 == (int *)0x0) {
    return 0x400;
  }
  *local_8 = *local_8 + 1;
  piVar2[0x1f] = 0;
  piVar2[0x1e] = 0;
  piVar2[0x1b] = 0;
  piVar2[0x1a] = 0;
  piVar5 = piVar4;
  piVar6 = piVar2;
  for (iVar3 = 0xc; piVar6 = piVar6 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    piVar1 = piVar5;
    piVar5 = piVar5 + 1;
    *piVar6 = *piVar1;
  }
  iVar3 = *param_1;
  iVar10 = piVar4[1];
  piVar2[0xd] = iVar3;
  piVar2[0xe] = iVar10;
  local_4 = ECREGISTERMESSAGECLASS(0x10b8,piVar2 + 0xf,uVar11,0xf62,0x1020,iVar3);
  if ((local_4 != 0) && (local_4 != 0x1003)) {
    return local_4;
  }
  uVar11 = (undefined2)((ulong)local_8 >> 0x10);
  piVar4 = (int *)local_8;
  iVar3 = piVar4[0xe];
  local_4 = ECREGISTERMESSAGECLASS(0x1140,piVar4 + 0x10,uVar11,0xce,0x1020,piVar4[0xd]);
  if ((local_4 != 0) && (local_4 != 0x1003)) {
    return local_4;
  }
  uVar11 = (undefined2)((ulong)local_8 >> 0x10);
  piVar4 = (int *)local_8;
  iVar9 = piVar4[0xe];
  local_4 = ECREGISTERMESSAGECLASS(0x1140,piVar4 + 0x11,uVar11,0xec6,0x1020,piVar4[0xd]);
  if ((local_4 != 0) && (local_4 != 0x1003)) {
    return local_4;
  }
  uVar7 = 0x1140;
  uVar11 = 0x1a2;
  local_4 = FUN_1048_13cc(iVar9,iVar3,iVar10);
  if (local_4 == 0) {
    uVar7 = 0x1140;
    uVar11 = 0x1b1;
    local_4 = FUN_1048_0542();
    if (local_4 == 0) {
      uVar7 = 0x1140;
      uVar11 = 0x1140;
      local_4 = ECINITATTACHMETAFILE(0x1140);
      if (local_4 == 0) {
        local_4 = FUN_1048_1652();
        if (local_4 == 0) {
          uVar11 = (undefined2)((ulong)local_8 >> 0x10);
          piVar4 = (int *)local_8;
          if (piVar4[6] == 0 && piVar4[5] == 0) {
            piVar4[0x12] = 0;
          }
          else {
            _LF__CTORKF_(0x1140,local_170);
            FUN_1048_039d(0x100,local_13e,unaff_SS,0xe74);
            ADDFONTRESOURCE(0x1140,local_13e);
            SENDMESSAGE(0x1140,0,0,0,0x1d);
            uVar11 = 0x1088;
            iVar3 = FUN_1088_0000(9,local_170,unaff_SS,0x19c,0x1020);
            if (iVar3 == 0) {
              if (DAT_10d0_0114 == 0) {
                uVar11 = 0xeee;
              }
              else {
                uVar11 = 0x1024;
              }
              _LF_SETFACENAME(0x1088,uVar11,0x1020,local_170);
              uVar11 = 0x1140;
              _LF_SETPOINTSIZE(0x1140,9,local_170);
              local_15f = 0x31;
            }
            iVar3 = PAPP(uVar11);
            iVar3 = _FNTS_HFNTADDFONT(0x1140,local_170,unaff_SS,iVar3 + 0x8e);
            uVar11 = (undefined2)((ulong)local_8 >> 0x10);
            ((int *)local_8)[0x12] = iVar3;
            if (iVar3 == 0) {
              ((int *)local_8)[0x12] = 2;
            }
          }
          iVar3 = FUN_1088_0000(10,local_3a,unaff_SS,0xfcb,0x1020);
          if (iVar3 != 0) {
            local_3e = PAPP(0x1088);
            iVar3 = _FNTS_HFNTADDFONT(0x1140,local_3a,unaff_SS,(int)local_3e + 0x8e);
            ((int *)local_8)[0x13] = iVar3;
            if (iVar3 != 0) goto LAB_1048_0301;
          }
          ((int *)local_8)[0x13] = 5;
LAB_1048_0301:
          uVar11 = (undefined2)((ulong)local_8 >> 0x10);
          piVar4 = (int *)local_8;
          piVar4[0x23] = 0;
          piVar4[0x20] = 0;
          piVar4[0x25] = 0;
          piVar4[0x24] = 0;
          piVar4[0x22] = 0;
          piVar4[0x21] = 0;
          FUN_1088_0141(piVar4 + 0x21,uVar11,piVar4 + 0x20,uVar11,0x116,0x10d0);
          FUN_1088_0141((int *)local_8 + 0x24,local_8._2_2_,(int *)local_8 + 0x23,local_8._2_2_,
                        0x12e,0x10d0);
          local_4 = FUN_1048_0403(0x4282,0x6c75,0x10f8,0x1020);
          if (local_4 != 0) {
            return local_4;
          }
          iVar3 = FUN_1048_0403(0x5382,0x6168,0x8a,0x1020);
          return iVar3;
        }
        uVar11 = 0x1068;
        FUN_1068_116d();
      }
      DEINITATTACHMETAFILE(uVar11);
    }
    FUN_1068_0220(uVar11,uVar7);
  }
  FUN_1068_108e(uVar11,uVar7);
  return local_4;
}



undefined4 __stdcall16far
FUN_1048_039d(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 local_6;
  
  iVar2 = GETMODULEFILENAME(unaff_CS,param_1,param_2,param_3);
  local_6 = (char *)CONCAT22(param_3,(char *)(iVar2 + param_2));
  do {
    pcVar1 = (char *)local_6;
    local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + -1);
  } while (*local_6 != '\\');
  uVar3 = FUN_1020_1162(param_4);
  SZCOPYN(0x1020,(param_2 - (int)pcVar1) + param_1,pcVar1,local_6._2_2_,uVar3);
  return CONCAT22(param_3,param_2);
}



void __stdcall16far
FUN_1048_0403(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined2 local_106;
  undefined1 local_104 [258];
  
  uVar6 = 0x10d0;
  puVar7 = (undefined2 *)CONCAT22(unaff_SS,&local_106);
  uVar5 = param_4;
  uVar4 = LSTRLEN(unaff_CS,param_3);
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    uVar3 = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    iVar1 = FUN_1048_19cd(uVar5,uVar6,puVar7,(int)uVar4);
  }
  iVar2 = ECOIDEXISTS(0x1140,param_1,param_2,*(undefined2 *)(iVar1 + 0x1a));
  if (iVar2 != 0) {
    *puVar7 = 1;
    uVar4 = SZCOPYN(0x1140,0x80,local_104,unaff_SS,param_3);
    uVar5 = (undefined2)((ulong)uVar4 >> 0x10);
    *(undefined1 *)((int)uVar4 + 1) = 0;
    *(undefined1 *)((int)uVar4 + 2) = 0;
    ECCREATEFOLDER(0x1140,(undefined2 *)puVar7,(int)((ulong)puVar7 >> 0x10),&param_1,unaff_SS,0x84,0
                   ,*(undefined2 *)(iVar1 + 0x1a));
  }
  return;
}



void __stdcall16far _RSPBLOB__CTOR(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined2 *puVar3;
  
  lVar2 = CONCAT22(param_4,param_3);
  uVar1 = unaff_CS;
  if (param_4 == 0 && param_3 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x14);
  }
  param_3 = (int)lVar2;
  if (lVar2 != 0) {
    puVar3 = (undefined2 *)_RSPV__CTOR(uVar1,param_1,param_2,param_3);
    *puVar3 = 0x2c;
    ((undefined2 *)puVar3)[1] = 0x10c8;
  }
  return;
}



undefined2 __cdecl16far FUN_1048_0542(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 uVar6;
  
  if (unaff_SS != *(int *)&DAT_10d0_021e) {
    FUN_1048_19cd(0x10d0);
  }
  uVar5 = 0x1068;
  iVar1 = FUN_1068_1361();
  if (iVar1 == 1) {
    uVar6 = PAPP(0x1068);
    uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
    DAT_10d0_0170 = _CLIP_CFREGISTERFORMAT(0x1140,0x10da,0x1020,(int)uVar6 + 0x9a);
    uVar6 = PAPP(0x1140,uVar5);
    uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
    DAT_10d0_0172 = _CLIP_CFREGISTERFORMAT(0x1140,0x3a7,0x1020,(int)uVar6 + 0x9a);
    uVar6 = PAPP(0x1140,uVar5);
    uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
    DAT_10d0_0174 = _CLIP_CFREGISTERFORMAT(0x1140,0x289,0x1020,(int)uVar6 + 0x9a);
    iVar1 = PAPP(0x1140,uVar5);
    DAT_10d0_0176 = _CLIP_CFREGISTERFORMAT(0x1140,0x303,0x1020,iVar1 + 0x9a);
    uVar5 = 0x1140;
    DAT_10d0_0178 = REGISTERWINDOWMESSAGE(0x1140,0x182);
  }
  iVar1 = DAT_10d0_0180 + 1;
  if (DAT_10d0_0180 == 0) {
    iVar1 = DAT_10d0_0180;
    DAT_10d0_0180 = DAT_10d0_0180 + 1;
    uVar2 = GETDC(uVar5,0,0x48,0);
    uVar5 = uVar2;
    iVar3 = GETDEVICECAPS(0x1140,0x5a);
    iVar3 = iVar3 >> 0xf;
    uVar4 = FUN_10c0_00ae(uVar5);
    FUN_10c0_0014(-0x24 - uVar4,(-1 - iVar3) - (uint)(0xffdc < uVar4),uVar5,iVar1);
    RELEASEDC(0x10c0,uVar2);
    DAT_10d0_017e = CREATEFONT(0x1140,0x84,0x1020,0x22,0,0,0,0,0,0,0,0,0,0,0);
    iVar1 = DAT_10d0_0180;
    if (DAT_10d0_017e == 0) {
      return 0x400;
    }
  }
  DAT_10d0_0180 = iVar1;
  return 0;
}



undefined2 __stdcall16far FUN_1048_065f(int *param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 in_DX;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  int unaff_SS;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  piVar4 = (int *)param_3;
  if ((((piVar4[7] == 0x4282) && (piVar4[8] == 0x6c75)) && (piVar4[9] == 0x5086)) &&
     (piVar4[10] == 0x434c)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar3 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    iVar3 = FUN_1048_19cd(0x10d0);
  }
  if (bVar1) {
    uVar6 = unaff_CS;
    if (param_2 == 1) {
      uVar6 = 0x1140;
      iVar2 = ECOIDEXISTS(unaff_CS,0x5086,0x434c,*(undefined2 *)(iVar3 + 0x1a));
      if (iVar2 != 0) {
        param_2 = 2;
      }
    }
    local_4 = ECOPENPHAMC(uVar6,0,0,0,0,(int *)param_1,param_1._2_2_,param_2,piVar4 + 9,uVar5,
                          piVar4[7],piVar4[8],*(undefined2 *)(iVar3 + 0x1a));
  }
  else if (piVar4[1] == 0 && *param_3 == 0) {
    local_4 = 0x243;
    ((int *)param_1)[1] = 0;
    *param_1 = 0;
  }
  else {
    iVar3 = *(int *)(*param_3 + 0xaf);
    uVar6 = *(undefined2 *)(*param_3 + 0xb1);
    iVar2 = *(int *)(iVar3 + 0x27);
    iVar3 = *(int *)(iVar3 + 0x29);
    *param_1 = iVar2;
    ((int *)param_1)[1] = iVar3;
    if (((iVar3 != 0 || iVar2 != 0) &&
        (iVar3 = ECGETINFOHAMC(unaff_CS,0,0,&local_8,unaff_SS,0,0,iVar2), iVar3 == 0)) &&
       ((piVar4[9] == local_8 && (piVar4[10] == local_6)))) {
      return 0;
    }
    ((int *)param_1)[1] = 0;
    *param_1 = 0;
    local_4 = 0x203;
  }
  return local_4;
}



void __stdcall16far FUN_1048_0912(undefined2 param_1,undefined2 param_2)

{
  FUN_1048_092a(param_1,param_2);
  return;
}



void __stdcall16far FUN_1048_092a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x32) != 0 || *(int *)(iVar1 + 0x30) != 0) {
    ECDELETEFILEANSI(*(undefined2 *)(iVar1 + 0x30),*(undefined2 *)(iVar1 + 0x32));
    unaff_CS = 0x1140;
    FREEPV(0x1040,*(undefined2 *)(iVar1 + 0x30));
    *(undefined2 *)(iVar1 + 0x32) = 0;
    *(undefined2 *)(iVar1 + 0x30) = 0;
  }
  if (*(int *)(iVar1 + 0x46) != 0) {
    GLOBALDELETEATOM(unaff_CS,*(undefined2 *)(iVar1 + 0x46));
    *(undefined2 *)(iVar1 + 0x46) = 0;
  }
  return;
}



void __stdcall16far
ECCOPYHAMCATTACHTOHF(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  ECCOPYHAMCATTTOHF(0,param_1,param_2,0x800f,6,param_3,param_4);
  return;
}



int __stdcall16far
ECCOPYHAMCATTTOHF(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
                 undefined2 param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 in_DX;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  int unaff_SS;
  bool bVar6;
  char local_a2 [74];
  char local_58;
  char local_50;
  uint local_4f;
  int local_4d;
  undefined4 local_22;
  uint local_1e;
  int local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  undefined2 local_14;
  undefined2 uStack_12;
  int local_10;
  undefined2 local_e;
  uint local_c;
  int local_a;
  uint local_8;
  int local_6;
  uint local_4;
  
  local_1a = 0;
  local_1c = 0;
  local_22._2_2_ = 0;
  local_22._0_2_ = 0;
  local_a = 0;
  local_c = 0;
  local_4 = 0;
  local_e = 0;
  local_10 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    uVar2 = *(undefined2 *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    uVar2 = FUN_1048_19cd(0x10d0);
  }
  _local_14 = CONCAT22(in_DX,uVar2);
  local_10 = ECGETATTPLCB(unaff_CS,&local_18,unaff_SS,param_4,param_5,param_6);
  if (local_10 == 0) {
    local_10 = ECOPENATTRIBUTE(0x1140,&local_1c,unaff_SS,0,0,0,param_4,param_5,param_6);
    if (local_10 == 0) {
      if (param_2 != 0) {
        local_4 = 0x80;
        local_10 = ECREADHAS(0x1140,&local_4,unaff_SS,local_a2,unaff_SS,local_1c);
        if (local_10 != 0) goto LAB_1048_0b9c;
        if (((local_a2[0] == '\0') && (local_58 == '\0')) && (local_50 == '\0')) {
          local_18 = local_4f;
          local_16 = local_4d;
        }
        else {
          local_10 = ECSEEKHAS(0x1140,&local_c,unaff_SS,1,local_1c);
          if (local_10 != 0) goto LAB_1048_0b9c;
        }
      }
      if ((param_1 != 0) && (local_16 != 0 || local_18 != 0)) {
        bVar6 = local_18 == 0;
        local_18 = local_18 - 1;
        local_16 = local_16 - (uint)bVar6;
      }
      local_22 = PBALLOCATEBUF(0x1140,&local_1e);
      if (local_22 != 0) {
        local_8 = local_18;
        local_6 = local_16;
        while( true ) {
          if (local_16 == 0 && local_18 == 0) break;
          local_4 = local_1e;
          if ((local_16 == 0) && (local_18 <= local_1e)) {
            local_4 = local_18;
          }
          iVar3 = local_1a;
          local_10 = ECREADHAS(0x1140,&local_4,unaff_SS,local_22,local_1c);
          if (local_10 != 0) {
            if (local_10 != 0x1014) goto LAB_1048_0b9c;
            local_10 = 0;
          }
          if (local_4 == 0) goto LAB_1048_0b9c;
          bVar6 = local_18 < local_4;
          local_18 = local_18 - local_4;
          local_16 = local_16 - (uint)bVar6;
          uVar2 = param_3;
          local_10 = ECWRITEHF(0x1140,&local_e,unaff_SS,local_4,local_22);
          if (local_10 != 0) goto LAB_1048_0b9c;
          bVar6 = CARRY2(local_c,local_4);
          local_c = local_c + local_4;
          local_a = local_a + (uint)bVar6;
          if (DAT_10d0_01a8 != 0) {
            uVar5 = (undefined2)((ulong)_local_14 >> 0x10);
            iVar4 = (int)_local_14;
            if (*(int *)(iVar4 + 0x10) != 0 || *(int *)(iVar4 + 0xe) != 0) {
              puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 0x3c);
              (*(code *)*puVar1)(0x1140,local_8,local_6,local_c,local_a,uVar2,iVar3);
            }
          }
        }
        local_10 = ECTRUNCATEHF(0x1140,param_3,param_7);
      }
    }
  }
LAB_1048_0b9c:
  if (local_22 != 0) {
    FREEPV(0x1140,(undefined2)local_22);
  }
  if (local_1a != 0 || local_1c != 0) {
    iVar3 = ECCLOSEPHAS(0x1140,&local_1c);
    if (local_10 == 0) {
      local_10 = iVar3;
    }
  }
  return local_10;
}



void __stdcall16far FUN_1048_0bd6(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  long lVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined2 uVar6;
  undefined2 local_9a [6];
  undefined4 local_8e;
  undefined1 local_8a [20];
  undefined2 local_76;
  undefined2 uStack_74;
  undefined1 local_72 [20];
  undefined4 local_5e;
  undefined4 local_5a;
  int local_56;
  int local_54;
  undefined1 local_52 [20];
  int local_3e;
  undefined2 local_3c;
  undefined1 *local_3a;
  undefined1 local_2a [2];
  int local_28;
  undefined2 local_26;
  undefined4 local_24;
  int local_20;
  undefined4 local_1e;
  undefined4 local_1a [3];
  undefined2 local_e [4];
  undefined2 local_6;
  undefined2 local_4;
  
  uVar6 = 0x10d0;
  local_8e = 0;
  local_1e = 0;
  local_24 = 0;
  local_26 = 0;
  local_28 = 0;
  local_3c = 0;
  local_3e = 0;
  local_5e = _FINBMDI_PBMDI((undefined2 *)param_1,param_1._2_2_);
  uVar5 = (undefined2)((ulong)local_5e >> 0x10);
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    uVar6 = *(undefined2 *)&DAT_10d0_0220;
    uVar5 = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    uVar6 = FUN_1048_19cd(uVar6);
  }
  _local_76 = CONCAT22(uVar5,uVar6);
  _CURSOR_PUSH(0x1060,0,0x7f02,((undefined2 *)param_1)[2] + 0x44);
  FILLRGB(0x1140,0xc,local_1a,unaff_SS);
  FILLRGB(0x1140,0xc,local_9a,unaff_SS);
  FILLRGB(0x1140,0xc,local_e,unaff_SS);
  local_8e = PFLDOFPDIALOGATT(0x8001,0,*(undefined2 *)((int)local_5e + 0x41),
                              *(undefined2 *)((int)local_5e + 0x43));
  local_1e = PFLDOFPDIALOGATT(0x8002,0,*(undefined2 *)((int)local_5e + 0x41),
                              *(undefined2 *)((int)local_5e + 0x43));
  local_28 = *(int *)((int)local_8e + 0x12);
  local_26 = *(undefined2 *)((int)local_8e + 0x14);
  puVar2 = (undefined2 *)((int)*(undefined4 *)(local_28 + 0x3c) + 0x3c);
  (*(code *)*puVar2)(0x1088,0x14,local_52);
  STRIPACCELFROMSZ(0x1088,0,local_52,unaff_SS,local_52);
  local_3a = local_52;
  puVar2 = (undefined2 *)((int)*(undefined4 *)(*(int *)((int)local_1e + 0x12) + 0x3c) + 0x3c);
  (*(code *)*puVar2)(0x1140,0x14,local_72);
  STRIPACCELFROMSZ(0x1140,0,local_72,unaff_SS,local_72);
  uVar6 = 0x1088;
  local_24 = PFLDOFPDIALOGATT(0x8003,0,*(undefined2 *)((int)local_5e + 0x41),
                              *(undefined2 *)((int)local_5e + 0x43));
  uVar5 = (undefined2)((ulong)local_24 >> 0x10);
  if (local_24 == 0) {
    local_20 = 2;
  }
  else {
    local_20 = 3;
    local_3e = *(int *)((int)local_24 + 0x12);
    local_3c = *(undefined2 *)((int)local_24 + 0x14);
    puVar2 = (undefined2 *)((int)*(undefined4 *)(local_3e + 0x3c) + 0x3c);
    (*(code *)*puVar2)(0x1088,0x14,local_8a);
    uVar6 = 0x1140;
    STRIPACCELFROMSZ(0x1088,0,local_8a,unaff_SS,local_8a);
  }
  local_56 = Ordinal_33(uVar6,local_2a);
  if (local_56 == 0) {
    local_56 = Ordinal_33(0x1140,local_2a);
    if (local_56 == 0) {
      if (local_24 != 0) {
        local_56 = Ordinal_33(0x1140,local_2a);
        if (local_56 != 0) goto LAB_1048_0e38;
      }
      for (local_54 = 0; iVar4 = local_54, local_54 < local_20; local_54 = local_54 + 1) {
        puVar2 = (undefined2 *)local_1a[local_54];
        uVar5 = ((undefined2 *)puVar2)[1];
        local_9a[local_54 * 2] = *puVar2;
        local_9a[iVar4 * 2 + 1] = uVar5;
      }
      uVar5 = (undefined2)((ulong)_local_76 >> 0x10);
      iVar4 = (int)_local_76;
      if (*(int *)(iVar4 + 0xc) == 0 && *(int *)(iVar4 + 10) == 0) {
        uVar6 = 0x1140;
        _DIALOG_PAPPWIN(0x1140,*param_1);
      }
      else {
        uVar6 = 0x10b0;
        FUN_10b0_0000(*(undefined2 *)(iVar4 + 10),*(undefined2 *)(iVar4 + 0xc));
      }
      uVar5 = 0x1140;
      local_5a = Ordinal_6(uVar6,local_e);
      if (local_5a != 0) goto LAB_1048_0f9e;
      uVar5 = ((undefined2 *)param_1)[3];
      _CURSOR_PUSH(0x1140,0,0x7f02,((undefined2 *)param_1)[2] + 0x44);
      local_56 = Ordinal_32(0x1140,0,*(undefined2 *)((int)local_8e + 0x22),
                            *(undefined2 *)((int)local_8e + 0x24),local_e[0],local_e[1],uVar5);
      lVar3 = local_24;
      if (local_56 == 0) {
        local_56 = Ordinal_32(0x1140,0,*(undefined2 *)((int)local_1e + 0x22),
                              *(undefined2 *)((int)local_1e + 0x24),local_e[2],local_e[3]);
        lVar3 = local_24;
      }
      local_24._2_2_ = (undefined2)((ulong)lVar3 >> 0x10);
      local_24._0_2_ = (int)lVar3;
      if ((local_56 == 0) && (lVar3 != 0)) {
        puVar2 = (undefined2 *)((int)local_24 + 0x24);
        puVar1 = (undefined2 *)((int)local_24 + 0x22);
        local_24 = lVar3;
        local_56 = Ordinal_32(0x1140,0,*puVar1,*puVar2,local_6,local_4);
        lVar3 = local_24;
      }
      uVar5 = 0x1140;
      local_24 = lVar3;
      _CURSOR_POP(0x1140,((undefined2 *)param_1)[2] + 0x44);
      if (local_56 == 0) goto LAB_1048_0f9e;
    }
  }
LAB_1048_0e38:
  uVar5 = 0x1140;
  if (local_56 == 0x400) {
    uVar5 = 0x1040;
    FUN_1040_1614(2000);
  }
LAB_1048_0f9e:
  local_54 = 0;
  do {
    iVar4 = local_54;
    FREEHVNULL(uVar5,*(undefined2 *)(local_1a + local_54));
    uVar5 = 0x1140;
    FREEPVNULL(0x1140,local_e[iVar4 * 2]);
    local_54 = local_54 + 1;
  } while (local_54 < 3);
  _CURSOR_POP(0x1140,((undefined2 *)param_1)[2] + 0x44);
  return;
}



void __stdcall16far FUN_1048_0ff3(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_4 [2];
  
  uVar5 = _FINBMDI_PBMDI((int)param_1,param_1._2_2_);
  uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar2 = (int)uVar5;
  iVar3 = ECSETATTPB(0x1060,2,(int)param_1 + 0x1a,param_1._2_2_,0x800d,4,
                     *(undefined2 *)(iVar2 + 0x27));
  if (iVar3 == 0) {
    if (*(int *)((int)param_1 + 0x16) == 0) {
      bVar1 = *(byte *)(iVar2 + 0x1a) & 0xf7;
    }
    else {
      bVar1 = *(byte *)(iVar2 + 0x1a) | 8;
    }
    *(byte *)(iVar2 + 0x1a) = bVar1;
    local_4[0] = *(undefined1 *)(iVar2 + 0x1a);
    iVar3 = ECSETATTPB(0x1140,1,local_4,unaff_SS,0x8007,6,*(undefined2 *)(iVar2 + 0x27));
    if (iVar3 == 0) {
      ECSETATTPB(0x1140,2,(int)param_1 + 0x18,param_1._2_2_,0x8014,7,*(undefined2 *)(iVar2 + 0x27));
    }
  }
  return;
}



void __stdcall16far _FINOPTIONSDLG__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x4c8;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



undefined2 __stdcall16far
FUN_1048_1282(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar7 = 0x10d0;
  uVar2 = *param_4;
  uVar5 = ((undefined2 *)param_4)[1];
  uVar6 = uVar5;
  uVar4 = _DIALOG_PFLDFROMTMC(unaff_CS,0x16,uVar2);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*(undefined4 *)((int)uVar4 + 0x3c) + 0x48);
  (*(code *)*puVar1)(0x1140,*param_1,uVar4,uVar6,uVar7);
  uVar4 = _DIALOG_PFLDFROMTMC(0x1140,0x17,uVar2);
  puVar1 = (undefined2 *)((int)*(undefined4 *)((int)uVar4 + 0x3c) + 0x48);
  (*(code *)*puVar1)(0x1140,((undefined2 *)param_1)[1],uVar4,uVar5);
  uVar2 = _DIALOG_PFLDFROMTMC(0x1140,0x18,uVar2);
  _FLDRADG_SETGRV(0x1140,((undefined2 *)param_1)[2],uVar2);
  return 0;
}



void __stdcall16far FUN_1048_130f(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 local_6;
  
  uVar8 = 0x10d0;
  iVar1 = *param_2;
  iVar6 = ((int *)param_2)[1];
  puVar2 = (undefined2 *)*(int *)(iVar1 + 0x20);
  uVar3 = *(undefined2 *)(iVar1 + 0x22);
  local_6 = (undefined2 *)CONCAT22(uVar3,puVar2);
  if (*(int *)((int)param_1 + 4) == 0x19) {
    iVar7 = iVar6;
    uVar5 = _DIALOG_PFLDFROMTMC(unaff_CS,0x16,iVar1);
    puVar4 = (undefined2 *)((int)*(undefined4 *)((int)uVar5 + 0x3c) + 0x4c);
    uVar8 = (*(code *)*puVar4)(0x1140,uVar5,iVar7,uVar8);
    *local_6 = uVar8;
    uVar5 = _DIALOG_PFLDFROMTMC(0x1140,0x17,iVar1);
    puVar4 = (undefined2 *)((int)*(undefined4 *)((int)uVar5 + 0x3c) + 0x4c);
    uVar8 = (*(code *)*puVar4)(0x1140,uVar5,iVar6);
    puVar2[1] = uVar8;
    uVar5 = _DIALOG_PFLDFROMTMC(0x1140,0x18,iVar1);
    puVar2[2] = *(undefined2 *)((int)uVar5 + 0x40);
    _DIALOG_EXITMODAL(0x1140,0x19,iVar1);
  }
  return;
}



int __cdecl16far FUN_1048_13cc(void)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 in_DX;
  undefined2 unaff_CS;
  undefined2 uVar6;
  int unaff_SS;
  undefined4 uVar7;
  int local_8;
  undefined4 local_6;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar4 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    iVar4 = FUN_1048_19cd(0x10d0);
  }
  uVar7 = HVALLOCFN(unaff_CS,0x10);
  *(undefined2 *)(iVar4 + 0x28) = (int)uVar7;
  *(undefined2 *)(iVar4 + 0x2a) = (int)((ulong)uVar7 >> 0x10);
  if (*(int *)(iVar4 + 0x2a) == 0 && *(int *)(iVar4 + 0x28) == 0) {
    local_8 = 0x400;
  }
  else {
    puVar3 = (undefined2 *)*(undefined4 *)(iVar4 + 0x28);
    piVar1 = (int *)*puVar3;
    uVar2 = ((undefined2 *)puVar3)[1];
    local_6 = (int *)CONCAT22(uVar2,piVar1);
    uVar6 = 0x1140;
    local_8 = ECOIDEXISTS(0x1140,0x6566,0x5072,*(undefined2 *)(iVar4 + 0x1a));
    if (((((local_8 != 0) ||
          (local_8 = FUN_1048_153f(*(undefined2 *)(iVar4 + 0x28),*(undefined2 *)(iVar4 + 0x2a)),
          local_8 != 0)) || (*local_6 != 3)) || ((piVar1[1] != 0 || (piVar1[2] < 0x2d5)))) &&
       ((local_8 == 0 || ((local_8 == 0x1001 || (local_8 == 0x1014)))))) {
      iVar5 = GETPRIVATEPROFILEINT(0x1140,0x17c,0x1020,10,0x10bd,0x1020,0x33f);
      piVar1[0xe] = iVar5;
      *local_6 = 3;
      piVar1[1] = 0;
      piVar1[2] = 0xbc2;
      piVar1[0xb] = *(int *)((int)*(undefined4 *)(iVar4 + 0x12) + 0x16);
      piVar1[0xc] = piVar1[0xc] | 0x1b8;
      uVar6 = 0x1068;
      local_8 = ECCOMMITPREFS(local_8 != 0x1001);
    }
    if (local_8 == 0) {
      local_8 = ECOPENPHENC(uVar6,0,0,0xde2,0x1068,iVar4 + 0x30,in_DX,0xc0,0,0x6566,0x5072,
                            *(undefined2 *)(iVar4 + 0x1a));
    }
  }
  return local_8;
}



int __stdcall16far FUN_1048_153f(undefined2 *param_1)

{
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 *puVar1;
  undefined2 local_13e;
  undefined2 local_13c;
  int local_13a;
  undefined2 uStack_138;
  int local_136;
  undefined2 local_134;
  undefined2 local_132;
  undefined1 local_130 [294];
  undefined2 local_a;
  int local_8;
  undefined2 local_6 [2];
  
  local_136 = 0;
  local_13e = 0x6566;
  local_13c = 0x5072;
  puVar1 = local_130;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_13a = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    local_13a = FUN_1048_19cd(0x10d0,puVar1);
  }
  uStack_138 = in_DX;
  local_136 = ECOIDEXISTS(unaff_CS,local_13e,local_13c,*(undefined2 *)(local_13a + 0x1a));
  if ((local_136 == 0) &&
     (local_136 = ECOPENPHCBC(0x1140,0,0,0,0,local_6,unaff_SS,0,&local_13e,unaff_SS,
                              *(undefined2 *)(local_13a + 0x1a)), local_136 == 0)) {
    local_a = 0x126;
    local_8 = local_136;
    local_136 = ECGETPELEMDATA(0x1140,&local_a,unaff_SS,puVar1,unaff_SS,local_6[0]);
    if (local_136 == 0) {
      local_134 = *param_1;
      local_132 = ((undefined2 *)param_1)[1];
      COPYRGB(0x1140,0x11e,local_134,local_132,puVar1 + 8);
      local_136 = ECCLOSEPHCBC(0x1140,local_6);
    }
    else {
      ECCLOSEPHCBC(0x1140,local_6);
    }
  }
  return local_136;
}



undefined2 __cdecl16far FUN_1048_1652(void)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  undefined4 uVar2;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    iVar1 = FUN_1048_19cd(0x10d0);
  }
  uVar2 = FUN_1048_16ae(0,0);
  *(undefined2 *)(iVar1 + 0x2c) = (int)uVar2;
  *(undefined2 *)(iVar1 + 0x2e) = (int)((ulong)uVar2 >> 0x10);
  if (*(int *)(iVar1 + 0x2e) != 0 || *(int *)(iVar1 + 0x2c) != 0) {
    return 0;
  }
  return 0x400;
}



uint * __stdcall16far FUN_1048_16ae(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  int unaff_SS;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 local_206 [256];
  undefined2 local_106;
  undefined2 uStack_104;
  undefined1 local_102 [256];
  
  uVar4 = unaff_CS;
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    uVar4 = 0x1140;
    param_1 = _NEWFN(unaff_CS,0x92);
  }
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    return (uint *)0x0;
  }
  puVar5 = (uint *)_OBJ__CTOR(uVar4,(int)param_1);
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (uint *)puVar5;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    uVar6 = *(undefined2 *)&DAT_10d0_0220;
    uVar7 = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    uVar7 = uVar4;
    uVar6 = FUN_1048_19cd(param_1._2_2_);
  }
  _local_106 = CONCAT22(uVar7,uVar6);
  *puVar5 = *puVar5 & 0xf804;
  puVar1[0xe] = 0;
  puVar1[0xb] = 0;
  puVar1[0x10] = 0;
  puVar1[0xf] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[0xd] = 0;
  puVar1[0xc] = 0;
  puVar1[0x36] = 0;
  puVar1[0x35] = 0;
  puVar1[0x38] = 0;
  puVar1[0x37] = 0;
  puVar1[0x3b] = 0;
  puVar1[0x3a] = 0;
  puVar1[0x3e] = 0;
  puVar1[0x3d] = 0;
  puVar1[0x40] = 0;
  puVar1[0x3f] = 0;
  puVar1[0x42] = 0;
  puVar1[0x41] = 0;
  FORMATSTRING1(0x1140,0x112,0x1028,0x1a6,0x1020,0x100,local_206);
  uVar7 = 0x1020;
  uVar6 = 0x33f;
  uVar4 = 0x1020;
  iVar2 = GETPRIVATEPROFILEINT(0x1140,0x17c,0x1020,*(int *)&DAT_10d0_0114 == 0,0x7b,0x1020,0x33f);
  if (iVar2 == 0) {
LAB_1048_1807:
    *(byte *)puVar5 = (byte)*puVar5 | 4;
  }
  else {
    uVar6 = 0x1020;
    uVar4 = 0xff1;
    iVar2 = GETPRIVATEPROFILESTRING
                      (0x1140,0x17c,0x1020,0x100,local_102,unaff_SS,0x1003,0x1020,0x7b,0x1020,0xff1)
    ;
    if (iVar2 == 0) {
      uVar4 = 0x1020;
      iVar2 = GETPROFILESTRING(0x1140,0x100,local_102,unaff_SS,0x1003,0x1020,local_206,unaff_SS,
                               0xff1);
      if (iVar2 == 0) goto LAB_1048_1807;
    }
    *(byte *)puVar5 = (byte)*puVar5 & 0xfb;
  }
  if ((*puVar5 & 4) != 0) {
    uVar3 = (undefined2)((ulong)_local_106 >> 0x10);
    iVar2 = (int)_local_106;
    if (*(int *)(iVar2 + 0xc) != 0 || *(int *)(iVar2 + 10) != 0) {
      GETMENU(0x1140,*(undefined2 *)*(undefined2 *)(iVar2 + 10),uVar4,uVar6,uVar7);
      GETSUBMENU(0x1140,1);
      iVar2 = DELETEMENU(0x1140,0,0x8a0);
      if (iVar2 == 0) {
        ENABLEMENUITEM(0x1140,3,0x8a0);
      }
      else {
        DELETEMENU(0x1140,0x400,8);
      }
    }
  }
  return puVar5;
}



void __stdcall16far ECCHECKVERSIONVFORMS(undefined4 param_1,undefined2 param_2)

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
  local_14 = 0x206;
  local_12 = 0x10d0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 6) = 0x20d;
  *(undefined2 *)(iVar1 + 8) = 0x10d0;
  ECVERSIONCHECK(unaff_CS,0x2d5,0,&local_1a,unaff_SS,iVar1,uVar2,param_2);
  return;
}



void __stdcall16far FUN_1048_18f8(undefined2 param_1)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uVar4;
  int local_c;
  
  local_c = 0;
  while ((local_c < DAT_10d0_0224 && (*(int *)(local_c * 2 + 0x226) != 0))) {
    local_c = local_c + 1;
  }
  if (DAT_10d0_0224 == local_c) {
    if (local_c == 100) {
      return;
    }
    DAT_10d0_0224 = DAT_10d0_0224 + 1;
  }
  DAT_10d0_0480 = DAT_10d0_0480 + 1;
  DAT_10d0_021e = 0;
  DAT_10d0_0222 = 0;
  DAT_10d0_0220 = 0;
  if (DAT_10d0_0482 == 0) {
    uVar4 = 0x42;
    iVar2 = GLOBALALLOC(unaff_CS,param_1,0);
    if (iVar2 == 0) {
      return;
    }
    *(undefined2 *)(local_c * 2 + 0x226) = unaff_SS;
    DAT_10d0_021e = unaff_SS;
    lVar3 = GLOBALLOCK(0x1140,iVar2,uVar4);
    lVar1 = lVar3;
  }
  else {
    lVar3 = PVALLOCFN(unaff_CS,0x10);
    lVar1 = CONCAT22(DAT_10d0_0222,DAT_10d0_0220);
    DAT_10d0_0222 = (undefined2)((ulong)lVar3 >> 0x10);
    DAT_10d0_0220 = (undefined2)lVar3;
    if (lVar3 != 0) {
      DAT_10d0_021e = unaff_SS;
      *(undefined2 *)(local_c * 2 + 0x226) = unaff_SS;
      lVar1 = CONCAT22(DAT_10d0_0222,DAT_10d0_0220);
    }
  }
  DAT_10d0_0222 = (undefined2)((ulong)lVar1 >> 0x10);
  DAT_10d0_0220 = (undefined2)lVar1;
  *(undefined2 *)(local_c * 4 + 0x2f0) = (int)lVar3;
  *(undefined2 *)(local_c * 4 + 0x2f2) = (int)((ulong)lVar3 >> 0x10);
  return;
}



undefined2 __cdecl16far FUN_1048_19cd(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_SS;
  bool bVar4;
  
  bVar4 = DAT_10d0_0224 == 0;
  if (!bVar4) {
    piVar3 = (int *)&DAT_10d0_0226;
    iVar2 = DAT_10d0_0224;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = piVar3 + 1;
      bVar4 = unaff_SS == *piVar1;
    } while (!bVar4);
    if (bVar4) {
      iVar2 = ((iVar2 - DAT_10d0_0224) + 1) * -4;
      DAT_10d0_0220 = *(undefined2 *)(iVar2 + 0x2f0);
      DAT_10d0_021e = unaff_SS;
      DAT_10d0_0222 = *(undefined2 *)(iVar2 + 0x2f2);
      return DAT_10d0_0220;
    }
  }
  return 0;
}



void __stdcall16far
FUN_1050_0000(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
                    // Segment:    11
                    // Offset:     00010360
                    // Length:     17f6
                    // Min Alloc:  17f7
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  Ordinal_5();
  ECOPENHBF(0x1140,param_1,param_2,param_3,param_4,param_5,param_6,0x10);
  return;
}



void __stdcall16far ECOPENANSIPHF(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  Ordinal_5();
  ECOPENPHF(0x1140,param_1,param_2,param_3,0x10);
  return;
}



void __stdcall16far ECSETFILEINFOANSI(undefined2 param_1,undefined2 param_2)

{
  Ordinal_5();
  ECSETFILEINFO(0x1140,param_1,param_2,0x10);
  return;
}



void __stdcall16far ECGETFILEINFOANSI(undefined2 param_1,undefined2 param_2)

{
  Ordinal_5();
  ECGETFILEINFO(0x1140,param_1,param_2,0x10);
  return;
}



int __stdcall16far
_NBMDI_ECCHANGEPBLOBPSLOB
          (undefined2 param_1,undefined2 *param_2,undefined2 param_3,undefined2 *param_4,
          undefined4 param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined2 in_DX;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 uVar10;
  undefined2 uVar11;
  int unaff_SS;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  int local_8;
  int local_6;
  int local_4;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar4 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar4 = FUN_1048_19cd(0x10d0);
  }
  uVar12 = PAPP(unaff_CS);
  uVar14 = (undefined2)((ulong)uVar12 >> 0x10);
  _CURSOR_PUSH(0x1140,0,0x7f02,(int)uVar12 + 0x44);
  uVar11 = *(undefined2 *)(iVar4 + 0x1c);
  uVar13 = *(undefined2 *)(iVar4 + 0x1a);
  uVar9 = (undefined2)((ulong)param_4 >> 0x10);
  puVar6 = (undefined2 *)param_4;
  iVar5 = puVar6[3];
  uVar10 = 0x1140;
  local_8 = ECOPENPHAMC(0x1140,(int)param_5,param_5._2_2_,0x24f,0x1038,&local_6,unaff_SS,1,puVar6,
                        uVar9,puVar6[2],iVar5,uVar13);
  if (local_8 == 0) {
    uVar10 = 0x1088;
    iVar5 = (int)param_5;
    uVar13 = param_5._2_2_;
    local_8 = _NBMDI_ECCLOSEMSG(0,param_1,0,(int)param_5,param_5._2_2_);
    if ((local_8 == 0) || (*(int *)((int)param_5 + 0x29) == 0 && *(int *)((int)param_5 + 0x27) == 0)
       ) {
      *(int *)((int)param_5 + 0x27) = local_6;
      *(int *)((int)param_5 + 0x29) = local_4;
      local_4 = 0;
      local_6 = 0;
      puVar8 = (undefined2 *)((int)param_5 + 0xc);
      puVar7 = puVar6;
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      *(undefined2 *)((int)param_5 + 0x1f) = *param_2;
      *(undefined2 *)((int)param_5 + 0x21) = param_2[1];
      *(undefined2 *)((int)param_5 + 0x23) = param_2[2];
      *(undefined2 *)((int)param_5 + 0x25) = param_2[3];
      *(byte *)((int)param_5 + 0x2f) = *(byte *)((int)param_5 + 0x2f) & 0xfd;
      cVar3 = *(char *)((int)param_5 + 0x23);
      *(uint *)((int)param_5 + 0x2f) = *(uint *)((int)param_5 + 0x2f) | 0x108;
      *(uint *)((int)param_5 + 0x2f) =
           *(uint *)((int)param_5 + 0x2f) ^
           (byte)((cVar3 == 'f') << 4 ^ *(byte *)((int)param_5 + 0x2f)) & 0x10;
      if (((*(byte *)((int)param_5 + 0x2f) & 0x10) == 0) &&
         (*(int *)(iVar4 + 0x10) != 0 || *(int *)(iVar4 + 0xe) != 0)) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 4);
        (*(code *)*puVar1)(0x1088,0,0,1,puVar6,uVar9,uVar11,uVar14);
      }
      uVar11 = 0x1080;
      iVar4 = _NBMDI_ECRESTOREFLDSHAMC
                        (1,*(undefined2 *)((int)param_5 + 0x27),*(undefined2 *)((int)param_5 + 0x29)
                         ,(int)param_5,param_5._2_2_);
      if (iVar4 != 0) {
        uVar11 = 0x1140;
        MBBMESSAGEBOX(0x1080,0x30,0,0,0xcaa,0x1030,DAT_10d0_0110);
      }
      uVar13 = *(undefined2 *)((int)param_5 + 0x43);
      _DIALOG_SCROLLDIALOG(uVar11,0,4,*(undefined2 *)((int)param_5 + 0x41));
      iVar5 = *(int *)((int)param_5 + 0x43);
      uVar12 = _DIALOG_PAPPWIN(0x1140,*(undefined2 *)((int)param_5 + 0x41));
      uVar10 = 0x1088;
      FUN_1088_0bb5((int)param_5,param_5._2_2_,uVar12);
    }
  }
  *(uint *)((int)param_5 + 0x2f) = *(uint *)((int)param_5 + 0x2f) & 0xfef7;
  iVar4 = PAPP(uVar10,iVar5,uVar13);
  _CURSOR_POP(0x1140,iVar4 + 0x44);
  if (local_4 != 0 || local_6 != 0) {
    ECCLOSEPHAMC(0x1140,0,&local_6);
  }
  return local_8;
}



undefined2 __stdcall16far FUN_1050_02bb(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar3;
  long lVar4;
  undefined4 *in_stack_0000000c;
  undefined2 in_stack_0000000e;
  int iVar5;
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  int local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  local_c = 0;
  local_e = 0;
  local_6 = (undefined4 *)CONCAT22(in_stack_0000000e,in_stack_0000000c);
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_a = *(int *)&DAT_10d0_0220;
    in_stack_0000000e = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_a = FUN_1048_19cd(0x10d0);
  }
  local_e = *(int *)(local_a + 10);
  iVar5 = *(int *)(local_a + 0xc);
  if (iVar5 != 0 || local_e != 0) {
    local_c = iVar5;
    uStack_8 = in_stack_0000000e;
    lVar3 = _APPFRAME_PDOCACTIVE(unaff_CS,local_e);
    lVar4 = _BMDI_PPANEDOC((undefined4 *)local_6,local_6._2_2_);
    if ((lVar3 == lVar4) && (*(int *)(local_a + 0x10) != 0 || *(int *)(local_a + 0xe) != 0)) {
      puVar2 = (undefined2 *)
               (*(code *)*(undefined2 *)(undefined2 *)*local_6)
                         (0x1060,local_10,(undefined4 *)local_6,local_6._2_2_,iVar5);
      puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(local_a + 0xe);
      (*(code *)*puVar1)(0x1060,*puVar2);
    }
  }
  return 0;
}



int __stdcall16far
FUN_1050_0374(undefined2 param_1,undefined2 param_2,int param_3,char *param_4,undefined2 param_5,
             undefined2 param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  int unaff_SS;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_30 [10];
  uint local_26;
  int local_24;
  int local_1e;
  byte local_1c [2];
  undefined2 local_1a;
  undefined2 uStack_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  char *local_e;
  undefined2 local_c;
  char *local_a;
  int local_6;
  char *local_4;
  
  local_4 = (char *)0x0;
  local_6 = 0;
  local_12 = (char *)0x0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    uVar4 = *(undefined2 *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    uVar4 = FUN_1048_19cd(0x10d0);
  }
  _local_1a = CONCAT22(in_DX,uVar4);
  local_14 = ECGETFILEATTRANSI(0x10,local_1c,unaff_SS,param_3,param_4);
  if (local_14 != 0) {
    return local_14;
  }
  if ((local_1c[0] & 0x10) == 0) {
    iVar2 = ECGETFILEINFOANSI(local_30,unaff_SS,param_3,param_4);
    if (iVar2 == 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_7 + 8) + 0x60);
      uVar3 = (*(code *)*puVar1)(0x1040,(int)param_7,param_7._2_2_);
      local_24 = local_24 + (uint)CARRY2(uVar3,local_26);
      if ((-1 < local_24) && ((0 < local_24 || (0x7ff7 < uVar3 + local_26)))) goto LAB_1050_03d6;
    }
    uVar4 = (undefined2)((ulong)_local_1a >> 0x10);
    iVar2 = (int)_local_1a;
    if (*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0xe) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xe) + 8);
      (*(code *)*puVar1)(0x1040,0,param_1,param_2,0x559,0x1028);
    }
    iVar2 = local_26 + 1;
    pcVar7 = (char *)0x0;
    iVar6 = 0x1040;
    local_16 = iVar2;
    local_12 = (char *)PVALLOCFN(0x1040,0);
    if (local_12 == (char *)0x0) {
      local_14 = 0x400;
      param_3 = iVar6;
      param_4 = pcVar7;
    }
    else {
      local_14 = FUN_1050_0000(0,0,&local_6,unaff_SS,4,1,param_3,param_4);
      if (local_14 == 0) {
        param_3 = local_6;
        param_4 = local_4;
        local_14 = ECREADHBF(0x1140,&local_1e,unaff_SS,local_16,local_12,local_6);
        if (local_14 == 0) {
          local_e = (char *)local_12 + local_1e;
          local_c = local_12._2_2_;
          local_a = local_12;
          while ((char *)local_a < local_e) {
            if (*local_a == '\0') {
              *local_a = ' ';
            }
            local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + 1);
          }
          ((char *)local_12)[local_1e] = '\0';
          local_14 = _EDIT_ECREPLACETEXTANDOBJ(0x1140,1,0,0,0,0,local_12,(int)param_7);
          param_3 = param_7._2_2_;
        }
      }
    }
    pcVar5 = local_12;
    FREEPVNULL(0x1140,(char *)local_12);
    uVar4 = (undefined2)((ulong)pcVar5 >> 0x10);
    if (local_4 != (char *)0x0 || local_6 != 0) {
      pcVar7 = local_4;
      ECCLOSEHBF(0x1140,local_6);
      pcVar5 = (char *)CONCAT22(uVar4,pcVar7);
    }
    uVar4 = (undefined2)((ulong)_local_1a >> 0x10);
    iVar6 = (int)_local_1a;
    if (*(int *)(iVar6 + 0x10) != 0 || *(int *)(iVar6 + 0xe) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar6 + 0xe) + 0x10);
      (*(code *)*puVar1)(0x1140,pcVar5,param_3,param_4,iVar2);
    }
  }
  else {
LAB_1050_03d6:
    local_14 = 0x60f;
  }
  return local_14;
}



void __stdcall16far FUN_1050_0529(undefined2 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if ((((*(int *)(iVar2 + 0xe) == 0x4282) && (*(int *)(iVar2 + 0x10) == 0x6c75)) &&
      (*(int *)(iVar2 + 0x12) == 0x5086)) && (*(int *)(iVar2 + 0x14) == 0x434c)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_1050_0d42(0,1,(undefined2 *)param_1,param_1._2_2_);
  }
  else {
    ((undefined2 *)param_1)[1] = 0;
    *param_1 = 0;
  }
  return;
}



void __stdcall16far FUN_1050_058a(undefined2 param_1,undefined1 *param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *local_10;
  undefined2 local_e;
  undefined2 local_c;
  
  local_e = (undefined2)((ulong)param_2 >> 0x10);
  local_10 = (undefined1 *)param_2;
  *param_2 = 0;
  local_c = param_1;
  TMCMODALDIALOGPARAM(unaff_CS,&local_10,unaff_SS,0x3ee,0x1010,param_3);
  return;
}



void __stdcall16far _FININSERTOBJECT__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0xaac;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



undefined2 __stdcall16far _FININSERTOBJECT_ECINITIALIZE(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *in_stack_0000000c;
  int local_a;
  undefined1 local_8 [2];
  long local_6;
  
  local_6 = _DIALOG_PFLDFROMTMC(unaff_CS,0xc,*in_stack_0000000c);
  uVar1 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_6 != 0) {
    _LBXC_GETCACHESIZE(0x1140,&local_a,unaff_SS,local_8,unaff_SS,
                       *(undefined2 *)(*(int *)((int)local_6 + 0x22) + 0x32));
    if (local_a == 0) {
      uVar1 = _DIALOG_PFLDFROMTMC(0x1140,1,*in_stack_0000000c);
      _FLD_ENABLE(0x1140,0,uVar1);
    }
    else {
      _FLDLBX_SELECTENTRY(0x1140,1,0,(undefined2)local_6);
    }
  }
  return 0;
}



void __stdcall16far
_FININSERTOBJECT_EXIT
          (undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_12 [2];
  int *local_10;
  undefined4 local_c;
  undefined1 local_8 [2];
  int local_6;
  int local_4;
  
  local_c = (undefined2 *)CONCAT22(param_2,param_1);
  iVar1 = _DIALOG_TMCMODALEXIT(unaff_CS,*param_5);
  if (iVar1 == 1) {
    uVar2 = _DIALOG_PFLDFROMTMC(0x1140,0xc,*param_5);
    _FLDLBX_GETCARETITEM(0x1140,local_12,unaff_SS,local_8,unaff_SS,&local_10,unaff_SS,uVar2);
    iVar1 = LSTRLEN(0x1140,*local_10);
    local_4 = ((int *)local_10)[1];
    local_6 = iVar1 + *local_10 + 1;
    uVar2 = (undefined2)((ulong)local_c >> 0x10);
    SZCOPYN(0x1140,((undefined2 *)local_c)[2],*local_c,((undefined2 *)local_c)[1],local_6);
  }
  return;
}



undefined2 __stdcall16far
ECNEXTENTRYINSERTOBJECT
          (int param_1,undefined2 param_2,undefined2 param_3,int *param_4,int *param_5,int param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined1 local_18c [128];
  int local_10c;
  undefined2 uStack_10a;
  undefined2 local_108;
  undefined2 local_106;
  int local_104;
  char local_102 [128];
  undefined1 local_82 [128];
  
  uVar8 = 0x10d0;
  local_10c = param_1;
  uStack_10a = param_2;
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  ((int *)param_4)[1] = 0;
  *param_4 = 0;
  *param_5 = 0;
  if (param_6 != 0) {
    *(undefined2 *)(param_1 + 0xc) = 0;
    *(undefined2 *)(param_1 + 10) = 0;
    unaff_CS = 0x1140;
    lVar6 = Ordinal_1();
    if (lVar6 != 0) {
      return 0;
    }
  }
  do {
    do {
      do {
        puVar1 = (uint *)(local_10c + 10);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 1;
        *(int *)(local_10c + 0xc) = *(int *)(local_10c + 0xc) + (uint)(0xfffe < uVar2);
        lVar6 = Ordinal_7(unaff_CS,0x80,0,local_102);
        if (lVar6 != 0) {
          Ordinal_3(0x1140,*(undefined2 *)(local_10c + 6),*(undefined2 *)(local_10c + 8),uVar8);
          return 0;
        }
        unaff_CS = 0x1140;
      } while (local_102[0] == '.');
      SZCOPYN(0x1140,0x80,local_82,unaff_SS,local_102);
      SZAPPENDN(0x1140,0x80,local_82,unaff_SS,0xf21);
      local_108 = 0x80;
      local_106 = 0;
      unaff_CS = 0x1140;
      lVar6 = Ordinal_6(0x1140,&local_108);
    } while (lVar6 != 0);
    local_108 = 0x80;
    local_106 = 0;
    unaff_CS = 0x1140;
    lVar6 = Ordinal_6(0x1140,&local_108);
  } while (lVar6 != 0);
  iVar3 = LSTRLEN(0x1140,local_102);
  iVar4 = LSTRLEN(0x1140,local_18c);
  iVar4 = iVar3 + iVar4 + 2;
  local_104 = iVar4;
  uVar7 = HVALLOCFN(0x1140,0);
  iVar3 = (int)((ulong)uVar7 >> 0x10);
  *param_4 = (int)uVar7;
  ((int *)param_4)[1] = iVar3;
  if (iVar3 != 0 || *param_4 != 0) {
    *param_5 = local_104;
    LSTRLEN(0x1140,local_102);
    iVar3 = LSTRLEN(0x1140,local_18c);
    iVar4 = LSTRCPY(0x1140,local_18c,unaff_SS,**(undefined2 **)param_4);
    LSTRCPY(0x1140,local_102,unaff_SS,iVar4 + iVar3 + 1);
    return 0;
  }
  Ordinal_3(0x1140,*(undefined2 *)(local_10c + 6),*(undefined2 *)(local_10c + 8),iVar4);
  return 0x400;
}



int __stdcall16far
FUN_1050_08f2(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_1e [6];
  undefined1 local_18 [2];
  undefined1 local_16 [10];
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_c = 0;
  local_6 = 0xe;
  local_4 = 0;
  local_8 = ECOPENANSIPHF(&local_c,unaff_SS,0x10,param_1,param_2);
  if (local_8 == 0) {
    local_8 = FUN_1050_09b5(local_c,param_3,param_4);
  }
  if (local_c != 0) {
    unaff_CS = 0x1140;
    local_a = ECCLOSEHF();
    if ((local_a != 0) && (local_8 == 0)) {
      local_8 = local_a;
    }
  }
  if (local_8 == 0) {
    local_8 = ECGETFILEINFOANSI(local_1e,unaff_SS,param_1,param_2);
    if (local_8 == 0) {
      FILLSTAMPSFROMDTR(unaff_CS,local_16,unaff_SS,local_18,unaff_SS,param_3 + 0x38);
      local_8 = ECSETFILEINFOANSI(local_1e,unaff_SS,param_1,param_2);
    }
  }
  if (local_8 != 0) {
    ECDELETEFILEANSI(param_1,param_2);
  }
  return local_8;
}



int __stdcall16far FUN_1050_09b5(undefined2 param_1,undefined4 param_2)

{
  undefined2 in_DX;
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  uint local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  local_4 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_8 = *(undefined2 *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_8 = FUN_1048_19cd(0x10d0);
  }
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  local_6 = in_DX;
  if (*(int *)(iVar1 + 0x32) == 0 && *(int *)(iVar1 + 0x30) == 0) {
    local_c = 0;
    local_e = 0;
    local_10 = 0;
    local_12 = 0;
    local_a = (uint)((*(byte *)(iVar1 + 0x2a) & 1) != 0);
    uVar3 = 0x1048;
    local_4 = FUN_1048_065f(&local_e,unaff_SS,0,iVar1,uVar2);
    if (local_4 == 0) {
      uVar3 = 0x1140;
      local_4 = ECOPENATTACHMENT(0x1048,&local_12,unaff_SS,0,*(undefined2 *)(iVar1 + 0x16),
                                 *(undefined2 *)(iVar1 + 0x18),local_e);
      if (local_4 == 0) {
        uVar3 = 0x1048;
        local_4 = ECCOPYHAMCATTACHTOHF(local_a,param_1,local_12,local_10);
      }
    }
    if (local_10 != 0 || local_12 != 0) {
      ECCLOSEPHAMC(uVar3,0,&local_12);
    }
    if (local_c != 0 || local_e != 0) {
      FUN_1050_0529(&local_e,unaff_SS,iVar1,uVar2);
    }
  }
  else {
    local_a = 0;
    local_4 = ECOPENANSIPHF(&local_a,unaff_SS,2,*(undefined2 *)(iVar1 + 0x30),
                            *(undefined2 *)(iVar1 + 0x32));
    if (local_4 == 0) {
      unaff_CS = 0x10a8;
      local_4 = FUN_10a8_0199(param_1,local_a);
    }
    if (local_a != 0) {
      ECCLOSEHF(unaff_CS,local_a);
    }
  }
  return local_4;
}



int __stdcall16far
ECCOPYFILETOHAMCATTACH
          (undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 local_26 [6];
  undefined2 local_20;
  undefined2 local_1e;
  int local_14;
  undefined2 local_12 [7];
  int local_4;
  
  uVar7 = 0x10d0;
  local_14 = 0;
  uVar5 = param_4;
  uVar6 = param_5;
  local_4 = ECGETFILEINFOANSI(local_26,unaff_SS,param_4,param_5);
  if (local_4 == 0) {
    FILLDTRFROMSTAMPS(unaff_CS,local_12,unaff_SS,local_1e);
    unaff_CS = 0x1140;
    uVar5 = param_3;
    local_4 = ECSETATTPB(0x1140,0xe,local_12,unaff_SS,0x8013,3,param_2);
    uVar6 = local_20;
    if (local_4 == 0) {
      local_4 = ECOPENANSIPHF(&local_14,unaff_SS,2,param_4,param_5);
      uVar6 = local_20;
      if (local_4 == 0) {
        local_4 = FUN_1050_0b92(param_2,param_3,local_14);
        uVar6 = local_20;
      }
    }
  }
  if ((local_14 != 0) && (iVar3 = ECCLOSEHF(unaff_CS,local_14,uVar5,uVar6,uVar7), local_4 == 0)) {
    local_4 = iVar3;
  }
  if (param_1._2_2_ != 0 || (undefined2 *)param_1 != (undefined2 *)0x0) {
    puVar4 = local_12;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = (undefined2 *)param_1;
      param_1._0_2_ = (undefined2 *)param_1 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
  }
  return local_4;
}



int __stdcall16far FUN_1050_0b92(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 in_DX;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 uVar6;
  int unaff_SS;
  bool bVar7;
  long lVar8;
  undefined2 uVar9;
  undefined2 local_20;
  undefined2 local_1c;
  int local_1a;
  int local_18;
  undefined2 local_16;
  undefined2 uStack_14;
  int local_12;
  uint local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  int local_6;
  uint local_4;
  
  local_18 = 0;
  local_1a = 0;
  local_e = 0;
  local_10 = 0;
  local_4 = 0;
  local_12 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    uVar5 = *(undefined2 *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    uVar5 = FUN_1048_19cd(0x10d0);
  }
  _local_16 = CONCAT22(in_DX,uVar5);
  uVar5 = 0x1140;
  local_12 = ECSIZEOFHF(unaff_CS,&local_8,unaff_SS);
  lVar8 = 0;
  if (local_12 != 0) goto LAB_1050_0d09;
  local_12 = ECOPENATTRIBUTE(0x1140,&local_1a,unaff_SS,local_8,local_6,1,0x800f,6,param_1);
  if ((local_12 != 0) || (local_12 = ECSETSIZEHAS(0x1140,local_8,local_6,local_1a), local_12 != 0))
  {
    uVar5 = 0x1140;
    lVar8 = 0;
    if (local_12 != 0x1004) goto LAB_1050_0d09;
    uVar5 = 0x1140;
    local_12 = ECOPENATTRIBUTE(0x1140,&local_1a,unaff_SS,local_8,local_6,2,0x800f,6,param_1);
    lVar8 = 0;
    if (local_12 != 0) goto LAB_1050_0d09;
  }
  uVar5 = 0x1140;
  lVar8 = PBALLOCATEBUF(0x1140,&local_1c);
  if (lVar8 != 0) {
    iVar3 = local_6;
    uVar2 = FUN_10c0_00ba();
    local_c = uVar2 + local_8;
    local_a = iVar3 + local_6 + (uint)CARRY2(uVar2,local_8);
    uVar6 = 0x10c0;
    while (uVar5 = uVar6, local_6 != 0 || local_8 != 0) {
      uVar5 = 0x1140;
      uVar9 = param_3;
      local_12 = ECREADHF(uVar6,&local_4,unaff_SS,local_1c,lVar8);
      if (local_12 != 0) break;
      uVar5 = 0x1140;
      iVar3 = local_18;
      local_12 = ECWRITEHAS(0x1140,local_4,lVar8,local_1a);
      if (local_12 != 0) break;
      bVar7 = local_8 < local_4;
      local_8 = local_8 - local_4;
      local_6 = local_6 - (uint)bVar7;
      bVar7 = CARRY2(local_10,local_4);
      local_10 = local_10 + local_4;
      local_e = local_e + (uint)bVar7;
      uVar6 = uVar5;
      if (DAT_10d0_01a8 != 0) {
        uVar5 = (undefined2)((ulong)_local_16 >> 0x10);
        iVar4 = (int)_local_16;
        if (*(int *)(iVar4 + 0x10) != 0 || *(int *)(iVar4 + 0xe) != 0) {
          puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 0x3c);
          (*(code *)*puVar1)(0x1140,local_c,local_a,local_10,local_e,iVar3,uVar9);
        }
      }
    }
  }
LAB_1050_0d09:
  local_20 = (undefined2)lVar8;
  uVar6 = uVar5;
  if (lVar8 != 0) {
    uVar6 = 0x1140;
    FREEPV(uVar5,local_20);
  }
  if ((local_18 != 0 || local_1a != 0) && (iVar3 = ECCLOSEPHAS(uVar6,&local_1a), local_12 == 0)) {
    local_12 = iVar3;
  }
  return local_12;
}



int __stdcall16far FUN_1050_0d42(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = ECCLOSEPHAMC(unaff_CS,param_2,param_3);
  if (iVar1 != 0) {
    if (param_1 == 0) {
      param_1 = iVar1;
    }
    ECCLOSEPHAMC(0x1140,0,param_3);
  }
  return param_1;
}



undefined2 __stdcall16far FUN_1050_0d7c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 *in_stack_00000010;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)*in_stack_00000010 >> 0x10);
  iVar5 = (int)*in_stack_00000010;
  iVar1 = *(int *)(iVar5 + 0x20);
  uVar6 = *(undefined2 *)(iVar5 + 0x22);
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar5 = *(int *)&DAT_10d0_0220;
    uVar4 = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    uVar4 = uVar6;
    iVar5 = FUN_1048_19cd(0x10d0);
  }
  iVar2 = *(int *)((int)param_1 + 4);
  if (iVar2 == 0x836) {
    *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) | 2;
    if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) goto LAB_1050_0df5;
    uVar7 = 1;
  }
  else {
    if (iVar2 == 0x837) {
      if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
        return 1;
      }
      puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 0x1c);
      (*(code *)*puVar3)(unaff_CS,2,0,0,iVar1,uVar6);
      return 1;
    }
    if (iVar2 != 0x838) {
      if (iVar2 == 0x839) {
        if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
          return 1;
        }
        puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 0x14);
        (*(code *)*puVar3)(unaff_CS,iVar1,uVar6);
        return 1;
      }
      if (iVar2 == 0x83e) {
        if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
          return 1;
        }
        puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 0x18);
        (*(code *)*puVar3)(unaff_CS,iVar1,uVar6);
        return 1;
      }
      if (iVar2 == 0x8ff) {
        if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
          return 1;
        }
        uVar7 = 2;
      }
      else if (iVar2 == 0x900) {
        if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
          return 1;
        }
        uVar7 = 3;
      }
      else {
        if (iVar2 != 0x901) {
          if (iVar2 == 0x963) {
            if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
              return 1;
            }
            uVar6 = 0xffff;
          }
          else {
            if (iVar2 != 0x964) {
              return 0;
            }
            if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
              return 1;
            }
            uVar6 = 1;
          }
          puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 0x24);
          (*(code *)*puVar3)(unaff_CS,0,uVar6);
          return 1;
        }
        if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
          return 1;
        }
        uVar7 = 4;
      }
      puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 0x20);
      (*(code *)*puVar3)(unaff_CS,uVar7,iVar1,uVar6);
      return 1;
    }
    *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) | 2;
    if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) goto LAB_1050_0df5;
    uVar7 = 3;
  }
  puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 0x1c);
  (*(code *)*puVar3)(unaff_CS,uVar7,0,0,iVar1,uVar6);
LAB_1050_0df5:
  *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) & 0xfd;
  return 1;
}



void __stdcall16far
FUN_1050_13fe(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x10d0;
  uVar3 = _FINBMDI_PBMDI(param_5,param_6);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  iVar1 = FUN_1070_06d2(param_1,param_2,*(undefined2 *)((int)uVar3 + 0x31),
                        *(undefined2 *)((int)uVar3 + 0x33),param_3,param_4);
  if (iVar1 == 0x202) {
    FUN_1098_12a5(uVar4);
  }
  else if ((iVar1 != 0) && (iVar1 != 599)) {
    if (iVar1 == 0x400) {
      uVar2 = 2000;
    }
    else {
      uVar2 = 0x80b;
    }
    FUN_1040_1614(uVar2);
  }
  return;
}



undefined2 __stdcall16far
FUN_1050_145f(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 *param_6)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint local_4;
  
  uVar9 = 0x10d0;
  uVar11 = 0;
  uVar10 = 0;
  iVar5 = *(int *)((int)param_1 + 4);
  uVar7 = 0x1060;
  uVar8 = _FINBMDI_PBMDI((undefined2 *)param_6,param_6._2_2_);
  uVar4 = (undefined2)((ulong)uVar8 >> 0x10);
  iVar2 = (int)uVar8;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar3 = *(int *)&DAT_10d0_0220;
    uVar6 = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    uVar7 = 0x1048;
    uVar6 = uVar4;
    iVar3 = FUN_1048_19cd(uVar9,uVar10,uVar11);
  }
  if ((*(int *)(iVar3 + 0xc) == 0 && *(int *)(iVar3 + 10) == 0) || (iVar5 != 0xbd6)) {
    uVar4 = 0;
  }
  else {
    local_4 = (uint)((*(byte *)(iVar2 + 0x2f) & 0x40) == 0);
    iVar5 = ECSETATTPB(uVar7,2,&local_4,unaff_SS,0x10,4,*(undefined2 *)(iVar2 + 0x27));
    if (iVar5 == 0) {
      *(uint *)(iVar2 + 0x2f) =
           *(uint *)(iVar2 + 0x2f) ^ (byte)(*(byte *)(iVar2 + 0x2f) ^ (char)local_4 << 6) & 0x40;
      uVar8 = PFLDOFPDIALOGATT(0x8004,1,*param_6,((undefined2 *)param_6)[1]);
      pbVar1 = (byte *)((int)uVar8 + 0x28);
      *pbVar1 = *pbVar1 | 8;
      FUN_1060_0933(param_4,param_5,(undefined2 *)param_6,param_6._2_2_);
    }
    uVar4 = 1;
  }
  return uVar4;
}



bool __stdcall16far FUN_1050_1556(undefined4 param_1)

{
  bool bVar1;
  undefined2 in_stack_00000010;
  undefined2 in_stack_00000012;
  
  bVar1 = *(int *)((int)param_1 + 4) == 0x904;
  if (bVar1) {
    FUN_1048_0bd6(in_stack_00000010,in_stack_00000012);
  }
  return bVar1;
}



int __stdcall16far
_NBMDI_ECGETSTEPPBLOB(undefined2 param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 local_88 [4];
  int local_84;
  int local_82;
  int local_80;
  int local_7e;
  int local_38;
  int local_36;
  int local_34;
  int local_17;
  int local_15;
  int local_12;
  undefined2 uStack_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_e = 0;
  local_6 = 0x23;
  local_4 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  _local_12 = CONCAT22(in_DX,iVar2);
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  iVar3 = (int)param_4;
  if (*(int *)(iVar3 + 0x2d) == 0 && *(int *)(iVar3 + 0x2b) == 0) {
    if ((*(byte *)(iVar3 + 0x2f) & 0x10) == 0) {
      return local_e;
    }
    if (param_2._2_2_ == 0 && (int *)param_2 == (int *)0x0) {
      return local_e;
    }
    if (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0xe) == 0) {
      iVar2 = 0;
    }
    else {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xe) + 0x38);
      iVar2 = (*(code *)*puVar1)(unaff_CS,local_88);
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    if (param_3 == 1) {
      local_80 = local_84;
      local_7e = local_82;
    }
    *param_2 = local_80;
    ((int *)param_2)[1] = local_7e;
    if (local_7e != 0 || local_80 != 0) {
      return 0;
    }
  }
  else {
    GETPOSITIONHCBC(unaff_CS,&local_c,unaff_SS,&local_38,unaff_SS,*(undefined2 *)(iVar3 + 0x2b));
    if (((local_38 != 0) || (-1 < param_3)) && ((local_38 < local_c + -1 || (param_3 < 1)))) {
      ECSEEKSMPDIELEM(0x1140,&param_3,unaff_SS,2,*(undefined2 *)((int)param_4 + 0x2b));
      if (param_2._2_2_ != 0 || (int *)param_2 != (int *)0x0) {
        local_c = 1;
        local_e = ECGETPELEMDATA(0x1140,&local_6,unaff_SS,&local_36,unaff_SS,
                                 *(undefined2 *)((int)param_4 + 0x2b));
        if (local_e != 0) {
          return local_e;
        }
        *param_2 = local_36;
        ((int *)param_2)[1] = local_34;
        iVar2 = ECGETINFOHCBC(0x1140,&local_a,unaff_SS,0,0,*(undefined2 *)((int)param_4 + 0x2b));
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = local_a;
        if ((char)local_a == -0x7d) {
          iVar2 = local_17;
          local_8 = local_15;
        }
        ((int *)param_2)[2] = iVar2;
        ((int *)param_2)[3] = local_8;
        local_e = 0;
      }
      ECSEEKSMPDIELEM(0x1140,&local_38,unaff_SS,1,*(undefined2 *)((int)param_4 + 0x2b));
      return local_e;
    }
  }
  return 0x1005;
}



void __stdcall16far
_ESPN_STEPMESSAGE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  if ((param_6._2_2_ != 0 || (int)param_6 != 0) &&
     (*(int *)((int)param_6 + 4) != 0 || *(int *)((int)param_6 + 2) != 0)) {
    if (*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0xe) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xe) + 0x30);
      (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_3,param_4,param_5,
                         *(undefined2 *)((int)param_6 + 2),*(undefined2 *)((int)param_6 + 4));
    }
  }
  return;
}



void __stdcall16far ECSETCURDIRANSI(void)

{
                    // Segment:    12
                    // Offset:     00011df0
                    // Length:     1751
                    // Min Alloc:  1752
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  Ordinal_5();
  ECSETCURDIR(0x1140,0x10);
  return;
}



undefined4 __stdcall16far PFINCREATE(int param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  if (param_1 == 1) {
    uVar1 = _FINDISM__CTOR(unaff_CS,0);
  }
  else if (param_1 == 2) {
    uVar1 = _FINEMDS__CTOR(unaff_CS,0);
  }
  else if (param_1 == 3) {
    uVar1 = _FINBOUNCE__CTOR(unaff_CS,0);
  }
  else if (param_1 == 0xc80) {
    uVar1 = _FINSAVE__CTOR(0,0);
  }
  else if (param_1 == 0xc81) {
    uVar1 = _FINSEND__CTOR(0,0);
  }
  else if (param_1 == 0xc82) {
    uVar1 = _FINREAD__CTOR(0,0);
  }
  else if (param_1 == 0xc83) {
    uVar1 = _FINESC__CTOR(0,0);
  }
  else if (param_1 == 0xc84) {
    uVar1 = _FINOOM__CTOR(0,0);
  }
  else if (param_1 == 0xc85) {
    uVar1 = _FINACTTOOL__CTOR(0,0);
  }
  else if (param_1 == 0xc86) {
    uVar1 = _FINOPTIONSDLG__CTOR(0,0);
  }
  else if (param_1 == 0xc87) {
    uVar1 = _FINTAB__CTOR(0,0);
  }
  else if (param_1 == 0xc88) {
    uVar1 = _FINPASTESPECIAL__CTOR(0,0);
  }
  else if (param_1 == 0xc89) {
    uVar1 = _FININSERTOBJECT__CTOR(0,0);
  }
  else if (param_1 == 0xc8a) {
    uVar1 = _FINSAVEAS__CTOR(0,0);
  }
  else if (param_1 == 0xc8b) {
    uVar1 = _FINSPELL__CTOR(0,0);
  }
  else if (param_1 == 0xc8c) {
    uVar1 = _FINMENUSPELL__CTOR(0,0);
  }
  else if (param_1 == 0xc8d) {
    uVar1 = _FINMENUFORM__CTOR(0,0);
  }
  else if (param_1 == 0xc8e) {
    uVar1 = _FINMENUEDIT__CTOR(0,0);
  }
  else if (param_1 == 0xc8f) {
    uVar1 = _FINMENUOLE__CTOR(0,0);
  }
  else if (param_1 == 0xc90) {
    uVar1 = _FINDROPFILES__CTOR(0,0);
  }
  else if (param_1 == 0xc91) {
    uVar1 = _FINNONDEL__CTOR(0,0);
  }
  else if (param_1 == 0xc92) {
    uVar1 = _FINABMENU__CTOR(0,0);
  }
  else if (param_1 == 0xc93) {
    uVar1 = _FINFIXFONT__CTOR(0,0);
  }
  else if (param_1 == 0xc94) {
    uVar1 = _FINHELP__CTOR(0,0);
  }
  else if (param_1 == 0xc95) {
    uVar1 = _FINDEFERCLOSE__CTOR(0,0);
  }
  else if (param_1 == 0xc96) {
    uVar1 = _FINBUSYWAIT__CTOR(0,0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



undefined2 * __stdcall16far FUN_1058_0223(undefined2 *param_1)

{
  undefined2 unaff_SS;
  
  *param_1 = 0;
  return param_1;
}



int __cdecl16far LHCLIENTDOCECLIPGLOBAL(void)

{
  if (DAT_10d0_017c == 0 && DAT_10d0_017a == 0) {
    Ordinal_41();
  }
  return DAT_10d0_017a;
}



void __stdcall16far
ECADDDLIBTOPOSITIONOBJECTS
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 local_c;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = 0x10d0;
  local_c = 0;
  local_4 = 0;
  local_6 = 0;
  do {
    uVar3 = param_7;
    iVar2 = _EDIT_FGETNEXTOBJ(unaff_CS,&local_6,unaff_SS,&local_c,unaff_SS,param_6);
    if (iVar2 == 0) {
      return;
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)local_c + 10) + 0x60);
    local_8 = (*(code *)*puVar1)(0x1140,param_1,param_2,param_3,param_4,param_5,(int)local_c,
                                 local_c._2_2_,uVar3,uVar4);
    unaff_CS = 0x1140;
  } while (local_8 == 0);
  return;
}



void __stdcall16far _FINPASTESPECIAL__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0xa5c;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



undefined2 __stdcall16far _FINPASTESPECIAL_DOUBLECLICK(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = 0x10d0;
  if (*(int *)((int)param_1 + 4) == 0x22) {
    uVar1 = _DIALOG_EXITMODAL(unaff_CS,0x23,*param_2);
  }
  return uVar1;
}



void __stdcall16far _FINBUSYWAIT__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x608;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



int __stdcall16far
FUN_1058_03bb(byte *param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 *local_12;
  
  uVar8 = 0x10d0;
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  puVar4 = (undefined2 *)param_4;
  uVar3 = puVar4[1];
  local_12 = (undefined2 *)_DIALOG_PAPPWIN(unaff_CS,*param_4);
  SETWINDOWTEXT(0x1140,*(undefined2 *)&DAT_10d0_0110,*(undefined2 *)&DAT_10d0_0112,*local_12,uVar3,
                uVar8);
  if ((*param_1 & 3) == 0) {
    uVar3 = puVar4[1];
    uVar7 = _DIALOG_PFLDFROMTMC(0x1140,9,*param_4);
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)uVar7 + 0x3c) + 0x38);
    iVar2 = (*(code *)*puVar1)(0x1140,0x8c2,0x1028,uVar7,uVar3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    uVar3 = puVar4[1];
    uVar7 = _DIALOG_PFLDFROMTMC(0x1140,9,*param_4);
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)uVar7 + 0x3c) + 0x38);
    iVar2 = (*(code *)*puVar1)(0x1140,0x942,0x1028,uVar7,uVar3);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = _DIALOG_PFLDFROMTMC(0x1140,2,*param_4);
    _FLD_ENABLE(0x1140,0,uVar3);
    _DIALOG_PAPPWIN(0x1140,*param_4);
    iVar2 = GETSYSTEMMENU(0x1140,0);
    if (iVar2 != 0) {
      ENABLEMENUITEM(0x1140,1,0xf060);
    }
  }
  if ((*param_1 & 4) != 0) {
    *param_1 = *param_1 & 0xfb;
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  *(undefined2 **)(pbVar5 + 2) = puVar4;
  *(undefined2 *)(pbVar5 + 4) = uVar6;
  (pbVar5 + 6)[0] = 0x77;
  (pbVar5 + 6)[1] = 5;
  (pbVar5 + 8)[0] = 0x58;
  (pbVar5 + 8)[1] = 0x10;
  (pbVar5 + 10)[0] = 0x54;
  (pbVar5 + 10)[1] = 0;
  (pbVar5 + 0xc)[0] = 0xa8;
  (pbVar5 + 0xc)[1] = 0x10;
  return 0;
}



void __stdcall16far FUN_1058_04ef(undefined4 param_1,undefined2 *param_2)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = ((undefined2 *)param_2)[1];
  if (*(int *)((int)param_1 + 4) == 10) {
    uVar1 = _DIALOG_PFLDFROMTMC(unaff_CS,0xb,*param_2);
    _DIALOG_SETFOCUS(0x1140,7,uVar1,uVar2);
    DEFWINDOWPROC(0x1140,0,0,0xf130,0x112);
  }
  return;
}



bool __stdcall16far FUN_1058_0549(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *in_stack_0000000a;
  
  uVar2 = (undefined2)((ulong)*in_stack_0000000a >> 0x10);
  iVar1 = (int)*in_stack_0000000a;
  return (*(byte *)*(undefined2 *)(iVar1 + 0x20) & 3) == 0;
}



void __stdcall16far FUN_1058_0577(int *param_1)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = 0x10d0;
  iVar3 = *param_1;
  iVar5 = ((int *)param_1)[1];
  if ((*(byte *)*(undefined2 *)(iVar3 + 0x20) & 2) != 0) {
    pbVar1 = (byte *)*(undefined2 *)(iVar3 + 0x20);
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    uVar4 = _DIALOG_PFLDFROMTMC(unaff_CS,9,iVar3);
    puVar2 = (undefined2 *)((int)*(undefined4 *)((int)uVar4 + 0x3c) + 0x38);
    (*(code *)*puVar2)(0x1140,0x8c2,0x1028,uVar4,iVar5,uVar6);
    uVar6 = _DIALOG_PFLDFROMTMC(0x1140,2,*param_1);
    _FLD_ENABLE(0x1140,1,uVar6);
    iVar3 = GETSYSTEMMENU(0x1140,0);
    if (iVar3 != 0) {
      ENABLEMENUITEM(0x1140,0,0xf060);
    }
  }
  return;
}



bool __stdcall16far FUN_1058_0612(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *local_6;
  
  pbVar2 = (byte *)param_1;
  for (local_6 = (byte *)&DAT_10d0_0196; (bVar1 = *local_6 ^ 0xaa, bVar1 == *pbVar2 && (bVar1 != 0))
      ; local_6 = local_6 + 1) {
    pbVar2 = pbVar2 + 1;
  }
  return bVar1 == 0;
}



long __stdcall16far FUN_1058_0688(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  long lVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  char *pcVar15;
  undefined2 uVar16;
  char *local_12;
  undefined2 local_10;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar16 = 0x10d0;
  pcVar15 = (char *)0x0;
  uVar14 = 0;
  uVar11 = 0x1040;
  lVar12 = FUN_1040_0840(0,0);
  uVar7 = (undefined2)((ulong)lVar12 >> 0x10);
  iVar3 = (int)lVar12;
  if (lVar12 != 0) {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    iVar8 = (int)param_2;
    pcVar15 = (char *)*(int *)(iVar8 + 0x2e);
    uVar14 = COPYMETAFILE(0x1040,0,0);
    *(undefined2 *)(iVar3 + 0x2e) = uVar14;
    uVar14 = *(undefined2 *)(iVar8 + 0x36);
    uVar11 = 0x1140;
    uVar13 = SZDUPSZ(0x1140,*(undefined2 *)(iVar8 + 0x34));
    *(undefined2 *)(iVar3 + 0x34) = (int)uVar13;
    *(undefined2 *)(iVar3 + 0x36) = (int)((ulong)uVar13 >> 0x10);
    puVar4 = (undefined2 *)(iVar8 + 0x38);
    puVar9 = (undefined2 *)(iVar3 + 0x38);
    for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = *puVar2;
    }
    puVar4 = (undefined2 *)(iVar8 + 0x20);
    puVar9 = (undefined2 *)(iVar3 + 0x20);
    for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = *puVar2;
    }
    *(undefined2 *)(iVar3 + 0x22) = 0xffff;
    *(undefined2 *)(iVar3 + 0x24) = 0xffff;
    uVar10 = *(undefined2 *)(iVar8 + 0x1e);
    *(undefined2 *)(iVar3 + 0x1c) = *(undefined2 *)(iVar8 + 0x1c);
    *(undefined2 *)(iVar3 + 0x1e) = uVar10;
    if ((*(int *)(iVar3 + 0x2e) != 0) &&
       (*(int *)(iVar3 + 0x36) != 0 || *(int *)(iVar3 + 0x34) != 0)) {
      if (param_1._2_2_ != 0 || (int)param_1 != 0) {
        uVar10 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0xaf) >> 0x10);
        iVar6 = (int)*(undefined4 *)((int)param_1 + 0xaf);
        local_6 = FUN_1058_0ec2(iVar3 + 0x16,uVar7,*(undefined2 *)(iVar6 + 0x27),
                                *(undefined2 *)(iVar6 + 0x29),iVar8,uVar5);
        if (local_6 == 0) {
          uVar5 = *(undefined2 *)(iVar6 + 0x12);
          *(undefined2 *)(iVar3 + 0xe) = *(undefined2 *)(iVar6 + 0x10);
          *(undefined2 *)(iVar3 + 0x10) = uVar5;
          uVar5 = *(undefined2 *)(iVar6 + 0xe);
          *(undefined2 *)(iVar3 + 0x12) = *(undefined2 *)(iVar6 + 0xc);
          *(undefined2 *)(iVar3 + 0x14) = uVar5;
        }
        goto LAB_1058_08f2;
      }
      local_6 = FUN_1058_0dfe(iVar3 + 0x16,uVar7,iVar8,uVar5);
      if (local_6 != 0) goto LAB_1058_08f2;
      *(undefined2 *)(iVar3 + 0xe) = 0x4282;
      *(undefined2 *)(iVar3 + 0x10) = 0x6c75;
      *(undefined2 *)(iVar3 + 0x12) = 0x5086;
      *(undefined2 *)(iVar3 + 0x14) = 0x434c;
      uVar11 = 0x1080;
      iVar6 = FUN_1080_06bb(&local_4,unaff_SS,iVar8,uVar5);
      if (iVar6 != 0) {
        local_4 = 1;
      }
      if (((*(byte *)(iVar8 + 0x2a) & 1) == 0) || (local_4 == 0)) goto LAB_1058_08f2;
      *(byte *)(iVar3 + 0x2a) = *(byte *)(iVar3 + 0x2a) & 0xfe;
      if (*(int *)(iVar3 + 0x36) != 0 || *(int *)(iVar3 + 0x34) != 0) {
        uVar11 = 0x1140;
        FREEPV(0x1080,*(undefined2 *)(iVar3 + 0x34));
      }
      local_a = (char *)CONCAT22(*(undefined2 *)(iVar8 + 0x32),(char *)*(undefined2 *)(iVar8 + 0x30)
                                );
      while( true ) {
        uVar14 = (undefined2)((ulong)local_a >> 0x10);
        if (*local_a == '\0') break;
        if (*local_a == '\\') {
          local_12 = (char *)local_a + 1;
          local_10 = uVar14;
        }
        local_a = (char *)CONCAT22(uVar14,(char *)local_a + 1);
      }
      uVar13 = SZDUPSZ(uVar11,local_12);
      *(undefined2 *)(iVar3 + 0x34) = (int)uVar13;
      *(undefined2 *)(iVar3 + 0x36) = (int)((ulong)uVar13 >> 0x10);
      uVar14 = uVar11;
      pcVar15 = local_12;
      uVar16 = local_10;
      if (*(int *)(iVar3 + 0x2e) != 0) {
        pcVar15 = (char *)*(int *)(iVar3 + 0x2e);
        uVar14 = 0x1140;
        DELETEMETAFILE(0x1140,pcVar15,local_10);
        *(undefined2 *)(iVar3 + 0x2e) = 0;
        uVar16 = local_10;
      }
      if (*(int *)(iVar3 + 0x36) != 0 || *(int *)(iVar3 + 0x34) != 0) {
        uVar14 = *(undefined2 *)(iVar8 + 0x32);
        iVar6 = ECCREATEATTACHMETAFILE
                          (0x1140,iVar3 + 0x28,uVar7,iVar3 + 0x26,uVar7,iVar3 + 0x2e,uVar7,
                           *(undefined2 *)(iVar3 + 0x34),*(undefined2 *)(iVar3 + 0x36),
                           *(undefined2 *)(iVar8 + 0x30));
        if (iVar6 == 0) {
          uVar11 = 0x1040;
          local_6 = FUN_1040_0dcc(lVar12);
          if (local_6 == 0) goto LAB_1058_08f2;
          goto LAB_1058_06ac;
        }
      }
      uVar11 = 0x1140;
    }
  }
LAB_1058_06ac:
  local_6 = 0x400;
LAB_1058_08f2:
  if (local_6 != 0) {
    if (local_6 != 0x1401) {
      uVar5 = IDSFROMEC(local_6);
      uVar11 = 0x1040;
      FUN_1040_1614(uVar5);
    }
    if (lVar12 != 0) {
      puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(iVar3 + 10);
      (*(code *)*puVar2)(uVar11,1,lVar12,uVar14,pcVar15,uVar16);
      lVar12 = 0;
    }
  }
  return lVar12;
}



undefined2 __stdcall16far FUN_1058_093c(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  if ((param_1 == 0x835) || (param_1 == 0x8a4)) {
    FUN_1058_096c(0,param_2,param_3);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



void __stdcall16far FUN_1058_096c(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 in_DX;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 uVar10;
  int unaff_SS;
  long lVar11;
  undefined4 uVar12;
  undefined2 *puVar13;
  undefined2 uVar14;
  int *local_136;
  int *local_132;
  int iVar15;
  int local_10e;
  uint local_10c;
  int local_10a;
  int local_108;
  undefined2 local_106;
  int local_6;
  undefined2 local_4;
  
  local_6 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar5 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar5 = FUN_1048_19cd(0x10d0);
  }
  if (*(int *)(iVar5 + 0xc) == 0 && *(int *)(iVar5 + 10) == 0) {
    FUN_1040_1614(0x9db);
    return;
  }
  iVar8 = (int)param_2;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
    local_10e = 1;
  }
  else {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 8);
    local_10e = (*(code *)*puVar1)(unaff_CS,0,*(undefined2 *)(iVar8 + 0x34),
                                   *(undefined2 *)(iVar8 + 0x36),0x4c1,0x1028);
  }
  uVar10 = 0x1078;
  iVar6 = FUN_1078_085a(&local_10a,unaff_SS,iVar8,uVar9);
  if (iVar6 == 0) {
    if (local_10a == 0) {
      if (*(int *)(iVar8 + 0x32) != 0 || *(int *)(iVar8 + 0x30) != 0) {
LAB_1058_0a76:
        if (*(int *)(iVar5 + 0x44) != 0 || *(int *)(iVar5 + 0x42) != 0) {
          _local_132 = (int *)0x0;
          if ((local_10e != 0) && (*(int *)(iVar5 + 0x10) != 0 || *(int *)(iVar5 + 0xe) != 0)) {
            puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 0x10);
            (*(code *)*puVar1)(uVar10);
          }
          lVar11 = (*(code *)*(undefined2 *)(iVar5 + 0x42))(uVar10,&local_132);
          if (lVar11 == 1) {
            return;
          }
          if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
            local_10e = 1;
          }
          else {
            puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 8);
            local_10e = (*(code *)*puVar1)(uVar10,0,*(undefined2 *)(iVar8 + 0x34),
                                           *(undefined2 *)(iVar8 + 0x36),0x4c1,0x1028);
          }
        }
        if (param_1 == 0) {
          uVar14 = *(undefined2 *)(iVar8 + 0x32);
          iVar6 = ECSPLITCANONICALPATH
                            (uVar10,0,0,0,0x100,&local_106,unaff_SS,*(undefined2 *)(iVar8 + 0x30));
          if (iVar6 != 0) {
            if (local_6 != 0) {
              FUN_1048_092a(iVar8,uVar9);
            }
            goto LAB_1058_0b8f;
          }
          iVar6 = FISWLO(0x1140,uVar14);
          if (iVar6 == 0) {
            if (*(int *)(iVar5 + 0xc) == 0 && *(int *)(iVar5 + 10) == 0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = *(int **)*(undefined4 *)(iVar5 + 10);
            }
            iVar15 = (int)((ulong)_local_132 >> 0x10);
            _local_132 = (int *)CONCAT22(iVar15,piVar7);
            local_10c = Ordinal_20(0x1140,1,&local_106);
          }
          else {
            _local_132 = (int *)PVALLOCFN(0x1140,0);
            if (_local_132 == (int *)0x0) {
              local_10c = 0;
            }
            else {
              local_10c = Ordinal_21(0x1140,_local_132,&local_106);
              piVar2 = _local_132;
              if (0x20 < local_10c) {
                iVar15 = (int)((ulong)_local_132 >> 0x10);
                uVar10 = iVar15;
                local_132 = (int *)piVar2;
                piVar7 = local_132;
                _local_132 = piVar2;
                FORMATSTRING2(0x1140,*(undefined2 *)(iVar8 + 0x30),*(undefined2 *)(iVar8 + 0x32),
                              piVar7,uVar10,0x1aa,0x10d0,0x100,&local_106);
                local_10c = WINEXEC(0x1140,1,&local_106);
              }
              FREEPV(0x1140,local_132);
            }
          }
        }
        else {
          FORMATSTRING1(uVar10,*(undefined2 *)(iVar8 + 0x30),*(undefined2 *)(iVar8 + 0x32),0xe16,
                        0x1020,0x100,&local_106);
          iVar6 = LSTRLEN(0x1140,&local_106);
          piVar7 = (int *)((int)&local_106 + iVar6);
          _local_136 = (int *)CONCAT22(unaff_SS,piVar7);
          piVar2 = _local_136;
          if (piVar7 < &local_6) {
            _local_132 = (int *)CONCAT22(unaff_SS,piVar7);
            while( true ) {
              piVar3 = _local_132;
              iVar15 = (int)((ulong)_local_132 >> 0x10);
              if ((((&local_106 == local_132) && (unaff_SS == iVar15)) || ((char)*piVar3 == ':')) ||
                 ((char)*piVar3 == '\\')) break;
              _local_132 = (int *)CONCAT22(iVar15,(int *)((int)local_132 + -1));
            }
            piVar7 = local_132;
            _local_132 = piVar3;
            lVar11 = SZFINDCH(0x1140,0x2e,piVar7);
            if (lVar11 == 0) {
              _local_136 = (int *)CONCAT22(unaff_SS,(undefined1 *)((int)&local_106 + iVar6 + 1));
              *(char *)piVar2 = '.';
              *(undefined1 *)_local_136 = 0;
            }
          }
          local_10c = WINEXEC(0x1140,1,&local_106);
        }
        if ((local_10e != 0) && (*(int *)(iVar5 + 0x10) != 0 || *(int *)(iVar5 + 0xe) != 0)) {
          puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 0x10);
          (*(code *)*puVar1)(0x1140);
        }
        if (0x20 < local_10c) {
          return;
        }
        if (local_6 != 0) {
          FUN_1048_092a(iVar8,uVar9);
        }
        if (local_10c == 0x1f) {
          local_136 = (int *)0x810;
        }
        else {
          if (local_10c < 0x20) {
            bVar4 = (byte)local_10c;
            if (bVar4 == 0) {
LAB_1058_0d78:
              local_136 = (int *)0x811;
              goto LAB_1058_0d7e;
            }
            if (1 < bVar4) {
              if (bVar4 == 2 || bVar4 == 3) {
                local_136 = (int *)0x812;
                goto LAB_1058_0d7e;
              }
              if (bVar4 == 8) goto LAB_1058_0d78;
            }
          }
          local_136 = (int *)0x813;
        }
LAB_1058_0d7e:
        puVar13 = &local_106;
        uVar10 = 0x100;
        uVar12 = FUN_1020_1162(local_136);
        FORMATSTRING1(0x1020,*(undefined2 *)(iVar8 + 0x34),*(undefined2 *)(iVar8 + 0x36),uVar12,
                      uVar10,puVar13);
        goto LAB_1058_0ded;
      }
      uVar10 = 0x1038;
      local_108 = FUN_1038_0983(0,iVar8,uVar9);
      if (local_108 == 0) {
        local_6 = 1;
        goto LAB_1058_0a76;
      }
      if (local_108 == 0x60f) {
        if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0xe) == 0) {
          return;
        }
        puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 0x10);
        (*(code *)*puVar1)(0x1038);
        return;
      }
LAB_1058_0b8f:
      local_4 = 0x814;
    }
    else {
      local_4 = 0x80f;
    }
  }
  else if (*(int *)(iVar8 + 0x32) == 0 && *(int *)(iVar8 + 0x30) == 0) {
    local_4 = 0x814;
  }
  else {
    local_4 = 0x80e;
  }
  puVar13 = &local_106;
  uVar10 = 0x100;
  uVar12 = FUN_1020_1162(local_4);
  FORMATSTRING1(0x1020,*(undefined2 *)(iVar8 + 0x34),*(undefined2 *)(iVar8 + 0x36),uVar12,uVar10,
                puVar13);
  if (*(int *)(iVar5 + 0x10) != 0 || *(int *)(iVar5 + 0xe) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0xe) + 0x10);
    (*(code *)*puVar1)(0x1140);
  }
LAB_1058_0ded:
  FUN_1040_1630(&local_106,unaff_SS);
  return;
}



void __stdcall16far
FUN_1058_0dfe(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_a = 0x5086;
  local_8 = 0x434c;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar1 = FUN_1048_19cd(0x10d0);
  }
  iVar2 = ECOIDEXISTS(unaff_CS,0x5086,0x434c,*(undefined2 *)(iVar1 + 0x1a));
  local_4 = 2 - (uint)(iVar2 == 0);
  local_6 = ECOPENPHAMC(0x1140,0,0,0,0,&local_e,unaff_SS,local_4,&local_a,unaff_SS,0x4282,0x6c75,
                        *(undefined2 *)(iVar1 + 0x1a));
  if (local_6 == 0) {
    local_6 = FUN_1058_0ec2(param_1,param_2,local_e,local_c,param_3,param_4);
    FUN_1050_0d42(local_6,local_6 == 0,&local_e,unaff_SS);
  }
  return;
}



// WARNING: Type propagation algorithm not settling

int __stdcall16far
FUN_1058_0ec2(int *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_10;
  int local_e [6];
  
  local_e[5] = 0;
  local_e[4] = 0;
  local_e[3] = 0;
  local_e[2] = 0;
  local_e[1] = 1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  *param_1 = -1;
  piVar2[1] = -1;
  puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_4 + 10) + 0x4c);
  local_10 = (*(code *)*puVar1)();
  if (local_10 == 0) {
    unaff_CS = 0x1048;
    local_10 = FUN_1048_065f(local_e + 4,unaff_SS,0,(int)param_4,param_4._2_2_);
    if (local_10 == 0) {
      unaff_CS = 0x1140;
      local_10 = ECCOPYATTACHMENTS(0x1048,local_e + 1,unaff_SS,piVar2,uVar3,param_2,param_3,
                                   (int)param_4 + 0x16,param_4._2_2_,local_e[4]);
      if (local_10 == 0) {
        unaff_CS = 0x1080;
        local_10 = FUN_1080_06bb(local_e,unaff_SS,(int)param_4,param_4._2_2_);
        if ((local_10 == 0) && (local_e[0] != 0)) {
          unaff_CS = 0x1140;
          local_10 = ECOPENATTACHMENT(0x1080,local_e + 2,unaff_SS,1,*param_1,piVar2[1],param_2);
          if (local_10 == 0) {
            unaff_CS = 0x1050;
            local_10 = ECCOPYFILETOHAMCATTACH
                                 (0,0,local_e[2],local_e[3],*(undefined2 *)((int)param_4 + 0x30),
                                  *(undefined2 *)((int)param_4 + 0x32));
            if ((local_10 == 0) && ((*(byte *)((int)param_4 + 0x2a) & 1) != 0)) {
              local_10 = FUN_1058_1056(local_e[2],local_e[3],*param_1,piVar2[1],param_2,param_3,
                                       (int)param_4,param_4._2_2_);
            }
          }
        }
      }
    }
  }
  if (local_e[5] != 0 || local_e[4] != 0) {
    unaff_CS = 0x1050;
    FUN_1050_0529(local_e + 4,unaff_SS,(int)param_4,param_4._2_2_);
  }
  if (local_e[3] != 0 || local_e[2] != 0) {
    unaff_CS = 0x1050;
    local_10 = FUN_1050_0d42(local_10,local_10 == 0,local_e + 2,unaff_SS);
  }
  if ((local_10 != 0) && ((*param_1 != -1 || (piVar2[1] != -1)))) {
    ECDELETEATTACHMENTS(unaff_CS,local_e + 1,unaff_SS,piVar2,uVar3,param_2);
    *param_1 = -1;
    piVar2[1] = -1;
  }
  return local_10;
}



int __stdcall16far
FUN_1058_1056(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined1 *param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  char *local_1c;
  undefined1 *local_1a;
  undefined4 local_18;
  int local_14;
  int local_12;
  undefined1 local_10 [6];
  undefined1 local_a [2];
  undefined1 local_8 [2];
  byte local_6;
  
  local_1a = (undefined1 *)0x0;
  local_1c = (char *)0x0;
  local_14 = 0;
  puVar4 = local_10;
  local_12 = ECGETATTACHMENTINFO(unaff_CS,puVar4,unaff_SS,param_3,param_4,param_5);
  if (local_12 == 0) {
    uVar3 = (undefined2)((ulong)param_7 >> 0x10);
    iVar2 = (int)param_7;
    local_18 = (char *)CONCAT22(*(undefined2 *)(iVar2 + 0x32),(char *)*(undefined2 *)(iVar2 + 0x30))
    ;
    while( true ) {
      puVar4 = (undefined1 *)((ulong)local_18 >> 0x10);
      if (*local_18 == '\0') break;
      if (*local_18 == '\\') {
        local_1c = (char *)local_18 + 1;
        local_1a = puVar4;
      }
      local_18 = (char *)CONCAT22(puVar4,(char *)local_18 + 1);
    }
    uVar8 = 1;
    uVar7 = 0x8010;
    puVar5 = local_1a;
    pcVar6 = local_1c;
    puVar4 = local_1a;
    iVar1 = LSTRLEN(0x1140,local_1c);
    local_12 = ECSETATTPB(0x1140,iVar1 + 1,puVar5,pcVar6,puVar4,uVar7,uVar8);
    if (((local_12 == 0) &&
        (local_12 = ECCREATEATTACHMETAFILE
                              (0x1140,local_8,unaff_SS,local_a,unaff_SS,&local_14,unaff_SS,local_1c,
                               local_1a,*(undefined2 *)(iVar2 + 0x30)), puVar4 = local_1a,
        local_12 == 0)) &&
       (local_12 = ECSETATTACHMETAFILE(0x1140,local_14,param_1), puVar4 = param_1, local_12 == 0)) {
      local_6 = local_6 & 0xfe;
      local_12 = ECSETATTACHMENTINFO(0x1140,local_10,unaff_SS,param_3,param_4,param_5);
      puVar4 = param_6;
    }
  }
  if (local_14 != 0) {
    DELETEMETAFILE(0x1140,local_14,puVar4);
  }
  return local_12;
}



void __stdcall16far _FINDEFERCLOSE__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x898;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



undefined2 __stdcall16far FUN_1058_1427(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  if (*(int *)((int)puVar4 + 0x77) != 0 || *(int *)((int)puVar4 + 0x75) != 0) {
    uVar1 = *(undefined2 *)((int)puVar4 + 0x71);
    uVar2 = *(undefined2 *)((int)puVar4 + 0x73);
    uVar3 = *(undefined2 *)((int)puVar4 + 0x77);
    *(undefined2 *)((int)puVar4 + 0x71) = *(undefined2 *)((int)puVar4 + 0x75);
    *(undefined2 *)((int)puVar4 + 0x73) = uVar3;
    *(undefined2 *)((int)puVar4 + 0x75) = uVar1;
    *(undefined2 *)((int)puVar4 + 0x77) = uVar2;
    uVar1 = puVar4[0x18];
    uVar2 = puVar4[0x19];
    uVar3 = *(undefined2 *)((int)puVar4 + 0x7b);
    puVar4[0x18] = *(undefined2 *)((int)puVar4 + 0x79);
    puVar4[0x19] = uVar3;
    *(undefined2 *)((int)puVar4 + 0x79) = uVar1;
    *(undefined2 *)((int)puVar4 + 0x7b) = uVar2;
    uVar1 = puVar4[0x19];
    puVar4[0xe] = puVar4[0x18];
    puVar4[0xf] = uVar1;
    FUN_1070_0828(puVar4 + 0xe,uVar5);
    _EDIT_RESIZEOBJ(0x1070,puVar4[2],*param_1);
  }
  return 0;
}



undefined2 __stdcall16far FUN_1058_14cd(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((((*(int *)(iVar1 + 0x1a) != 0) && (*(int *)(iVar1 + 4) == *(int *)(iVar1 + 0x22))) &&
      (*(int *)(iVar1 + 4) >> 0xf == *(int *)(iVar1 + 0x24))) &&
     (((*(int *)(iVar1 + 0x26) == *(int *)(iVar1 + 0x30) &&
       (*(int *)(iVar1 + 0x28) == *(int *)(iVar1 + 0x32))) &&
      (((*(byte *)(iVar1 + 0x2e) & 4) == 0 && (iVar1 = Ordinal_20(), iVar1 != 0)))))) {
    return 0;
  }
  return 1;
}



undefined2 __stdcall16far
FUN_1058_152a(int param_1,uint param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined4 param_6)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar8 = (undefined2)((ulong)param_6 >> 0x10);
  iVar6 = (int)param_6;
  local_10 = *(undefined2 *)(iVar6 + 0x20);
  uVar3 = *(uint *)(iVar6 + 4);
  local_e = uVar3 + param_2;
  local_c = ((int)uVar3 >> 0xf) + param_3 + (uint)CARRY2(uVar3,param_2);
  local_a = *(undefined2 *)(iVar6 + 0x30);
  local_8 = *(undefined2 *)(iVar6 + 0x32);
  local_6 = *(undefined2 *)(iVar6 + 0x2a);
  local_4 = *(undefined2 *)(iVar6 + 0x2c);
  uVar4 = ECSETATTACHMENTINFO(unaff_CS,&local_10,unaff_SS,*(undefined2 *)(iVar6 + 0x16),
                              *(undefined2 *)(iVar6 + 0x18),param_4);
  if (param_1 == 0) {
    puVar5 = (undefined2 *)(iVar6 + 0x20);
    puVar7 = &local_10;
    for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar2 = *puVar1;
    }
  }
  return uVar4;
}



undefined2 __stdcall16far FUN_1058_15b1(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_4 = 1;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if ((*(int *)(iVar1 + 0x16) != -1) || (*(int *)(iVar1 + 0x18) != -1)) {
    local_6 = ECDELETEATTACHMENTS(unaff_CS,&local_4,unaff_SS,(undefined2 *)(iVar1 + 0x16),uVar2,
                                  param_1);
    *(undefined2 *)(iVar1 + 0x10) = 0;
    *(undefined2 *)(iVar1 + 0xe) = 0;
    *(undefined2 *)(iVar1 + 0x14) = 0;
    *(undefined2 *)(iVar1 + 0x12) = 0;
    *(undefined2 *)(iVar1 + 0x16) = 0xffff;
    *(undefined2 *)(iVar1 + 0x18) = 0xffff;
  }
  return local_6;
}



void __stdcall16far _FINSPELL__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x1c);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x758;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far FUN_1058_1673(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  ulong uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar8 = 0x10d0;
  if (*(int *)((int)param_1 + 4) == 0x2c) {
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    uVar7 = ((undefined2 *)param_2)[1];
    uVar5 = _DIALOG_PFINFROMIFIN(unaff_CS,0,*param_2);
    uVar2 = (ulong)uVar5 >> 0x10;
    iVar3 = (int)uVar5;
    uVar4 = ((undefined2 *)param_2)[1];
    uVar6 = _DIALOG_PFLDFROMTMC(0x1140,0x2f,*param_2);
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 0xc) + 0x10);
    (*(code *)*puVar1)(0x1140,uVar6,uVar4,uVar5,uVar7,uVar8);
  }
  return;
}



void __stdcall16far FUN_1058_16ca(uint param_1,undefined2 *param_2)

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
    puVar2[1] = DAT_10d0_0202;
    uVar1 = DAT_10d0_0204;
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
    puVar2[1] = DAT_10d0_01fe;
    uVar1 = DAT_10d0_0200;
  }
  puVar2[2] = uVar1;
  return;
}



int __stdcall16far
ECCREATEPFORMDOCPBMDI
          (int *param_1,undefined4 *param_2,int param_3,undefined2 param_4,undefined2 param_5,
          undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,int param_10,
          int param_11,undefined2 param_12,undefined2 param_13)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined2 uVar11;
  int local_20;
  undefined1 local_1a [16];
  undefined4 *local_a;
  int local_8;
  undefined4 *local_6;
  int local_4;
  
                    // Segment:    13
                    // Offset:     00013770
                    // Length:     1710
                    // Min Alloc:  1712
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar5 = CONCAT22(param_11,param_10);
  uVar11 = 0x10d0;
  puVar1 = (undefined2 *)((int)*param_2 + 8);
  puVar9 = param_2;
  iVar10 = param_3;
  (*(code *)*puVar1)();
  if (param_11 == 0 && param_10 == 0) {
    unaff_CS = 0x1038;
    uVar5 = FUN_1038_0226(local_1a,unaff_SS);
  }
  uVar8 = 0;
  iVar7 = 0;
  lVar6 = _FORMDOC__CTOR(unaff_CS,0);
  iVar3 = (int)((ulong)lVar6 >> 0x10);
  iVar2 = (int)lVar6;
  if (lVar6 == 0) {
    local_20 = 0x400;
  }
  else {
    _BMDI_SETPPANEDOC(lVar6,param_2,param_3);
    iVar7 = iVar3;
    local_20 = _FORMDOC_ECINSTALL(0x1140,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  param_9,uVar5,param_12,param_13,iVar2);
    if (local_20 != 0) {
      local_6 = param_2;
      local_4 = param_3;
      puVar1 = (undefined2 *)((int)*param_2 + 0xc);
      (*(code *)*puVar1)(0x1140,param_2,param_3,iVar7,uVar8);
      param_3 = 0;
      param_2 = (undefined4 *)0x0;
    }
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_20 == 0) {
    *param_1 = iVar2;
    ((int *)param_1)[1] = iVar3;
  }
  else {
    if (lVar6 != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 8) + 8);
      (*(code *)*puVar1)(0x1140,1,lVar6,iVar7,uVar8,puVar9,iVar10,uVar11);
    }
    ((int *)param_1)[1] = 0;
    *param_1 = 0;
  }
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    local_a = param_2;
    local_8 = param_3;
    puVar1 = (undefined2 *)((int)*param_2 + 0xc);
    (*(code *)*puVar1)(0x1140,param_2,param_3);
  }
  return local_20;
}



undefined2 * __stdcall16far FUN_1060_013b(undefined2 *param_1)

{
  undefined2 unaff_CS;
  
  if (param_1._2_2_ == 0 && (undefined2 *)param_1 == (undefined2 *)0x0) {
    param_1 = (undefined2 *)_NEWFN(unaff_CS,4);
  }
  if (param_1._2_2_ == 0 && (undefined2 *)param_1 == (undefined2 *)0x0) {
    param_1._0_2_ = (undefined2 *)0x0;
    param_1._2_2_ = 0;
  }
  else {
    *param_1 = 0x34;
    ((undefined2 *)param_1)[1] = 0x10c8;
  }
  return (undefined2 *)CONCAT22(param_1._2_2_,(undefined2 *)param_1);
}



undefined2 * __stdcall16far
_BMDI__CTOR(undefined2 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 unaff_CS;
  long lVar6;
  undefined2 *puVar7;
  
  lVar6 = CONCAT22(param_4,param_3);
  if (param_4 == 0 && param_3 == 0) {
    lVar6 = _NEWFN(unaff_CS,0x27);
  }
  if (lVar6 == 0) {
    puVar7 = (undefined2 *)0x0;
  }
  else {
    puVar7 = (undefined2 *)FUN_1060_013b(lVar6);
    uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar5 = (undefined2 *)puVar7;
    *puVar7 = 0x3c;
    puVar5[1] = 0x10c8;
    puVar5[2] = 0;
    puVar5[3] = 0x302;
    puVar5[5] = 0;
    puVar5[4] = 0;
    puVar5 = puVar5 + 6;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = param_1;
      param_1 = param_1 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined1 *)puVar5 = *(undefined1 *)param_1;
  }
  return puVar7;
}



undefined2 __stdcall16far _BMDI__INCR(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)param_1 + 4);
  *piVar1 = *piVar1 + 1;
  return 0x10d0;
}



void __stdcall16far _BMDI__DECR(undefined4 *param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  
  piVar1 = (int *)((undefined4 *)param_1 + 1);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar2)();
  }
  return;
}



undefined4 __stdcall16far _BMDI_PPANEDOC(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 10),*(undefined2 *)((int)param_1 + 8));
}



void __stdcall16far _BMDI_SETPPANEDOC(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 8) = param_1;
  *(undefined2 *)((int)param_3 + 10) = param_2;
  return;
}



uint * __stdcall16far _BMDI_SDCUR(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_4;
  
  uVar4 = _BMDI_PPANEDOC((int)param_2,param_2._2_2_);
  iVar5 = _APPWIN_ZMRSTATE(unaff_CS,uVar4);
  uVar2 = local_4 & 0xfbc1;
  uVar1 = uVar2 | 1;
  local_4._0_1_ = (byte)uVar1;
  if ((*(int *)((int)param_2 + 0x10) == 0x4f82) && (*(int *)((int)param_2 + 0x12) == 0x7475)) {
    bVar3 = 1;
  }
  else {
    bVar3 = 0;
  }
  local_4._1_1_ = (byte)(uVar2 >> 8);
  *param_1 = (uVar1 ^ (byte)((iVar5 == 3) << 6 ^ (byte)local_4) & 0x40 ^
             ((bVar3 ^ local_4._1_1_) & 1) << 8) & 0xcd7f;
  return param_1;
}



undefined2 * __stdcall16far
_NBMDI__CTOR(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 *puVar3;
  
  if (param_7._2_2_ == 0 && (int)param_7 == 0) {
    param_7 = _NEWFN(unaff_CS,0x45);
  }
  if (param_7._2_2_ == 0 && (int)param_7 == 0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = (undefined2 *)_BMDI__CTOR(param_5,param_6,(int)param_7,param_7._2_2_);
    uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar1 = (undefined2 *)puVar3;
    *puVar3 = 0x58;
    puVar1[1] = 0x10c8;
    *(undefined2 *)((int)puVar1 + 0x27) = param_3;
    *(undefined2 *)((int)puVar1 + 0x29) = param_4;
    *(undefined2 *)((int)puVar1 + 0x2b) = param_1;
    *(undefined2 *)((int)puVar1 + 0x2d) = param_2;
    if (puVar1[0xb] != 0 || puVar1[10] != 0) {
      _ESPN__INCR(puVar1[10],puVar1[0xb]);
    }
    *(uint *)((int)puVar1 + 0x2f) = *(uint *)((int)puVar1 + 0x2f) & 0xfe39;
    *(byte *)((int)puVar1 + 0x2f) = *(byte *)((int)puVar1 + 0x2f) | 0x21;
  }
  return puVar3;
}



uint * __stdcall16far _NBMDI_SDCUR(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  undefined2 unaff_CS;
  int unaff_SS;
  uint *puVar6;
  undefined2 uVar7;
  undefined1 local_60 [2];
  undefined1 local_5e [4];
  int local_5a;
  int local_58;
  int local_56;
  int local_54;
  int local_e;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  uVar7 = 0x10d0;
  puVar6 = (uint *)_BMDI_SDCUR(local_60,(int)param_2,param_2._2_2_);
  uStack_a = (undefined2)((ulong)puVar6 >> 0x10);
  local_6 = *(uint *)puVar6;
  local_8 = 0;
  local_e = 0;
  local_4 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_c = *(int *)&DAT_10d0_0220;
    uStack_a = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_c = FUN_1048_19cd(uVar7);
  }
  if (*(int *)((int)param_2 + 0x2d) == 0 && *(int *)((int)param_2 + 0x2b) == 0) {
    if (((*(byte *)((int)param_2 + 0x2f) & 0x10) != 0) &&
       (*(int *)(local_c + 0x10) != 0 || *(int *)(local_c + 0xe) != 0)) {
      puVar2 = (undefined2 *)((int)*(undefined4 *)(local_c + 0xe) + 0x38);
      (*(code *)*puVar2)(unaff_CS,local_5e);
    }
  }
  else {
    GETPOSITIONHCBC(unaff_CS,&local_4,unaff_SS,&local_e,unaff_SS,
                    *(undefined2 *)((int)param_2 + 0x2b));
  }
  bVar4 = local_6._1_1_;
  local_6 = local_6 | 8;
  uVar3 = local_6;
  uVar1 = local_6 ^ ((byte)((byte)(((uint)(*(int *)((int)param_2 + 0x18) == *(int *)(local_c + 0x20)
                                          ) << 10) >> 8) ^ bVar4) & 4) << 8;
  local_6._1_1_ = (byte)(uVar1 >> 8);
  uVar1 = uVar1 ^ ((byte)((byte)(((uint)(*(int *)((int)param_2 + 0x18) == *(int *)(local_c + 0x22))
                                 << 0xb) >> 8) ^ local_6._1_1_) & 8) << 8;
  local_6._1_1_ = (byte)(uVar1 >> 8);
  uVar1 = uVar1 ^ ((byte)(local_6._1_1_ ^ (byte)(((*(uint *)((int)param_2 + 0x2f) >> 2) << 9) >> 8))
                  & 2) << 8;
  if ((*(uint *)((int)param_2 + 0x2f) & 0x10) == 0) {
    if (local_e < 1) goto LAB_1060_04c1;
LAB_1060_04b6:
    iVar5 = 1;
  }
  else {
    if (local_54 != 0 || local_56 != 0) goto LAB_1060_04b6;
LAB_1060_04c1:
    iVar5 = 0;
  }
  local_6._1_1_ = (byte)(uVar1 >> 8);
  uVar1 = uVar1 ^ ((byte)((byte)((uint)(iVar5 << 0xc) >> 8) ^ local_6._1_1_) & 0x10) << 8;
  if ((*(byte *)((int)param_2 + 0x2f) & 0x10) == 0) {
    if (local_4 + -1 <= local_e) goto LAB_1060_04ec;
  }
  else if (local_58 == 0 && local_5a == 0) {
LAB_1060_04ec:
    iVar5 = 0;
    goto LAB_1060_04ee;
  }
  iVar5 = 1;
LAB_1060_04ee:
  local_6._1_1_ = (byte)(uVar1 >> 8);
  local_6._0_1_ = (byte)uVar3;
  *param_1 = uVar1 ^ ((byte)((byte)((uint)(iVar5 << 0xd) >> 8) ^ local_6._1_1_) & 0x20) << 8 ^
             (byte)(('\x01' - ((*(byte *)((int)param_2 + 0x1a) & 2) == 0)) * -0x80 ^ (byte)local_6)
             & 0x80;
  return param_1;
}



byte __stdcall16far _NBMDI_FSAVEVIEW(undefined4 param_1)

{
  return *(byte *)((int)param_1 + 0x2f) & 1;
}



void __stdcall16far FUN_1060_053f(long param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  int unaff_SS;
  long lVar5;
  long lVar6;
  undefined2 uVar7;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  if (*(int *)(iVar2 + 0xc) != 0 || *(int *)(iVar2 + 10) != 0) {
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 8);
    lVar5 = (*(code *)*puVar1)(unaff_CS,param_1);
    uVar3 = (undefined2)((ulong)lVar5 >> 0x10);
    uVar4 = unaff_CS;
    if (lVar5 != 0) {
      uVar7 = *(undefined2 *)(iVar2 + 0xc);
      uVar4 = 0x1140;
      lVar6 = _APPFRAME_PDOCACTIVE(unaff_CS,*(undefined2 *)(iVar2 + 10));
      if (lVar6 == param_1) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)lVar5 + 8) + 0x70);
        (*(code *)*puVar1)(0x1140,lVar5,uVar7);
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)lVar5 + 8) + 0x4c);
        (*(code *)*puVar1)(0x1140,1,lVar5);
      }
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 8) + 0x4c);
    (*(code *)*puVar1)(uVar4,0,param_1);
    _WIN_REFRESH(uVar4,*(undefined2 *)(iVar2 + 10));
  }
  return;
}



void __stdcall16far _LSPBLOB__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined2 *puVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0xc);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    puVar3 = (undefined2 *)_LSPV__CTOR(uVar1,param_1);
    *puVar3 = 0x20;
    ((undefined2 *)puVar3)[1] = 0x10c8;
  }
  return;
}



undefined2 __stdcall16far
FUN_1060_066e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_5 >> 0x10);
  *(undefined2 *)((int)param_5 + 0x10) = param_1;
  *(undefined2 *)((int)param_5 + 0x12) = param_2;
  Ordinal_9();
  return 0;
}



void __stdcall16far _FINMENUFORM__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x658;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



undefined2 __stdcall16far FUN_1060_06fd(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar3;
  undefined2 *in_stack_00000010;
  undefined2 uVar4;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  if (*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0xe) != 0) {
    uVar4 = ((undefined2 *)in_stack_00000010)[1];
    uVar3 = _DIALOG_PAPPWIN(unaff_CS,*in_stack_00000010);
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xe) + 0x28);
    (*(code *)*puVar1)(0x1140,param_1,param_2,uVar3,uVar4);
  }
  return 0;
}



void __stdcall16far _FINMENUEDIT__CTOR(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar2 = _NEWFN(unaff_CS,0x16);
  }
  if (lVar2 != 0) {
    uVar3 = _FINBMDI__CTOR(lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x6a8;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far _FINMENUOLE__CTOR(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar2 = _NEWFN(unaff_CS,0x18);
  }
  if (lVar2 != 0) {
    uVar3 = _FINMENUEDIT__CTOR(lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x700;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far
FUN_1060_080b(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  uVar5 = _DIALOG_PFLDFROMTMC(unaff_CS,((undefined2 *)param_5)[0xb],*param_5);
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar1 = *(int *)((int)uVar5 + 0x22);
  iVar2 = *(int *)((int)uVar5 + 0x24);
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_1088_0880(iVar1,iVar2);
    FUN_1088_0832(iVar1,iVar2);
  }
  _FINBMDI_EXIT(param_1,param_2,param_3,param_4,(undefined2 *)param_5,uVar4);
  return;
}



void __stdcall16far _FINFIXFONT__CTOR(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar2 = _NEWFN(unaff_CS,0x16);
  }
  if (lVar2 != 0) {
    uVar3 = _FINBMDI__CTOR(lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x848;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



int __stdcall16far
FUN_1060_08c3(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  
  iVar2 = _FINBMDI_ECINITIALIZE
                    (param_1,param_2,(int)param_3,param_3._2_2_,(undefined2 *)param_4,param_4._2_2_)
  ;
  if (iVar2 == 0) {
    FUN_1060_0933((int)param_3,param_3._2_2_,(undefined2 *)param_4,param_4._2_2_);
    if (param_3._2_2_ == 0 && (int)param_3 == 0) {
      uVar4 = ((undefined2 *)param_4)[1];
      uVar3 = _DIALOG_LUSERDATA(unaff_CS,0,*param_4);
      param_3 = _DIALOG_PFLDFROMTMC(0x1140,uVar3,uVar4);
    }
    pbVar1 = (byte *)((int)param_3 + 0x28);
    *pbVar1 = *pbVar1 & 0xf7;
    iVar2 = 0;
  }
  return iVar2;
}



void __stdcall16far FUN_1060_0933(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar10 = 0x10d0;
  uVar8 = _FINBMDI_PBMDI((undefined2 *)param_2,param_2._2_2_);
  uVar5 = (undefined2)((ulong)uVar8 >> 0x10);
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    uVar6 = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    uVar6 = uVar5;
    iVar2 = FUN_1048_19cd(uVar10);
  }
  uVar10 = ((undefined2 *)param_2)[1];
  uVar9 = *param_2;
  iVar3 = _DIALOG_CLUSERDATA(unaff_CS,uVar9);
  if (0 < iVar3) {
    uVar9 = ((undefined2 *)param_2)[1];
    unaff_CS = *param_2;
    uVar7 = ((undefined2 *)param_2)[1];
    uVar4 = _DIALOG_LUSERDATA(0x1140,0,*param_2);
    param_1 = _DIALOG_PFLDFROMTMC(0x1140,uVar4,uVar7);
  }
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = *(int *)((int)param_1 + 0x22);
  uVar7 = *(undefined2 *)((int)param_1 + 0x24);
  if (*(int *)(iVar2 + 0x24) != 0) {
    if ((*(byte *)((int)uVar8 + 0x2f) & 0x40) == 0) {
      iVar2 = *(int *)(iVar2 + 0x26);
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x24);
    }
    if (*(int *)(iVar3 + 0x39) != iVar2) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 8) + 0x70);
      (*(code *)*puVar1)(0x1140,iVar2,iVar3,uVar7,unaff_CS,uVar9,uVar10);
    }
  }
  return;
}



// WARNING: Type propagation algorithm not settling

void __stdcall16far
FUN_1060_0a04(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  int local_8 [3];
  
  lVar4 = _FINBMDI_PBMDI(param_4,param_5);
  uVar3 = (undefined2)((ulong)lVar4 >> 0x10);
  iVar1 = (int)lVar4;
  if (lVar4 != 0) {
    if ((*(byte *)(iVar1 + 0x30) & 1) != 0) {
      local_8[0] = 0;
      local_8[1] = 2;
      local_8[2] = 0;
      iVar2 = ECGETATTPB(unaff_CS,local_8 + 1,unaff_SS,local_8,unaff_SS,0x10,4,
                         *(undefined2 *)(iVar1 + 0x27));
      if ((iVar2 == 0) || (iVar2 == 0x1004)) {
        *(uint *)(iVar1 + 0x2f) =
             *(uint *)(iVar1 + 0x2f) ^
             (byte)(('\x01' - (local_8[0] == 0)) * '@' ^ *(byte *)(iVar1 + 0x2f)) & 0x40;
        FUN_1060_0933(param_2,param_3,param_4,param_5);
      }
    }
  }
  return;
}



void __stdcall16far _FINHELP__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x114;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far _FINBMDI__CTOR(int param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = CONCAT22(param_2,param_1);
  uVar2 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar2 = 0x1140;
    lVar3 = _NEWFN(unaff_CS,0x16);
  }
  param_1 = (int)lVar3;
  if (lVar3 != 0) {
    uVar4 = _FIN__CTOR(uVar2,param_1);
    uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar1 = (int)uVar4;
    *(undefined2 *)(iVar1 + 0xc) = 0x74;
    *(undefined2 *)(iVar1 + 0xe) = 0x10c8;
    *(undefined2 *)(iVar1 + 0x10) = 0;
  }
  return;
}



undefined2 __stdcall16far
_FINBMDI_ECINITIALIZE(int *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x10d0;
  uVar2 = param_4._2_2_;
  _FIN_ECINITIALIZE(unaff_CS,(int *)param_1,param_1._2_2_,param_2,param_3,(int)param_4);
  if (param_1._2_2_ != 0 || (int *)param_1 != (int *)0x0) {
    if (((int *)param_1)[1] != 0 || *param_1 != 0) {
      *(undefined2 *)((int)param_4 + 0x12) = (int *)param_1;
      *(int *)((int)param_4 + 0x14) = param_1._2_2_;
      goto LAB_1060_0b92;
    }
  }
  *(undefined2 *)((int)param_4 + 0x14) = 0;
  *(undefined2 *)((int)param_4 + 0x12) = 0;
LAB_1060_0b92:
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)((int)param_4 + 0x12) + 8);
  (*(code *)*puVar1)(0x1140,(undefined4 *)*(undefined2 *)((int)param_4 + 0x12),
                     *(undefined2 *)((int)param_4 + 0x14),uVar2,uVar3);
  *(undefined2 *)((int)param_4 + 0x10) = 1;
  return 0;
}



void __stdcall16far _FINBMDI_PPANEDOC(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  _BMDI_PPANEDOC(*(undefined2 *)((int)param_1 + 0x12),*(undefined2 *)((int)param_1 + 0x14));
  return;
}



undefined4 __stdcall16far _FINBMDI_PBMDI(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x14),*(undefined2 *)((int)param_1 + 0x12));
}



void __stdcall16far
_FINBMDI_EXIT(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  iVar2 = (int)param_5;
  if ((*(int *)(iVar2 + 0x14) != 0 || *(int *)(iVar2 + 0x12) != 0) && (*(int *)(iVar2 + 0x10) != 0))
  {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar2 + 0x12) + 0xc);
    (*(code *)*puVar1)();
  }
  _FIN_EXIT(unaff_CS,param_1,param_2,param_3,param_4,iVar2);
  return;
}



void __stdcall16far _FINSAVE__CTOR(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar2 = _NEWFN(unaff_CS,0x18);
  }
  if (lVar2 != 0) {
    uVar3 = _FINBMDI__CTOR(lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x338;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far
FUN_1060_0c93(int param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  uVar1 = *param_4;
  if ((param_1 == 0) &&
     (lVar3 = PFLDOFPDIALOGATT(0x8004,1,uVar1,((undefined2 *)param_4)[1]),
     lVar3 == CONCAT22(param_3,param_2))) {
    uVar4 = _DIALOG_PAPPWIN(0x1088,uVar1);
    uVar5 = _FINBMDI_PBMDI((undefined2 *)param_4,uVar2);
    FUN_1088_0bb5(uVar5,uVar4);
  }
  return;
}



void __stdcall16far
FUN_1060_0cec(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  long lVar3;
  undefined2 uVar4;
  
  lVar2 = _FINBMDI_PBMDI((undefined2 *)param_4,param_4._2_2_);
  if ((lVar2 != 0) && ((*(byte *)((int)lVar2 + 0x30) & 1) != 0)) {
    uVar4 = ((undefined2 *)param_4)[1];
    uVar1 = _DIALOG_LUSERDATA(unaff_CS,0,*param_4);
    lVar3 = _DIALOG_PFLDFROMTMC(0x1140,uVar1,uVar4);
    if (lVar3 == CONCAT22(param_3,param_2)) {
      FUN_1088_0c49(lVar2);
    }
  }
  return;
}



void __stdcall16far _FINESC__CTOR(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar2 = _NEWFN(unaff_CS,0x18);
  }
  if (lVar2 != 0) {
    uVar3 = _FINACTTOOL__CTOR(lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x478;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



undefined2 __stdcall16far
FUN_1060_0da0(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_CS;
  long lVar5;
  undefined4 uVar6;
  
  if (*(int *)((int)param_1 + 6) != 0x102) {
    return 0;
  }
  cVar2 = _KEVT_CH(unaff_CS,(int)param_1);
  if (cVar2 == '\r') {
    lVar5 = _FINBMDI_PPANEDOC((undefined2 *)param_4,param_4._2_2_);
    if (lVar5 == 0) {
      return 0;
    }
    uVar6 = _FINBMDI_PPANEDOC((undefined2 *)param_4,param_4._2_2_);
    uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar4 = _APPWIN_ZMRSTATE(0x1140,(int)uVar6);
    if (iVar4 != 3) {
      return 0;
    }
    uVar6 = _FINBMDI_PPANEDOC((undefined2 *)param_4,param_4._2_2_);
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)uVar6 + 8) + 0x6c);
    (*(code *)*puVar1)(0x1140,1,uVar6,uVar3);
  }
  else {
    if (cVar2 != '\x1b') {
      return 0;
    }
    uVar3 = _DIALOG_PAPPWIN(0x1140,*param_4);
    _WIN_DEFERREDCLOSE(0x1140,0,uVar3);
  }
  return 1;
}



void __stdcall16far _FINACTTOOL__CTOR(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar2 = _NEWFN(unaff_CS,0x18);
  }
  if (lVar2 != 0) {
    uVar3 = _FINBMDI__CTOR(lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0xc4;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far
_FINACTTOOL_ECINITIALIZE
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined4 param_5)

{
  int iVar1;
  
  iVar1 = _FINBMDI_ECINITIALIZE(param_1,param_2,param_3,param_4,(int)param_5,param_5._2_2_);
  if (iVar1 == 0) {
    *(undefined2 *)((int)param_5 + 0x16) = 0;
  }
  return;
}



void __stdcall16far
_FINACTTOOL_DOCACTIVATE(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 local_c [2];
  int local_a;
  undefined2 uStack_8;
  undefined4 *local_6;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_a = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_a = FUN_1048_19cd(0x10d0);
  }
  if (param_1 == 0) {
    if (*(int *)((int)param_4 + 0x16) != 0) {
      return;
    }
  }
  else {
    *(undefined2 *)((int)param_4 + 0x16) = 0;
  }
  if (*(int *)(local_a + 0x10) != 0 || *(int *)(local_a + 0xe) != 0) {
    uStack_8 = in_DX;
    local_6 = (undefined4 *)_FINBMDI_PBMDI((int)param_4,param_4._2_2_);
    puVar2 = (undefined2 *)
             (*(code *)*(undefined2 *)(undefined2 *)*local_6)(unaff_CS,local_c,local_6);
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(local_a + 0xe);
    (*(code *)*puVar1)(unaff_CS,*puVar2);
  }
  return;
}



void __stdcall16far _FINACTTOOL_FQUERYCLOSE(void)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar5;
  undefined4 in_stack_0000000a;
  undefined2 uVar6;
  undefined1 local_16 [2];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  long local_6;
  
  local_6 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_c = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_c = FUN_1048_19cd(0x10d0);
  }
  if (*(int *)(local_c + 0xc) == 0 && *(int *)(local_c + 10) == 0) goto LAB_1060_1056;
  uStack_a = in_DX;
  uVar3 = CDOC(0,0);
  if (uVar3 < 2) {
    local_14 = (undefined4 *)((ulong)local_14._2_2_ << 0x10);
    puVar2 = local_14;
    local_14._0_2_ = (undefined4 *)0x0;
    local_8 = 0;
    uVar6 = (undefined4 *)local_14;
    local_14 = puVar2;
    if (*(int *)(local_c + 0x10) == 0 && *(int *)(local_c + 0xe) == 0) goto LAB_1060_1056;
  }
  else {
    uVar6 = *(undefined2 *)(local_c + 0xc);
    local_6 = _APPFRAME_PDOCACTIVE(unaff_CS,*(undefined2 *)(local_c + 10));
    if (local_6 == 0) goto LAB_1060_1056;
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)local_6 + 8);
    local_10 = (*(code *)*puVar1)(0x1140,local_6,uVar6);
    local_14 = (undefined4 *)PBMDIFROMPPANEDOC(local_10);
    if (local_14 == (undefined4 *)0x0) goto LAB_1060_1056;
    uVar6 = *(undefined2 *)(local_c + 0xc);
    unaff_CS = 0x1140;
    lVar5 = _APPFRAME_PDOCACTIVE(0x1140,*(undefined2 *)(local_c + 10));
    if ((lVar5 != local_10) || (*(int *)(local_c + 0x10) == 0 && *(int *)(local_c + 0xe) == 0))
    goto LAB_1060_1056;
    puVar4 = (undefined2 *)
             (*(code *)*(undefined2 *)(undefined2 *)*local_14)
                       (0x1140,local_16,(undefined4 *)local_14,local_14._2_2_,uVar6);
    uVar6 = *puVar4;
  }
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(local_c + 0xe);
  (*(code *)*puVar1)(unaff_CS,uVar6);
LAB_1060_1056:
  *(undefined2 *)((int)in_stack_0000000a + 0x16) = 1;
  return;
}



void __stdcall16far _FINACTTOOL_FOCUSCHANGE(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int unaff_SS;
  int *in_stack_0000000a;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_c [2];
  int local_a;
  undefined2 uStack_8;
  undefined4 *local_6;
  
  uVar4 = 0x10d0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_a = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_a = FUN_1048_19cd(0x10d0,0,0);
  }
  uVar3 = (undefined2)((ulong)in_stack_0000000a >> 0x10);
  iVar5 = *in_stack_0000000a;
  iVar6 = ((int *)in_stack_0000000a)[1];
  if (((*(byte *)(iVar5 + 0x92) & 2) != 0) &&
     (*(int *)(local_a + 0x10) != 0 || *(int *)(local_a + 0xe) != 0)) {
    uStack_8 = in_DX;
    local_6 = (undefined4 *)_FINBMDI_PBMDI((int *)in_stack_0000000a,uVar3);
    puVar2 = (undefined2 *)
             (*(code *)*(undefined2 *)(undefined2 *)*local_6)
                       (unaff_CS,local_c,local_6,uVar4,iVar5,iVar6);
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(local_a + 0xe);
    (*(code *)*puVar1)(unaff_CS,*puVar2);
  }
  return;
}



void __stdcall16far
_FINACTTOOL_DOCRESIZED(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar3;
  long lVar4;
  undefined2 uVar5;
  undefined1 local_c [2];
  int local_a;
  undefined2 uStack_8;
  undefined4 *local_6;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_a = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_a = FUN_1048_19cd(0x10d0);
  }
  if (*(int *)(local_a + 0xc) != 0 || *(int *)(local_a + 10) != 0) {
    uStack_8 = in_DX;
    lVar3 = _FINBMDI_PPANEDOC(param_3,param_4);
    uVar5 = *(undefined2 *)(local_a + 0xc);
    lVar4 = _APPFRAME_PDOCACTIVE(unaff_CS,*(undefined2 *)(local_a + 10));
    if ((lVar3 == lVar4) && (*(int *)(local_a + 0x10) != 0 || *(int *)(local_a + 0xe) != 0)) {
      local_6 = (undefined4 *)_FINBMDI_PBMDI(param_3,param_4);
      puVar2 = (undefined2 *)
               (*(code *)*(undefined2 *)(undefined2 *)*local_6)(0x1140,local_c,local_6,uVar5);
      puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(local_a + 0xe);
      (*(code *)*puVar1)(0x1140,*puVar2);
    }
  }
  return;
}



void __stdcall16far _FINOOM__CTOR(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar2 = _NEWFN(unaff_CS,0x16);
  }
  if (lVar2 != 0) {
    uVar3 = _FINBMDI__CTOR(lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x164;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far _FINABMENU__CTOR(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar2 = _NEWFN(unaff_CS,0x16);
  }
  if (lVar2 != 0) {
    uVar3 = _FINBMDI__CTOR(lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x428;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far
FUN_1060_124f(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  
  iVar1 = _FINBMDI_ECINITIALIZE(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 == 0) {
    FUN_1070_0d47(param_5,param_6);
  }
  return;
}



void __stdcall16far FUN_1060_1283(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_2;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 == 0) {
    _KBD_CLEARINTERCEPT(unaff_CS,9,*(undefined2 *)(iVar1 + 0x22),*(undefined2 *)(iVar1 + 0x24),
                        *(int *)((int)param_3 + 4) + 0x36);
  }
  else {
    _KBD_SETINTERCEPT(unaff_CS,8,9,*(undefined2 *)(iVar1 + 0x22),*(undefined2 *)(iVar1 + 0x24),
                      *(int *)((int)param_3 + 4) + 0x36);
  }
  return;
}



void __stdcall16far _FLDEDITX__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x44);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FLDEDIT__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0x3c) = 0x29c;
    *(undefined2 *)((int)uVar3 + 0x3e) = 0x10c8;
  }
  return;
}



void __stdcall16far FUN_1060_1335(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  _FLD_SETFOCUS(unaff_CS,param_1,param_2);
  return;
}



undefined2 * __stdcall16far
_ESPN__CTOR(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined2 *puVar3;
  
  lVar2 = CONCAT22(param_4,param_3);
  uVar1 = unaff_CS;
  if (param_4 == 0 && param_3 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,6);
  }
  param_3 = (int)lVar2;
  if (lVar2 == 0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = (undefined2 *)_OBJ__CTOR(uVar1,param_3);
    uVar1 = (undefined2)((ulong)puVar3 >> 0x10);
    *puVar3 = 0;
    ((undefined2 *)puVar3)[1] = param_1;
    ((undefined2 *)puVar3)[2] = param_2;
  }
  return puVar3;
}



void __stdcall16far FUN_1060_13af(int param_1,int param_2,int param_3)

{
  undefined2 unaff_CS;
  
  if (((param_3 != 0 || param_2 != 0) && (param_3 != 0 || param_2 != 0)) && (param_1 != 0)) {
    _DELETE(unaff_CS,param_2);
  }
  return;
}



undefined2 __stdcall16far _ESPN__INCR(int *param_1)

{
  *param_1 = *param_1 + 1;
  return 0x10d0;
}



undefined2 __stdcall16far _ESPN__DECR(int *param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0x10d0;
  *param_1 = *param_1 + -1;
  if (*param_1 == 0) {
    uVar1 = FUN_1060_13af(1,(int *)param_1,(int)((ulong)param_1 >> 0x10));
  }
  return uVar1;
}



void __stdcall16far _ESPN_DISCONNECTMLLBX(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 2) = 0;
  return;
}



int __stdcall16far CDOC(int *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int local_8;
  int local_4;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  uVar6 = *(undefined2 *)(iVar2 + 0xc);
  lVar4 = _APPFRAME_PDOCACTIVE(unaff_CS,*(undefined2 *)(iVar2 + 10));
  local_4 = 0;
  while( true ) {
    local_8 = (int)lVar4;
    if (lVar4 == 0) break;
    uVar5 = PBMDIFROMPPANEDOC(lVar4);
    uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
    iVar2 = (int)uVar5;
    if ((param_1._2_2_ != 0 || (int *)param_1 != (int *)0x0) &&
       (((((int *)param_1)[3] != 0 || ((int *)param_1)[2] != 0 &&
         ((((int *)param_1)[2] != *(int *)(iVar2 + 0x10) ||
          (((int *)param_1)[3] != *(int *)(iVar2 + 0x12))))) ||
        ((((int *)param_1)[1] != 0 || *param_1 != 0 &&
         ((*(int *)(iVar2 + 0xc) != *param_1 || (*(int *)(iVar2 + 0xe) != ((int *)param_1)[1])))))))
       ) {
      local_4 = local_4 + -1;
    }
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(local_8 + 8);
    lVar4 = (*(code *)*puVar1)(0x1140,lVar4,uVar6);
    local_4 = local_4 + 1;
  }
  return local_4;
}



void __stdcall16far DESTROYPLSPBLOB(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar5 = 0x10d0;
  if (param_1._2_2_ != 0 || (undefined4 *)param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    puVar4 = (undefined4 *)param_1;
    puVar2 = (undefined4 *)(*(code *)*puVar1)();
    if (puVar2 != (undefined4 *)0x0) {
      while( true ) {
        lVar3 = (*(code *)*(undefined2 *)(undefined2 *)*puVar2)
                          (unaff_CS,puVar2,puVar4,param_1._2_2_,uVar5);
        param_1._2_2_ = (int)((ulong)lVar3 >> 0x10);
        if (lVar3 == 0) break;
        FREEPV(unaff_CS,(int)lVar3);
        unaff_CS = 0x1140;
        puVar4 = (undefined4 *)((ulong)puVar2 >> 0x10);
        _RSPV_REMOVE(0x1140,(undefined4 *)puVar2);
      }
      _RSPV__DTOR(unaff_CS,1,(undefined4 *)puVar2);
      _LSPV__DTOR(0x1140,1,(undefined4 *)param_1);
    }
  }
  return;
}



int * __stdcall16far PBMDIFROMPPANEDOC(undefined2 param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  
  uVar4 = _PANEDOC_PDIALOGDEFAULT(unaff_CS,param_1);
  uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
  piVar1 = (int *)*(int *)((int)uVar4 + 0x20);
  iVar3 = *(int *)((int)uVar4 + 0x22);
  if ((iVar3 == 0 && piVar1 == (int *)0x0) || (piVar1[1] == 0 && *piVar1 == 0)) {
    piVar1 = (int *)0x0;
    iVar3 = 0;
  }
  return (int *)CONCAT22(iVar3,piVar1);
}



undefined4 __stdcall16far
PVGETPREF(int param_1,uint param_2,undefined2 param_3,uint param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  uint local_a;
  undefined2 local_8;
  
  local_8 = 0;
  local_a = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar3 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar3 = FUN_1048_19cd(0x10d0);
  }
  if (*(int *)(iVar3 + 0x2a) != 0 || *(int *)(iVar3 + 0x28) != 0) {
    piVar2 = (int *)*(undefined4 *)(iVar3 + 0x28);
    iVar3 = *piVar2;
    iVar1 = ((int *)piVar2)[1];
    if ((param_5 & 0x8000) == 0) {
      if (param_1 == 2) {
        local_a = *(uint *)(iVar3 + param_4);
        local_8 = 0;
      }
      else if (param_1 == 4) {
        local_a = *(uint *)(iVar3 + param_4);
        local_8 = *(undefined2 *)(iVar3 + param_4 + 2);
      }
      else {
        COPYRGB(unaff_CS,param_1,param_2,param_3,iVar3 + param_4);
        local_a = param_2;
        local_8 = param_3;
      }
    }
    else {
      param_5 = param_5 ^ 0x8000;
      local_a = (uint)((*(uint *)(iVar3 + 0x1a) & param_5) != 0 ||
                      (*(uint *)(iVar3 + 0x18) & param_4) != 0);
      local_8 = 0;
    }
  }
  return CONCAT22(local_8,local_a);
}



void __stdcall16far _FINMENUSPELL__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x7a8;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __cdecl16far DEINITVFORMS(void)

{
  int *piVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
                    // Segment:    14
                    // Offset:     00014fb0
                    // Length:     136c
                    // Min Alloc:  136c
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    piVar1 = (int *)*(undefined2 *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    piVar1 = (int *)FUN_1048_19cd(0x10d0);
  }
  local_6 = (int *)CONCAT22(in_DX,piVar1);
  *local_6 = *local_6 + -1;
  if (*local_6 == 0) {
    FUN_1068_116d();
    DEINITATTACHMETAFILE(unaff_CS);
    FUN_1068_0220();
    uVar5 = 0x1140;
    uVar4 = 0x57;
    FUN_1068_108e();
    if ((piVar1[0x12] != 0) && (piVar1[0x12] != 2)) {
      uVar5 = 0x1140;
      uVar3 = PAPP(0x1140);
      uVar4 = (undefined2)((ulong)uVar3 >> 0x10);
      _FNTS_REMOVEFONT(0x1140,piVar1[0x12],(int)uVar3 + 0x8e);
      piVar1[0x12] = 0;
    }
    if ((piVar1[0x13] != 0) && (piVar1[0x13] != 5)) {
      iVar2 = PAPP(0x1140,uVar4,uVar5);
      _FNTS_REMOVEFONT(0x1140,piVar1[0x13],iVar2 + 0x8e);
      piVar1[0x13] = 0;
    }
    if ((piVar1[6] != 0 || piVar1[5] != 0) && (iVar2 = REMOVEFONTRESOURCE(0x1140,0xef6), iVar2 != 0)
       ) {
      SENDMESSAGE(0x1140,0,0,0,0x1d);
    }
    FUN_1068_0128(piVar1 + 0x21,in_DX,piVar1 + 0x20,in_DX);
    FUN_1068_0128(piVar1 + 0x24,in_DX,piVar1 + 0x23,in_DX);
    iVar2 = piVar1[0x1f];
    FREEPVNULL(0x1140,piVar1[0x1e]);
    FUN_1068_12ca(iVar2);
  }
  return;
}



undefined2 __stdcall16far FUN_1068_0128(undefined2 param_1,undefined2 param_2,int *param_3)

{
  undefined2 uVar1;
  
  uVar1 = 0x10d0;
  if (*param_3 != 0) {
    uVar1 = FREELIBRARY();
  }
  return uVar1;
}



int __stdcall16far ECGETSUBJECTOFPSLOB(undefined2 *param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int unaff_SS;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_8 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar1 = FUN_1048_19cd(0x10d0);
  }
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  local_4 = ECOPENPHAMC(unaff_CS,0,0,0,0,&local_8,unaff_SS,0,iVar2,uVar3,*(undefined2 *)(iVar2 + 4),
                        *(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar1 + 0x1a));
  if (local_4 == 0) {
    local_4 = ECGETATTPB(0x1140,(undefined2 *)param_1,param_1._2_2_,(undefined1 *)param_2,
                         param_2._2_2_,0x8004,1,local_8);
    if (local_4 != 0) {
      if (local_4 == 0x1014) {
        local_4 = 0;
      }
      else {
        if (local_4 == 0x1004) {
          local_4 = 0;
        }
        ((undefined2 *)param_1)[1] = 0;
        *param_1 = 0;
        *param_2 = 0;
      }
    }
  }
  if (local_6 != 0 || local_8 != 0) {
    ECCLOSEPHAMC(0x1140,0,&local_8);
  }
  return local_4;
}



void __cdecl16far FUN_1068_0220(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar2 = PAPP();
  uVar3 = (undefined2)((ulong)uVar2 >> 0x10);
  _ECLIP_CLEAR(0x1140,(int)uVar2 + 0xa2);
  iVar1 = FUN_1068_1361(uVar3);
  if ((iVar1 == 1) && (DAT_10d0_017c != 0 || DAT_10d0_017a != 0)) {
    Ordinal_42(0x1140,DAT_10d0_017a,DAT_10d0_017c);
  }
  DAT_10d0_0180 = DAT_10d0_0180 + -1;
  if ((DAT_10d0_0180 == 0) && (DAT_10d0_017e != 0)) {
    DELETEOBJECT(0x1140,DAT_10d0_017e);
  }
  return;
}



undefined2 __stdcall16far
OLEWAITFORRELEASE(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  uint local_1a;
  int local_18;
  undefined1 local_16 [2];
  int local_14;
  int local_12;
  int local_4;
  
  uVar7 = PAPP();
  uVar5 = (undefined2)((ulong)uVar7 >> 0x10);
  _CURSOR_PUSH(0x1140,0,0x7f02,(int)uVar7 + 0x44);
  uVar7 = GETTICKCOUNT(0x1140,uVar5);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  *(undefined2 *)(iVar4 + 0x16) = 2;
LAB_1068_0427:
  do {
    local_18 = (int)((ulong)uVar7 >> 0x10);
    local_1a = (uint)uVar7;
    iVar2 = Ordinal_35(0x1140,param_2,param_3);
    if (iVar2 != 2) {
      iVar2 = PAPP(0x1140);
      _CURSOR_POP(0x1140,iVar2 + 0x44);
      return *(undefined2 *)(iVar4 + 0x16);
    }
    uVar8 = GETTICKCOUNT(0x1140);
    if (((int)((ulong)uVar8 >> 0x10) - local_18 != (uint)((uint)uVar8 < local_1a)) ||
       (18000 < (uint)uVar8 - local_1a)) {
      uVar7 = PAPP(0x1140);
      uVar9 = (undefined2)((ulong)uVar7 >> 0x10);
      _CURSOR_SET(0x1140,0,0x7f00,(int)uVar7 + 0x44);
      uVar7 = PAPP(0x1140,uVar9);
      uVar3 = (undefined2)((ulong)uVar7 >> 0x10);
      uVar9 = *(undefined2 *)((int)uVar7 + 0xb0);
      uVar6 = 0x1098;
      local_4 = TMCDOBUSYWAITDIALOG((byte *)(iVar4 + 8),uVar5,uVar9,
                                    *(undefined2 *)((int)uVar7 + 0xb2));
      if (local_4 == 2) {
        pbVar1 = (byte *)(iVar4 + 8);
        *pbVar1 = *pbVar1 | 4;
      }
      else if (local_4 == -1) {
        uVar7 = PAPP(0x1098);
        uVar9 = (undefined2)((ulong)uVar7 >> 0x10);
        uVar9 = *(undefined2 *)*(undefined2 *)((int)uVar7 + 0xb0);
        uVar6 = 0x1140;
        MESSAGEBOX(0x1140,0x1010,*(undefined2 *)&DAT_10d0_0110,*(undefined2 *)&DAT_10d0_0112,0xb33,
                   0x1028);
      }
      uVar7 = PAPP(uVar6,uVar9);
      uVar9 = (undefined2)((ulong)uVar7 >> 0x10);
      _CURSOR_SET(0x1140,0,0x7f02,(int)uVar7 + 0x44);
      uVar7 = GETTICKCOUNT(0x1140,uVar9);
    }
    GETMESSAGE(0x1140,0,0,0,local_16,unaff_SS,unaff_CS);
  } while (local_14 == 0xa1);
  if (1 < local_14 - 0xa1U) goto code_r0x106803cb;
  goto LAB_1068_0405;
code_r0x106803cb:
  if (local_14 == 0xa3 || local_14 == 0xa4) goto LAB_1068_0427;
  if (1 < local_14 - 0xa4U) {
    if (((local_14 == 0xa6 || local_14 == 0xa7) || (local_14 == 0xa9)) || (local_14 == 0x100))
    goto LAB_1068_0427;
    if (local_14 == 0x104) {
      if ((local_12 != 9) && (local_12 != 0x1b)) goto LAB_1068_0427;
      goto LAB_1068_041d;
    }
    if ((local_14 == 0x201) ||
       ((1 < local_14 - 0x201U &&
        ((local_14 == 0x203 || local_14 == 0x204 ||
         ((1 < local_14 - 0x204U &&
          ((local_14 == 0x206 || local_14 == 0x207 || (local_14 == 0x209))))))))))
    goto LAB_1068_0427;
  }
LAB_1068_0405:
  unaff_CS = unaff_SS;
  TRANSLATEMESSAGE(0x1140,local_16);
LAB_1068_041d:
  DISPATCHMESSAGE(0x1140,local_16);
  goto LAB_1068_0427;
}



int __stdcall16far ECDOSAVEASUI(undefined2 param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 in_DX;
  undefined2 unaff_CS;
  undefined2 uVar2;
  int unaff_SS;
  long lVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 local_20a [256];
  byte local_10a [256];
  int local_a;
  undefined2 uStack_8;
  int local_6;
  int local_4;
  
  local_6 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_a = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_a = FUN_1048_19cd(0x10d0);
  }
  uStack_8 = in_DX;
  if (param_5 == 0 && param_4 == 0) {
    local_10a[0] = 0;
  }
  else {
    pbVar4 = local_10a;
    iVar5 = unaff_SS;
    iVar1 = LSTRLEN(unaff_CS,param_4);
    COPYRGB(0x1140,iVar1 + 1,param_5,pbVar4,iVar5);
  }
  local_20a[0] = 0;
  uVar2 = 0x1040;
  local_4 = TMCDOCOMMONFILEDIALOG
                      (0,0,0,0,0xafc,0,0x4b3,*(undefined2 *)&DAT_10d0_021c,1,1,0x402,0x1028,0x2a8,
                       0x1028,0x20a,0x1028,0x100,local_20a,unaff_SS,0x100,local_10a,unaff_SS,
                       *(undefined2 *)(local_a + 10),*(undefined2 *)(local_a + 0xc));
  if (local_4 == 1) {
    uVar2 = 0x1140;
    lVar3 = LDISKFREESPACE(0x1040,local_10a[0] - 0x40);
    if (lVar3 == 0) {
      local_6 = 0x204;
    }
    else {
      uVar2 = 0x1048;
      local_6 = ECFILEEXISTSANSI(local_10a,unaff_SS);
      if (local_6 == 0x202) {
        uVar2 = 0x1050;
        local_6 = ECOPENANSIPHF((int *)param_3,param_3._2_2_,0x10,local_10a,unaff_SS);
      }
      else if (local_6 == 0) {
        local_4 = 0x27;
        if (param_2 != 0) {
          uVar2 = 0x1140;
          local_4 = TMCMODALDIALOGPARAM(0x1048,local_20a,unaff_SS,0x1c01,0x1008,
                                        *(undefined2 *)(local_a + 10));
        }
        if ((local_4 == 2) || (local_4 == -1)) {
          if (local_4 == -1) {
            local_6 = 0x400;
          }
          else {
            local_6 = 0;
          }
          *param_3 = 0;
        }
        else {
          uVar2 = 0x1050;
          local_6 = ECOPENANSIPHF((int *)param_3,param_3._2_2_,0xf,local_10a,unaff_SS);
          if (local_6 == 0) {
            if (local_4 == 0x26) {
              uVar2 = 0x1140;
              local_6 = ECSETPOSITIONHF(0x1050,3,0,0);
            }
            else {
              iVar5 = *param_3;
              uVar2 = 0x1140;
              local_6 = ECSETPOSITIONHF(0x1050,1,0,0);
              if (local_6 == 0) {
                uVar2 = 0x1140;
                local_6 = ECTRUNCATEHF(0x1140,*param_3,iVar5);
              }
            }
          }
        }
      }
    }
  }
  else {
    *param_3 = 0;
    if (local_4 == -1) {
      local_6 = 0x400;
    }
    else if (local_4 != 2) {
      uVar2 = 0x1140;
      local_6 = COMMDLGEXTENDEDERROR(0x1040);
    }
  }
  if (local_6 != 0) {
    if (*param_3 != 0) {
      ECCLOSEHF(uVar2,*param_3);
    }
    *param_3 = 0;
  }
  return local_6;
}



void __stdcall16far _FINSAVEAS__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x1b4;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far FUN_1068_08fe(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x77) != 0 || *(int *)(iVar1 + 0x75) != 0) {
    FUN_1068_0c21(1,*(undefined2 *)(iVar1 + 0x75),*(undefined2 *)(iVar1 + 0x77),iVar1,uVar2);
    *(undefined2 *)(iVar1 + 0x77) = 0;
    *(undefined2 *)(iVar1 + 0x75) = 0;
  }
  return;
}



void __stdcall16far FUN_1068_0936(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar9 = 0x10d0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar8 = *(undefined2 *)(iVar3 + 0x73);
  uVar7 = *(undefined2 *)(iVar3 + 0x71);
  uVar5 = 0x1140;
  iVar1 = Ordinal_20();
  if (iVar1 == 0) {
    *(undefined2 *)(iVar3 + 0x91) = 1;
    do {
      iVar1 = Ordinal_27(uVar5,*(undefined2 *)(iVar3 + 0x71),*(undefined2 *)(iVar3 + 0x73),uVar7,
                         uVar8,uVar9);
      if (iVar1 != 2) {
        FUN_1068_09fc(1,iVar1,iVar3,uVar4);
        return;
      }
      uVar7 = 0x1140;
      uVar6 = PAPP();
      uVar2 = (undefined2)((ulong)uVar6 >> 0x10);
      uVar5 = 0x1098;
      iVar1 = TMCDOBUSYWAITDIALOG(iVar3 + 0x91,uVar4,*(undefined2 *)((int)uVar6 + 0xb0),
                                  *(undefined2 *)((int)uVar6 + 0xb2));
    } while (iVar1 != -1);
  }
  return;
}



void __stdcall16far FUN_1068_09b1(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x73) != 0 || *(int *)(iVar2 + 0x71) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 10) + 0x28);
    (*(code *)*puVar1)();
    FUN_1068_0c21(0,*(undefined2 *)(iVar2 + 0x71),*(undefined2 *)(iVar2 + 0x73),iVar2,uVar3);
    *(undefined2 *)(iVar2 + 0x73) = 0;
    *(undefined2 *)(iVar2 + 0x71) = 0;
  }
  return;
}



int __stdcall16far FUN_1068_09fc(undefined2 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  *(undefined2 *)(iVar1 + 0x91) = param_1;
  if (param_2 == 1) {
    param_2 = OLEWAITFORRELEASE(iVar1 + 0x89,uVar2,*(undefined2 *)(iVar1 + 0x71),
                                *(undefined2 *)(iVar1 + 0x73));
  }
  return param_2;
}



int __stdcall16far _OLEOBJ_OLEUPDATEDIM(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  local_c = Ordinal_18();
  if (local_c == 0) {
    _DIM__CTORKFI_I__(0x1140,local_4 - local_8,local_6 - local_a,&local_10);
    piVar1[0x18] = local_10;
    piVar1[0x19] = local_e;
    piVar1[0xe] = local_10;
    piVar1[0xf] = local_e;
    FUN_1070_0828(piVar1 + 0xe,uVar2);
    if (piVar1[1] != 0 || *param_1 != 0) {
      _EDIT_RESIZEOBJ(0x1070,piVar1[2],*param_1);
    }
    local_c = 0;
  }
  return local_c;
}



int __stdcall16far FUN_1068_0ab8(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10 [2];
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_14 = 0x1ee;
  local_12 = 0x10d0;
  local_c = 0;
  local_8 = 0;
  local_a = 0;
  local_6 = ECOPENATTRIBUTE(unaff_CS,local_10,unaff_SS,0,0,1,param_1,param_2,param_3);
  if ((local_6 == 0) ||
     ((local_6 == 0x1004 &&
      (local_6 = ECOPENATTRIBUTE(0x1140,local_10,unaff_SS,0,0,2,param_1,param_2,param_3),
      local_6 == 0)))) {
    local_4 = Ordinal_3(0x1140,&local_14);
    if (local_4 == 7) {
      local_6 = 0x600;
    }
    iVar1 = ECSETSIZEHAS(0x1140,local_a,local_8,local_10[0]);
    if ((iVar1 != 0) && (local_6 == 0)) {
      local_6 = iVar1;
    }
    iVar1 = ECCLOSEPHAS(0x1140,local_10);
    if ((iVar1 != 0) && (local_6 == 0)) {
      local_6 = iVar1;
    }
    if (local_4 == 4) {
      return 0x400;
    }
    if (local_4 == 5) {
      return local_c;
    }
  }
  return local_6;
}



undefined2 __stdcall16far FUN_1068_0b9d(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 uVar6;
  
  uVar6 = 0x10d0;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  *(undefined2 *)(iVar3 + 0x91) = 0;
  while( true ) {
    iVar1 = Ordinal_15(unaff_CS,0x286,0x1028,*(undefined2 *)&DAT_10d0_0110,
                       *(undefined2 *)&DAT_10d0_0112,param_1,param_2,uVar6);
    if (iVar1 != 2) {
      uVar4 = FUN_1068_09fc(2,iVar1,iVar3,uVar4);
      return uVar4;
    }
    uVar6 = 0x1140;
    uVar5 = PAPP();
    uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
    unaff_CS = 0x1098;
    iVar1 = TMCDOBUSYWAITDIALOG(iVar3 + 0x91,uVar4,*(undefined2 *)((int)uVar5 + 0xb0),
                                *(undefined2 *)((int)uVar5 + 0xb2));
    if (iVar1 == -1) break;
    if (iVar1 == 2) {
      return 2;
    }
  }
  return 2;
}



void __stdcall16far
FUN_1068_0c21(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined4 uVar7;
  undefined2 uVar8;
  
  uVar8 = 0x10d0;
  bVar1 = false;
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  iVar5 = (int)param_4;
  *(undefined2 *)(iVar5 + 0x91) = 0x11;
  do {
    while( true ) {
      if (param_1 == 0) {
        iVar2 = Ordinal_40(unaff_CS,param_2,param_3,uVar8);
      }
      else {
        iVar2 = Ordinal_2(unaff_CS,param_2,param_3);
      }
      if (iVar2 != 2) goto LAB_1068_0ca3;
      if (bVar1) break;
      unaff_CS = 0x10a0;
      FUN_10a0_00ec(1000,0);
      bVar1 = true;
    }
    uVar8 = 0x1140;
    uVar7 = PAPP();
    uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
    unaff_CS = 0x1098;
    iVar3 = TMCDOBUSYWAITDIALOG(iVar5 + 0x91,uVar6,*(undefined2 *)((int)uVar7 + 0xb0),
                                *(undefined2 *)((int)uVar7 + 0xb2));
  } while (iVar3 != -1);
LAB_1068_0ca3:
  FUN_1068_09fc(1,iVar2,iVar5,uVar6);
  return;
}



undefined2 __stdcall16far
FUN_1068_0cb7(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  iVar3 = (int)param_4;
  iVar1 = *(int *)(iVar3 + 4);
  uVar2 = *(undefined2 *)(iVar3 + 6);
  switch(param_3) {
  case 0:
  case 1:
    *(byte *)(iVar1 + 0x2e) = *(byte *)(iVar1 + 0x2e) | 4;
    *(byte *)(iVar1 + 0x2e) = *(byte *)(iVar1 + 0x2e) & 0xf7;
    _OLEOBJ_OLEUPDATEDIM(iVar1,uVar2);
    break;
  case 2:
    if ((*(byte *)(iVar1 + 0x2e) & 8) == 0) {
      if (((*(byte *)(iVar1 + 0x2e) & 4) != 0) &&
         (*(int *)(iVar1 + 0xa3) == 0 && *(int *)(iVar1 + 0xa1) == 0)) {
        uVar5 = FTGREGISTERIDLEROUTINE(0x1068,2,10,0,0xfffe,iVar1,uVar2,0x1148);
        *(undefined2 *)(iVar1 + 0xa1) = (int)uVar5;
        *(undefined2 *)(iVar1 + 0xa3) = (int)((ulong)uVar5 >> 0x10);
      }
    }
    else {
      FTGREGISTERIDLEROUTINE(0x1068,0x40,0,0,1,iVar1,uVar2,0x9c4);
    }
    break;
  case 4:
    return 1;
  case 5:
    if (*(int *)(iVar3 + 0xc) != 0 || *(int *)(iVar3 + 10) != 0) {
      (*(code *)*(undefined2 *)(iVar3 + 0x12))
                (0x1068,*(undefined2 *)(iVar3 + 10),*(undefined2 *)(iVar3 + 0xc));
    }
    uVar2 = Ordinal_36(0x1068,param_1,param_2);
    *(undefined2 *)(iVar3 + 0x16) = uVar2;
    break;
  case 6:
    if (*(int *)(iVar3 + 0xc) == 0 && *(int *)(iVar3 + 10) == 0) {
      *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) & 0xfd;
    }
    else {
      (*(code *)*(undefined2 *)(iVar3 + 0xe))
                (0x1068,*(undefined2 *)(iVar3 + 10),*(undefined2 *)(iVar3 + 0xc),0x10d0);
    }
    if ((*(byte *)(iVar3 + 8) & 4) == 0) {
      return 1;
    }
    *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) | 8;
  }
  return 0;
}



int __stdcall16far ECCOMMITPREFS(int param_1)

{
  undefined2 *puVar1;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 *local_140;
  undefined2 local_13c;
  undefined2 local_13a;
  int local_138;
  undefined2 uStack_136;
  int local_134;
  undefined2 local_132;
  undefined2 local_130;
  int local_12e;
  undefined2 local_12c;
  undefined2 uStack_12a;
  undefined2 uStack_128;
  undefined2 uStack_126;
  undefined1 auStack_124 [286];
  undefined2 local_6 [2];
  
  local_134 = 0;
  local_13c = 0x6566;
  local_13a = 0x5072;
  _local_140 = (undefined2 *)CONCAT22(unaff_SS,&local_12c);
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_138 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_138 = FUN_1048_19cd(0x10d0);
  }
  local_12e = (-(uint)(param_1 == 0) & 1) + 1;
  uStack_136 = in_DX;
  local_134 = ECOPENPHCBC(unaff_CS,0,0,0,0,local_6,unaff_SS,local_12e,&local_13c,unaff_SS,
                          *(undefined2 *)(local_138 + 0x1a));
  if (local_134 == 0) {
    puVar1 = (undefined2 *)*(undefined4 *)(local_138 + 0x28);
    local_132 = *puVar1;
    local_130 = ((undefined2 *)puVar1)[1];
    COPYRGB(0x1140,0x11e,auStack_124,unaff_SS,local_132);
    *_local_140 = 1;
    uStack_12a = 0;
    uStack_128 = 0x11e;
    uStack_126 = 0;
    local_134 = ECINSERTPELEMDATA(0x1140,param_1,&local_12c,unaff_SS,local_6[0]);
    if (local_134 == 0) {
      local_134 = ECCLOSEPHCBC(0x1140,local_6);
    }
    else {
      ECCLOSEPHCBC(0x1140,local_6);
    }
  }
  return local_134;
}



undefined2 __stdcall16far
ECSETPREF(int param_1,int param_2,undefined2 *param_3,uint param_4,uint param_5)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar4 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar4 = FUN_1048_19cd(0x10d0);
  }
  if (*(int *)(iVar4 + 0x2a) == 0 && *(int *)(iVar4 + 0x28) == 0) {
    uVar5 = 4000;
  }
  else {
    piVar3 = (int *)*(undefined4 *)(iVar4 + 0x28);
    iVar4 = *piVar3;
    iVar1 = ((int *)piVar3)[1];
    if ((param_5 & 0x8000) == 0) {
      if (param_2 == 2) {
        if (param_1 == 0) {
          param_3._0_2_ = (undefined2 *)*param_3;
        }
        *(undefined2 *)(iVar4 + param_4) = (undefined2 *)param_3;
      }
      else if (param_2 == 4) {
        if (param_1 == 0) {
          puVar2 = (undefined2 *)*param_3;
          param_3._2_2_ = ((undefined2 *)param_3)[1];
          param_3._0_2_ = puVar2;
        }
        *(undefined2 *)(iVar4 + param_4) = (undefined2 *)param_3;
        *(int *)(iVar4 + param_4 + 2) = param_3._2_2_;
      }
      else {
        COPYRGB(unaff_CS,param_2,iVar4 + param_4,iVar1,(undefined2 *)param_3);
      }
    }
    else {
      param_5 = param_5 ^ 0x8000;
      if (param_3._2_2_ == 0 && (undefined2 *)param_3 == (undefined2 *)0x0) {
        *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & ~param_4;
        *(uint *)(iVar4 + 0x1a) = *(uint *)(iVar4 + 0x1a) & ~param_5;
      }
      else {
        *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) | param_4;
        *(uint *)(iVar4 + 0x1a) = *(uint *)(iVar4 + 0x1a) | param_5;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}



int __cdecl16far FUN_1068_108e(void)

{
  int iVar1;
  undefined2 in_DX;
  undefined2 unaff_CS;
  undefined2 uVar2;
  int unaff_SS;
  int local_4;
  
  local_4 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar1 = FUN_1048_19cd(0x10d0);
  }
  uVar2 = unaff_CS;
  if (*(int *)(iVar1 + 0x32) != 0 || *(int *)(iVar1 + 0x30) != 0) {
    uVar2 = 0x1140;
    ECCLOSEPHENC(unaff_CS,iVar1 + 0x30);
    *(undefined2 *)(iVar1 + 0x32) = 0;
    *(undefined2 *)(iVar1 + 0x30) = 0;
  }
  if (*(int *)(iVar1 + 0x2a) != 0 || *(int *)(iVar1 + 0x28) != 0) {
    local_4 = ECCOMMITPREFS(1);
    if (local_4 != 0) {
      uVar2 = 0x1040;
      FUN_1040_1614(0x829);
    }
    FREEHV(uVar2,*(undefined2 *)(iVar1 + 0x28));
    *(undefined2 *)(iVar1 + 0x2a) = 0;
    *(undefined2 *)(iVar1 + 0x28) = 0;
  }
  return local_4;
}



undefined2 __cdecl16far PSPELL(void)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    iVar1 = FUN_1048_19cd(0x10d0);
  }
  return *(undefined2 *)(iVar1 + 0x2c);
}



void __cdecl16far FUN_1068_116d(void)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    iVar1 = FUN_1048_19cd(0x10d0);
  }
  if (*(int *)(iVar1 + 0x2e) != 0 || *(int *)(iVar1 + 0x2c) != 0) {
    FUN_1068_1290(1,*(undefined2 *)(iVar1 + 0x2c),*(undefined2 *)(iVar1 + 0x2e));
    *(undefined2 *)(iVar1 + 0x2e) = 0;
    *(undefined2 *)(iVar1 + 0x2c) = 0;
  }
  return;
}



void __stdcall16far FUN_1068_11c9(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    if (*(int *)(iVar1 + 4) != 0 || *(int *)(iVar1 + 2) != 0) {
      if (*(int *)(iVar1 + 0xc) != 0) {
        (*(code *)*(undefined2 *)(iVar1 + 0x5a))();
      }
      (*(code *)*(undefined2 *)(iVar1 + 0x32))();
    }
    unaff_CS = 0x1140;
    FREELIBRARY();
    *(undefined2 *)(iVar1 + 0x1c) = 0;
  }
  FREEHVNULL(unaff_CS,*(undefined2 *)(iVar1 + 0x1e));
  FREEHVNULL(0x1140,*(undefined2 *)(iVar1 + 0x12));
  FREEHVNULL(0x1140,*(undefined2 *)(iVar1 + 0x18));
  *(undefined2 *)(iVar1 + 0x20) = 0;
  *(undefined2 *)(iVar1 + 0x1e) = 0;
  *(undefined2 *)(iVar1 + 0x14) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 0;
  *(undefined2 *)(iVar1 + 0x1a) = 0;
  *(undefined2 *)(iVar1 + 0x18) = 0;
  FREEPVNULL(0x1140,*(undefined2 *)(iVar1 + 0x7a));
  *(undefined2 *)(iVar1 + 0x7c) = 0;
  *(undefined2 *)(iVar1 + 0x7a) = 0;
  return;
}



void __stdcall16far FUN_1068_1290(int param_1,int param_2,int param_3)

{
  undefined2 unaff_CS;
  
  if (param_3 != 0 || param_2 != 0) {
    FUN_1068_11c9(param_2,param_3);
    if ((param_3 != 0 || param_2 != 0) && (param_1 != 0)) {
      _DELETE(unaff_CS,param_2);
    }
  }
  return;
}



void __cdecl16far FUN_1068_12ca(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar3 = 0x10d0;
  iVar4 = 0;
  while( true ) {
    if (DAT_10d0_0224 <= iVar4) {
      return;
    }
    if (*(int *)(iVar4 * 2 + 0x226) == unaff_SS) break;
    iVar4 = iVar4 + 1;
  }
  if (DAT_10d0_0482 == 0) {
    uVar2 = *(undefined2 *)(iVar4 * 4 + 0x2f2);
    uVar1 = GLOBALHANDLE();
    GLOBALUNLOCK(0x1140,uVar1,uVar2,uVar3,iVar4,uVar1);
    GLOBALFREE(0x1140,uVar1);
  }
  else {
    FREEPV(unaff_CS,*(undefined2 *)(iVar4 * 4 + 0x2f0));
  }
  *(undefined2 *)(iVar4 * 2 + 0x226) = 0;
  if (DAT_10d0_0224 - iVar4 == 1) {
    DAT_10d0_0224 = DAT_10d0_0224 + -1;
  }
  DAT_10d0_0480 = DAT_10d0_0480 + -1;
  DAT_10d0_021e = 0;
  DAT_10d0_0222 = 0;
  DAT_10d0_0220 = 0;
  return;
}



undefined2 __cdecl16far FUN_1068_1361(void)

{
  return DAT_10d0_0480;
}



void __stdcall16far FUN_1070_0000(undefined2 *param_1,undefined2 *param_2,byte param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
                    // Segment:    15
                    // Offset:     000165b0
                    // Length:     14e1
                    // Min Alloc:  14e2
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if ((param_3 & 2) == 0) {
    uVar1 = 0x140f;
  }
  else {
    uVar1 = 0x349;
  }
  *param_2 = uVar1;
  ((undefined2 *)param_2)[1] = 0x1008;
  if ((param_3 & 2) == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = 0x56e;
    uVar2 = 0x1008;
  }
  *param_1 = uVar1;
  ((undefined2 *)param_1)[1] = uVar2;
  return;
}



int __stdcall16far FUN_1070_0047(int param_1,char param_2)

{
  undefined2 local_4;
  
  local_4 = 0;
  if (param_2 == -0x7a) {
    local_4 = (-(uint)(param_1 == 0) & 1) + 0x428;
  }
  return local_4;
}



int __stdcall16far FUN_1070_0073(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 in_DX;
  int *piVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar5;
  int *piVar6;
  int local_20;
  int local_1e;
  int *local_1c;
  int local_14;
  int local_6;
  int local_4;
  
  local_1c = (int *)0x0;
  local_14 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  lVar5 = _APPFRAME_PDOCACTIVE(unaff_CS,*(undefined2 *)(iVar2 + 10));
  while( true ) {
    piVar4 = (int *)((ulong)lVar5 >> 0x10);
    iVar2 = (int)lVar5;
    if (lVar5 == 0) break;
    piVar6 = &local_6;
    _PT__CTORKFI_I__(0x1140,*(undefined2 *)(iVar2 + 0x12),*(undefined2 *)(iVar2 + 0x10),piVar6);
    local_20 = local_6;
    local_1e = local_4;
    local_1c = &local_20;
    if ((local_6 == param_1) && (local_4 == param_2)) {
      piVar6 = piVar4;
      iVar3 = _APPWIN_ZMRSTATE(0x1140,iVar2);
      if (iVar3 == 1) {
        local_14 = local_14 + 1;
      }
    }
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(iVar2 + 8);
    lVar5 = (*(code *)*puVar1)(0x1140,lVar5,piVar6);
  }
  return local_14;
}



void __stdcall16far GETDEFAULTRC(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  int unaff_SS;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 uStack_16;
  uint local_14;
  uint local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_6;
  int local_4;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_18 = *(undefined2 *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_18 = FUN_1048_19cd(0x10d0);
  }
  piVar3 = (int *)param_4;
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  uVar5 = unaff_CS;
  uStack_16 = in_DX;
  if (param_1 != 0) {
    uVar5 = 0x1140;
    iVar1 = GETSYSTEMMETRICS(unaff_CS,2);
    piVar3[2] = piVar3[2] + iVar1;
  }
  iVar1 = GETSYSTEMMETRICS(uVar5,4);
  iVar2 = GETSYSTEMMETRICS(0x1140,0x20);
  local_1a = iVar2 + iVar1 + -2;
  param_2 = local_1a * param_2;
  param_3 = local_1a * param_3;
  _PT__CTORKFI_I__(0x1140,local_1a,local_1a,&local_22);
  local_1e = local_22;
  local_1c = local_20;
  GETWINDOWRECT(0x1140,&local_10,unaff_SS);
  local_12 = 0x7fff;
  local_6 = param_2;
  local_4 = param_3;
  while (local_14 = FUN_1070_0073(param_2,param_3), local_14 != 0) {
    if (local_14 < local_12) {
      local_6 = param_2;
      local_4 = param_3;
      local_12 = local_14;
    }
    param_2 = param_2 + local_1e;
    param_3 = param_3 + local_1c;
    if ((((local_1a - local_10) + local_c <= (piVar3[2] - *param_4) + param_2) ||
        ((param_1 == 0 && (local_a - local_e <= (piVar3[3] - piVar3[1]) + param_3)))) ||
       ((param_1 != 0 && (local_a - local_e <= local_1a * 4 + param_3)))) goto LAB_1070_021a;
  }
  local_6 = param_2;
  local_4 = param_3;
LAB_1070_021a:
  _RC_NORMALIZE(0x1140,piVar3);
  _RC__ASPLUS(0x1140,local_6,local_4,piVar3);
  local_c = local_c - local_10;
  if ((local_c != 0) && (local_c < piVar3[2])) {
    piVar3[2] = local_c;
  }
  if (param_1 == 0) {
    if ((local_a - local_e == 0) || (local_a = (local_a - local_e) - local_1a, piVar3[3] <= local_a)
       ) goto LAB_1070_0305;
  }
  else {
    local_a = local_a - local_e;
  }
  piVar3[3] = local_a;
LAB_1070_0305:
  if (piVar3[3] - piVar3[1] < local_1a * 4) {
    piVar3[3] = local_1a * 4 + piVar3[1];
  }
  return;
}



int __stdcall16far FUN_1070_0328(undefined2 *param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  local_8 = 2;
  local_6 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  iVar1 = ECGETATTPB(unaff_CS,&local_8,unaff_SS,&local_4,unaff_SS,0x8008,7,
                     *(undefined2 *)(iVar3 + 0x27));
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(int *)(iVar2 + 0x20) == local_4) {
    *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) & 0xdf;
    if ((*(byte *)(iVar3 + 0x1a) & 2) == 0) {
      *param_2 = 0xc85;
      ((undefined2 *)param_2)[1] = 0x1008;
      *param_1 = 0x88b;
      ((undefined2 *)param_1)[1] = 0x1008;
      return 0;
    }
    *(undefined2 *)(iVar3 + 0x18) = *(undefined2 *)(iVar2 + 0x1e);
    local_4 = *(int *)(iVar2 + 0x1e);
    local_8 = 2;
    local_6 = 0;
    iVar2 = ECSETATTPB(0x1140,2,&local_4,unaff_SS,0x8008,7,*(undefined2 *)(iVar3 + 0x27));
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x22) == local_4) {
      *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) & 0xdf;
      *param_2 = 0x1a69;
      ((undefined2 *)param_2)[1] = 0x1008;
      ((undefined2 *)param_1)[1] = 0;
      *param_1 = 0;
      return 0;
    }
    if ((*(byte *)(iVar3 + 0x2f) & 4) == 0) {
      FUN_1070_0000((undefined2 *)param_1,param_1._2_2_,(undefined2 *)param_2,param_2._2_2_,
                    *(undefined1 *)(iVar3 + 0x1a));
      return 0;
    }
  }
  *param_2 = 0x349;
  ((undefined2 *)param_2)[1] = 0x1008;
  *param_1 = 0x56e;
  ((undefined2 *)param_1)[1] = 0x1008;
  return 0;
}



// WARNING: Type propagation algorithm not settling

int __stdcall16far
ECCREATEPFORMDOCPNBMDI
          (int param_1,int param_2,undefined *param_3,undefined2 *param_4,undefined4 *param_5,
          undefined2 param_6,undefined2 param_7,undefined1 *param_8,int param_9,undefined2 param_10,
          undefined2 param_11)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 extraout_DX;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 uVar8;
  int unaff_SS;
  undefined2 uVar9;
  undefined1 local_2a [4];
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined1 local_1e [8];
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_12;
  int local_e;
  int local_c [4];
  undefined2 local_4;
  
  local_12 = 0;
  _PT__CTORKFI_I__(unaff_CS,0,0,&local_22);
  uVar7 = 0x1140;
  _PT__CTORKFI_I__(0x1140,0,1,local_c + 3);
  local_12 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_16 = *(undefined2 *)&DAT_10d0_0220;
    uVar6 = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    uVar7 = 0x1048;
    uVar6 = extraout_DX;
    local_16 = FUN_1048_19cd();
  }
  local_c[0] = 0;
  local_c[1] = 2;
  local_c[2] = 0;
  uVar5 = (undefined2)((ulong)param_5 >> 0x10);
  uVar9 = *(undefined2 *)((int)(undefined4 *)param_5 + 0x29);
  uVar8 = 0x1140;
  local_14 = uVar6;
  local_e = ECGETATTPB(uVar7,local_c + 1,unaff_SS,local_c,unaff_SS,0x10,4,
                       *(undefined2 *)((int)(undefined4 *)param_5 + 0x27));
  if ((local_e == 0) || (local_e == 0x1004)) {
    uVar7 = (undefined2)((ulong)param_5 >> 0x10);
    puVar4 = (undefined4 *)param_5;
    *(uint *)((int)puVar4 + 0x2f) =
         *(uint *)((int)puVar4 + 0x2f) ^
         (byte)(('\x01' - (local_c[0] == 0)) * '@' ^ *(byte *)((int)puVar4 + 0x2f)) & 0x40;
    if (param_3._2_2_ == 0 && (undefined *)param_3 == (undefined *)0x0) {
      param_3 = &UNK_1008_140f;
      local_e = FUN_1070_0328(&param_1,unaff_SS,&param_3,unaff_SS,puVar4,uVar7);
      if (local_e != 0) goto LAB_1070_0699;
    }
    else if ((param_1 == -1) && (param_2 == -1)) {
      param_1 = 0x56e;
      param_2 = 0x1008;
    }
    if (param_9 == 0 && param_8 == (undefined1 *)0x0) {
      iVar2 = PAPP(0x1140,uVar9);
      puVar3 = (undefined2 *)
               _FNTS_DIMAVECHAR(0x1140,local_2a,*(undefined2 *)((undefined *)param_3 + 0x10),
                                iVar2 + 0x8e);
      local_26 = *puVar3;
      local_24 = puVar3[1];
      CVTVRCTORC(0x1140,local_24,local_26,local_1e,unaff_SS,(undefined *)param_3 + 6);
      CVTRCCLIENTTOFRAME(0x1140,0,0,0,0x46cf,local_1e);
      if ((*(byte *)((int)(undefined4 *)param_5 + 0x1a) & 2) != 0) {
        local_c[3] = local_22;
        local_4 = local_20;
      }
      GETDEFAULTRC(1,local_c[3],local_4,local_1e,unaff_SS);
      param_8 = local_1e;
      param_9 = unaff_SS;
    }
    uVar8 = 0x1060;
    local_e = ECCREATEPFORMDOCPBMDI
                        (&local_12,unaff_SS,(undefined4 *)param_5,param_5._2_2_,param_1,param_2,
                         (undefined *)param_3,param_3._2_2_,param_6,param_7,param_8,param_9,param_10
                         ,param_11);
    if (local_e == 0) {
      uVar6 = (undefined2)((ulong)param_5 >> 0x10);
      puVar4 = (undefined4 *)param_5;
      uVar7 = (undefined2)local_12;
      uVar6 = FUN_1070_0047((*(byte *)((int)puVar4 + 0x1a) & 2) == 0,*(undefined2 *)(puVar4 + 3),
                            *(undefined2 *)((int)puVar4 + 0xe));
      _APPWIN_SETICON(0x1060,0,uVar6,uVar7);
      uVar8 = 0x1140;
      _DIALOG_SCROLLDIALOG(0x1140,0,4,*(undefined2 *)((int)local_12 + 0x3e));
    }
    else {
      local_e = 0x400;
    }
    param_5 = (undefined4 *)0x0;
  }
LAB_1070_0699:
  if (local_e != 0) {
    if (param_5._2_2_ != 0 || (undefined4 *)param_5 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*param_5 + 4);
      (*(code *)*puVar1)(uVar8,1,(undefined4 *)param_5,param_5._2_2_);
    }
  }
  *param_4 = (undefined2)local_12;
  ((undefined2 *)param_4)[1] = local_12._2_2_;
  return local_e;
}



int __stdcall16far
FUN_1070_06d2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_e;
  undefined2 uStack_c;
  
  lVar5 = 0;
  bVar2 = false;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar3 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar3 = FUN_1048_19cd(0x10d0);
  }
  if (*(int *)(iVar3 + 0x10) != 0 || *(int *)(iVar3 + 0xe) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 0xe) + 8);
    (*(code *)*puVar1)(unaff_CS,0,0x68c,0x1028,0x52b,0x1028);
  }
  uVar6 = 0x73f;
  uVar7 = param_5;
  iVar4 = _EDIT_FCANCLEAR(unaff_CS,param_5);
  if (iVar4 != 0) {
    uVar7 = param_6;
    _EDIT_CLEARUNDO(0x1140,param_5);
    unaff_CS = param_6;
    iVar4 = _EDIT_ECCLEAR(0x1140,param_5);
    if (iVar4 != 0) goto LAB_1070_07f1;
    uVar6 = param_6;
    iVar4 = _EDIT_FCANCLEAR(0x1140,param_5);
    if (iVar4 != 0) goto LAB_1070_07bc;
    bVar2 = true;
  }
  lVar5 = _OLEOBJ__CTOR(0,0);
  if (lVar5 == 0) {
    iVar4 = 0x400;
  }
  else {
    iVar4 = FUN_1070_1150(!bVar2,param_1,param_2,param_3,param_4,param_5,param_6,lVar5);
    if (iVar4 == 0) {
LAB_1070_07bc:
      if (*(int *)(iVar3 + 0x10) != 0 || *(int *)(iVar3 + 0xe) != 0) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 0xe) + 0x10);
        (*(code *)*puVar1)(0x1140,uVar6,unaff_CS,uVar7);
      }
      return 0;
    }
  }
  if (bVar2) {
    _EDIT_ECUNDO(0x1140,param_5);
    _EDIT_CLEARUNDO(0x1140,param_5);
  }
LAB_1070_07f1:
  uStack_c = (undefined2)((ulong)lVar5 >> 0x10);
  local_e = (int)lVar5;
  if (lVar5 != 0) {
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(local_e + 10);
    (*(code *)*puVar1)(0x1140,1,lVar5);
  }
  if (*(int *)(iVar3 + 0x10) != 0 || *(int *)(iVar3 + 0xe) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 0xe) + 0x10);
    (*(code *)*puVar1)(0x1140);
  }
  return iVar4;
}



undefined2 __stdcall16far FUN_1070_0828(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar1 = GETDC();
  if (iVar1 == 0) {
    uVar2 = 0x400;
  }
  else {
    uVar2 = GETDEVICECAPS(0x1140,0x58);
    uVar2 = MULDIV(0x1140,0x9ec,uVar2);
    *param_1 = uVar2;
    iVar3 = GETDEVICECAPS(0x1140,0x5a);
    uVar2 = MULDIV(0x1140,0x9ec,-iVar3);
    ((undefined2 *)param_1)[1] = uVar2;
    RELEASEDC(0x1140,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}



void __stdcall16far _FINDROPFILES__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x14);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x7f8;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



byte __stdcall16far FUN_1070_0a71(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  byte bVar3;
  
  bVar3 = 0;
  iVar2 = (int)param_1;
  if ((*(byte *)(iVar2 + 0x14) & 0x10) == 0) {
    iVar1 = _EDIT_FCANPASTE(unaff_CS,0,iVar2);
    bVar3 = iVar1 != 0;
    iVar2 = _EDIT_FCANPASTE(0x1140,1,iVar2);
    if (iVar2 != 0) {
      bVar3 = bVar3 | 2;
    }
  }
  return bVar3;
}



uint __stdcall16far FUN_1070_0ab9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint local_6;
  
  uVar4 = 0x10d0;
  local_6 = FUN_1070_0a71((int)param_1,param_1._2_2_,(int)param_2,param_2._2_2_);
  if ((*(byte *)((int)param_1 + 0x14) & 0x10) == 0) {
    iVar1 = *(int *)((int)param_2 + 4);
    uVar3 = *(undefined2 *)((int)param_2 + 6);
    iVar1 = _CLIP_FOPEN(unaff_CS,*(undefined2 *)(iVar1 + 0xb0),*(undefined2 *)(iVar1 + 0xb2),
                        iVar1 + 0x9a);
    if (iVar1 != 0) {
      uVar2 = *(undefined2 *)((int)param_2 + 6);
      iVar1 = _CLIP_FCFAVAIL(0x1140,*(undefined2 *)&DAT_10d0_0170,*(int *)((int)param_2 + 4) + 0x9a)
      ;
      if (iVar1 != 0) {
        local_6 = local_6 | 0x60;
      }
      iVar1 = Ordinal_10(0x1140,0,1,0x105b,0x1020,uVar2,uVar3,uVar4);
      if (iVar1 == 0) {
        local_6 = local_6 | 4;
      }
      iVar1 = _CLIP_FCFAVAIL(0x1140,3,*(int *)((int)param_2 + 4) + 0x9a);
      if (iVar1 != 0) {
        local_6 = local_6 | 8;
      }
      iVar1 = _CLIP_FCFAVAIL(0x1140,2,*(int *)((int)param_2 + 4) + 0x9a);
      if (iVar1 != 0) {
        local_6 = local_6 | 0x10;
      }
      _CLIP_CLOSE(0x1140,*(int *)((int)param_2 + 4) + 0x9a);
    }
  }
  return local_6;
}



void __stdcall16far _FINSEND__CTOR(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar2 = _NEWFN(unaff_CS,0x1c);
  }
  if (lVar2 != 0) {
    uVar3 = _FINBMDI__CTOR(lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x388;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



int __stdcall16far FUN_1070_0d47(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = _FINBMDI_PBMDI((int)param_1,param_1._2_2_);
  uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar1 = (int)uVar5;
  local_6 = 2;
  local_4 = 0;
  iVar2 = ECGETATTPB(0x1060,&local_6,unaff_SS,(undefined2 *)((int)param_1 + 0x1a),param_1._2_2_,
                     0x800d,4,*(undefined2 *)(iVar1 + 0x27));
  if (iVar2 != 0) {
    if (iVar2 != 0x1004) {
      return iVar2;
    }
    *(undefined2 *)((int)param_1 + 0x1a) = 2;
  }
  *(uint *)((int)param_1 + 0x16) = (uint)((*(byte *)(iVar1 + 0x1a) & 8) != 0);
  uVar3 = PVGETPREF(0,0,0,0x20,0x8000);
  *(undefined2 *)((int)param_1 + 0x18) = uVar3;
  local_8 = ECGETATTPB(0x1060,&local_6,unaff_SS,(int)param_1 + 0x18,param_1._2_2_,0x8014,7,
                       *(undefined2 *)(iVar1 + 0x27));
  if ((local_8 == 0) || (local_8 == 0x1004)) {
    local_8 = 0;
  }
  return local_8;
}



void __stdcall16far _FINNONDEL__CTOR(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar2 = _NEWFN(unaff_CS,0x16);
  }
  if (lVar2 != 0) {
    uVar3 = _FINBMDI__CTOR(lVar2);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x3d8;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



int __stdcall16far
FUN_1070_0e69(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  undefined2 uVar4;
  int unaff_SS;
  long lVar5;
  undefined1 local_16 [2];
  undefined2 local_14;
  undefined2 uStack_12;
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  undefined1 local_6 [4];
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    uVar3 = *(undefined2 *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    uVar3 = FUN_1048_19cd(0x10d0);
  }
  _local_14 = CONCAT22(in_DX,uVar3);
  local_8 = _FINBMDI_ECINITIALIZE
                      (param_1,param_2,(undefined2)param_3,param_3._2_2_,(undefined2 *)param_4,
                       param_4._2_2_);
  if (local_8 == 0) {
    local_10 = _FINBMDI_PBMDI((undefined2 *)param_4,param_4._2_2_);
    uVar3 = ((undefined2 *)param_4)[1];
    uVar4 = 0x1140;
    lVar5 = _DIALOG_PFLDFROMTMC(0x1060,7,*param_4);
    if (lVar5 != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)lVar5 + 0x3c) + 0x34);
      (*(code *)*puVar1)(0x1140,1,lVar5,uVar3);
    }
    uVar3 = (undefined2)((ulong)_local_14 >> 0x10);
    if (*(int *)((int)_local_14 + 0x10) != 0 || *(int *)((int)_local_14 + 0xe) != 0) {
      uVar4 = 0x1060;
      local_c = (undefined4 *)_FINBMDI_PBMDI((undefined2 *)param_4,param_4._2_2_);
      puVar2 = (undefined2 *)
               (*(code *)*(undefined2 *)(undefined2 *)*local_c)(0x1060,local_16,local_c);
      puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)_local_14 + 0xe);
      (*(code *)*puVar1)(0x1060,*puVar2);
    }
    lVar5 = _DIALOG_PFLDFROMTMC(uVar4,0x13,*param_4);
    if (((lVar5 != 0) &&
        (local_8 = ECGETATTPLCB(0x1140,local_6,unaff_SS,6,7,*(undefined2 *)((int)local_10 + 0x27)),
        local_8 != 0)) && (local_8 == 0x1004)) {
      _FLD_ENABLE(0x1140,0,(int)lVar5);
      local_8 = 0;
    }
  }
  return local_8;
}



void __stdcall16far _FINTAB__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x518;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far _FINREAD__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x2e8;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10c8;
  }
  return;
}



void __stdcall16far _FLDEDITDATE__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x52);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FLDEDIT__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0x3c) = 0x250;
    *(undefined2 *)((int)uVar3 + 0x3e) = 0x10c8;
  }
  return;
}



undefined4 __stdcall16far _OLEOBJ__CTOR(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_4;
  
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    param_1 = _NEWFN(unaff_CS,0xa5);
  }
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_1040_01d8((int)param_1,param_1._2_2_);
    uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar1 = (int)uVar4;
    *(undefined2 *)(iVar1 + 10) = 0x968;
    *(undefined2 *)(iVar1 + 0xc) = 0x10c8;
    uVar2 = PAPP(0x1040);
    local_4 = _APP_NGETNEXTCOUNT(0x1140,uVar2);
    *(undefined2 *)(iVar1 + 0x89) = (undefined2 *)(iVar1 + 0x7d);
    *(undefined2 *)(iVar1 + 0x8b) = uVar3;
    *(undefined2 *)(iVar1 + 0x7d) = 0xcb7;
    *(undefined2 *)(iVar1 + 0x7f) = 0x1068;
    *(int *)(iVar1 + 0x8d) = iVar1;
    *(undefined2 *)(iVar1 + 0x8f) = uVar3;
    FORMATSTRING1(0x1140,&local_4,unaff_SS,0xe21,0x1020,0xf,iVar1 + 0x5a);
    *(byte *)(iVar1 + 8) = *(byte *)(iVar1 + 8) | 2;
    *(byte *)(iVar1 + 0x2e) = *(byte *)(iVar1 + 0x2e) | 4;
  }
  return uVar4;
}



undefined2 __stdcall16far
FUN_1070_1150(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 uVar9;
  undefined1 local_110 [256];
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_8 = 0;
  local_10 = 0x100;
  local_e = 0;
  local_c = (int)param_7;
  local_a = param_7._2_2_;
  lVar8 = Ordinal_6();
  iVar3 = (int)param_6;
  iVar5 = (int)((ulong)param_6 >> 0x10);
  if (lVar8 == 0) {
    iVar1 = LSTRLEN(0x1140,local_110);
    iVar1 = iVar1 + 1;
    uVar9 = PVALLOCFN(0x1140,0x10);
    iVar4 = (int)((ulong)uVar9 >> 0x10);
    *(undefined2 *)((int)param_7 + 0x69) = (int)uVar9;
    *(int *)((int)param_7 + 0x6b) = iVar4;
    if (iVar4 != 0 || *(int *)((int)param_7 + 0x69) != 0) {
      uVar6 = *(undefined2 *)((int)param_7 + 0x6b);
      LSTRCPY(0x1140,local_110,unaff_SS,*(undefined2 *)((int)param_7 + 0x69));
      uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0xaf) >> 0x10);
      iVar4 = (int)*(undefined4 *)(iVar3 + 0xaf);
      iVar4 = FUN_1070_1387(param_4,param_5,2,*(undefined2 *)(iVar4 + 0x27),
                            *(undefined2 *)(iVar4 + 0x29),(int)param_7,param_7._2_2_);
      if (iVar4 == 0) {
        *(byte *)((int)param_7 + 0x2e) = *(byte *)((int)param_7 + 0x2e) | 8;
        iVar4 = (int)param_7;
        uVar7 = param_7._2_2_;
        uVar6 = Ordinal_34(0x1140,0,1,(int)param_7 + 0x71,param_7._2_2_,(int)param_7 + 0x5a,
                           param_7._2_2_,param_4,param_5,param_2,param_3,(int)param_7 + 0x89,
                           param_7._2_2_,0x105b,0x1020,(int)param_7,param_7._2_2_,uVar6,iVar1);
        local_8 = FUN_1068_09fc(2,uVar6,iVar4,uVar7);
        if ((local_8 == 0) && (local_8 = Ordinal_14(0x1068,&local_6), local_8 == 0)) {
          if ((local_6 == 2) && (local_4 == 0)) {
            local_8 = FUN_1068_0b9d(*(undefined2 *)((int)param_7 + 0x71),
                                    *(undefined2 *)((int)param_7 + 0x73),(int)param_7,param_7._2_2_)
            ;
            if (local_8 == 0) {
              uVar9 = PAPP(0x1068);
              uVar7 = (undefined2)((ulong)uVar9 >> 0x10);
              _CURSOR_PUSH(0x1140,0,0x7f02,(int)uVar9 + 0x44);
              iVar1 = (int)param_7;
              uVar6 = param_7._2_2_;
              _EDOBJ_SETICH(0x1140,0,(int)param_7);
              if (param_1 != 0) {
                iVar1 = iVar5;
                _EDIT_CLEARUNDO(0x1140,iVar3);
              }
              iVar4 = iVar5;
              iVar2 = _EDIT_ECREPLACETEXTANDOBJ(0x1140,1,0,1,&local_c,unaff_SS,0x72,0x1020,iVar3);
              if (iVar2 != 0) {
                local_8 = 4;
              }
              iVar1 = PAPP(0x1140,iVar4,iVar1,uVar6,uVar7);
              _CURSOR_POP(0x1140,iVar1 + 0x44);
              if (local_8 == 0) {
                return 0;
              }
            }
          }
          else {
            local_8 = 0x18;
          }
        }
      }
    }
  }
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0xaf) >> 0x10);
  iVar3 = (int)*(undefined4 *)(iVar3 + 0xaf);
  FUN_1058_15b1(*(undefined2 *)(iVar3 + 0x27),*(undefined2 *)(iVar3 + 0x29),(int)param_7,
                param_7._2_2_);
  if ((local_8 == 0) || (local_8 == 4)) {
    uVar6 = 0x400;
  }
  else if ((local_8 == 0x23) || (local_8 == 0x24)) {
    uVar6 = 0x202;
  }
  else if (local_8 == 2) {
    uVar6 = 599;
  }
  else {
    uVar6 = 0x20c;
  }
  return uVar6;
}



int __stdcall16far
FUN_1070_1387(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,
             undefined4 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_6 = 0;
  local_8 = 0;
  uVar2 = (undefined2)((ulong)param_6 >> 0x10);
  iVar1 = (int)param_6;
  *(undefined2 *)(iVar1 + 0x20) = param_3;
  *(undefined2 *)(iVar1 + 0x22) = 0xffff;
  *(undefined2 *)(iVar1 + 0x24) = 0xffff;
  *(undefined2 *)(iVar1 + 0x2c) = 0;
  *(undefined2 *)(iVar1 + 0x2a) = 0;
  *(undefined2 *)(iVar1 + 0x6d) = param_1;
  *(undefined2 *)(iVar1 + 0x6f) = param_2;
  *(undefined2 *)(iVar1 + 0x26) = 0x5dc;
  *(undefined2 *)(iVar1 + 0x28) = 0xfa24;
  _DIM__CTORKFI_I__(unaff_CS,0xfa24,0x5dc,&local_c);
  *(undefined2 *)(iVar1 + 0x30) = local_c;
  *(undefined2 *)(iVar1 + 0x32) = local_a;
  *(undefined2 *)(iVar1 + 0x1c) = local_c;
  *(undefined2 *)(iVar1 + 0x1e) = local_a;
  local_4 = FUN_1070_0828(iVar1 + 0x1c,uVar2);
  if ((local_4 == 0) && (param_5 != 0 || param_4 != 0)) {
    ECGETINFOHAMC(0x1140,iVar1 + 0xe,uVar2,iVar1 + 0x12,uVar2,0,0,param_4);
    local_4 = ECCREATEATTACHMENT(0x1140,iVar1 + 0x20,uVar2,(undefined2 *)(iVar1 + 0x16),uVar2,
                                 param_4);
    if ((local_4 == 0) &&
       (local_4 = ECOPENATTACHMENT(0x1140,&local_8,unaff_SS,1,*(undefined2 *)(iVar1 + 0x16),
                                   *(undefined2 *)(iVar1 + 0x18),param_4), local_4 == 0)) {
      uVar7 = 1;
      uVar6 = 0x8010;
      uVar5 = *(undefined2 *)(iVar1 + 0x6b);
      uVar4 = *(undefined2 *)(iVar1 + 0x69);
      uVar3 = *(undefined2 *)(iVar1 + 0x6b);
      iVar1 = LSTRLEN(0x1140,*(undefined2 *)(iVar1 + 0x69));
      local_4 = ECSETATTPB(0x1140,iVar1 + 1,uVar3,uVar4,uVar5,uVar6,uVar7);
    }
  }
  if (local_6 != 0 || local_8 != 0) {
    local_4 = FUN_1050_0d42(local_4,local_4 == 0,&local_8,unaff_SS);
  }
  return local_4;
}



void __stdcall16far _BMDI__DTOR(int param_1,int param_2,int param_3)

{
  undefined2 unaff_CS;
  
                    // Segment:    16
                    // Offset:     00017cd0
                    // Length:     12b9
                    // Min Alloc:  12b9
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if (((param_3 != 0 || param_2 != 0) && (param_3 != 0 || param_2 != 0)) && (param_1 != 0)) {
    _DELETE(unaff_CS,param_2);
  }
  return;
}



void __stdcall16far _NBMDI__DTOR(undefined2 param_1,undefined4 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  if (param_2._2_2_ != 0 || (int)param_2 != 0) {
    if (*(int *)((int)param_2 + 0x16) != 0 || *(int *)((int)param_2 + 0x14) != 0) {
      unaff_CS = 0x1060;
      _ESPN__DECR(*(undefined2 *)((int)param_2 + 0x14),*(undefined2 *)((int)param_2 + 0x16));
    }
    uVar1 = unaff_CS;
    if (*(int *)((int)param_2 + 0x29) != 0 || *(int *)((int)param_2 + 0x27) != 0) {
      uVar1 = 0x1140;
      ECCLOSEPHAMC(unaff_CS,0,(int)param_2 + 0x27);
    }
    if (*(int *)((int)param_2 + 0x2d) != 0 || *(int *)((int)param_2 + 0x2b) != 0) {
      ECCLOSEPHCBC(uVar1,(int)param_2 + 0x2b);
    }
    if (*(int *)((int)param_2 + 0x33) != 0 || *(int *)((int)param_2 + 0x31) != 0) {
      FUN_1078_033c(*(undefined2 *)((int)param_2 + 0x31),*(undefined2 *)((int)param_2 + 0x33));
      REVOKELHCLIENTDOC(*(undefined2 *)((int)param_2 + 0x31),*(undefined2 *)((int)param_2 + 0x33));
    }
    if (param_2._2_2_ != 0 || (int)param_2 != 0) {
      _BMDI__DTOR(param_1,(int)param_2,param_2._2_2_);
    }
  }
  return;
}



undefined2 __stdcall16far _NBMDI_ECINSTALLOLE(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = LHCLIENTDOCREGISTERPOID((int)param_1 + 0xc,param_1._2_2_);
  iVar2 = (int)((ulong)uVar3 >> 0x10);
  *(undefined2 *)((int)param_1 + 0x31) = (int)uVar3;
  *(int *)((int)param_1 + 0x33) = iVar2;
  if (iVar2 == 0 && *(int *)((int)param_1 + 0x31) == 0) {
    uVar1 = 0x400;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



int __stdcall16far _NBMDI_ECOPENMSG(undefined2 *param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 uVar7;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  iVar3 = (int)param_3;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == 0) {
    uVar7 = *(undefined2 *)(iVar2 + 0x1c);
    local_8 = ECSETMESSAGESTATUS(unaff_CS,*(undefined1 *)(iVar3 + 0x1a),*(undefined2 *)(iVar3 + 0xc)
                                 ,*(undefined2 *)(iVar3 + 0xe),*(undefined2 *)(iVar3 + 0x10),
                                 *(undefined2 *)(iVar3 + 0x12),*(undefined2 *)(iVar2 + 0x1a));
    if ((local_8 == 0) || (local_8 == 0x1004)) {
      uVar6 = (undefined2)((ulong)param_1 >> 0x10);
      puVar4 = (undefined2 *)param_1;
      if (*(char *)(puVar4 + 2) == 'f') {
        *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) | 0x10;
      }
      else {
        *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) & 0xef;
        if (*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0xe) != 0) {
          puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xe) + 4);
          (*(code *)*puVar1)(0x1140,0,0,1,iVar3 + 0xc,uVar5,uVar7);
        }
      }
      *(undefined2 *)(iVar3 + 0x1f) = *param_1;
      *(undefined2 *)(iVar3 + 0x21) = puVar4[1];
      *(undefined2 *)(iVar3 + 0x23) = puVar4[2];
      *(undefined2 *)(iVar3 + 0x25) = puVar4[3];
      if (*(int *)(iVar3 + 0x29) == 0 && *(int *)(iVar3 + 0x27) == 0) {
        local_4 = ECOPENPHAMC(0x1140,iVar3,uVar5,0x24f,0x1038,iVar3 + 0x27,uVar5,1,iVar3 + 0xc,uVar5
                              ,*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),
                              *(undefined2 *)(iVar2 + 0x1a));
        if (local_4 != 0) {
          return local_4;
        }
        local_6 = 2;
        iVar2 = ECGETATTPB(0x1140,&local_6,unaff_SS,iVar3 + 0x18,uVar5,0x8008,7,
                           *(undefined2 *)(iVar3 + 0x27));
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      local_8 = _NBMDI_ECOPENHCBC(iVar3,uVar5);
    }
  }
  else {
    *(undefined2 *)(iVar3 + 0x16) = 0;
    *(undefined2 *)(iVar3 + 0x14) = 0;
    *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) & 0xfe;
    *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) | 4;
    local_6 = 1;
    local_4 = 0;
    iVar2 = ECGETATTPB(unaff_CS,&local_6,unaff_SS,(undefined1 *)(iVar3 + 0x1a),uVar5,0x8007,6,
                       *(undefined2 *)(iVar3 + 0x27));
    if (iVar2 != 0) {
      if (iVar2 != 0x1004) {
        return iVar2;
      }
      *(undefined1 *)(iVar3 + 0x1a) = 2;
    }
    local_8 = ECSUBSCRIBEHAMC(0x1140,iVar3,uVar5,0x24f,0x1038,*(undefined2 *)(iVar3 + 0x27));
    if ((local_8 != 0) && (local_8 == 0x203)) {
      local_8 = 0;
    }
  }
  return local_8;
}



undefined4 __stdcall16far LHCLIENTDOCREGISTERPOID(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 local_12;
  undefined2 local_10;
  undefined1 local_c [10];
  
  FORMATSTRING1(unaff_CS,param_1,param_2,0x2be,0x1020,10,local_c);
  iVar1 = Ordinal_41(0x1140,&local_12);
  if (iVar1 != 0) {
    local_12 = 0;
    local_10 = 0;
  }
  return CONCAT22(local_10,local_12);
}



void __stdcall16far FUN_1078_033c(void)

{
  Ordinal_44();
  return;
}



void __stdcall16far REVOKELHCLIENTDOC(void)

{
  Ordinal_42();
  return;
}



undefined2 __stdcall16far FUN_1078_0370(void)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  int *in_stack_0000000c;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar3 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar3 = FUN_1048_19cd(0x10d0);
  }
  uVar4 = (undefined2)((ulong)in_stack_0000000c >> 0x10);
  if ((((int *)in_stack_0000000c)[2] != 0) &&
     (*(int *)(iVar3 + 0x10) != 0 || *(int *)(iVar3 + 0xe) != 0)) {
    *in_stack_0000000c = *in_stack_0000000c + 1;
    iVar1 = ((int *)in_stack_0000000c)[1];
    puVar2 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 0xe) + 0x3c);
    (*(code *)*puVar2)(unaff_CS,iVar1,iVar1 >> 0xf,*in_stack_0000000c,*in_stack_0000000c >> 0xf);
  }
  return 0;
}



int __stdcall16far ECDELETEWASTEBASKETCONTENTS(undefined2 param_1)

{
  undefined2 *puVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int unaff_SS;
  int local_1a;
  int local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 uStack_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_18 = 0;
  local_1a = 0;
  local_4 = 0;
  local_6 = 0;
  local_16 = 0x5782;
  local_14 = 0x7473;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_c = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_c = FUN_1048_19cd(0x10d0);
  }
  local_e = 0;
  uStack_a = in_DX;
  if (*(int *)(local_c + 0xc) != 0 || *(int *)(local_c + 10) != 0) {
    local_8 = ECOPENPHCBC(unaff_CS,0,0,0,0,&local_6,unaff_SS,0,&local_16,unaff_SS,param_1);
    if (local_8 == 0) {
      GETPOSITIONHCBC(0x1140,&local_10,unaff_SS,0,0,local_6);
      ECCLOSEPHCBC(0x1140,&local_6);
      if (local_10 != 0) {
        if (*(int *)(local_c + 0x10) == 0 && *(int *)(local_c + 0xe) == 0) {
          local_e = 1;
        }
        else {
          if (*(int *)&DAT_10d0_0114 == 0) {
            uVar3 = 0x5ba;
            uVar2 = 0x1028;
          }
          else {
            uVar3 = 0x1004;
            uVar2 = 0x1020;
          }
          puVar1 = (undefined2 *)((int)*(undefined4 *)(local_c + 0xe) + 8);
          local_e = (*(code *)*puVar1)(0x1140,1,0,0,uVar3,uVar2);
        }
        if (local_e != 0) {
          local_12 = 0;
          unaff_CS = 0x1140;
          local_8 = ECOPENPHENC(0x1140,&local_12,unaff_SS,0x370,0x1078,&local_1a,unaff_SS,0x20,0,
                                0x86,0,param_1);
          if (local_8 != 0) goto LAB_1078_0524;
        }
        unaff_CS = 0x1140;
        if (*(int *)(local_c + 0x10) == 0 && *(int *)(local_c + 0xe) == 0) {
          local_8 = 0;
        }
        else {
          puVar1 = (undefined2 *)((int)*(undefined4 *)(local_c + 0xe) + 0x40);
          local_8 = (*(code *)*puVar1)(0x1140,0x5782,0x7473);
        }
        goto LAB_1078_0524;
      }
    }
    unaff_CS = 0x1140;
  }
LAB_1078_0524:
  uVar3 = unaff_CS;
  if (local_18 != 0 || local_1a != 0) {
    uVar3 = 0x1140;
    ECCLOSEPHENC(unaff_CS,&local_1a);
  }
  if ((local_e != 0) && (*(int *)(local_c + 0x10) != 0 || *(int *)(local_c + 0xe) != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(local_c + 0xe) + 0x10);
    (*(code *)*puVar1)(uVar3);
  }
  return local_8;
}



int __stdcall16far
FUN_1078_0678(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined4 param_8)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_a = 0;
  local_c = 0;
  uVar2 = (undefined2)((ulong)param_8 >> 0x10);
  iVar1 = (int)param_8;
  *(undefined2 *)(iVar1 + 0x16) = param_4;
  *(undefined2 *)(iVar1 + 0x18) = param_5;
  local_8 = ECOPENATTACHMENT(unaff_CS,&local_c,unaff_SS,0,param_4,param_5,param_6);
  if ((local_8 == 0) &&
     (local_8 = ECGETATTPLCB(0x1140,&local_6,unaff_SS,0x8010,1,local_c), local_8 == 0)) {
    uVar3 = 0x1140;
    uVar4 = PVALLOCFN(0x1140,0);
    iVar7 = (int)((ulong)uVar4 >> 0x10);
    *(undefined2 *)(iVar1 + 0x34) = (int)uVar4;
    *(int *)(iVar1 + 0x36) = iVar7;
    if (iVar7 == 0 && *(int *)(iVar1 + 0x34) == 0) {
      local_8 = 0x400;
    }
    else {
      uVar3 = 0x1140;
      local_8 = ECGETATTPB(0x1140,&local_6,unaff_SS,*(undefined2 *)(iVar1 + 0x34),
                           *(undefined2 *)(iVar1 + 0x36),0x8010,1,local_c);
      if (local_8 == 0) {
        local_6 = 0xe;
        uVar3 = 0x1140;
        iVar7 = local_a;
        local_4 = local_8;
        local_8 = ECGETATTPB(0x1140,&local_6,unaff_SS,iVar1 + 0x38,uVar2,0x8013,3,local_c);
        if (local_8 == 0) {
          uVar3 = 0x1140;
          iVar6 = local_a;
          local_8 = ECGETATTACHMETAFILE(0x1140,iVar1 + 0x2e,uVar2,local_c);
          if (local_8 == 0) {
            uVar3 = 0x1140;
            uVar5 = param_7;
            local_8 = ECGETATTACHMENTINFO(0x1140,iVar1 + 0x20,uVar2,*(undefined2 *)(iVar1 + 0x16),
                                          *(undefined2 *)(iVar1 + 0x18),param_6);
            if (local_8 == 0) {
              uVar3 = 0x1140;
              local_8 = ECGETINFOHAMC(0x1140,iVar1 + 0xe,uVar2,iVar1 + 0x12,uVar2,0,0,param_6);
              if (local_8 == 0) {
                if ((*(int *)(iVar1 + 0x28) < 0) || (*(int *)(iVar1 + 0x26) < 0)) {
                  uVar3 = GETSYSTEMMETRICS(0x1140,0xb,param_7,uVar5,iVar6,iVar7);
                  *(undefined2 *)(iVar1 + 0x26) = uVar3;
                  uVar3 = GETSYSTEMMETRICS(0x1140,0xc);
                  *(undefined2 *)(iVar1 + 0x28) = uVar3;
                }
                uVar3 = 0x1040;
                local_8 = FUN_1040_0dcc(iVar1,uVar2);
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar3 = 0x1140;
  }
  if (local_a != 0 || local_c != 0) {
    ECCLOSEPHAMC(uVar3,0,&local_c);
  }
  if (local_8 == 0) {
    *param_1 = *(undefined2 *)(iVar1 + 0x22);
    *(undefined2 *)(iVar1 + 0x1a) = 1;
  }
  else {
    *(undefined2 *)(iVar1 + 0x14) = 0;
    *(undefined2 *)(iVar1 + 0x12) = 0;
    *(undefined2 *)(iVar1 + 0x10) = 0;
    *(undefined2 *)(iVar1 + 0xe) = 0;
    *(undefined2 *)(iVar1 + 0x16) = 0xffff;
    *(undefined2 *)(iVar1 + 0x18) = 0xffff;
  }
  return local_8;
}



int __stdcall16far FUN_1078_085a(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_6;
  int local_4;
  
  uVar5 = 0x10d0;
  local_4 = 0;
  *param_1 = 0;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if (*(int *)(iVar2 + 0x32) != 0 || *(int *)(iVar2 + 0x30) != 0) {
    uVar4 = *(undefined2 *)(iVar2 + 0x32);
    iVar1 = LSTRLEN(unaff_CS,*(undefined2 *)(iVar2 + 0x30));
    if (iVar1 != 0) {
      local_4 = ECOPENANSIPHF(&local_6,unaff_SS,10,*(undefined2 *)(iVar2 + 0x30),
                              *(undefined2 *)(iVar2 + 0x32));
      if (local_4 == 0x203) {
        *param_1 = 1;
        local_4 = 0;
      }
      if (local_6 != 0) {
        ECCLOSEHF(0x1050,local_6,uVar4,uVar5);
      }
    }
  }
  return local_4;
}



void __stdcall16far FUN_1078_08d1(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 unaff_SS;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 *puVar13;
  undefined2 uVar14;
  undefined1 local_a2;
  undefined1 uStack_a1;
  undefined1 local_a0;
  undefined1 uStack_9f;
  undefined1 local_9e;
  uint local_9d;
  undefined2 local_9b;
  undefined1 local_99;
  int local_98;
  int local_96;
  char local_94 [65];
  uint local_53;
  undefined2 local_51;
  undefined2 local_4f;
  undefined2 local_4d;
  char local_4a;
  char local_42;
  int local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  uint local_6;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  iVar5 = (int)param_3;
  local_6 = (uint)((*(byte *)(iVar5 + 0x2a) & 1) != 0);
  VALIDATESZFILENAME(&local_4,unaff_SS,param_1,(char *)param_2,param_2._2_2_,1,
                     *(undefined2 *)(iVar5 + 0x34),*(undefined2 *)(iVar5 + 0x36));
  if (local_4 == 0) {
    VALIDATESZFILENAME(0,0,param_1,(char *)param_2,param_2._2_2_,0,*(undefined2 *)(iVar5 + 0x34),
                       *(undefined2 *)(iVar5 + 0x36));
  }
  if (local_6 != 0) {
    local_c = 0;
    local_e = 0;
    local_12 = 0;
    local_14 = 0;
    local_96 = 0;
    local_98 = 0;
    local_10 = 0x80;
    uVar8 = 0x1048;
    iVar1 = FUN_1048_065f(&local_e,unaff_SS,0,iVar5,uVar7);
    if (iVar1 == 0) {
      uVar8 = 0x1140;
      iVar1 = ECOPENATTACHMENT(0x1048,&local_14,unaff_SS,0,*(undefined2 *)(iVar5 + 0x16),
                               *(undefined2 *)(iVar5 + 0x18),local_e);
      if (iVar1 == 0) {
        uVar8 = 0x1140;
        iVar1 = ECOPENATTRIBUTE(0x1140,&local_98,unaff_SS,0,0,0,0x800f,6,local_14);
        if (iVar1 == 0) {
          uVar8 = 0x1140;
          iVar1 = ECREADHAS(0x1140,&local_10,unaff_SS,local_94,unaff_SS,local_98);
          if ((((iVar1 == 0) && (local_94[0] == '\0')) && (local_4a == '\0')) && (local_42 == '\0'))
          {
            local_a2 = (undefined1)local_4f;
            uStack_a1 = (undefined1)((uint)local_4f >> 8);
            local_a0 = (undefined1)local_4d;
            uStack_9f = (undefined1)((uint)local_4d >> 8);
            local_9d = local_53;
            local_9b = local_51;
            local_9e = 0x3a;
            local_99 = 0;
            local_a = (char *)SZFINDCH(0x1140,0x2e,(char *)param_2);
            if (local_a == (char *)0x0) {
              local_a = (char *)SZFINDCH(0x1140,0,(char *)param_2);
            }
            puVar13 = &local_a2;
            uVar12 = 0x1020;
            uVar11 = 0x1003;
            uVar4 = param_2._2_2_;
            pcVar6 = (char *)local_a;
            uVar10 = local_a._2_2_;
            uVar14 = unaff_SS;
            iVar1 = LSTRLEN(0x1140,(char *)param_2);
            uVar8 = 0x1140;
            iVar2 = GETPRIVATEPROFILESTRING
                              (0x1140,0x17c,0x1020,-(iVar1 - param_1),uVar4,pcVar6,uVar10,uVar11,
                               uVar12,puVar13,uVar14);
            if (iVar2 == 0) {
              uStack_a1 = (undefined1)local_53;
              local_a0 = (undefined1)(local_53 >> 8);
              uStack_9f = (undefined1)local_51;
              local_9e = (undefined1)((uint)local_51 >> 8);
              local_a2 = 0x3a;
              local_9d = local_9d & 0xff00;
              uVar8 = 0x1140;
              GETPRIVATEPROFILESTRING
                        (0x1140,0x17c,0x1020,-(iVar1 - param_1),(char *)local_a,local_a._2_2_,0x1003
                         ,0x1020,&local_a2,unaff_SS,0x3e6);
            }
          }
        }
      }
    }
    uVar4 = uVar8;
    if (local_96 != 0 || local_98 != 0) {
      uVar4 = 0x1140;
      ECCLOSEPHAS(uVar8,&local_98);
    }
    unaff_CS = uVar4;
    if (local_12 != 0 || local_14 != 0) {
      unaff_CS = 0x1140;
      ECCLOSEPHAMC(uVar4,0,&local_14);
    }
    if (local_c != 0 || local_e != 0) {
      unaff_CS = 0x1050;
      FUN_1050_0529(&local_e,unaff_SS,iVar5,uVar7);
    }
  }
  uVar7 = unaff_CS;
  if (*param_2 != '\0') {
    uVar7 = 0x1140;
    iVar5 = FRESERVEDFILENAME(unaff_CS,(char *)param_2);
    if (iVar5 == 0) goto LAB_1078_0b51;
  }
  uVar3 = LSTRLEN(uVar7,(char *)param_2);
  if (uVar3 < param_1 - 1U) {
    local_a = param_2;
    while( true ) {
      uVar7 = (undefined2)((ulong)local_a >> 0x10);
      pcVar6 = (char *)local_a;
      if ((*local_a == '\0') || (*local_a == '.')) break;
      local_a = (char *)CONCAT22(uVar7,pcVar6 + 1);
    }
    if (*local_a == '\0') {
      pcVar6[1] = '\0';
    }
    else {
      pcVar9 = pcVar6 + 1;
      uVar8 = uVar7;
      uVar4 = LSTRLEN(0x1140,pcVar6);
      COPYRGB(0x1140,uVar4,uVar7,pcVar9,uVar8);
    }
    *local_a = '1';
  }
LAB_1078_0b51:
  ANSIUPPER(0x1140,(char *)param_2);
  return;
}



void __stdcall16far
VALIDATESZFILENAME(undefined2 *param_1,int param_2,char *param_3,int param_4,char *param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  long lVar5;
  uint local_8;
  
  local_8 = 0;
  bVar2 = false;
  bVar1 = false;
  bVar3 = false;
  if (param_3._2_2_ != 0 || (char *)param_3 != (char *)0x0) {
    param_2 = param_2 + -1;
  }
  if ((param_5._2_2_ != 0 || (char *)param_5 != (char *)0x0) && (*param_5 != '\0')) {
    while (*param_5 != '\0') {
      if (((param_3._2_2_ == 0 && (char *)param_3 == (char *)0x0) && (bVar1)) ||
         (((param_3._2_2_ | (uint)(char *)param_3) != 0 && (param_2 == 0)))) break;
      if ((*param_5 == '.') && (param_4 != 0)) {
        if (param_3._2_2_ != 0 || (char *)param_3 != (char *)0x0) {
          *param_3 = *param_5;
          param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
          param_2 = param_2 + -1;
        }
        local_8 = 1;
        bVar2 = true;
        uVar4 = unaff_CS;
      }
      else {
        uVar4 = 0x1140;
        lVar5 = SZFINDCH(unaff_CS,CONCAT11((char)((param_3._2_2_ | (uint)(char *)param_3) >> 8),
                                           *param_5),0x1b0);
        if ((lVar5 == 0) && (local_8 = local_8 + 1, local_8 < (-(uint)!bVar2 & 4) + 5)) {
          if (param_3._2_2_ != 0 || (char *)param_3 != (char *)0x0) {
            *param_3 = *param_5;
            param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
            param_2 = param_2 + -1;
          }
          bVar3 = true;
        }
        else {
          bVar1 = true;
        }
      }
      unaff_CS = uVar4;
      param_5 = (char *)CONCAT22(param_5._2_2_,(char *)param_5 + 1);
    }
  }
  if (param_3._2_2_ != 0 || (char *)param_3 != (char *)0x0) {
    *param_3 = '\0';
  }
  if (param_1._2_2_ != 0 || (undefined2 *)param_1 != (undefined2 *)0x0) {
    if ((!bVar3) || (bVar1)) {
      *param_1 = 0;
    }
    else {
      *param_1 = 1;
    }
  }
  return;
}



undefined2 __stdcall16far _FINREAD_ECINITIALIZE(void)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 *puStack000c;
  undefined2 uStack000e;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 local_6;
  int local_4;
  
  iVar2 = _FIN_CLUSERDATA(unaff_CS,puStack000c);
  local_6 = 1;
  for (local_4 = 0; local_4 < iVar2; local_4 = local_4 + 1) {
    uVar8 = uStack000e;
    iVar3 = _FIN_LUSERDATA(0x1140,local_4,puStack000c);
    if (iVar3 == 0) {
      local_6 = 0;
    }
    else {
      uVar7 = puStack000c[1];
      uVar5 = _DIALOG_PFLDFROMTMC(0x1140,iVar3,*_puStack000c);
      uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar3 = (int)uVar5;
      uVar6 = *(undefined2 *)(iVar3 + 0x24);
      _EDIT_SETCARETPOS(0x1140,1,0,*(undefined2 *)(iVar3 + 0x22));
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 0x3c) + 0x34);
      (*(code *)*puVar1)(0x1140,local_6,uVar5,uVar6,uVar7,uVar8);
      _EDIT_SETCOLORS(0x1140,0xfff2,0xfff3,0xfff8,0xfff1,*(undefined2 *)(iVar3 + 0x22));
    }
  }
  return 0;
}



void __stdcall16far _FLDDATE__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1140;
    lVar2 = _NEWFN(unaff_CS,0x56);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FLDLABEL__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0x3c) = 0x204;
    *(undefined2 *)((int)uVar3 + 0x3e) = 0x10c8;
  }
  return;
}



int __stdcall16far _NBMDI_ECOPENHCBC(undefined4 param_1)

{
  undefined2 in_DX;
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 local_c;
  int local_8;
  undefined2 uStack_6;
  int local_4;
  
  local_4 = 0;
  local_c._2_2_ = 0;
  local_c._0_2_ = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_8 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    local_8 = FUN_1048_19cd(0x10d0);
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(byte *)(iVar1 + 0x2f) & 0x10) == 0) {
    uStack_6 = in_DX;
    if (*(int *)(iVar1 + 0x16) != 0 || *(int *)(iVar1 + 0x14) != 0) {
      local_c = _ESPN_OIDBROWSED(*(undefined2 *)(iVar1 + 0x14),*(undefined2 *)(iVar1 + 0x16));
    }
    if (local_c == 0) {
      local_c = CONCAT22(*(undefined2 *)(iVar1 + 0x12),*(undefined2 *)(iVar1 + 0x10));
    }
    if ((char)local_c == -0x7b) {
      local_4 = ECOPENSEARCHRESULTS(unaff_CS,iVar1,uVar2,699,0x1050,iVar1 + 0x2b,uVar2,local_c,
                                    *(undefined2 *)(local_8 + 0x1a));
    }
    else {
      local_4 = ECOPENPHCBC(unaff_CS,iVar1,uVar2,699,0x1050,iVar1 + 0x2b,uVar2,0,&local_c,unaff_SS,
                            *(undefined2 *)(local_8 + 0x1a));
    }
    if (local_4 == 0) {
      local_4 = ECSEEKLKEY(0x1140,1,*(undefined2 *)(iVar1 + 0xc),*(undefined2 *)(iVar1 + 0xe),
                           *(undefined2 *)(iVar1 + 0x2b));
    }
  }
  return local_4;
}



void __stdcall16far _ESPN_OIDBROWSED(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(int *)(iVar3 + 4) != 0 || *(int *)(iVar3 + 2) != 0) &&
     (*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0xe) != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xe) + 0x34);
    (*(code *)*puVar1)(unaff_CS,*(undefined2 *)(iVar3 + 2),*(undefined2 *)(iVar3 + 4));
  }
  return;
}



undefined2 __cdecl16far STYCURRENT(void)

{
  int iVar1;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar2;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar1 = FUN_1048_19cd(0x10d0);
  }
  lVar2 = _APPFRAME_PDOCACTIVE(unaff_CS,*(undefined2 *)(iVar1 + 10));
  if (lVar2 != 0) {
    _APPWIN_ZMRSTATE(0x1140,(int)lVar2);
  }
  return 0;
}



int __stdcall16far _NBMDI_ECTIMESTAMP(int param_1,undefined4 param_2)

{
  undefined2 in_DX;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 local_1e [14];
  int local_10;
  int local_e;
  int local_c;
  undefined2 uStack_a;
  undefined1 local_8 [4];
  undefined1 local_4 [2];
  
                    // Segment:    17
                    // Offset:     00019190
                    // Length:     185f
                    // Min Alloc:  1860
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar1 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar1 = FUN_1048_19cd(0x10d0);
  }
  local_c = *(int *)(iVar1 + 6);
  uStack_a = *(undefined2 *)(iVar1 + 8);
  if (param_1 != 0) {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    iVar1 = (int)param_2;
    local_10 = ECGETATTPLCB(unaff_CS,local_8,unaff_SS,0x8000,0,*(undefined2 *)(iVar1 + 0x27));
    if (local_10 != 0) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)(local_c + 0x20) >> 0x10);
      iVar2 = (int)*(undefined4 *)(local_c + 0x20);
      local_e = *(int *)(iVar2 + 4) + *(int *)(iVar2 + 6) + 0x10;
      if (local_10 != 0x1004) {
        return local_10;
      }
      local_10 = ECSETATTPB(0x1140,local_e,iVar2,uVar4,0x8000,0,*(undefined2 *)(iVar1 + 0x27));
      if (local_10 != 0) {
        return local_10;
      }
    }
    if ((*(byte *)(iVar1 + 0x1a) & 2) != 0) {
      GETCURDATETIME(0x1140,local_1e);
      local_10 = ECSETATTPB(0x1140,0xe,local_1e,unaff_SS,0x8005,3,*(undefined2 *)(iVar1 + 0x27));
      if (local_10 != 0) {
        return local_10;
      }
      local_10 = ECSETATTPB(0x1140,0xe,local_1e,unaff_SS,0x8006,3,*(undefined2 *)(iVar1 + 0x27));
      if (local_10 != 0) {
        return local_10;
      }
      local_4[0] = *(undefined1 *)(iVar1 + 0x1a);
      iVar1 = ECSETATTPB(0x1140,1,local_4,unaff_SS,0x8007,6,*(undefined2 *)(iVar1 + 0x27));
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
}



// WARNING: Type propagation algorithm not settling

int __stdcall16far
FUN_1080_013e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined2 local_1e;
  int local_1a;
  undefined2 local_18;
  undefined4 local_14;
  int local_10;
  int local_e;
  int local_c [5];
  
  local_c[1] = 0x16;
  local_c[2] = 0;
  local_c[4] = 0;
  local_c[3] = 0;
  local_14._0_2_ = 0;
  local_14._2_2_ = 0;
  lVar6 = 0;
  lVar2 = 0;
  lVar7 = 0;
  uVar5 = 0x1140;
  local_10 = ECOPENATTACHMENTLIST(unaff_CS,local_c + 3,unaff_SS,param_3);
  if (local_10 == 0) {
    uVar5 = 0x1140;
    GETPOSITIONHCBC(0x1140,&local_e,unaff_SS,0,0,local_c[3]);
    lVar6 = 0;
    lVar2 = 0;
    if (local_e != 0) {
      uVar5 = 0x1140;
      lVar6 = PVALLOCFN(0x1140,0);
      lVar8 = CONCAT22(local_14._2_2_,(int)local_14);
      uVar4 = (undefined2)((ulong)lVar6 >> 0x10);
      if (lVar6 != 0) {
        uVar5 = 0x1140;
        lVar7 = PVALLOCFN(0x1140,0);
        lVar8 = CONCAT22(local_14._2_2_,(int)local_14);
        if (lVar7 != 0) {
          uVar5 = 0x1140;
          local_10 = ECGETPARGLKEYHCBC(0x1140,&local_e,unaff_SS,lVar6,local_c[3]);
          lVar2 = lVar7;
          if (local_10 == 0) {
            _EDIT_CLEARUNDO(0x1140,param_5);
            local_1a = 0;
            while( true ) {
              uVar5 = 0x1140;
              local_14 = CONCAT22(local_14._2_2_,(int)local_14);
              if (local_e <= local_1a) break;
              uVar5 = 0x1140;
              local_10 = ECSEEKLKEY(0x1140,1,*(undefined2 *)(local_1a * 4 + (int)lVar6),
                                    *(undefined2 *)(local_1a * 4 + (int)lVar6 + 2),local_c[3]);
              local_14 = CONCAT22(local_14._2_2_,(int)local_14);
              if (local_10 != 0) break;
              local_c[1] = 0x16;
              uVar5 = 0x1140;
              local_c[2] = local_10;
              local_10 = ECGETPELEMDATA(0x1140,local_c + 1,unaff_SS,lVar7,local_c[3]);
              lVar8 = CONCAT22(local_14._2_2_,(int)local_14);
              local_14 = lVar8;
              if (local_10 != 0) break;
              iVar3 = *(int *)((int)lVar7 + 8);
              if (iVar3 == 1) {
                uVar5 = 0x1040;
                lVar8 = FUN_1040_0840(0,0);
              }
              else if ((iVar3 != 1) &&
                      (lVar8 = CONCAT22(local_14._2_2_,(int)local_14), iVar3 - 2U < 2)) {
                uVar5 = 0x1070;
                lVar8 = _OLEOBJ__CTOR(0,0);
              }
              local_14._2_2_ = (undefined2)((ulong)lVar8 >> 0x10);
              local_14._0_2_ = (int)lVar8;
              if (lVar8 == 0) goto LAB_1080_01c9;
              puVar1 = (undefined2 *)((int)*(undefined4 *)((int)local_14 + 10) + 0x58);
              local_14 = lVar8;
              local_10 = (*(code *)*puVar1)(uVar5,local_c);
              if (local_10 != 0) break;
              _EDIT_SETSELECTION(uVar5,0,local_c[0] + 1,local_c[0],param_5);
              uVar5 = 0x1140;
              local_10 = _EDIT_ECREPLACETEXTANDOBJ
                                   (0x1140,1,0,1,&local_14,unaff_SS,0x72,0x1020,param_5);
              if (local_10 != 0) break;
              local_1a = local_1a + 1;
              local_14._0_2_ = 0;
              local_14._2_2_ = 0;
            }
          }
          goto LAB_1080_0324;
        }
      }
LAB_1080_01c9:
      local_10 = 0x400;
      local_14 = lVar8;
      lVar2 = lVar7;
    }
  }
  else if (local_10 == 0x1001) {
    local_10 = 0;
    local_14 = CONCAT22(local_14._2_2_,(int)local_14);
    lVar6 = 0;
    lVar2 = 0;
  }
LAB_1080_0324:
  local_1e = (undefined2)lVar2;
  local_18 = (undefined2)lVar6;
  _EDIT_CLEARUNDO(uVar5,param_5);
  _EDIT_SETSELECTION(0x1140,0,0,0,param_5);
  lVar7 = local_14;
  if (local_c[4] != 0 || local_c[3] != 0) {
    iVar3 = ECCLOSEPHCBC(0x1140,local_c + 3);
    lVar7 = local_14;
    if (local_10 == 0) {
      local_10 = iVar3;
    }
  }
  local_14._2_2_ = (undefined2)((ulong)lVar7 >> 0x10);
  local_14._0_2_ = (int)lVar7;
  if (lVar7 != 0) {
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)local_14 + 10);
    local_14 = lVar7;
    (*(code *)*puVar1)(0x1140,1,lVar7);
    lVar7 = local_14;
  }
  local_14 = lVar7;
  if (lVar6 != 0) {
    FREEPV(0x1140,local_18);
  }
  if (lVar2 != 0) {
    FREEPV(0x1140,local_1e);
  }
  return local_10;
}



int __stdcall16far
FUN_1080_03a7(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  int local_c;
  undefined2 uStack_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar2 = FUN_1080_045c(param_5,param_6,param_3,param_4);
  if (iVar2 == 0) {
    uVar3 = 0x1090;
    local_8 = FUN_1090_0250(param_3,param_4,param_5,param_6);
    if (local_8 != 0) {
      return local_8;
    }
  }
  else {
    uVar3 = 0x1140;
    _EDIT_CLEARUNDO(unaff_CS,param_5);
  }
  local_4 = 0;
  local_6 = 0;
  do {
    uVar4 = param_6;
    iVar2 = _EDIT_FGETNEXTOBJ(uVar3,&local_6,unaff_SS,&local_c,unaff_SS,param_5);
    if (iVar2 == 0) {
      FUN_1080_0442(param_1,param_2);
      return 0;
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)(local_c + 10) + 0x5c);
    local_8 = (*(code *)*puVar1)(0x1140,param_1,param_2,param_3,param_4,local_c,uStack_a,uVar4);
    uVar3 = 0x1140;
  } while (local_8 == 0);
  return local_8;
}



void __stdcall16far FUN_1080_0442(void)

{
  Ordinal_45();
  return;
}



undefined2 __stdcall16far FUN_1080_045c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    iVar1 = 0;
    iVar2 = 0;
  }
  else {
    iVar1 = *(int *)((int)param_1 + 0xaf);
    iVar2 = *(int *)((int)param_1 + 0xb1);
  }
  if ((((iVar2 != 0 || iVar1 != 0) && (*(int *)(iVar1 + 0x29) != 0 || *(int *)(iVar1 + 0x27) != 0))
      && (*(int *)(iVar1 + 0x27) == param_2)) && (*(int *)(iVar1 + 0x29) == param_3)) {
    return 1;
  }
  return 0;
}



int __stdcall16far
FUN_1080_04f0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 local_1c [2];
  int local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_10 = 0;
  local_8 = 1;
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  puVar3 = (undefined2 *)param_5;
  local_14 = puVar3[0xb];
  local_12 = puVar3[0xc];
  local_6 = puVar3[2];
  local_4 = local_6 >> 0xf;
  local_c = puVar3[0x11];
  local_a = puVar3[0x12];
  local_16 = 0;
  local_18 = 0;
  puVar1 = (undefined2 *)((int)*(undefined4 *)(puVar3 + 5) + 0x40);
  iVar2 = (*(code *)*puVar1)();
  if ((iVar2 == 0) && (iVar2 = FUN_1080_045c(*param_5,puVar3[1],param_3,param_4), iVar2 == 0)) {
    unaff_CS = 0x1048;
    local_10 = FUN_1048_065f(local_1c,unaff_SS,1,puVar3,uVar4);
    if (local_10 == 0) {
      local_10 = ECCOPYATTACHMENTS(0x1048,&local_8,unaff_SS,&local_14,unaff_SS,param_3,param_4,
                                   puVar3 + 0xb,uVar4,local_1c[0]);
      unaff_CS = 0x1050;
      FUN_1050_0529(local_1c,unaff_SS,puVar3,uVar4);
    }
    if (local_10 != 0) goto LAB_1080_0691;
  }
  if ((puVar3[0x11] != local_6) || (uVar5 = unaff_CS, puVar3[0x12] != local_4)) {
    puVar3[0x11] = local_6;
    puVar3[0x12] = local_4;
    uVar5 = 0x1140;
    local_10 = ECSETATTACHMENTINFO(unaff_CS,puVar3 + 0x10,uVar4,local_14,local_12,param_3);
    puVar3[0x11] = local_c;
    puVar3[0x12] = local_a;
    if (local_10 != 0) goto LAB_1080_0691;
  }
  local_10 = FUN_1080_06bb(&local_e,unaff_SS,puVar3,uVar4);
  if (local_10 != 0) {
    local_e = 0;
    local_10 = 0;
  }
  if ((((local_e != 0) &&
       (local_10 = ECOPENATTACHMENT(uVar5,&local_18,unaff_SS,1,local_14,local_12,param_3),
       local_10 == 0)) &&
      (local_10 = ECCOPYFILETOHAMCATTACH(0,0,local_18,local_16,puVar3[0x18],puVar3[0x19]),
      local_10 == 0)) && ((*(byte *)(puVar3 + 0x15) & 1) != 0)) {
    local_10 = FUN_1058_1056(local_18,local_16,local_14,local_12,param_3,param_4,puVar3,uVar4);
  }
LAB_1080_0691:
  if (local_16 != 0 || local_18 != 0) {
    local_10 = FUN_1050_0d42(local_10,local_10 == 0,&local_18,unaff_SS);
  }
  return local_10;
}



int __stdcall16far FUN_1080_06bb(uint *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_24 [8];
  undefined2 local_1c;
  undefined1 local_12 [14];
  int local_4;
  
  local_4 = 0;
  *param_1 = 0;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  if (*(int *)(iVar1 + 0x32) != 0 || *(int *)(iVar1 + 0x30) != 0) {
    local_4 = ECGETFILEINFOANSI(local_24,unaff_SS,*(undefined2 *)(iVar1 + 0x30),
                                *(undefined2 *)(iVar1 + 0x32));
    if (local_4 == 0) {
      FILLDTRFROMSTAMPS(0x1050,local_12,unaff_SS,local_1c);
      iVar1 = SGNCMPDATETIME(0x1140,0xfeff,iVar1 + 0x38,uVar2,local_12);
      *param_1 = (uint)(iVar1 != 0);
    }
  }
  return local_4;
}



undefined2 __stdcall16far FUN_1080_0734(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  long lVar1;
  
  lVar1 = _MNUBAR_PMNUFROMHMENU(unaff_CS,*(undefined2 *)((int)param_1 + 4),param_2);
  if (lVar1 != 0) {
    if (*(int *)((int)lVar1 + 2) == 0x834) {
      _MNU_ENABLEITEM(0x1140,0,0x835,(int)lVar1);
    }
  }
  return 0;
}



undefined2 __stdcall16far
FUN_1080_077c(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined2 *param_5)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  long lVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  
  uVar12 = 0x10d0;
  lVar10 = _MNUBAR_PMNUFROMHMENU(unaff_CS,*(undefined2 *)((int)param_1 + 4),param_2);
  iVar3 = (int)lVar10;
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  iVar1 = *(int *)((int)param_4 + 0x22);
  uVar8 = *(undefined2 *)((int)param_4 + 0x24);
  if (lVar10 != 0) {
    uVar9 = (undefined2)((ulong)param_5 >> 0x10);
    puVar7 = (undefined2 *)param_5;
    uVar5 = puVar7[1];
    uVar11 = _DIALOG_PAPPWIN(0x1140,*param_5);
    uVar6 = (undefined2)((ulong)uVar11 >> 0x10);
    iVar4 = _APPWIN_ZMRSTATE(0x1140,(int)uVar11);
    if ((iVar4 != 3) && (*(int *)(iVar3 + 2) == 0x898)) {
      puVar2 = (undefined2 *)((int)*(undefined4 *)(puVar7 + 6) + 0x4c);
      uVar5 = (*(code *)*puVar2)(0x1140,iVar1,uVar8,puVar7,uVar9,uVar6,uVar5,param_3,uVar12);
      uVar9 = 0x89b;
      uVar12 = uVar8;
      uVar6 = _EDIT_FCANCOPY(0x1140,iVar1);
      _MNU_ENABLEITEM(0x1140,uVar6,uVar12,uVar9);
      _MNU_ENABLEITEM(0x1140,1,0x89f,iVar3);
      if ((*(byte *)(iVar1 + 0x14) & 0x10) == 0) {
        uVar9 = 0x899;
        uVar12 = uVar8;
        uVar6 = _EDIT_FCANUNDO(0x1140,iVar1);
        _MNU_ENABLEITEM(0x1140,uVar6,uVar12,uVar9);
        uVar9 = 0x89a;
        uVar12 = uVar8;
        uVar6 = _EDIT_FCANCUT(0x1140,iVar1);
        _MNU_ENABLEITEM(0x1140,uVar6,uVar12,uVar9);
        _MNU_ENABLEITEM(0x1140,uVar5,0x89c,iVar3);
        _MNU_ENABLEITEM(0x1140,uVar5,0x89d,iVar3);
        uVar5 = 0x89e;
        uVar12 = _EDIT_FCANCLEAR(0x1140,iVar1);
        _MNU_ENABLEITEM(0x1140,uVar12,uVar8,uVar5);
      }
    }
  }
  return 0;
}



undefined2 __stdcall16far
FUN_1080_08a6(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined2 *param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar11;
  long lVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  uVar15 = 0x10d0;
  local_12 = 0;
  uVar9 = (undefined2)((ulong)param_5 >> 0x10);
  puVar8 = (undefined2 *)param_5;
  uVar14 = puVar8[1];
  uVar11 = _DIALOG_PFLDFROMTMC(unaff_CS,puVar8[0xb],*param_5);
  uVar5 = (undefined2)((ulong)uVar11 >> 0x10);
  iVar6 = *(int *)((int)uVar11 + 0x22);
  uVar5 = *(undefined2 *)((int)uVar11 + 0x24);
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = param_3;
  local_6 = _MNUBAR_PMNUFROMHMENU(0x1140,*(undefined2 *)((int)param_1 + 4),param_2);
  local_14 = 0;
  local_16 = 0;
  if ((local_6 != 0) && (*(int *)((int)local_6 + 2) == 0x834)) {
    do {
      uVar13 = uVar5;
      iVar2 = _EDIT_FGETNEXTOBJ(0x1140,&local_16,unaff_SS,&local_a,unaff_SS,iVar6);
      if (iVar2 == 0) goto LAB_1080_0955;
      puVar1 = (undefined2 *)((int)*(undefined4 *)(local_a + 10) + 0x38);
      iVar2 = (*(code *)*puVar1)(0x1140,local_a,uStack_8,uVar13,uVar3,uVar14,uVar15);
    } while (iVar2 != 0x66);
    _MNU_ENABLEITEM(0x1140,1,0x83a,(int)local_6);
  }
LAB_1080_0955:
  iVar2 = (int)param_4;
  uVar14 = (undefined2)((ulong)param_4 >> 0x10);
  if (local_6 != 0) {
    uVar3 = _DIALOG_PAPPWIN(0x1140,*param_5);
    iVar4 = _APPWIN_ZMRSTATE(0x1140,uVar3);
    if ((iVar4 != 3) && (*(int *)(iVar2 + 4) == puVar8[0xb])) {
      FUN_1080_077c((int)param_1,uVar10,param_2,param_3,iVar2,uVar14,puVar8,uVar9);
      if ((*(int *)((int)local_6 + 2) == 0x898) && ((*(byte *)(iVar6 + 0x14) & 0x10) == 0)) {
        _MNU_ENABLEITEM(0x1140,1,0x8a1,(int)local_6);
        _MNU_ENABLEITEM(0x1140,1,0x8a2,(int)local_6);
      }
    }
  }
  if (local_6 != 0) {
    uVar5 = _DIALOG_PAPPWIN(0x1140,*param_5);
    iVar6 = _APPWIN_ZMRSTATE(0x1140,uVar5);
    if (iVar6 != 3) {
      uVar5 = uVar14;
      iVar6 = _FLD_CLUSERDATA(0x1140,iVar2);
      if (2 < iVar6) {
        uVar3 = uVar14;
        lVar12 = _FLD_LUSERDATA(0x1140,2,iVar2);
        if (lVar12 == 2) {
          iVar6 = *(int *)(iVar2 + 0x22);
          iVar2 = *(int *)(iVar2 + 0x24);
          if (iVar2 != 0 || iVar6 != 0) {
            iVar4 = iVar2;
            iVar7 = _EDIT_SELTYQUERYSELECTION(0x1140,iVar6);
            if (iVar7 == 2) {
              iVar7 = iVar2;
              local_e = _EDIT_PEDOBJGETSELECTION(0x1140,iVar6);
              puVar1 = (undefined2 *)((int)*(undefined4 *)((int)local_e + 10) + 0x38);
              iVar4 = (*(code *)*puVar1)(0x1140,local_e,iVar7,iVar4,uVar3,uVar5);
              if (iVar4 != 100) {
                if (iVar4 == 0x65) {
                  uVar11 = _EDIT_PEDOBJGETSELECTION(0x1140,iVar6);
                  Ordinal_39(0x1140,local_6,uVar11,iVar2);
                  return 0;
                }
                if (iVar4 != 0x66) {
                  return 0;
                }
              }
              local_12 = _EDIT_PEDOBJGETSELECTION(0x1140,iVar6);
              puVar1 = (undefined2 *)((int)*(undefined4 *)((int)local_12 + 10) + 100);
              (*(code *)*puVar1)(0x1140,local_6,local_12,iVar2);
            }
          }
        }
      }
    }
  }
  return 0;
}



undefined2 __stdcall16far
FUN_1080_0abf(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  uint *puVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined1 local_12 [2];
  int local_10;
  undefined2 uStack_e;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  uVar5 = 0x10d0;
  uVar4 = param_3;
  local_6 = _MNUBAR_PMNUFROMHMENU(unaff_CS,*(undefined2 *)((int)param_1 + 4),param_2);
  uVar3 = 0x1060;
  local_c = (undefined4 *)_FINBMDI_PBMDI(param_6,param_7);
  uStack_e = (undefined2)((ulong)local_c >> 0x10);
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    local_10 = *(int *)&DAT_10d0_0220;
    uStack_e = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    uVar3 = 0x1048;
    local_10 = FUN_1048_19cd(uVar4,uVar5);
  }
  if (((*(int *)(local_10 + 0xc) != 0 || *(int *)(local_10 + 10) != 0) &&
      (local_6._2_2_ != 0 || (int)local_6 != 0)) && (*(int *)((int)local_6 + 2) == 0x960)) {
    puVar2 = (uint *)(*(code *)*(undefined2 *)(undefined2 *)*local_c)
                               (uVar3,local_12,(undefined4 *)local_c,local_c._2_2_);
    local_8 = *puVar2;
    if (*(int *)(local_10 + 0x10) != 0 || *(int *)(local_10 + 0xe) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(local_10 + 0xe) + 0x2c);
      (*(code *)*puVar1)(uVar3,param_2,param_3,5,0x1c4,0x10d0);
    }
    if ((*(int *)(local_10 + 0x24) == 0) || ((local_8 & 0x40) != 0)) {
      local_14 = 0;
    }
    else {
      local_14 = 1;
    }
    _MNU_ENABLEITEM(uVar3,local_14,0xbd6,(int)local_6);
    if (((local_8 & 0x2000) == 0) || ((local_8 & 0x40) != 0)) {
      local_16 = 0;
    }
    else {
      local_16 = 1;
    }
    _MNU_ENABLEITEM(0x1140,local_16,0x964,(int)local_6);
    if (((local_8 & 0x1000) == 0) || ((local_8 & 0x40) != 0)) {
      local_18 = 0;
    }
    else {
      local_18 = 1;
    }
    _MNU_ENABLEITEM(0x1140,local_18,0x963,(int)local_6);
  }
  return 0;
}



void __stdcall16far FUN_1080_0e4c(undefined2 *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 local_6;
  
  uVar9 = 0x10d0;
  pcVar1 = (char *)param_2;
  local_6 = param_2;
  pcVar4 = (char *)param_2;
  uVar10 = param_2._2_2_;
  while( true ) {
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    pcVar6 = (char *)param_2;
    if (*param_2 == '\0') break;
    iVar5 = Ordinal_36(unaff_CS,*param_2,uVar9,pcVar4,uVar10);
    unaff_CS = 0x1140;
    if ((iVar5 == 0) && (*param_2 != ' ')) break;
    param_2 = (char *)CONCAT22(uVar7,pcVar6 + 1);
  }
  do {
    if (*pcVar6 == '\0') {
LAB_1080_0f39:
      *local_6 = '\0';
      *param_1 = (char *)local_6 + (1 - (int)pcVar1);
      return;
    }
    pcVar4 = (char *)local_6;
    pcVar6 = (char *)local_6;
    uVar10 = local_6._2_2_;
    while (pcVar3 = local_6, pcVar2 = param_2, uVar8 = unaff_CS, *param_2 != '\0') {
      uVar8 = 0x1140;
      iVar5 = Ordinal_36(unaff_CS,CONCAT11((char)((uint)pcVar4 >> 8),*param_2),uVar9);
      if (iVar5 != 0) break;
      pcVar4 = (char *)0x0;
      if (*param_2 != ' ') {
        pcVar4 = (char *)local_6;
        pcVar6 = (char *)local_6;
        uVar10 = local_6._2_2_;
      }
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      pcVar4 = (char *)CONCAT11((char)((uint)pcVar4 >> 8),*pcVar2);
      local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
      *pcVar3 = *pcVar2;
      unaff_CS = uVar8;
    }
    local_6 = (char *)CONCAT22(uVar10,pcVar6 + 1);
    pcVar2 = local_6;
    if (*param_2 == '\0') {
      pcVar6[1] = '\0';
      local_6 = (char *)CONCAT22(uVar10,pcVar6 + 2);
      goto LAB_1080_0f39;
    }
    local_6 = (char *)CONCAT22(uVar10,pcVar6 + 2);
    *pcVar2 = '\0';
    do {
      pcVar6 = (char *)param_2 + 1;
      param_2 = (char *)CONCAT22(param_2._2_2_,pcVar6);
      uVar7 = param_2._2_2_;
      unaff_CS = uVar8;
      if (*param_2 == '\0') break;
      unaff_CS = 0x1140;
      iVar5 = Ordinal_36(uVar8,*param_2);
      uVar8 = unaff_CS;
    } while ((iVar5 != 0) || (*param_2 == ' '));
  } while( true );
}



int __stdcall16far FUN_1080_0f54(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_e;
  int *local_c;
  int local_8;
  int local_6;
  int iStack_4;
  
  uVar6 = 0x10d0;
  local_c = (int *)0x0;
  uVar4 = 0x1140;
  uVar5 = param_4._2_2_;
  local_8 = _FLD_LUSERDATA(unaff_CS,2,(int)param_4);
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  local_6 = *param_2;
  iStack_4 = ((int *)param_2)[1];
  if (param_3 == 9) {
    uVar4 = 0x10a0;
    FUN_10a0_028f(param_1,local_6,iStack_4);
  }
  else if (param_3 < 10) {
    cVar2 = (char)param_3;
    if (cVar2 == '\0') {
      if (local_8 == 2) {
        uVar4 = 0x1140;
        local_e = Ordinal_32(0x1140,0,*(undefined2 *)((int)param_4 + 0x22),
                             *(undefined2 *)((int)param_4 + 0x24),*param_2,((int *)param_2)[1],uVar5
                             ,uVar6);
        goto LAB_1080_1044;
      }
      uVar4 = 0x1140;
      local_e = Ordinal_31(0x1140,&local_c);
      if (local_e != 0) goto LAB_1080_1044;
      local_6 = *local_c;
      iStack_4 = ((int *)local_c)[1];
    }
    else if (((cVar2 != '\0') && (cVar2 == '\x01' || cVar2 == '\x02')) && (param_1 != 0)) {
      *(undefined1 *)(param_1 + local_6 + -1) = 0;
    }
  }
  puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_4 + 0x3c) + 0x38);
  local_e = (*(code *)*puVar1)(uVar4,local_6,iStack_4,(int)param_4,param_4._2_2_);
LAB_1080_1044:
  FREEHVNULL(uVar4,(int *)local_c);
  return local_e;
}



undefined2 __stdcall16far
FUN_1080_1058(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = 0;
  local_a = 0;
  local_10 = 0;
  iVar2 = (int)param_4;
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  if (param_3 == 0) {
    FREEHV(unaff_CS,*(undefined2 *)param_2);
    local_a = *(undefined2 *)(iVar2 + 0x22);
    local_8 = *(undefined2 *)(iVar2 + 0x24);
    local_c = 0;
    local_e = 0;
    local_10 = Ordinal_33(0x1140,(undefined2)param_1,param_1._2_2_,&local_e);
    *(undefined2 *)param_2 = local_e;
    *(undefined2 *)((int)(undefined4 *)param_2 + 2) = local_c;
  }
  else if (param_3 == 9) {
    puVar1 = (undefined2 *)*param_2;
    local_6 = *puVar1;
    local_4 = ((undefined2 *)puVar1)[1];
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0x3c) + 0x3c);
    (*(code *)*puVar1)();
    FUN_1080_0e4c((undefined2)param_1,param_1._2_2_,local_6,local_4);
  }
  else {
    puVar1 = (undefined2 *)*param_2;
    local_6 = *puVar1;
    local_4 = ((undefined2 *)puVar1)[1];
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0x3c) + 0x3c);
    (*(code *)*puVar1)();
  }
  return local_10;
}



uint __stdcall16far FUN_1080_1141(uint param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  piVar3 = (int *)param_3;
  uVar5 = unaff_CS;
  if (piVar3[1] != 0 || *param_3 != 0) {
    uVar5 = 0x1140;
    uVar1 = CBSIZEHV(unaff_CS,*param_3);
    if (uVar1 < param_2) {
      uVar5 = 0x1140;
      iVar2 = FREALLOCHV(0x1140,0,param_2,*param_3);
      if (iVar2 == 0) {
        uVar5 = 0x1140;
        FREEHV(0x1140,*param_3);
        piVar3[1] = 0;
        *param_3 = 0;
      }
      else {
        param_1 = param_2;
      }
    }
  }
  if (piVar3[1] == 0 && *param_3 == 0) {
    uVar6 = HVALLOCFN(uVar5,0);
    iVar2 = (int)((ulong)uVar6 >> 0x10);
    *param_3 = (int)uVar6;
    piVar3[1] = iVar2;
    param_1 = param_2;
    if (iVar2 == 0 && *param_3 == 0) {
      param_1 = 0;
    }
  }
  return param_1;
}



int __stdcall16far
_NBMDI_ECSAVEDIRTYFLDSHAMC(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar6;
  long lVar7;
  undefined2 uVar8;
  int local_22;
  int local_20;
  undefined4 local_1a;
  undefined4 local_16;
  int local_12;
  int local_10;
  undefined4 local_e;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_e._0_2_ = 0;
  local_e._2_2_ = 0;
  if (unaff_SS != *(int *)&DAT_10d0_021e) {
    unaff_CS = 0x1048;
    FUN_1048_19cd(0x10d0);
  }
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar4 = (int)param_3;
  local_12 = _DIALOG_CLUSERDATA(unaff_CS,*(undefined2 *)(iVar4 + 0x41));
  uVar6 = CONCAT22(local_e._2_2_,(int)local_e);
  local_1a = (undefined2 *)0x0;
  local_20 = 0;
  local_10 = 0;
  do {
    if ((local_12 <= local_20) || (local_10 != 0)) goto LAB_1080_1390;
    uVar8 = *(undefined2 *)(iVar4 + 0x43);
    local_e = uVar6;
    uVar2 = _DIALOG_LUSERDATA(0x1140,local_20,*(undefined2 *)(iVar4 + 0x41));
    uVar6 = _DIALOG_PFLDFROMTMC(0x1140,uVar2,uVar8);
    uVar2 = (undefined2)((ulong)uVar6 >> 0x10);
    local_e = uVar6;
    local_8 = _FLD_LUSERDATA(0x1140,0,(int)uVar6);
    uVar8 = local_e._2_2_;
    lVar7 = _FLD_LUSERDATA(0x1140,1,(int)local_e);
    uVar6 = local_e;
    local_16 = lVar7;
    if ((lVar7 == 0x2800c) && (*(char *)(iVar4 + 0x10) == -0x7e)) {
      local_10 = FUN_1080_03a7(*(undefined2 *)(iVar4 + 0x31),*(undefined2 *)(iVar4 + 0x33),param_1,
                               param_2,*(undefined2 *)((int)local_e + 0x22),
                               *(undefined2 *)((int)local_e + 0x24));
      uVar6 = local_e;
      if (local_10 != 0) goto LAB_1080_1390;
    }
    local_e._2_2_ = (undefined2)((ulong)uVar6 >> 0x10);
    local_e._0_2_ = (int)uVar6;
    if ((*(byte *)((int)local_e + 0x28) & 8) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)local_e + 0x3c) + 0x40);
      local_e = uVar6;
      iVar3 = (*(code *)*puVar1)(0x1140,uVar6,uVar8,uVar2);
      if (iVar3 == 0) {
        local_4 = 0;
        local_6 = 0;
        local_a = 0;
      }
      else {
        local_a = iVar3 + 1;
        local_22 = FUN_1080_1141(local_22,iVar3 + 2,&local_1a,unaff_SS);
        if (local_22 == 0) {
          local_10 = 0x400;
          uVar6 = local_e;
LAB_1080_1390:
          local_e = uVar6;
          FREEHVNULL(0x1140,(undefined2 *)local_1a);
          return local_10;
        }
        local_10 = FUN_1080_1058(&local_a,unaff_SS,&local_1a,unaff_SS,local_8,local_e,iVar4,uVar5);
        uVar6 = local_e;
        if (local_10 != 0) goto LAB_1080_1390;
        local_10 = 0;
      }
      if (local_1a._2_2_ != 0 || (undefined2 *)local_1a != (undefined2 *)0x0) {
        local_6 = *local_1a;
        local_4 = ((undefined2 *)local_1a)[1];
      }
      local_10 = ECSETATTPB(0x1140,local_a,local_6,local_4,local_16,param_1);
      if (local_10 == 0x1004) {
        local_10 = 0;
      }
      uVar6 = local_e;
      if (local_10 != 0) goto LAB_1080_1390;
    }
    local_20 = local_20 + 1;
  } while( true );
}



// WARNING: Removing unreachable block (ram,0x10801481)

int __stdcall16far
_NBMDI_ECRESTOREFLDSHAMC(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long lVar8;
  undefined2 uVar9;
  int local_28;
  int local_26;
  undefined4 local_24;
  int local_20;
  undefined4 local_1e;
  int local_1a;
  undefined4 local_18;
  uint local_14;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  uint local_8;
  int local_6;
  undefined2 local_4;
  
  local_18._0_2_ = 0;
  local_18._2_2_ = 0;
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  iVar5 = (int)param_4;
  local_20 = _DIALOG_CLUSERDATA(unaff_CS,*(undefined2 *)(iVar5 + 0x41));
  local_a = _DIALOG_FSUPPRESSCARETVISIBLE(0x1140,1,*(undefined2 *)(iVar5 + 0x41));
  local_4 = _DIALOG_FSUPPRESSREPOSITION(0x1140,1,*(undefined2 *)(iVar5 + 0x41));
  uVar7 = CONCAT22(local_18._2_2_,(int)local_18);
  local_24 = (undefined2 *)0x0;
  local_1a = 0;
  local_26 = 0;
  do {
    local_18 = uVar7;
    if (local_20 <= local_26) {
LAB_1080_1632:
      FREEHVNULL(0x1140,(undefined2 *)local_24);
      _DIALOG_FSUPPRESSREPOSITION(0x1140,local_4,*(undefined2 *)(iVar5 + 0x41));
      _RPO_REPOSITION(0x1140,0,1,0,0,*(int *)(iVar5 + 0x41) + 0x60);
      _DIALOG_FSUPPRESSCARETVISIBLE(0x1140,local_a,*(undefined2 *)(iVar5 + 0x41));
      return local_1a;
    }
    uVar9 = *(undefined2 *)(iVar5 + 0x43);
    uVar3 = _DIALOG_LUSERDATA(0x1140,local_26,*(undefined2 *)(iVar5 + 0x41));
    uVar7 = _DIALOG_PFLDFROMTMC(0x1140,uVar3,uVar9);
    local_18 = uVar7;
    local_12 = _FLD_LUSERDATA(0x1140,0,(int)uVar7);
    lVar8 = _FLD_LUSERDATA(0x1140,1,(int)local_18);
    local_1e = lVar8;
    iVar4 = _FLD_CLUSERDATA(0x1140,(int)local_18);
    if (iVar4 < 4) {
      local_10 = -1;
    }
    else {
      local_10 = _FLD_LUSERDATA(0x1140,3,(int)local_18);
    }
    local_1a = ECGETATTPLCB(0x1140,&local_8,unaff_SS,local_1e,param_2);
    if (local_1a == 0x1004) {
      local_1a = 0;
      local_6 = 0;
      local_8 = 0;
    }
    if (local_1a != 0) goto LAB_1080_1632;
    local_14 = local_8;
    if (local_6 != 0) {
      local_14 = 0xffff;
    }
    if (local_14 == 0) {
      uVar7 = local_18;
      if (param_1 != 0) {
        puVar2 = (undefined2 *)((int)*(undefined4 *)((int)local_18 + 0x3c) + 0x38);
        (*(code *)*puVar2)(0x1140,&local_14);
        uVar7 = local_18;
      }
    }
    else {
      if ((0x7ff7 < local_14) && (local_1e == 0x2800c)) {
        uVar9 = *(undefined2 *)&DAT_10d0_0110;
        uVar7 = FUN_1020_1162(0x9d5);
        MBBMESSAGEBOX(0x1020,0x30,0x1003,0x1020,uVar7,uVar9);
        local_14 = 0x7ff7;
      }
      if (local_14 != 0) {
        local_28 = FUN_1080_1141(local_28,local_14,&local_24,unaff_SS);
        if (local_28 == 0) {
          local_1a = 0x400;
          goto LAB_1080_1632;
        }
      }
      local_e = *local_24;
      local_c = ((undefined2 *)local_24)[1];
      local_8 = local_14;
      local_6 = 0;
      local_1a = ECGETATTPB(0x1140,&local_8,unaff_SS,local_e,local_c,local_1e,param_2);
      if (local_1a == 0x1014) {
        local_1a = 0;
      }
      uVar7 = local_18;
      if (local_1a == 0) {
        local_1a = FUN_1080_0f54(local_14,(undefined2 *)local_24,local_24._2_2_,local_12,local_18,
                                 iVar5,uVar6);
        if (local_1a != 0) goto LAB_1080_1632;
        uVar7 = local_18;
        if (-1 < local_10) {
          _EDIT_SETCARETPOS(0x1140,1,local_10,*(undefined2 *)((int)local_18 + 0x22));
          uVar7 = local_18;
        }
        local_18._2_2_ = (undefined2)((ulong)uVar7 >> 0x10);
        local_18._0_2_ = (int)uVar7;
        if ((local_1e == 0x2800c) && (*(char *)(iVar5 + 0x10) == -0x7e)) {
          puVar2 = (undefined2 *)((int)local_18 + 0x24);
          puVar1 = (undefined2 *)((int)local_18 + 0x22);
          local_18 = uVar7;
          local_1a = FUN_1080_013e(*(undefined2 *)(iVar5 + 0x31),*(undefined2 *)(iVar5 + 0x33),
                                   param_2,param_3,*puVar1,*puVar2);
          uVar7 = local_18;
          if (local_1a != 0) goto LAB_1080_1632;
        }
      }
    }
    local_18._2_2_ = (undefined2)((ulong)uVar7 >> 0x10);
    local_18._0_2_ = (int)uVar7;
    *(byte *)((int)local_18 + 0x28) = *(byte *)((int)local_18 + 0x28) & 0xf7;
    local_26 = local_26 + 1;
  } while( true );
}



undefined2 __stdcall16far FUN_1080_1818(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  long lVar1;
  
  lVar1 = _MNUBAR_PMNUFROMHMENU(unaff_CS,*(undefined2 *)((int)param_1 + 4),param_2);
  if (lVar1 != 0) {
    if (*(int *)((int)lVar1 + 2) == 0x898) {
      _MNU_ENABLEITEM(0x1140,1,0x8a0,(int)lVar1);
    }
  }
  return 0;
}



undefined2 __stdcall16far
FUN_1088_0000(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  char *pcVar10;
  char local_5a [80];
  char *local_a;
  undefined2 uVar11;
  
                    // Segment:    18
                    // Offset:     0001ac20
                    // Length:     1910
                    // Min Alloc:  1911
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  _local_a = (char *)0x0;
  uVar4 = FUN_1020_1162(0x251f);
  uVar7 = FUN_1020_1162(0x251c);
  pcVar10 = local_5a;
  uVar9 = 0x50;
  uVar6 = unaff_SS;
  uVar8 = FUN_1020_1162(0x251e);
  iVar5 = GETPRIVATEPROFILESTRING(0x1020,uVar8,uVar9,pcVar10,uVar6,uVar7,param_3,param_4,uVar4);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    _local_a = (char *)CONCAT22(unaff_SS,local_5a);
    while( true ) {
      pcVar2 = _local_a;
      cVar1 = *_local_a;
      uVar11 = (undefined2)((ulong)_local_a >> 0x10);
      if ((cVar1 == '\0') || (*pcVar2 == ',')) break;
      _local_a = (char *)CONCAT22(uVar11,local_a + 1);
    }
    iVar5 = (int)param_2;
    if (*pcVar2 != '\0') {
      *pcVar2 = '\0';
      local_a = local_a + 1;
      param_1 = uVar11;
      DECFROMSZ(0x1140,local_a);
      pcVar2 = _local_a;
    }
    _local_a = pcVar2;
    _LF_SETPOINTSIZE(0x1140,param_1,iVar5);
    do {
      pcVar2 = _local_a;
      uVar6 = (undefined2)((ulong)_local_a >> 0x10);
      if (*_local_a == '\0') break;
      _local_a = (char *)CONCAT22(uVar6,(char *)_local_a + 1);
    } while (*pcVar2 != ',');
    if (*local_a != '\0') {
      iVar5 = DECFROMSZ(0x1140,local_a);
      *(int *)((int)param_2 + 8) = (-(uint)(iVar5 == 0) & 0xfed4) + 700;
    }
    do {
      pcVar2 = _local_a;
      uVar6 = (undefined2)((ulong)_local_a >> 0x10);
      if (*_local_a == '\0') break;
      _local_a = (char *)CONCAT22(uVar6,(char *)_local_a + 1);
    } while (*pcVar2 != ',');
    if (*local_a != '\0') {
      uVar3 = DECFROMSZ(0x1140,local_a);
      *(undefined1 *)((int)param_2 + 10) = uVar3;
    }
    iVar5 = GETPRIVATEPROFILEINT(0x1140,0x17c,0x1020,0,0xb3,0x1020,0x33f);
    if (iVar5 != 0) {
      *(undefined1 *)((int)param_2 + 0xd) = 0x80;
    }
    _LF_SETFACENAME(0x1140,local_5a,unaff_SS,(int)param_2);
    uVar6 = 1;
  }
  return uVar6;
}



void __stdcall16far
FUN_1088_0141(undefined2 *param_1,uint *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_26e [356];
  uint local_10a;
  undefined2 local_108;
  undefined4 local_106;
  undefined1 local_102 [256];
  
  uVar1 = FUN_1020_1162(0x251f);
  uVar3 = FUN_1020_1162(0x251c);
  puVar7 = local_102;
  uVar6 = 0x100;
  uVar8 = unaff_SS;
  uVar4 = FUN_1020_1162(0x251e);
  iVar2 = GETPRIVATEPROFILESTRING(0x1020,uVar4,uVar6,puVar7,uVar8,uVar3,param_3,param_4,uVar1);
  if (iVar2 != 0) {
    puVar5 = (undefined1 *)SZFINDCH(0x1140,0x2c,local_102);
    if (puVar5 == (undefined1 *)0x0) {
      local_108 = 1;
      local_106 = (undefined1 *)0x0;
    }
    else {
      *puVar5 = 0;
      local_106 = (undefined1 *)CONCAT22((int)((ulong)puVar5 >> 0x10),(undefined1 *)puVar5 + 1);
      local_108 = DECFROMSZ(0x1140,(undefined1 *)puVar5 + 1);
    }
    local_10a = LOADLIBRARY(0x1140,local_102);
    if (local_10a < 0x21) {
      FORMATSTRING1(0x1140,local_102,unaff_SS,0x143,0x10d0,0x164,local_26e);
      MBBMESSAGEBOX(0x1140,0x30,0,0,local_26e,unaff_SS,DAT_10d0_0110);
    }
    else {
      *param_2 = local_10a;
      uVar3 = GETPROCADDRESS(0x1140,local_108,0);
      *param_1 = (int)uVar3;
      ((undefined2 *)param_1)[1] = (int)((ulong)uVar3 >> 0x10);
    }
  }
  return;
}



undefined2 __stdcall16far _NBMDI_FDIRTY(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  long lVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  int local_a;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar1 = _DIALOG_CLUSERDATA(unaff_CS,*(undefined2 *)(iVar5 + 0x41));
  local_a = 0;
  while( true ) {
    if (iVar1 <= local_a) {
      return 0;
    }
    uVar9 = *(undefined2 *)(iVar5 + 0x43);
    uVar4 = _DIALOG_LUSERDATA(0x1140,local_a,*(undefined2 *)(iVar5 + 0x41));
    uVar8 = _DIALOG_PFLDFROMTMC(0x1140,uVar4,uVar9);
    uVar9 = (undefined2)((ulong)uVar8 >> 0x10);
    iVar3 = (int)uVar8;
    if (((*(byte *)(iVar3 + 0x28) & 8) != 0) ||
       (((iVar2 = _FLD_CLUSERDATA(0x1140,iVar3), 1 < iVar2 &&
         (lVar7 = _FLD_LUSERDATA(0x1140,1,iVar3), lVar7 == 0x2800c)) &&
        (iVar3 = FUN_1088_0799(*(undefined2 *)(iVar3 + 0x22),*(undefined2 *)(iVar3 + 0x24)),
        iVar3 != 0)))) break;
    local_a = local_a + 1;
  }
  return 1;
}



void __stdcall16far _NBMDI_SETDIRTY(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  long lVar7;
  undefined2 uVar8;
  int local_a;
  
  if (param_1 == 0) {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    iVar4 = (int)param_2;
    iVar1 = _DIALOG_CLUSERDATA(unaff_CS,*(undefined2 *)(iVar4 + 0x41));
    for (local_a = 0; local_a < iVar1; local_a = local_a + 1) {
      uVar8 = *(undefined2 *)(iVar4 + 0x43);
      uVar2 = _DIALOG_LUSERDATA(0x1140,local_a,*(undefined2 *)(iVar4 + 0x41));
      uVar6 = _DIALOG_PFLDFROMTMC(0x1140,uVar2,uVar8);
      uVar8 = (undefined2)((ulong)uVar6 >> 0x10);
      iVar3 = (int)uVar6;
      *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) ^ *(byte *)(iVar3 + 0x28) & 8;
      lVar7 = _FLD_LUSERDATA(0x1140,1,iVar3);
      if (lVar7 == 0x2800c) {
        FUN_1088_0756(*(undefined2 *)(iVar3 + 0x22),*(undefined2 *)(iVar3 + 0x24));
      }
    }
  }
  return;
}



undefined2 __stdcall16far _NBMDI_ECUPDATEOPENOBJECTS(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  long lVar7;
  undefined2 uVar8;
  int local_a;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  iVar1 = _DIALOG_CLUSERDATA(unaff_CS,*(undefined2 *)(iVar4 + 0x41));
  local_a = 0;
  while( true ) {
    if (iVar1 <= local_a) {
      return 0;
    }
    uVar8 = *(undefined2 *)(iVar4 + 0x43);
    uVar2 = _DIALOG_LUSERDATA(0x1140,local_a,*(undefined2 *)(iVar4 + 0x41));
    uVar6 = _DIALOG_PFLDFROMTMC(0x1140,uVar2,uVar8);
    uVar8 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar3 = (int)uVar6;
    lVar7 = _FLD_LUSERDATA(0x1140,1,iVar3);
    if (lVar7 == 0x2800c) break;
    local_a = local_a + 1;
  }
  uVar5 = FUN_1088_07e5(param_1,*(undefined2 *)(iVar3 + 0x22),*(undefined2 *)(iVar3 + 0x24));
  return uVar5;
}



void __stdcall16far _NBMDI_CLOSEOPENOBJECTS(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  long lVar7;
  undefined2 uVar8;
  int local_a;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar1 = _DIALOG_CLUSERDATA(unaff_CS,*(undefined2 *)(iVar4 + 0x41));
  local_a = 0;
  while( true ) {
    if (iVar1 <= local_a) {
      return;
    }
    uVar8 = *(undefined2 *)(iVar4 + 0x43);
    uVar2 = _DIALOG_LUSERDATA(0x1140,local_a,*(undefined2 *)(iVar4 + 0x41));
    uVar6 = _DIALOG_PFLDFROMTMC(0x1140,uVar2,uVar8);
    uVar8 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar3 = (int)uVar6;
    lVar7 = _FLD_LUSERDATA(0x1140,1,iVar3);
    if (lVar7 == 0x2800c) break;
    local_a = local_a + 1;
  }
  FUN_1088_0880(*(undefined2 *)(iVar3 + 0x22),*(undefined2 *)(iVar3 + 0x24));
  return;
}



int __stdcall16far _NBMDI_ECCLOSEMSG(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 in_DX;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 uVar7;
  int unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  int local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_10 = 0;
  local_14._2_2_ = 0;
  local_14._0_2_ = 0;
  local_8 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    uVar6 = *(undefined2 *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    uVar6 = FUN_1048_19cd(0x10d0);
  }
  _local_c = CONCAT22(in_DX,uVar6);
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  iVar4 = (int)param_4;
  uVar6 = *(undefined2 *)(iVar4 + 0x43);
  local_10 = _DIALOG_PAPPWIN(unaff_CS,*(undefined2 *)(iVar4 + 0x41));
  FUN_1088_0bb5(iVar4,uVar5,local_10);
  iVar2 = _NBMDI_ECUPDATEOPENOBJECTS(6,iVar4,uVar5);
  if (iVar2 != 0) {
    return 0x1401;
  }
  local_6 = _NBMDI_FSAVEPMBB(&local_4,unaff_SS,iVar4,uVar5);
  local_14 = PAPP(0x1140,uVar6);
  uVar9 = (undefined2)((ulong)local_14 >> 0x10);
  iVar2 = (int)local_14 + 0x44;
  uVar6 = 0x1140;
  local_18 = iVar2;
  local_16 = uVar9;
  _CURSOR_PUSH(0x1140,0,0x7f02,iVar2);
  if ((param_3 != 0) && (local_4 != 2)) {
    uVar6 = 0x1140;
    iVar2 = local_10._2_2_;
    iVar3 = _WIN_FSHOWN(0x1140,(int)local_10);
    if (iVar3 != 0) {
      uVar6 = 0x1060;
      FUN_1060_053f(local_10);
    }
  }
  if ((local_4 == 6) || (local_4 == 7)) {
    uVar7 = uVar6;
    if (local_6 != 0) {
      local_8 = _NBMDI_ECSAVEDIRTYFLDSHAMC
                          (*(undefined2 *)(iVar4 + 0x27),*(undefined2 *)(iVar4 + 0x29),iVar4,uVar5);
      if (local_8 == 0) {
        uVar7 = 0x1080;
        local_8 = _NBMDI_ECTIMESTAMP(local_6,iVar4,uVar5);
        if (local_8 == 0) goto LAB_1088_05a9;
      }
      uVar6 = 0x1080;
      goto LAB_1088_06e5;
    }
LAB_1088_05a9:
    if (param_1 == 0) {
      uVar6 = uVar7;
      if ((((*(uint *)(iVar4 + 0x2f) & 4) != 0) && ((*(uint *)(iVar4 + 0x2f) & 0x90) == 0)) &&
         (local_6 != 0)) {
        uVar6 = 0x1140;
        local_8 = ECSETPARENTHAMC(uVar7,0x4982,0x626e,*(undefined2 *)(iVar4 + 0x27));
        if (local_8 != 0) goto LAB_1088_06e5;
        *(undefined2 *)(iVar4 + 0x10) = 0x4982;
        *(undefined2 *)(iVar4 + 0x12) = 0x626e;
        local_8 = 0;
      }
      local_8 = ECCLOSEPHAMC(uVar6,local_6,iVar4 + 0x27);
      uVar6 = 0x1140;
      if (local_8 != 0) goto LAB_1088_06e5;
      if ((((*(byte *)(iVar4 + 0x2f) & 0x10) == 0) || (local_6 != 0)) || (param_2 != 0)) {
        local_8 = _NBMDI_ECRELINK(local_6,iVar4,uVar5);
      }
      else {
        local_18 = 1;
        local_8 = ECDELETEMESSAGES(0x1140,&local_18,unaff_SS,iVar4 + 0xc,uVar5,
                                   *(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12),
                                   *(undefined2 *)((int)_local_c + 0x1a));
      }
      uVar7 = 0x1140;
    }
    else if ((*(byte *)(iVar4 + 0x2f) & 2) == 0) {
      iVar3 = _NBMDI_FDIRTY(iVar4,uVar5);
      if (iVar3 != 0) {
        *(byte *)(iVar4 + 0x2f) = *(byte *)(iVar4 + 0x2f) | 2;
      }
    }
    uVar6 = uVar7;
    if ((local_8 == 0) && ((*(byte *)(iVar4 + 0x2f) & 0x80) != 0)) {
      uVar6 = 0x1140;
      local_8 = ECSUBMITMESSAGE(uVar7,*(undefined2 *)(iVar4 + 0xc),*(undefined2 *)(iVar4 + 0xe),
                                *(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12),
                                *(undefined2 *)((int)_local_c + 0x1a));
    }
    if (local_8 != 0) {
      *(byte *)(iVar4 + 0x2f) = *(byte *)(iVar4 + 0x2f) & 0x7d;
    }
  }
  if ((local_8 == 0) && (local_4 != 2)) {
    _NBMDI_SETDIRTY(0,iVar4,uVar5);
    _NBMDI_CLOSEOPENOBJECTS(iVar4,uVar5);
  }
LAB_1088_06e5:
  uVar8 = PAPP(uVar6,iVar2,uVar9);
  uVar6 = (undefined2)((ulong)uVar8 >> 0x10);
  local_18 = (int)uVar8 + 0x44;
  local_16 = uVar6;
  local_14 = uVar8;
  _CURSOR_POP(0x1140,local_18);
  if (local_4 == 2) {
    local_8 = 0x1401;
  }
  if (local_8 != 0) {
    *(byte *)(iVar4 + 0x2f) = *(byte *)(iVar4 + 0x2f) & 0x7d;
    uVar5 = local_10._2_2_;
    iVar2 = _WIN_FSHOWN(0x1140,(int)local_10);
    if (iVar2 == 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)local_10 + 8) + 0x4c);
      (*(code *)*puVar1)(0x1140,1,local_10,uVar5,uVar6);
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)local_10 + 8) + 0x70);
      (*(code *)*puVar1)(0x1140,local_10);
    }
  }
  return local_8;
}



void __stdcall16far FUN_1088_0756(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  int local_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = 0x10d0;
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar3 = param_2;
    iVar2 = _EDIT_FGETNEXTOBJ(unaff_CS,&local_6,unaff_SS,&local_a,unaff_SS,param_1);
    if (iVar2 == 0) break;
    puVar1 = (undefined2 *)((int)*(undefined4 *)(local_a + 10) + 0x48);
    (*(code *)*puVar1)(0x1140,local_a,uStack_8,uVar3,uVar4);
    unaff_CS = 0x1140;
  }
  return;
}



undefined2 __stdcall16far FUN_1088_0799(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  int local_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = 0x10d0;
  local_4 = 0;
  local_6 = 0;
  do {
    uVar3 = param_2;
    iVar2 = _EDIT_FGETNEXTOBJ(unaff_CS,&local_6,unaff_SS,&local_a,unaff_SS,param_1);
    if (iVar2 == 0) {
      return 0;
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)(local_a + 10) + 0x44);
    iVar2 = (*(code *)*puVar1)(0x1140,local_a,uStack_8,uVar3,uVar4);
    unaff_CS = 0x1140;
  } while (iVar2 == 0);
  return 1;
}



void __stdcall16far FUN_1088_07e5(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  int local_c;
  undefined2 uStack_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = 0x10d0;
  local_4 = 0;
  local_6 = 0;
  do {
    uVar3 = param_3;
    iVar2 = _EDIT_FGETNEXTOBJ(unaff_CS,&local_6,unaff_SS,&local_c,unaff_SS,param_2);
    if (iVar2 == 0) {
      return;
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)(local_c + 10) + 0x4c);
    local_8 = (*(code *)*puVar1)(0x1140,param_1,local_c,uStack_a,uVar3,uVar4);
    unaff_CS = 0x1140;
  } while (local_8 == 0);
  return;
}



void __stdcall16far FUN_1088_0832(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = 0x10d0;
  uVar4 = param_2;
  _EDIT_CLEARUNDO(unaff_CS,param_1);
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar3 = param_2;
    iVar2 = _EDIT_FGETNEXTOBJ(0x1140,&local_6,unaff_SS,&local_a,unaff_SS,param_1);
    if (iVar2 == 0) break;
    puVar1 = (undefined2 *)((int)*(undefined4 *)(local_a + 10) + 0x54);
    (*(code *)*puVar1)(0x1140,local_a,uStack_8,uVar3,uVar4,uVar5);
  }
  return;
}



void __stdcall16far FUN_1088_0880(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = 0x10d0;
  uVar4 = param_2;
  _EDIT_CLEARUNDO(unaff_CS,param_1);
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar3 = param_2;
    iVar2 = _EDIT_FGETNEXTOBJ(0x1140,&local_6,unaff_SS,&local_a,unaff_SS,param_1);
    if (iVar2 == 0) break;
    puVar1 = (undefined2 *)((int)*(undefined4 *)(local_a + 10) + 0x50);
    (*(code *)*puVar1)(0x1140,local_a,uStack_8,uVar3,uVar4,uVar5);
  }
  return;
}



void __stdcall16far FUN_1088_08ce(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_14 [8];
  undefined2 local_c;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = *(int *)(iVar2 + 4);
  *(int *)(iVar2 + 0x22) = iVar1;
  *(int *)(iVar2 + 0x24) = iVar1 >> 0xf;
  if (*(int *)(iVar2 + 0x32) != 0 || *(int *)(iVar2 + 0x30) != 0) {
    iVar1 = ECGETFILEINFOANSI(local_14,unaff_SS,*(undefined2 *)(iVar2 + 0x30),
                              *(undefined2 *)(iVar2 + 0x32));
    if (iVar1 == 0) {
      FILLDTRFROMSTAMPS(0x1050,iVar2 + 0x38,uVar3,local_c);
    }
  }
  return;
}



int __stdcall16far
FUN_1088_0a10(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  
  iVar2 = _FINBMDI_ECINITIALIZE(param_1,param_2,param_3,param_4,(undefined2 *)param_5,param_5._2_2_)
  ;
  if (iVar2 == 0) {
    uVar3 = _FIN_LUSERDATA(0x1060,0,(undefined2 *)param_5);
    ((undefined2 *)param_5)[0xb] = uVar3;
    puVar4 = (undefined2 *)PVALLOCFN(0x1140,0);
    if (puVar4 == (undefined2 *)0x0) {
      iVar2 = 0x400;
    }
    else {
      *puVar4 = 100;
      ((undefined2 *)puVar4)[1] = 0x66;
      uVar5 = _DIALOG_PFLDFROMTMC(0x1140,((undefined2 *)param_5)[0xb],*param_5);
      uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar2 = *(int *)((int)uVar5 + 0x22);
      iVar1 = *(int *)((int)uVar5 + 0x24);
      if (iVar1 != 0 || iVar2 != 0) {
        _EDIT_REGISTEROBJIDS(0x1140,2,puVar4,iVar2);
        *(undefined2 *)(iVar2 + 0xaf) = param_1;
        *(undefined2 *)(iVar2 + 0xb1) = param_2;
        _EDIT_SETMARGINS(0x1140,0,2,3,3,iVar2);
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}



undefined4 __stdcall16far
PFLDOFPDIALOGATT(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  long lVar4;
  undefined2 uVar5;
  int local_4;
  
  local_4 = 0;
  while( true ) {
    iVar1 = _DIALOG_CLUSERDATA(unaff_CS,param_3);
    if (iVar1 <= local_4) {
      return 0;
    }
    uVar5 = param_4;
    uVar2 = _DIALOG_LUSERDATA(0x1140,local_4,param_3);
    uVar3 = _DIALOG_PFLDFROMTMC(0x1140,uVar2,uVar5);
    unaff_CS = 0x1140;
    lVar4 = _FLD_LUSERDATA(0x1140,1,(int)uVar3);
    if (lVar4 == CONCAT22(param_2,param_1)) break;
    local_4 = local_4 + 1;
  }
  return uVar3;
}



void __stdcall16far
GETSUBJECTOFPDIALOG(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                   undefined2 param_5)

{
  undefined2 unaff_CS;
  long lVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = 0x10d0;
  lVar1 = PFLDOFPDIALOGATT(0x8004,1,param_4,param_5);
  if (lVar1 == 0) {
    puVar2 = (undefined2 *)_DIALOG_PAPPWIN(unaff_CS,param_4);
    GETWINDOWTEXT(0x1140,param_1,param_2,param_3,*puVar2,param_5,uVar3);
  }
  else {
    puVar2 = (undefined2 *)((int)*(undefined4 *)((int)lVar1 + 0x3c) + 0x3c);
    (*(code *)*puVar2)();
  }
  return;
}



undefined2 __stdcall16far FUN_1088_0bb5(undefined4 param_1)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar5;
  char *local_8a;
  char local_86 [128];
  char *local_6;
  undefined2 local_4;
  
  uVar2 = 0x10d0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(byte *)(iVar3 + 0x2f) & 0x20) != 0) {
    GETSUBJECTOFPDIALOG(0x80,local_86,unaff_SS,*(undefined2 *)(iVar3 + 0x41),
                        *(undefined2 *)(iVar3 + 0x43));
    if (local_86[0] == '\0') {
      unaff_CS = 0x1020;
      pcVar5 = (char *)FUN_1020_1162((-(uint)((*(byte *)(iVar3 + 0x1a) & 2) == 0) & 1) + 0xd52);
      local_6 = (char *)pcVar5;
    }
    else {
      _local_8a = (char *)CONCAT22(unaff_SS,local_86);
      while (*_local_8a != '\0') {
        if (*_local_8a == '\t') {
          *_local_8a = ' ';
        }
        uVar1 = (ulong)_local_8a >> 0x10;
        _local_8a = (char *)CONCAT22((int)uVar1,local_8a + 1);
      }
      pcVar5 = (char *)CONCAT22(local_4,local_86);
    }
    local_4 = (undefined2)((ulong)pcVar5 >> 0x10);
    uVar2 = SETWINDOWTEXT(unaff_CS,(char *)pcVar5);
  }
  return uVar2;
}



undefined2 __stdcall16far FUN_1088_0c49(undefined4 param_1)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  long lVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 local_4;
  
  uVar11 = 0x10d0;
  local_4 = 0;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(byte *)(iVar4 + 0x1a) & 2) == 0) {
    uVar6 = _BMDI_PPANEDOC(iVar4,uVar5);
    uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar8 = (int)uVar6;
    bVar1 = *(byte *)(iVar4 + 0x1a);
    uVar5 = *(undefined2 *)(iVar8 + 0x40);
    uVar10 = *(undefined2 *)(iVar8 + 0x3e);
    uVar9 = *(undefined2 *)(iVar8 + 0x40);
    uVar3 = _DIALOG_LUSERDATA(0x1060,1,*(undefined2 *)(iVar8 + 0x3e));
    lVar7 = _DIALOG_PFLDFROMTMC(0x1140,uVar3,uVar9);
    uVar9 = (undefined2)((ulong)lVar7 >> 0x10);
    if (lVar7 != 0) {
      iVar4 = *(int *)((int)lVar7 + 0x12);
      uVar9 = *(undefined2 *)((int)lVar7 + 0x14);
      iVar8 = iVar4;
      uVar3 = uVar9;
      uVar6 = FUN_1020_1162((-(uint)((bVar1 & 1) == 0) & 8) + 0xd62);
      puVar2 = (undefined2 *)((int)*(undefined4 *)(iVar4 + 0x3c) + 0x38);
      local_4 = (*(code *)*puVar2)(0x1020,uVar6,iVar8,uVar3,uVar10,uVar5,uVar11);
    }
  }
  return local_4;
}



int __stdcall16far
FUN_1088_0ce2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  int local_8;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar3 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    iVar3 = FUN_1048_19cd(0x10d0);
  }
  iVar4 = _FINBMDI_ECINITIALIZE(param_1,param_2,param_3,param_4,(undefined2 *)param_5,param_5._2_2_)
  ;
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar6 = _FINBMDI_PBMDI((undefined2 *)param_5,param_5._2_2_);
  uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
  iVar4 = (int)uVar6;
  uVar1 = *param_5;
  uVar2 = ((undefined2 *)param_5)[1];
  *(undefined2 *)(iVar4 + 0x41) = uVar1;
  *(undefined2 *)(iVar4 + 0x43) = uVar2;
  if (((*(int *)(iVar4 + 0x18) == *(int *)(iVar3 + 0x22)) ||
      (*(int *)(iVar4 + 0x18) == *(int *)(iVar3 + 0x20))) || ((*(byte *)(iVar4 + 0x1a) & 2) == 0)) {
LAB_1088_0e3e:
    *(byte *)(iVar4 + 0x2f) = *(byte *)(iVar4 + 0x2f) | 8;
    local_8 = _NBMDI_ECRESTOREFLDSHAMC
                        (0,*(undefined2 *)(iVar4 + 0x27),*(undefined2 *)(iVar4 + 0x29),uVar6);
    if (local_8 == 0) {
      *(byte *)(iVar4 + 0x2f) = *(byte *)(iVar4 + 0x2f) & 0xf7;
      uVar9 = _DIALOG_PAPPWIN(0x1080,*param_5);
      FUN_1088_0bb5(uVar6,uVar9);
      local_8 = FUN_1088_0c49(uVar6);
    }
  }
  else {
    uVar9 = PFLDOFPDIALOGATT(0x8001,0,uVar1,uVar2);
    uVar7 = PFLDOFPDIALOGATT(0x8002,0,*(undefined2 *)(iVar4 + 0x41),*(undefined2 *)(iVar4 + 0x43));
    puVar8 = (undefined2 *)PVALLOCFN(0x1060,0);
    if (puVar8 != (undefined2 *)0x0) {
      *puVar8 = 0x65;
      _EDIT_REGISTEROBJIDS(0x1140,1,puVar8,*(undefined2 *)((int)uVar9 + 0x22));
      puVar8 = (undefined2 *)PVALLOCFN(0x1140,0);
      if (puVar8 != (undefined2 *)0x0) {
        *puVar8 = 0x65;
        _EDIT_REGISTEROBJIDS(0x1140,1,puVar8,*(undefined2 *)((int)uVar7 + 0x22));
        goto LAB_1088_0e3e;
      }
    }
    local_8 = 0x400;
  }
  return local_8;
}



undefined2 __stdcall16far
FUN_1088_0e97(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_6;
  int local_4;
  
  uVar5 = 0x10d0;
  local_4 = 0;
  uVar4 = _FINBMDI_PBMDI(param_4,param_5);
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar1 = (int)uVar4;
  if (unaff_SS != *(int *)&DAT_10d0_021e) {
    FUN_1048_19cd(uVar5);
  }
  if (*(int *)(iVar1 + 0x29) == 0 && *(int *)(iVar1 + 0x27) == 0) {
    local_6 = 1;
  }
  else {
    if ((param_1 == 1) || (param_1 == 2)) {
      local_12 = 0;
    }
    else {
      local_12 = 1;
    }
    if ((param_1 == 1) || (param_1 == 2)) {
      local_14 = 1;
    }
    else {
      local_14 = 0;
    }
    iVar2 = _NBMDI_ECCLOSEMSG(0,local_14,local_12,uVar4);
    if (iVar2 != 0) {
      if (iVar2 == 0x204) {
        local_4 = 0xe15;
      }
      else if (iVar2 == 0x600) {
        local_4 = 0x832;
      }
      else if (iVar2 == 0x1017) {
        local_4 = 0x9ea;
      }
      else if (iVar2 != 0x1401) {
        local_4 = 0x9ce;
      }
    }
    if (local_4 != 0) {
      FUN_1040_1614(local_4);
    }
    if ((iVar2 == 0) || (*(int *)(iVar1 + 0x29) == 0 && *(int *)(iVar1 + 0x27) == 0)) {
      local_6 = 1;
    }
    else {
      local_6 = 0;
    }
    if (*(int *)(iVar1 + 0x3b) != 0 || *(int *)(iVar1 + 0x39) != 0) {
      *(uint *)*(undefined4 *)(iVar1 + 0x39) = (uint)(*(byte *)(iVar1 + 0x2f) >> 7);
    }
  }
  return local_6;
}



void __stdcall16far FUN_1088_0fb2(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  if (((param_2 != 0 || param_1 != 0) && (iVar1 = _FLD_CLUSERDATA(unaff_CS,param_1), 0 < iVar1)) &&
     (lVar2 = _FLD_LUSERDATA(0x1140,0,param_1), lVar2 == 5)) {
    FUN_1048_0bd6(param_3,param_4);
  }
  return;
}



undefined2 __stdcall16far FUN_1088_0ff8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined2 in_DX;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 local_8;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar4 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar4 = FUN_1048_19cd(0x10d0);
  }
  if (param_1._2_2_ != 0 || (undefined4 *)param_1 != (undefined4 *)0x0) {
    iVar1 = *(int *)(iVar4 + 6);
    iVar4 = *(int *)(iVar4 + 8);
    if ((iVar4 != 0 || iVar1 != 0) && (*(int *)(iVar1 + 0x22) != 0 || *(int *)(iVar1 + 0x20) != 0))
    {
      piVar2 = (int *)*param_1;
      uVar6 = (undefined2)((ulong)piVar2 >> 0x10);
      piVar3 = (int *)piVar2;
      if (*piVar2 != 4) {
        return local_8;
      }
      iVar5 = (int)*(undefined4 *)(iVar1 + 0x20);
      iVar4 = SGNCMPSZ(unaff_CS,(int)piVar3 + piVar3[2] + 8,uVar6,iVar5 + *(int *)(iVar5 + 4) + 8);
      if (iVar4 != 0) {
        return local_8;
      }
      uVar6 = FUN_1058_0612(piVar3 + 4,uVar6);
      return uVar6;
    }
  }
  return 0;
}



undefined2 __stdcall16far _NBMDI_FSAVEPMBB(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  uint local_268;
  undefined2 local_258;
  undefined1 local_256 [256];
  undefined1 local_156 [2];
  undefined1 auStack_154 [258];
  undefined1 local_52 [80];
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  *param_1 = 6;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if (((*(uint *)(iVar3 + 0x2f) & 0x80) == 0) && ((*(uint *)(iVar3 + 0x2f) & 2) == 0)) {
    iVar1 = _NBMDI_FDIRTY(iVar3,uVar4);
    if (iVar1 != 0) {
      _DIALOG_PAPPWIN(unaff_CS,*(undefined2 *)(iVar3 + 0x41));
      GETWINDOWTEXT(0x1140,0x50,local_52);
      local_258 = 0x103;
      if ((*(byte *)(iVar3 + 0x2f) & 4) == 0) {
        if ((*(byte *)(iVar3 + 0x2f) & 0x10) != 0) {
          uVar4 = 0x9e8;
          goto LAB_1088_16a2;
        }
        ECGETFOLDERINFO(0x1140,0,0,&local_258,unaff_SS,local_156,unaff_SS,
                        *(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),
                        *(undefined2 *)(iVar2 + 0x1a));
        puVar7 = local_256;
        uVar4 = 0x100;
        uVar5 = FUN_1020_1162(0x9c7);
        FORMATSTRING2(0x1020,auStack_154,unaff_SS,local_52,unaff_SS,uVar5,uVar4,puVar7);
      }
      else {
        uVar4 = 0x9c6;
LAB_1088_16a2:
        puVar7 = local_256;
        uVar6 = 0x100;
        uVar5 = FUN_1020_1162(uVar4);
        FORMATSTRING1(0x1020,local_52,unaff_SS,uVar5,uVar6,puVar7);
      }
      if ((*(int *)(iVar2 + 0xc) == 0 && *(int *)(iVar2 + 10) == 0) ||
         (iVar3 = GETACTIVEWINDOW(0x1140), *(int *)*(undefined4 *)(iVar2 + 10) == iVar3)) {
        local_268 = 0x30;
      }
      else {
        local_268 = 0x1010;
      }
      iVar2 = MBBMESSAGEBOX(0x1140,local_268 | 3,0x1003,0x1020,local_256,unaff_SS,
                            *(undefined2 *)&DAT_10d0_0110);
      *param_1 = iVar2;
      if (iVar2 == 6) goto LAB_1088_1784;
    }
    uVar4 = 0;
  }
  else {
LAB_1088_1784:
    uVar4 = 1;
  }
  return uVar4;
}



undefined2 __stdcall16far _NBMDI_ECRELINK(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 local_a;
  int local_8;
  undefined2 uStack_6;
  int local_4;
  
  local_4 = 0;
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  _local_8 = CONCAT22(in_DX,iVar2);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if ((*(byte *)(iVar3 + 0x2f) & 0x80) == 0) {
    if (((*(byte *)(iVar3 + 0x2f) & 0x10) != 0) && (param_1 != 0)) {
      local_a = 1;
      local_4 = ECMOVECOPYMESSAGES(unaff_CS,1,&local_a,unaff_SS,iVar3 + 0xc,uVar4,0x4982,0x626e,
                                   *(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),
                                   *(undefined2 *)(iVar2 + 0x1a));
      if (local_4 == 0) {
        *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) | 1;
        local_4 = 0;
        if ((*(byte *)(iVar3 + 0x2f) & 0x10) != 0) {
          *(undefined2 *)(iVar3 + 0x10) = 0x4982;
          *(undefined2 *)(iVar3 + 0x12) = 0x626e;
          *(undefined2 *)(iVar3 + 0x23) = 0x4982;
          *(undefined2 *)(iVar3 + 0x25) = 0x626e;
          uVar1 = *(undefined2 *)(iVar3 + 0xe);
          *(undefined2 *)(iVar3 + 0x1f) = *(undefined2 *)(iVar3 + 0xc);
          *(undefined2 *)(iVar3 + 0x21) = uVar1;
          *(uint *)(iVar3 + 0x2f) = *(uint *)(iVar3 + 0x2f) & 0xffef;
        }
      }
      else {
        FUN_1040_1614(0x9e6);
        local_4 = 0;
      }
    }
  }
  else if ((*(int *)(iVar3 + 0x10) != 0x4f82) || (*(int *)(iVar3 + 0x12) != 0x7475)) {
    local_a = 1;
    local_4 = ECMOVECOPYMESSAGES(unaff_CS,1,&local_a,unaff_SS,iVar3 + 0xc,uVar4,0x4f82,0x7475,
                                 *(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),
                                 *(undefined2 *)(iVar2 + 0x1a));
    *(undefined2 *)(iVar3 + 0x10) = 0x4f82;
    *(undefined2 *)(iVar3 + 0x12) = 0x7475;
  }
  return local_4;
}



undefined2 __stdcall16far _BMDI_FSAVEVIEW(void)

{
                    // Segment:    19
                    // Offset:     0001c720
                    // Length:     0f0d
                    // Min Alloc:  0f0d
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  return 1;
}



byte __stdcall16far
FUN_1090_000d(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = FNOTIFPOSTEDBYME();
  if (iVar2 == 0) {
    bVar1 = 2;
  }
  else {
    _NBMDI_SETDIRTY(0,param_3,param_4);
    iVar2 = FUN_1090_0049(param_3,param_4);
    bVar1 = -(iVar2 != 0) & 2;
  }
  return bVar1;
}



undefined2 __stdcall16far FUN_1090_0049(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int local_8;
  
  iVar2 = _NBMDI_ECUPDATEOPENOBJECTS(6,(int)param_1,param_1._2_2_);
  if (iVar2 != 0) {
    if (iVar2 != 0x203) {
      return 0x1402;
    }
    return 0;
  }
  uVar3 = param_1._2_2_;
  iVar2 = _NBMDI_FDIRTY((int)param_1,param_1._2_2_);
  local_8 = 0;
  if (iVar2 == 0) {
LAB_1090_00cd:
    if (*(int *)((int)param_1 + 0x29) != 0 || *(int *)((int)param_1 + 0x27) != 0) {
      uVar3 = param_1._2_2_;
      local_8 = ECCLOSEPHAMC(0x1088,1,(int)param_1 + 0x27);
    }
    if (local_8 == 0) {
      _NBMDI_SETDIRTY(0,(int)param_1,param_1._2_2_);
      if ((*(byte *)((int)param_1 + 0x30) & 2) == 0) {
        uVar4 = _BMDI_PPANEDOC((int)param_1,param_1._2_2_);
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)uVar4 + 8) + 0x18);
        (*(code *)*puVar1)(0x1060,0,0,uVar4,uVar3);
      }
      else {
        uVar3 = _BMDI_PPANEDOC((int)param_1,param_1._2_2_);
        _WIN_DEFERREDCLOSE(0x1060,0,uVar3);
      }
      return 0;
    }
    if (local_8 != 0x400) {
      iVar2 = 0x7e5;
      goto LAB_1090_00ad;
    }
  }
  else {
    iVar2 = (int)param_1;
    local_8 = _NBMDI_ECSAVEDIRTYFLDSHAMC
                        (*(undefined2 *)((int)param_1 + 0x27),*(undefined2 *)((int)param_1 + 0x29),
                         (int)param_1,param_1._2_2_);
    if (local_8 == 0) {
LAB_1090_00c2:
      uVar3 = param_1._2_2_;
      _NBMDI_CLOSEOPENOBJECTS((int)param_1,param_1._2_2_);
      goto LAB_1090_00cd;
    }
    if (local_8 != 0x400) {
      if (local_8 == 0x600) goto LAB_1090_00ad;
      goto LAB_1090_00c2;
    }
  }
  iVar2 = 2000;
LAB_1090_00ad:
  FUN_1040_1614(iVar2);
  return 0x1402;
}



int __stdcall16far
FUN_1090_014c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar3;
  int iVar4;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0,0);
  }
  if (*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0xe) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xe) + 8);
    (*(code *)*puVar1)(unaff_CS,0,0x68c,0x1028,0x53b,0x1028);
  }
  lVar3 = _OLEOBJ__CTOR(0,0);
  if (lVar3 == 0) {
    iVar4 = 0x400;
  }
  else {
    iVar4 = FUN_1090_0691(param_1,param_2,param_3,param_4,param_5,param_6,param_7,lVar3);
    if (iVar4 == 0) {
      if (*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0xe) != 0) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xe) + 0x10);
        (*(code *)*puVar1)(0x1070);
      }
      return 0;
    }
  }
  if (lVar3 != 0) {
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)lVar3 + 10);
    (*(code *)*puVar1)(0x1070,1,lVar3);
  }
  if (*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0xe) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xe) + 0x10);
    (*(code *)*puVar1)(0x1070);
  }
  return iVar4;
}



int __stdcall16far
FUN_1090_0250(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_18;
  undefined2 uStack_16;
  int local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 1;
  local_14 = ECOPENATTACHMENTLIST(unaff_CS,&local_8,unaff_SS,param_1);
  if (local_14 == 0) {
    local_14 = 0;
LAB_1090_02fc:
    do {
      uVar5 = local_6;
      local_14 = ECGETPARGLKEYHCBC(0x1140,&local_4,unaff_SS,&local_c,unaff_SS,local_8);
      if (local_14 != 0) {
        if (local_14 == 0x1005) {
          local_14 = 0;
        }
        break;
      }
      local_10 = 0;
      local_12 = 0;
      local_14 = 0;
      do {
        uVar4 = param_4;
        local_e = _EDIT_FGETNEXTOBJ(0x1140,&local_12,unaff_SS,&local_18,unaff_SS,param_3);
        if (local_e == 0) break;
        puVar1 = (undefined2 *)((int)*(undefined4 *)(local_18 + 10) + 0x3c);
        lVar3 = (*(code *)*puVar1)(0x1140,local_18,uStack_16,uVar4,uVar5);
      } while (lVar3 != CONCAT22(local_a,local_c));
      if (local_e != 0) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)(local_18 + 10) + 0x40);
        iVar2 = (*(code *)*puVar1)(0x1140,local_18,uStack_16);
        if (iVar2 != 0) goto LAB_1090_02fc;
      }
      local_14 = ECDELETEATTACHMENTS(0x1140,&local_4,unaff_SS,&local_c,unaff_SS,param_1);
    } while (local_14 == 0);
    ECCLOSEPHCBC(0x1140,&local_8);
  }
  else if (local_14 == 0x1001) {
    local_14 = 0;
  }
  return local_14;
}



undefined2 __stdcall16far
FUN_1090_0691(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_10c [256];
  int local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_8 = 0;
  uVar7 = FUN_1020_1162(0xaa1 - (uint)(param_3 == 0));
  local_c = (int)param_7;
  local_a = param_7._2_2_;
  if (param_3 == 0) {
    uVar6 = 0x1038;
    iVar1 = FUN_1038_05f6(0,0,0,0,0,0,0x100,local_10c,unaff_SS,1);
    if (iVar1 == 0) goto LAB_1090_0721;
  }
  if (param_3 == 0) {
    uVar2 = 0xc37;
  }
  else if (param_2 == 2) {
    uVar2 = 0xbcd;
  }
  else {
    uVar2 = 0xbcc;
  }
  uVar6 = 0x1020;
  FUN_1020_0000(0x100,local_10c,unaff_SS,uVar2);
LAB_1090_0721:
  iVar1 = LSTRLEN(uVar6,local_10c);
  iVar1 = iVar1 + 1;
  uVar8 = PVALLOCFN(0x1140,0x10);
  iVar4 = (int)((ulong)uVar8 >> 0x10);
  *(undefined2 *)((int)param_7 + 0x69) = (int)uVar8;
  *(int *)((int)param_7 + 0x6b) = iVar4;
  iVar3 = (int)param_6;
  uVar6 = (undefined2)((ulong)param_6 >> 0x10);
  if (iVar4 != 0 || *(int *)((int)param_7 + 0x69) != 0) {
    uVar2 = *(undefined2 *)((int)param_7 + 0x6b);
    LSTRCPY(0x1140,local_10c,unaff_SS,*(undefined2 *)((int)param_7 + 0x69));
    uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0xaf) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar3 + 0xaf);
    iVar4 = FUN_1070_1387(param_4,param_5,3 - (uint)(param_3 == 0),*(undefined2 *)(iVar4 + 0x27),
                          *(undefined2 *)(iVar4 + 0x29),(int)param_7,param_7._2_2_);
    if (iVar4 == 0) {
      uVar8 = PAPP(0x1070,uVar2,iVar1);
      uVar2 = (undefined2)((ulong)uVar8 >> 0x10);
      iVar1 = _CLIP_FOPEN(0x1140,iVar3,uVar6,(int)uVar8 + 0x9a);
      if (iVar1 != 0) {
        if (param_1 == 0) {
          local_8 = Ordinal_12(0x1140,param_2,2 - (uint)(param_2 == 0),(int)param_7 + 0x71,
                               param_7._2_2_,(int)param_7 + 0x5a,param_7._2_2_,param_4,param_5,
                               (int)param_7 + 0x89,param_7._2_2_,uVar7,uVar2);
        }
        else {
          local_8 = Ordinal_11(0x1140,param_2,1,(int)param_7 + 0x71,param_7._2_2_,
                               (int)param_7 + 0x5a,param_7._2_2_,param_4,param_5,(int)param_7 + 0x89
                               ,param_7._2_2_,uVar7);
        }
        iVar1 = PAPP(0x1140);
        _CLIP_CLOSE(0x1140,iVar1 + 0x9a);
        local_8 = FUN_1068_09fc(2,local_8,(int)param_7,param_7._2_2_);
        if ((local_8 == 0) && (local_8 = Ordinal_14(0x1068,&local_6), local_8 == 0)) {
          if (param_3 == 0) {
            iVar1 = 2;
          }
          else {
            iVar1 = 3;
          }
          if ((iVar1 == local_6) && (local_4 == 0)) {
            if (((iVar1 != 2) ||
                (local_8 = FUN_1068_0b9d(*(undefined2 *)((int)param_7 + 0x71),
                                         *(undefined2 *)((int)param_7 + 0x73),(int)param_7,
                                         param_7._2_2_), local_8 == 0)) &&
               (iVar1 = _OLEOBJ_OLEUPDATEDIM((int)param_7,param_7._2_2_), iVar1 == 0)) {
              uVar7 = PAPP(0x1068);
              uVar10 = (undefined2)((ulong)uVar7 >> 0x10);
              _CURSOR_PUSH(0x1140,0,0x7f02,(int)uVar7 + 0x44);
              uVar9 = param_7._2_2_;
              _EDOBJ_SETICH(0x1140,0,(int)param_7);
              uVar5 = uVar6;
              _EDIT_CLEARUNDO(0x1140,iVar3);
              uVar2 = uVar6;
              iVar1 = _EDIT_ECREPLACETEXTANDOBJ(0x1140,1,0,1,&local_c,unaff_SS,0x72,0x1020,iVar3);
              if (iVar1 != 0) {
                local_8 = 4;
              }
              iVar1 = PAPP(0x1140,uVar2,uVar5,uVar9,uVar10);
              _CURSOR_POP(0x1140,iVar1 + 0x44);
              if (local_8 == 0) {
                return 0;
              }
            }
          }
          else {
            local_8 = 0x18;
          }
        }
      }
    }
  }
  uVar2 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0xaf) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar3 + 0xaf);
  FUN_1058_15b1(*(undefined2 *)(iVar1 + 0x27),*(undefined2 *)(iVar1 + 0x29),(int)param_7,
                param_7._2_2_);
  if ((local_8 == 0) || (local_8 == 4)) {
    uVar6 = 0x400;
  }
  else if ((local_8 == 0x23) || (local_8 == 0x24)) {
    uVar6 = 0x202;
  }
  else if (local_8 == 2) {
    uVar6 = 599;
  }
  else {
    uVar6 = 0x20c;
  }
  return uVar6;
}



undefined2 __stdcall16far FUN_1090_09c4(undefined2 *param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  _EDIT_SETSELECTION(unaff_CS,1,((undefined2 *)param_1)[2] + 1,((undefined2 *)param_1)[2],*param_1);
  uVar2 = 0x1140;
  iVar1 = _EDIT_ECREPLACETEXTANDOBJ(0x1140,0,0,0,0,0,0,0,*param_1);
  if (iVar1 != 0) {
    uVar2 = 0x1040;
    FUN_1040_1614(2000);
  }
  _EDIT_CLEARUNDO(uVar2,*param_1);
  return 1;
}



int __stdcall16far FUN_1090_0a2c(int param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  undefined2 uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 unaff_CS;
  undefined4 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  uint uVar20;
  int local_18;
  
  local_18 = 0;
  uVar13 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar10 = (byte *)param_2;
  if ((*(int *)((int)*(undefined4 *)(pbVar10 + 0x82) + 4) == 0) || (param_1 == 2)) {
    *(int *)((int)*(undefined4 *)(pbVar10 + 0x7e) + 6) = param_1;
    local_18 = (**(code **)(pbVar10 + 0x2e))();
    if (local_18 != 0) {
      return local_18;
    }
  }
  if (((*param_2 & 8) != 0) && (*(int *)((int)*(undefined4 *)(pbVar10 + 0x82) + 4) == local_18)) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)(*(int *)(pbVar10 + 0x8a) + 8) + 0x60);
    iVar11 = (*(code *)*puVar3)();
    if (iVar11 < *(int *)(pbVar10 + 100)) {
      puVar3 = (undefined2 *)((int)*(undefined4 *)(*(int *)(pbVar10 + 0x8a) + 8) + 0x60);
      uVar14 = (*(code *)*puVar3)();
    }
    else {
      uVar14 = *(undefined2 *)(pbVar10 + 100);
    }
    _EDIT_SETCARETPOS(unaff_CS,1,uVar14,*(undefined2 *)(pbVar10 + 0x8a));
    _EDIT_REMOVEEDITSTY(0x1140,0x100,0,*(undefined2 *)(pbVar10 + 0x8a));
    do {
      do {
        *(int *)(pbVar10 + 0x68) = *(int *)(pbVar10 + 0x68) + 1;
        uVar14 = *(undefined2 *)(pbVar10 + 0x88);
        unaff_CS = 0x1140;
        iVar11 = _FIN_CLUSERDATA(0x1140,*(undefined2 *)(pbVar10 + 0x86));
        if (iVar11 <= *(int *)(pbVar10 + 0x68)) goto LAB_1090_0cc7;
        uVar19 = *(undefined2 *)(pbVar10 + 0x8c);
        _EDIT_CLEARUNDO(0x1140,*(undefined2 *)(pbVar10 + 0x8a));
        uVar15 = *(undefined2 *)(pbVar10 + 0x90);
        uVar18 = *(undefined2 *)(pbVar10 + 0x8e);
        uVar17 = *(undefined2 *)(pbVar10 + 0x88);
        uVar8 = _FIN_LUSERDATA(0x1140,*(undefined2 *)(pbVar10 + 0x68),
                               *(undefined2 *)(pbVar10 + 0x86));
        uVar16 = _DIALOG_PFLDFROMTMC(0x1140,uVar8,uVar17);
        uVar17 = (undefined2)((ulong)uVar16 >> 0x10);
        iVar11 = *(int *)((int)uVar16 + 0x22);
        uVar17 = *(undefined2 *)((int)uVar16 + 0x24);
        *(int *)(pbVar10 + 0x8a) = iVar11;
        *(undefined2 *)(pbVar10 + 0x8c) = uVar17;
        puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar11 + 8) + 0x60);
        iVar11 = (*(code *)*puVar3)(0x1140,iVar11,uVar17,uVar18,uVar15,uVar19,uVar14);
        uVar9 = iVar11 + 1;
        if (*(int *)(pbVar10 + 0x6c) != 0 || *(int *)(pbVar10 + 0x6a) != 0) {
          FREEHV(0x1140,*(undefined2 *)(pbVar10 + 0x6a));
          (pbVar10 + 0x6c)[0] = 0;
          (pbVar10 + 0x6c)[1] = 0;
          (pbVar10 + 0x6a)[0] = 0;
          (pbVar10 + 0x6a)[1] = 0;
        }
      } while (uVar9 < 2);
      uVar20 = uVar9;
      uVar16 = HVALLOCFN(0x1140,0);
      iVar11 = (int)((ulong)uVar16 >> 0x10);
      *(int *)(pbVar10 + 0x6a) = (int)uVar16;
      *(int *)(pbVar10 + 0x6c) = iVar11;
      if (iVar11 == 0 && *(int *)(pbVar10 + 0x6a) == 0) goto LAB_1090_0be2;
      (pbVar10 + 0x62)[0] = 0;
      (pbVar10 + 0x62)[1] = 0;
      puVar4 = *(uint **)(pbVar10 + 0x7e);
      uVar14 = (undefined2)((ulong)puVar4 >> 0x10);
      puVar12 = (uint *)puVar4;
      *puVar4 = uVar9;
      puVar4 = *(uint **)(pbVar10 + 0x6a);
      uVar1 = *puVar4;
      uVar2 = ((uint *)puVar4)[1];
      puVar12[4] = uVar1;
      puVar12[5] = uVar2;
      puVar12[3] = 2;
      puVar3 = (undefined2 *)((int)*(undefined4 *)(*(int *)(pbVar10 + 0x8a) + 8) + 0x58);
      (*(code *)*puVar3)(0x1140,uVar9,uVar1,uVar2,*(int *)(pbVar10 + 0x8a),
                         *(undefined2 *)(pbVar10 + 0x8c),uVar20);
      iVar11 = (**(code **)(pbVar10 + 0x2e))
                         (0x1140,*(undefined2 *)(pbVar10 + 0x82),*(undefined2 *)(pbVar10 + 0x84),
                          *(undefined2 *)(pbVar10 + 0x7e),*(undefined2 *)(pbVar10 + 0x80),2,
                          *(undefined2 *)(pbVar10 + 2),*(undefined2 *)(pbVar10 + 4));
      if (iVar11 != 0) {
        return iVar11;
      }
      _EDIT_GETSELECTION(0x1140,pbVar10 + 0x66,uVar13,pbVar10 + 100,uVar13,
                         *(undefined2 *)(pbVar10 + 0x8a));
      _EDIT_SETCARETPOS(0x1140,1,*(undefined2 *)(pbVar10 + 100),*(undefined2 *)(pbVar10 + 0x8a));
      local_18 = 0;
    } while (*(int *)((int)*(undefined4 *)(pbVar10 + 0x82) + 4) == 0);
    unaff_CS = 0x1140;
    _EDIT_ADDEDITSTY(0x1140,0x100,0,*(undefined2 *)(pbVar10 + 0x8a));
  }
LAB_1090_0cc7:
  piVar5 = *(int **)(pbVar10 + 0x82);
  uVar14 = (undefined2)((ulong)piVar5 >> 0x10);
  if (((int *)piVar5)[2] == 0) {
LAB_1090_0d6e:
    uVar9 = *(uint *)((int)*(undefined4 *)(pbVar10 + 0x82) + 4);
    if (uVar9 == 0xb) {
      uVar14 = *(undefined2 *)(pbVar10 + 0x7a);
      uVar19 = 0xdae;
    }
    else if (uVar9 < 0xc) {
      cVar7 = (char)uVar9;
      if ((cVar7 == '\x01') || (cVar7 == '\x03')) {
        uVar14 = *(undefined2 *)(pbVar10 + 0x7a);
        uVar19 = 0xdb0;
      }
      else {
        if (cVar7 != '\x05') goto LAB_1090_0d93;
        uVar14 = *(undefined2 *)(pbVar10 + 0x7a);
        uVar19 = 0xdaf;
      }
    }
    else {
LAB_1090_0d93:
      uVar14 = *(undefined2 *)(pbVar10 + 0x7a);
      uVar19 = 0x251c;
    }
    uVar16 = FUN_1020_1162(uVar19);
    LSTRCPY(0x1020,uVar16,uVar14);
    uVar14 = (undefined2)((ulong)*(undefined4 *)(pbVar10 + 0x82) >> 0x10);
    iVar11 = (int)*(undefined4 *)(pbVar10 + 0x82);
    if ((*(int *)(iVar11 + 4) == 2) || (*(int *)(iVar11 + 4) == 3)) {
      iVar11 = LSTRLEN(0x1140,*(undefined2 *)((int)*(undefined4 *)(pbVar10 + 0x82) + 0xc));
      if (*(uint *)(pbVar10 + 0x78) < iVar11 + 1U) {
        FREEPV(0x1140,*(undefined2 *)(pbVar10 + 0x74));
        iVar11 = LSTRLEN(0x1140,*(undefined2 *)((int)*(undefined4 *)(pbVar10 + 0x82) + 0xc));
        *(int *)(pbVar10 + 0x78) = iVar11 + 1;
        uVar16 = PVALLOCFN(0x1140,0);
        iVar11 = (int)((ulong)uVar16 >> 0x10);
        *(int *)(pbVar10 + 0x74) = (int)uVar16;
        *(int *)(pbVar10 + 0x76) = iVar11;
        if (iVar11 == 0 && *(int *)(pbVar10 + 0x74) == 0) goto LAB_1090_0be2;
      }
      uVar14 = *(undefined2 *)(pbVar10 + 0x74);
      uVar15 = (undefined2)((ulong)*(undefined4 *)(pbVar10 + 0x82) >> 0x10);
      iVar11 = (int)*(undefined4 *)(pbVar10 + 0x82);
      uVar19 = *(undefined2 *)(iVar11 + 0xe);
      uVar13 = *(undefined2 *)(iVar11 + 0xc);
    }
    else {
      if (*(int *)((int)*(undefined4 *)(pbVar10 + 0x82) + 4) == 0xb) {
        **(undefined1 **)(pbVar10 + 0x74) = 0;
        return local_18;
      }
      if (*(uint *)(pbVar10 + 0x78) < *(uint *)(pbVar10 + 0x72)) {
        FREEPV(0x1140,*(undefined2 *)(pbVar10 + 0x74));
        *(undefined2 *)(pbVar10 + 0x78) = *(undefined2 *)(pbVar10 + 0x72);
        uVar16 = PVALLOCFN(0x1140,0);
        iVar11 = (int)((ulong)uVar16 >> 0x10);
        *(int *)(pbVar10 + 0x74) = (int)uVar16;
        *(int *)(pbVar10 + 0x76) = iVar11;
        if (iVar11 == 0 && *(int *)(pbVar10 + 0x74) == 0) goto LAB_1090_0be2;
      }
      uVar14 = *(undefined2 *)(pbVar10 + 0x74);
      uVar19 = *(undefined2 *)(pbVar10 + 0x70);
      uVar13 = *(undefined2 *)(pbVar10 + 0x6e);
    }
    LSTRCPY(0x1140,uVar13,uVar19,uVar14);
  }
  else {
    iVar11 = *piVar5;
    *(int *)(pbVar10 + 0x62) = *(int *)(pbVar10 + 0x62) + iVar11;
    piVar6 = *(int **)(pbVar10 + 0x7e);
    *piVar6 = *piVar6 - iVar11;
    ((int *)piVar6)[4] = ((int *)piVar6)[4] + iVar11;
    *piVar5 = 0;
    if (((int *)piVar5)[1] + 1U <= *(uint *)(pbVar10 + 0x72)) {
LAB_1090_0d44:
      SZCOPYN(unaff_CS,*(int *)((int)*(undefined4 *)(pbVar10 + 0x82) + 2) + 1,
              *(undefined2 *)(pbVar10 + 0x6e),*(undefined2 *)(pbVar10 + 0x70),
              *(undefined2 *)((int)*(undefined4 *)(pbVar10 + 0x7e) + 8));
      goto LAB_1090_0d6e;
    }
    FREEPV(unaff_CS,*(undefined2 *)(pbVar10 + 0x6e));
    *(int *)(pbVar10 + 0x72) = *(int *)((int)*(undefined4 *)(pbVar10 + 0x82) + 2) + 1;
    unaff_CS = 0x1140;
    uVar16 = PVALLOCFN(0x1140,0);
    iVar11 = (int)((ulong)uVar16 >> 0x10);
    *(int *)(pbVar10 + 0x6e) = (int)uVar16;
    *(int *)(pbVar10 + 0x70) = iVar11;
    if (iVar11 != 0 || *(int *)(pbVar10 + 0x6e) != 0) goto LAB_1090_0d44;
LAB_1090_0be2:
    local_18 = 0x400;
  }
  return local_18;
}



undefined2 __cdecl16far FUN_1090_0efa(void)

{
  undefined2 unaff_SS;
  
  return unaff_SS;
}



long __stdcall16far _BMDI_PLSPBLOBCUR(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  long lVar8;
  undefined2 *puVar9;
  undefined2 *local_a;
  
                    // Segment:    20
                    // Offset:     0001d7d0
                    // Length:     143d
                    // Min Alloc:  143e
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_a = (undefined2 *)0x0;
  uVar7 = 0x1060;
  lVar8 = _LSPBLOB__CTOR(0,0);
  if (lVar8 != 0) {
    uVar7 = 0x1140;
    puVar9 = (undefined2 *)PVALLOCFN(0x1060,0);
    uVar5 = (undefined2)((ulong)puVar9 >> 0x10);
    local_a = (undefined2 *)puVar9;
    if (puVar9 != (undefined2 *)0x0) {
      puVar3 = (undefined2 *)(param_1 + 0xc);
      puVar6 = local_a;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar3;
        puVar3 = puVar3 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined1 *)puVar6 = *(undefined1 *)puVar3;
      uVar7 = 0x1140;
      iVar4 = _LSPV_ECAPPEND(0x1140,puVar9,(int)lVar8);
      if (iVar4 == 0) {
        return lVar8;
      }
    }
  }
  if (lVar8 != 0) {
    uVar7 = 0x1060;
    DESTROYPLSPBLOB(lVar8);
  }
  FREEPVNULL(uVar7,local_a);
  return 0;
}



undefined2 __stdcall16far
_FINPASTESPECIAL_ECINITIALIZE
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 local_290 [256];
  undefined1 local_190 [128];
  int local_110;
  undefined2 local_10e;
  undefined2 local_10c;
  int local_10a;
  undefined1 local_108 [128];
  undefined1 local_88 [128];
  int local_8;
  undefined4 local_6;
  
  local_6._2_2_ = 0;
  local_6._0_2_ = 0;
  local_10e = param_1;
  local_10c = param_2;
  local_110 = 0;
  local_8 = 0;
  local_10a = 0;
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  puVar3 = (undefined2 *)param_5;
  uVar5 = puVar3[1];
  uVar6 = _DIALOG_PAPPWIN(unaff_CS,*param_5);
  iVar1 = _CLIP_FOPEN(0x1140,uVar6,uVar5);
  if (iVar1 != 0) {
    local_110 = _ECLIP_FISFORMATPRESENT(0x1140,puVar3[2] + 0xa2);
    iVar1 = _CLIP_FCFAVAIL(0x1140,DAT_10d0_0172,puVar3[2] + 0x9a);
    if (iVar1 == 0) {
      uVar5 = FUN_1010_06c1(puVar3[2],puVar3[3]);
      iVar1 = _CLIP_FCFAVAIL(0x1010,DAT_10d0_0170,uVar5);
      if (iVar1 != 0) goto LAB_1098_0179;
      local_8 = 0;
    }
    else {
LAB_1098_0179:
      local_8 = 1;
    }
    local_10a = _CLIP_FCFAVAIL(0x1140,DAT_10d0_0174,puVar3[2] + 0x9a);
    _CLIP_CLOSE(0x1140,puVar3[2] + 0x9a);
  }
  if ((local_8 != 0) || (local_10a != 0)) {
    uVar5 = 0x1038;
    iVar1 = FUN_1038_05f6(0x80,local_88,unaff_SS,0x80,local_108,unaff_SS,0x80,local_190,unaff_SS,
                          local_8);
    if (iVar1 == 0) goto LAB_1098_0234;
  }
  puVar7 = local_190;
  iVar1 = (-(uint)(local_110 == 0) & 0x70) + 0xbca;
  uVar6 = FUN_1020_1162(iVar1);
  LSTRCPY(0x1020,uVar6,puVar7);
  uVar2 = FUN_1020_1162(iVar1);
  uVar5 = 0x1140;
  LSTRLEN(0x1020,uVar2);
  local_88[0] = 0;
  local_108[0] = 0;
LAB_1098_0234:
  FORMATSTRING1(uVar5,local_190,unaff_SS,0x1c0,0x1028,0x100,local_290);
  FUN_1098_02bc(local_290,unaff_SS,0x20,puVar3,uVar4);
  FORMATSTRING2(0x1140,local_88,unaff_SS,local_108,unaff_SS,0x1cc,0x1028,0x100,local_290);
  FUN_1098_02bc(local_290,unaff_SS,0x21,puVar3,uVar4);
  local_6 = _DIALOG_PFLDFROMTMC(0x1140,0x22,*param_5);
  _FLDLBX_SELECTENTRY(0x1140,1,0,(int)local_6);
  return 0;
}



void __stdcall16far
FUN_1098_02bc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x10d0;
  uVar3 = ((undefined2 *)param_4)[1];
  uVar2 = _DIALOG_PFLDFROMTMC(unaff_CS,param_3,*param_4);
  puVar1 = (undefined2 *)((int)*(undefined4 *)((int)uVar2 + 0x3c) + 0x38);
  (*(code *)*puVar1)(0x1140,param_1,param_2,uVar2,uVar3,uVar4);
  return;
}



void __stdcall16far _FININSERTOBJECT_OUTOFMEMORY(void)

{
  FUN_1040_1614(2000);
  return;
}



int __stdcall16far TMCDOBUSYWAITDIALOG(byte *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar3 = (byte *)param_1;
  (pbVar3 + 4)[0] = 0;
  (pbVar3 + 4)[1] = 0;
  (pbVar3 + 2)[0] = 0;
  (pbVar3 + 2)[1] = 0;
  (pbVar3 + 8)[0] = 0;
  (pbVar3 + 8)[1] = 0;
  (pbVar3 + 6)[0] = 0;
  (pbVar3 + 6)[1] = 0;
  (pbVar3 + 0xc)[0] = 0;
  (pbVar3 + 0xc)[1] = 0;
  (pbVar3 + 10)[0] = 0;
  (pbVar3 + 10)[1] = 0;
  iVar1 = TMCMODALDIALOGPARAM(unaff_CS,pbVar3,uVar4,0x21e,0x1010,param_2);
  if ((iVar1 == -1) && ((*param_1 & 0x10) != 0)) {
    iVar2 = MESSAGEBOX(0x1140,0x2010,*(undefined2 *)&DAT_10d0_0110,*(undefined2 *)&DAT_10d0_0112,
                       0x9c9,0x1028);
    if (iVar2 == 0) {
      MESSAGEBOX(0x1140,0x1010,0xad1,0x1028,0xb01,0x1028);
    }
  }
  return iVar1;
}



undefined2 __stdcall16far FUN_1098_039b(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = GETDC();
  if (iVar1 == 0) {
    uVar2 = 0x400;
  }
  else {
    iVar4 = iVar1;
    uVar2 = GETDEVICECAPS(0x1140,0x58);
    uVar2 = MULDIV(0x1140,uVar2,iVar4);
    *param_1 = uVar2;
    iVar4 = iVar1;
    iVar3 = GETDEVICECAPS(0x1140,0x5a);
    uVar2 = MULDIV(0x1140,-iVar3,iVar4);
    ((undefined2 *)param_1)[1] = uVar2;
    RELEASEDC(0x1140,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}



int __stdcall16far
FUN_1098_0481(int param_1,uint param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_12;
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  
  uVar3 = (undefined2)((ulong)param_6 >> 0x10);
  iVar2 = (int)param_6;
  local_12 = ECGETATTACHMENTINFO(unaff_CS,local_10,unaff_SS,*(undefined2 *)(iVar2 + 0x16),
                                 *(undefined2 *)(iVar2 + 0x18),param_4);
  if (local_12 == 0) {
    uVar1 = *(uint *)(iVar2 + 4);
    local_e = uVar1 + param_2;
    local_c = ((int)uVar1 >> 0xf) + param_3 + (uint)CARRY2(uVar1,param_2);
    local_12 = ECSETATTACHMENTINFO(0x1140,local_10,unaff_SS,*(undefined2 *)(iVar2 + 0x16),
                                   *(undefined2 *)(iVar2 + 0x18),param_4);
  }
  if (param_1 == 0) {
    *(int *)(iVar2 + 0x22) = local_e;
    *(int *)(iVar2 + 0x24) = local_c;
  }
  return local_12;
}



void __stdcall16far _FINDEFERCLOSE_CLICK(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = _DIALOG_PAPPWIN(unaff_CS,*param_3);
  _WIN_DEFERREDCLOSE(0x1140,0,uVar1);
  return;
}



undefined2 __stdcall16far FUN_1098_08e8(uint param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  if ((param_1 < 0x8a4) || (0x8e3 < param_1)) {
    uVar1 = 0;
  }
  else {
    FUN_1098_091c(param_1 - 0x8a4,param_2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}



void __stdcall16far FUN_1098_091c(undefined2 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 local_e [8];
  int local_6;
  int local_4;
  
  if (unaff_SS == *(int *)&DAT_10d0_021e) {
    iVar2 = *(int *)&DAT_10d0_0220;
    in_DX = *(undefined2 *)&DAT_10d0_0222;
  }
  else {
    unaff_CS = 0x1048;
    iVar2 = FUN_1048_19cd(0x10d0);
  }
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if (*(int *)(iVar3 + 0x20) == 3) {
    uVar4 = 0x80a;
  }
  else {
    if (*(int *)(iVar2 + 0xc) != 0 || *(int *)(iVar2 + 10) != 0) {
      uVar6 = PAPP(unaff_CS);
      uVar9 = (undefined2)((ulong)uVar6 >> 0x10);
      uVar5 = 0x1140;
      _CURSOR_PUSH(0x1140,0,0x7f02,(int)uVar6 + 0x44);
      if (((*(byte *)(iVar3 + 0x2e) & 8) != 0) || (iVar2 = FUN_1098_0ac6(0,iVar3,uVar4), iVar2 == 0)
         ) {
        _EDOBJ_GETRCFRAME(0x1140,local_e,unaff_SS,iVar3);
        *(undefined2 *)(iVar3 + 0x91) = 0;
        do {
          local_6 = Ordinal_21(0x1140,local_e);
          if (local_6 != 2) {
            uVar5 = 0x1068;
            uVar8 = uVar4;
            local_6 = FUN_1068_09fc(2,local_6,iVar3,uVar4);
            if (local_6 == 0) goto LAB_1098_0aa5;
            if (((local_6 == 0x23) || (local_6 == 0x24)) || (local_6 == 0x30)) {
              uVar8 = 0x1068;
              FUN_1098_12a5();
            }
            else {
              if (local_6 == 4) goto LAB_1098_0a82;
              if (local_6 != 2) {
                uVar7 = 0x83c;
LAB_1098_0a8f:
                uVar5 = 0x1040;
                FUN_1040_1614(uVar7);
              }
            }
            break;
          }
          uVar8 = 0x1140;
          uVar5 = 0x1140;
          uVar6 = PAPP(0x1140);
          uVar7 = (undefined2)((ulong)uVar6 >> 0x10);
          local_4 = TMCDOBUSYWAITDIALOG(iVar3 + 0x91,uVar4,*(undefined2 *)((int)uVar6 + 0xb0),
                                        *(undefined2 *)((int)uVar6 + 0xb2));
          if (local_4 == -1) {
LAB_1098_0a82:
            uVar7 = 2000;
            goto LAB_1098_0a8f;
          }
        } while (local_4 != 2);
        puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 10) + 0x28);
        (*(code *)*puVar1)(uVar5,iVar3,uVar4,uVar8);
      }
LAB_1098_0aa5:
      iVar2 = PAPP(uVar5,uVar9);
      _CURSOR_POP(0x1140,iVar2 + 0x44);
      return;
    }
    uVar4 = 0x9da;
  }
  FUN_1040_1614(uVar4);
  return;
}



int __stdcall16far FUN_1098_0ac6(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar7 = 0x10d0;
  puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_2 + 10) + 0x28);
  iVar2 = (int)param_2;
  uVar6 = param_2._2_2_;
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_2 + 0x91) = 0;
  do {
    iVar2 = Ordinal_6(unaff_CS,(int)param_2 + 0x75,param_2._2_2_,(int)param_2 + 0x5a,param_2._2_2_,
                      *(undefined2 *)((int)param_2 + 0x6d),*(undefined2 *)((int)param_2 + 0x6f),
                      (int)param_2 + 0x89,param_2._2_2_,*(undefined2 *)((int)param_2 + 0x71),
                      *(undefined2 *)((int)param_2 + 0x73),iVar2,uVar6,uVar7);
    if ((iVar2 != 2) || (param_1 != 0)) {
      iVar2 = FUN_1068_09fc(2,iVar2,(int)param_2,param_2._2_2_);
      if (iVar2 != 0) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_2 + 10) + 0x28);
        (*(code *)*puVar1)(0x1068,(int)param_2,param_2._2_2_);
        return iVar2;
      }
      uVar6 = *(undefined2 *)((int)param_2 + 0x32);
      *(undefined2 *)((int)param_2 + 0x79) = *(undefined2 *)((int)param_2 + 0x30);
      *(undefined2 *)((int)param_2 + 0x7b) = uVar6;
      return 0;
    }
    iVar2 = 0x1140;
    unaff_CS = 0x1140;
    uVar5 = PAPP();
    uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
    iVar3 = TMCDOBUSYWAITDIALOG((int)param_2 + 0x91,param_2._2_2_,*(undefined2 *)((int)uVar5 + 0xb0)
                                ,*(undefined2 *)((int)uVar5 + 0xb2));
    if (iVar3 == -1) {
      FUN_1040_1614(2000);
      return 4;
    }
  } while (iVar3 != 2);
  return 2;
}



void __stdcall16far FUN_1098_122e(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  local_4 = puVar3[1];
  while( true ) {
    if ((int)puVar3[3] <= local_4) break;
    _PT__CTORKFI_I__(unaff_CS,local_4,*param_1,&local_8);
    uVar2 = local_6;
    uVar1 = local_8;
    _PT__CTORKFI_I__(0x1140,local_4,puVar3[2],&local_c);
    unaff_CS = 0x1140;
    _DCX_DRAWLINE(0x1140,local_c,local_a,uVar1,uVar2,param_2);
    local_4 = local_4 + 1;
  }
  return;
}



void __cdecl16far FUN_1098_12a5(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_322 [800];
  
  FORMATSTRING1(unaff_CS,0x1dc0,0x1030,0xe71,0x1030,800,local_322);
  FUN_1040_1630(local_322,unaff_SS);
  return;
}



undefined2 __stdcall16far FUN_1098_131e(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int *in_stack_0000000a;
  int *in_stack_0000000e;
  int in_stack_00000012;
  undefined2 uVar6;
  uint local_8;
  int local_6;
  
  uVar6 = 0x10d0;
  iVar2 = PSPELL(0x10d0);
  uVar3 = (undefined2)((ulong)in_stack_0000000a >> 0x10);
  if ((*(byte *)(iVar2 + 1) & 1) != 0) {
    if (in_stack_00000012 != 0) {
      DAT_10d0_0594 = 0;
      uVar5 = FUN_1020_1162(0xdb1);
      in_DX = (undefined2)((ulong)uVar5 >> 0x10);
      local_6 = (int)uVar5;
    }
    iVar2 = PSPELL(uVar6);
    if ((DAT_10d0_0594 < *(uint *)((int)*(undefined4 *)(iVar2 + 0x82) + 6)) || (DAT_10d0_0594 == 0))
    {
      uVar4 = 0x1068;
      iVar2 = PSPELL(uVar6);
      if (DAT_10d0_0594 < *(uint *)((int)*(undefined4 *)(iVar2 + 0x82) + 6)) {
        iVar2 = PSPELL(uVar6);
        local_6 = *(int *)((int)*(undefined4 *)(iVar2 + 0x82) + 0xc);
        local_8 = 0;
        uVar4 = 0x1068;
        while (local_8 < DAT_10d0_0594) {
          local_8 = local_8 + 1;
          iVar2 = LSTRLEN(uVar4,local_6);
          local_6 = local_6 + iVar2 + 1;
          uVar4 = 0x1140;
        }
      }
      iVar2 = LSTRLEN(uVar4,local_6);
      *in_stack_0000000e = iVar2;
      uVar5 = HVALLOCFN(0x1140,0);
      iVar2 = (int)((ulong)uVar5 >> 0x10);
      *in_stack_0000000a = (int)uVar5;
      ((int *)in_stack_0000000a)[1] = iVar2;
      if (iVar2 != 0 || *in_stack_0000000a != 0) {
        puVar1 = *(undefined2 **)in_stack_0000000a;
        SZCOPYN(0x1140,*in_stack_0000000e + 1,*puVar1,((undefined2 *)puVar1)[1],local_6);
        DAT_10d0_0594 = DAT_10d0_0594 + 1;
        return 0;
      }
      *in_stack_0000000e = 0;
      return 0x400;
    }
  }
  *in_stack_0000000e = 0;
  ((int *)in_stack_0000000a)[1] = 0;
  *in_stack_0000000a = 0;
  return 0;
}



void __stdcall16far
_FINPASTESPECIAL_EXIT
          (undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 *param_5)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  int local_e;
  undefined1 local_8 [2];
  undefined2 *local_6;
  undefined2 uStack_4;
  
  local_6 = param_1;
  uStack_4 = param_2;
  iVar3 = _DIALOG_TMCMODALEXIT(unaff_CS,*param_5);
  if (iVar3 == 0x23) {
    uVar5 = _DIALOG_PFLDFROMTMC(0x1140,0x22,*param_5);
    uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
    iVar3 = *(int *)((int)uVar5 + 0x22);
    uVar4 = *(undefined2 *)((int)uVar5 + 0x24);
    iVar1 = *(int *)(iVar3 + 0x32);
    puVar2 = (undefined2 *)((int)*(undefined4 *)(iVar1 + 0x54) + 0x30);
    (*(code *)*puVar2)(0x1140,local_8);
    iVar3 = _LBXC_DICECURSOR(0x1140,0,0,0,0,iVar1);
    *local_6 = local_6[local_e + iVar3 + 0xb];
  }
  return;
}



void __stdcall16far _FINPASTESPECIAL_OUTOFMEMORY(void)

{
  FUN_1040_1614(2000);
  return;
}



// WARNING: Removing unreachable block (ram,0x10a00136)

void __stdcall16far FUN_10a0_00ec(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined2 uVar5;
  undefined1 local_14 [2];
  int local_12;
  int local_10;
  
  uVar2 = PAPP();
  uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
  _CURSOR_PUSH(0x1140,0,0x7f02,(int)uVar2 + 0x44);
  lVar3 = GETTICKCOUNT(0x1140,uVar5);
LAB_10a0_0121:
  do {
    lVar4 = GETTICKCOUNT(0x1140);
    if (CONCAT22(param_2,param_1) <= (ulong)(lVar4 - lVar3)) {
      iVar1 = PAPP(0x1140);
      _CURSOR_POP(0x1140,iVar1 + 0x44);
      return;
    }
    GETMESSAGE(0x1140,0,0,0,local_14,unaff_SS,unaff_CS);
  } while (local_12 == 0xa1);
  if (1 < local_12 - 0xa1U) goto code_r0x10a00158;
  goto LAB_10a0_0192;
code_r0x10a00158:
  if (local_12 == 0xa3 || local_12 == 0xa4) goto LAB_10a0_0121;
  if (1 < local_12 - 0xa4U) {
    if (((local_12 == 0xa6 || local_12 == 0xa7) || (local_12 == 0xa9)) || (local_12 == 0x100))
    goto LAB_10a0_0121;
    if (local_12 == 0x104) {
      if ((local_10 != 9) && (local_10 != 0x1b)) goto LAB_10a0_0121;
      goto LAB_10a0_019c;
    }
    if ((local_12 == 0x201) ||
       ((1 < local_12 - 0x201U &&
        ((local_12 == 0x203 || local_12 == 0x204 ||
         ((1 < local_12 - 0x204U &&
          ((local_12 == 0x206 || local_12 == 0x207 || (local_12 == 0x209))))))))))
    goto LAB_10a0_0121;
  }
LAB_10a0_0192:
  unaff_CS = unaff_SS;
  TRANSLATEMESSAGE(0x1140,local_14);
LAB_10a0_019c:
  DISPATCHMESSAGE(0x1140,local_14);
  goto LAB_10a0_0121;
}



undefined2 __stdcall16far
FUN_10a0_01da(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5)

{
  undefined2 uVar1;
  
  if (param_3 == 4) {
LAB_10a0_025e:
    uVar1 = 1;
  }
  else {
    if (param_3 == 5) {
      if (*(int *)(param_4 + 0xc) != 0 || *(int *)(param_4 + 10) != 0) {
        (*(code *)*(undefined2 *)(param_4 + 0x12))();
      }
      uVar1 = Ordinal_36();
      *(undefined2 *)(param_4 + 0x16) = uVar1;
    }
    else if (param_3 == 6) {
      if (*(int *)(param_4 + 0xc) == 0 && *(int *)(param_4 + 10) == 0) {
        *(byte *)(param_4 + 8) = *(byte *)(param_4 + 8) & 0xfd;
      }
      else {
        (*(code *)*(undefined2 *)(param_4 + 0xe))();
      }
      if ((*(byte *)(param_4 + 8) & 4) == 0) goto LAB_10a0_025e;
      *(byte *)(param_4 + 8) = *(byte *)(param_4 + 8) | 8;
    }
    uVar1 = 0;
  }
  return uVar1;
}



undefined4 __stdcall16far _FINBMDI_PBLOB(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x14),*(int *)((int)param_1 + 0x12) + 0xc);
}



void __stdcall16far FUN_10a0_028f(uint param_1,char *param_2)

{
  if (DAT_10d0_0590._2_2_ == 0 && (char *)DAT_10d0_0590 == (char *)0x0) {
    DAT_10d0_0590 = (char *)FUN_1020_1162(0xd48);
  }
  while (1 < param_1) {
    if ((*param_2 == '\0') && (2 < param_1 - 1)) {
      *param_2 = *DAT_10d0_0590;
    }
    param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
    param_1 = param_1 - 1;
  }
  return;
}



void __stdcall16far PCHCONVERTPSLOBTOPCH(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (undefined2 *)param_3;
  puVar3 = (undefined1 *)PCHCONVERTOIDTOPCH(param_1,param_2,*param_3,puVar1[1]);
  *puVar3 = 0x5f;
  PCHCONVERTOIDTOPCH((undefined1 *)puVar3 + 1,(int)((ulong)puVar3 >> 0x10),puVar1[2],puVar1[3]);
  return;
}



void __stdcall16far PCHCONVERTOIDTOPCH(byte *param_1,uint param_2,undefined2 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  byte local_4;
  
  pbVar2 = param_1;
  local_4 = (byte)param_2;
  uVar4 = unaff_CS;
  if (0x7f < (byte)param_2) {
    uVar4 = 0x1140;
    uVar3 = LSTRLEN(unaff_CS,0x1e4);
    if ((param_2 & 0xff) < (uVar3 & 0xff) + 0x80) {
      local_4 = *(byte *)((param_2 & 0xff) + 0x164);
    }
  }
  pbVar1 = (byte *)param_1;
  param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
  *pbVar2 = local_4;
  *param_1 = 0x5f;
  SZFORMATHEX(uVar4,9,pbVar1 + 2,param_1._2_2_,param_2,param_3);
  return;
}



undefined2 __stdcall16far FUN_10a0_0394(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  if ((*(byte *)(puVar2 + 0x17) & 8) == 0) {
    uVar4 = PAPP();
    uVar5 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar1 = _CLIP_FOPEN(0x1140,*param_1,puVar2[1],(int)uVar4 + 0x9a);
    if (iVar1 == 0) {
      return 0x20c;
    }
    if (*(int *)((int)puVar2 + 0x73) != 0 || *(int *)((int)puVar2 + 0x71) != 0) {
      Ordinal_13(0x1140,*(undefined2 *)((int)puVar2 + 0x71),*(undefined2 *)((int)puVar2 + 0x73),
                 uVar5);
    }
    iVar1 = PAPP(0x1140);
    _CLIP_CLOSE(0x1140,iVar1 + 0x9a);
  }
  return 0;
}



void __stdcall16far
FUN_10a0_05e4(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = ((undefined2 *)param_3)[1];
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = (int)param_4;
  *(undefined2 *)(iVar2 + 0x4e) = *param_3;
  *(undefined2 *)(iVar2 + 0x50) = uVar1;
  *(undefined2 *)(iVar2 + 0x52) = *param_1;
  *(undefined2 *)(iVar2 + 0x54) = param_1[1];
  *(undefined2 *)(iVar2 + 0x56) = param_1[2];
  *(undefined2 *)(iVar2 + 0x58) = param_1[3];
  return;
}



int __stdcall16far FUN_10a0_061c(int param_1)

{
  int local_4;
  
  local_4 = (*(code *)*(undefined2 *)(param_1 + 0x42))();
  if ((local_4 != 0) && ((char)((uint)local_4 >> 8) == -0x71)) {
    local_4 = 0xfa1;
  }
  return local_4;
}



int __stdcall16far FUN_10a0_0658(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = 0xfa3;
  *param_1 = 0;
  iVar1 = (int)param_2;
  if (*(int *)(iVar1 + 0x16) != 0) {
    local_4 = (*(code *)*(undefined2 *)(iVar1 + 0x42))();
    if ((char)((uint)local_4 >> 8) == -0x79) {
      *param_1 = 1;
      local_4 = (*(code *)*(undefined2 *)(iVar1 + 0x46))();
      if (local_4 != 0) {
        *param_1 = 0;
      }
    }
  }
  return local_4;
}



void __stdcall16far FUN_10a0_06dd(uint param_1)

{
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  if ((param_1 & 0x8000) != 0) {
    local_6 = param_1 & 0xf;
    param_1 = param_1 & 0xff00;
  }
  if (param_1 == 0x8600) {
LAB_10a0_0768:
    local_4 = 0xa2d;
  }
  else {
    if ((((param_1 == 0x8800) || (param_1 == 0x8900)) || (param_1 == 0x8a00)) || (param_1 == 0x8b00)
       ) {
LAB_10a0_0755:
      if (local_6 != 4) {
        if (local_6 != 3) {
LAB_10a0_078b:
          local_4 = 0xa2b;
          goto LAB_10a0_0790;
        }
        goto LAB_10a0_0768;
      }
    }
    else {
      if (param_1 == 0x8f00) {
        local_4 = 0xa33;
        goto LAB_10a0_0790;
      }
      if (param_1 == 0x9200) goto LAB_10a0_0755;
      if (param_1 == 0x9400) {
        local_4 = 0xa31;
        goto LAB_10a0_0790;
      }
      if ((param_1 == 1) || (param_1 == 0x400)) {
        local_4 = 2000;
        goto LAB_10a0_0790;
      }
      if (param_1 == 4000) {
LAB_10a0_076f:
        local_4 = 0xa2c;
        goto LAB_10a0_0790;
      }
      if (param_1 == 0xfa1) {
        local_4 = 0xa34;
        goto LAB_10a0_0790;
      }
      if (param_1 == 0xfa2) goto LAB_10a0_076f;
      if (param_1 != 0xfa3) {
        if (param_1 == 0xfa4) {
          local_4 = 0xa2e;
          goto LAB_10a0_0790;
        }
        goto LAB_10a0_078b;
      }
    }
    local_4 = 0xa30;
  }
LAB_10a0_0790:
  FUN_1040_1614(local_4);
  return;
}



undefined2 __stdcall16far FUN_10a0_079d(uint param_1)

{
  uint local_4;
  
  local_4 = 0;
  if (param_1 != 0) {
    if ((param_1 & 0x8000) != 0) {
      local_4 = param_1 & 0xf;
      param_1 = param_1 & 0xff00;
    }
    if (((local_4 == 1) || (param_1 == 0x8300)) ||
       ((param_1 != 0x8400 &&
        ((param_1 == 0x8600 ||
         ((((((param_1 != 0x8800 && (param_1 != 0x8900)) && (param_1 != 0x8a00)) &&
            ((param_1 != 0x8b00 && (param_1 != 0x8e00)))) &&
           ((param_1 != 0x8f00 && ((param_1 != 0x9200 && (param_1 != 0x9400)))))) &&
          ((param_1 == 1 ||
           (((param_1 == 0x400 || (param_1 == 4000)) ||
            ((param_1 != 0xfa1 && ((param_1 == 0xfa2 || (param_1 != 0xfa3)))))))))))))))) {
      return 1;
    }
  }
  return 0;
}



int __stdcall16far FUN_10a0_082c(int param_1,uint *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar1 = FUN_10a0_0945(2,(uint *)param_2,param_2._2_2_);
  if (iVar1 != 0) {
    FUN_10a0_06dd(iVar1,(uint *)param_2,param_2._2_2_);
    iVar1 = FUN_10a0_079d(iVar1,(uint *)param_2,param_2._2_2_);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (*(int *)((int)*(undefined4 *)((uint *)param_2 + 0x41) + 4) != 0) {
    *(byte *)param_2 = (byte)*param_2 & 0xfd;
    iVar5 = TMCMODALDIALOGPARAM(unaff_CS,(uint *)param_2,param_2._2_2_,0x4c7,0x1018,0);
    if (iVar5 == -1) {
      FUN_1040_1614(2000);
      return -1;
    }
  }
  if (((*param_2 & 8) == 0) && ((*param_2 & 2) != 0)) {
    uVar2 = FUN_1020_1162(0xdad);
    uVar3 = FUN_1020_1162(0xa2a);
    iVar1 = MBBMESSAGEBOX(0x1020,0x21,0,0,uVar3,uVar2);
    if (iVar1 == 1) {
      ((uint *)param_2)[0x34] = 0;
      *(byte *)param_2 = (byte)*param_2 | 8;
      iVar1 = FUN_10a0_082c(param_1,(uint *)param_2,param_2._2_2_);
      return iVar1;
    }
  }
  if ((param_1 == 0) && (iVar5 != 2)) {
    if ((*param_2 & 2) == 0) {
      uVar2 = FUN_1020_1162(0xdad);
      uVar4 = 0xa29;
    }
    else {
      uVar2 = FUN_1020_1162(0xdad);
      uVar4 = 0xa28;
    }
    uVar3 = FUN_1020_1162(uVar4);
    MBBMESSAGEBOX(0x1020,0x40,0,0,uVar3,uVar2);
  }
  return iVar5;
}



int __stdcall16far FUN_10a0_0945(undefined2 param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar1 = (byte *)param_2;
  if ((((*param_2 & 0x80) == 0) || (local_4 = FUN_10a0_0d00(pbVar1,uVar3), local_4 == 0)) &&
     (local_4 = FUN_1090_0a2c(param_1,pbVar1,uVar3), local_4 == 0)) {
    while( true ) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)(pbVar1 + 0x82) >> 0x10);
      iVar2 = (int)*(undefined4 *)(pbVar1 + 0x82);
      if (*(int *)(iVar2 + 4) == 0) break;
      uVar8 = *(undefined2 *)(pbVar1 + 0x8c);
      _EDIT_SETSELECTION(0x1090,0,*(int *)(iVar2 + 2) + *(int *)(pbVar1 + 0x62),
                         *(undefined2 *)(pbVar1 + 0x62),*(undefined2 *)(pbVar1 + 0x8a));
      uVar4 = *(undefined2 *)(pbVar1 + 0x90);
      uVar7 = *(undefined2 *)(pbVar1 + 0x8e);
      uVar6 = *(undefined2 *)(pbVar1 + 0x90);
      uVar5 = _DIALOG_PFLDFROMPCTRL
                        (0x1140,*(undefined2 *)(pbVar1 + 0x8a),*(undefined2 *)(pbVar1 + 0x8c),
                         *(undefined2 *)(pbVar1 + 0x8e));
      _DIALOG_MAKECARETVISIBLE(0x1140,uVar5,uVar6);
      iVar2 = (int)*(undefined4 *)(pbVar1 + 0x82);
      if (*(int *)(iVar2 + 4) == 2) {
        iVar2 = FUN_10a0_0ad2(1,pbVar1,uVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
        *param_2 = *param_2 | 1;
        iVar2 = FUN_10a0_0d00(pbVar1,uVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar4 = 1;
      }
      else {
        if (*(int *)(iVar2 + 4) != 6) {
          *param_2 = *param_2 | 0x80;
          pbVar1[1] = pbVar1[1] & 0xfe;
          if (*(int *)((int)*(undefined4 *)(pbVar1 + 0x82) + 4) == 3) {
            pbVar1[1] = pbVar1[1] | 1;
            pbVar1[1] = pbVar1[1] & 0xfd;
            return local_4;
          }
          if ((pbVar1[1] & 4) == 0) {
            return local_4;
          }
          iVar2 = FUN_10a0_0fa5(pbVar1,uVar3);
          return iVar2;
        }
        iVar2 = (**(code **)(pbVar1 + 0x42))
                          (0x1140,*(undefined2 *)(pbVar1 + 0x6e),*(undefined2 *)(pbVar1 + 0x70),
                           0xfffe,*(undefined2 *)(pbVar1 + 2),*(undefined2 *)(pbVar1 + 4),uVar7,
                           uVar4,uVar8);
        if (iVar2 != 0) {
          return iVar2;
        }
        *param_2 = *param_2 & 0xfe;
        iVar2 = FUN_10a0_0d00(pbVar1,uVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar4 = 2;
      }
      local_4 = FUN_1090_0a2c(uVar4,pbVar1,uVar3);
      if (local_4 != 0) {
        return local_4;
      }
    }
  }
  return local_4;
}



int __stdcall16far FUN_10a0_0ad2(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  undefined1 local_6 [4];
  
  uVar18 = 0x10d0;
  local_8 = 0;
  local_a = 0;
  local_c = 0;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  iVar7 = (int)param_2;
  iVar4 = *(int *)((int)*(undefined4 *)(iVar7 + 0x82) + 2) + *(int *)(iVar7 + 0x62);
  local_e = 0;
  local_10 = 0;
  if (param_1 == 0) {
    uVar9 = *(undefined2 *)(iVar7 + 4);
    uVar17 = *(undefined2 *)(iVar7 + 2);
    uVar16 = 0xfffc;
  }
  else {
    uVar9 = *(undefined2 *)(iVar7 + 4);
    uVar17 = *(undefined2 *)(iVar7 + 2);
    uVar16 = 0xfffd;
  }
  uVar15 = *(undefined2 *)(iVar7 + 0x70);
  uVar14 = *(undefined2 *)(iVar7 + 0x6e);
  uVar13 = *(undefined2 *)(iVar7 + 0x76);
  uVar12 = *(undefined2 *)(iVar7 + 0x74);
  local_c = (*(code *)*(undefined2 *)(iVar7 + 0x46))();
  uVar11 = *(undefined2 *)(iVar7 + 0x76);
  uVar10 = *(undefined2 *)(iVar7 + 0x74);
  iVar5 = LSTRLEN(unaff_CS,uVar10);
  if (iVar5 != 0) goto LAB_10a0_0c61;
  if ((*(int *)(iVar7 + 0x62) == 0) ||
     (uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x7e) + 8),
     *(char *)((int)uVar3 + -1) != ' ')) {
LAB_10a0_0bc3:
    local_e = 0;
    local_10 = 0;
    local_a = *(int *)(iVar7 + 0x8a);
    local_8 = *(undefined2 *)(iVar7 + 0x8c);
    puVar2 = (undefined2 *)((int)*(undefined4 *)(local_a + 8) + 0x60);
    iVar5 = (*(code *)*puVar2)(0x1140,local_a,local_8,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,
                               uVar16,uVar17,uVar9,uVar18);
    if ((iVar5 + 1 <= iVar4) ||
       (uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x7e) + 8),
       *(char *)((int)uVar3 + *(int *)((int)*(undefined4 *)(iVar7 + 0x82) + 2)) != ' '))
    goto LAB_10a0_0c61;
    uVar18 = *(undefined2 *)(iVar7 + 0x8c);
    iVar4 = iVar4 + 1;
    iVar5 = _EDIT_FGETNEXTOBJINRANGE
                      (0x1140,&local_10,unaff_SS,iVar4,*(undefined2 *)(iVar7 + 0x62),local_6,
                       unaff_SS,*(undefined2 *)(iVar7 + 0x8a));
    if (iVar5 != 0) goto LAB_10a0_0c61;
    piVar1 = (int *)((int)*(undefined4 *)(iVar7 + 0x82) + 2);
    *piVar1 = *piVar1 + 1;
    uVar9 = *(undefined2 *)(iVar7 + 0x8c);
  }
  else {
    uVar10 = *(undefined2 *)(iVar7 + 0x8c);
    iVar5 = _EDIT_FGETNEXTOBJINRANGE
                      (0x1140,&local_10,unaff_SS,iVar4,*(int *)(iVar7 + 0x62) + -1,local_6,unaff_SS,
                       *(undefined2 *)(iVar7 + 0x8a));
    if (iVar5 != 0) goto LAB_10a0_0bc3;
    piVar1 = (int *)((int)*(undefined4 *)(iVar7 + 0x7e) + 8);
    *piVar1 = *piVar1 + -1;
    piVar1 = (int *)((int)*(undefined4 *)(iVar7 + 0x82) + 2);
    *piVar1 = *piVar1 + 1;
    uVar18 = *(undefined2 *)(iVar7 + 0x8a);
    *(int *)(iVar7 + 0x62) = *(int *)(iVar7 + 0x62) + -1;
    uVar9 = *(undefined2 *)(iVar7 + 0x62);
  }
  _EDIT_SETSELECTION(0x1140,0,iVar4,uVar9,uVar18);
LAB_10a0_0c61:
  if (*(int *)(iVar7 + 0x62) < *(int *)(iVar7 + 100)) {
    iVar4 = LSTRLEN(0x1140,*(undefined2 *)(iVar7 + 0x74));
    uVar6 = *(uint *)((int)*(undefined4 *)(iVar7 + 0x82) + 2);
    if (*(uint *)*(undefined4 *)(iVar7 + 0x7e) < uVar6) {
      uVar6 = *(uint *)*(undefined4 *)(iVar7 + 0x7e);
    }
    *(int *)(iVar7 + 100) = *(int *)(iVar7 + 100) + (iVar4 - uVar6);
  }
  local_c = _EDIT_ECREPLACETEXTANDOBJ
                      (0x1140,1,0,0,0,0,*(undefined2 *)(iVar7 + 0x74),*(undefined2 *)(iVar7 + 0x76),
                       *(undefined2 *)(iVar7 + 0x8a));
  if (local_c != 0) {
    _EDIT_ECREPLACETEXTANDOBJ
              (0x1140,1,0,0,0,0,*(undefined2 *)(iVar7 + 0x6e),*(undefined2 *)(iVar7 + 0x70),
               *(undefined2 *)(iVar7 + 0x8a));
    FUN_1040_1614(0xa35);
  }
  return local_c;
}



int __stdcall16far FUN_10a0_0d00(byte *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_CS;
  undefined4 uVar15;
  
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar10 = (byte *)param_1;
  uVar13 = (undefined2)((ulong)*(undefined4 *)(pbVar10 + 0x82) >> 0x10);
  iVar11 = (int)*(undefined4 *)(pbVar10 + 0x82);
  if (**(uint **)(pbVar10 + 0x7e) < *(uint *)(iVar11 + 2)) {
    iVar11 = 0;
  }
  else {
    iVar11 = **(uint **)(pbVar10 + 0x7e) - *(int *)(iVar11 + 2);
  }
  puVar2 = *(undefined2 **)(pbVar10 + 0x7e);
  uVar13 = (undefined2)((ulong)puVar2 >> 0x10);
  iVar7 = ((undefined2 *)puVar2)[4];
  iVar9 = ((undefined2 *)puVar2)[5];
  iVar1 = *(int *)((int)*(undefined4 *)(pbVar10 + 0x82) + 2);
  if ((*param_1 & 1) == 0) {
    puVar2 = *(undefined2 **)(pbVar10 + 0x7e);
    *puVar2 = *(undefined2 *)((int)*(undefined4 *)(pbVar10 + 0x82) + 2);
    ((undefined2 *)puVar2)[3] = 4;
    iVar8 = (**(code **)(pbVar10 + 0x2e))();
    if (iVar8 != 0) {
      return iVar8;
    }
    *(undefined2 *)((int)*(undefined4 *)(pbVar10 + 0x82) + 4) = 0;
    iVar8 = **(int **)(pbVar10 + 0x7e);
  }
  else {
    uVar13 = *(undefined2 *)(pbVar10 + 0x76);
    uVar6 = LSTRLEN(unaff_CS,*(undefined2 *)(pbVar10 + 0x74));
    *puVar2 = uVar6;
    uVar6 = *(undefined2 *)(pbVar10 + 0x76);
    uVar14 = (undefined2)((ulong)*(undefined4 *)(pbVar10 + 0x7e) >> 0x10);
    iVar8 = (int)*(undefined4 *)(pbVar10 + 0x7e);
    *(undefined2 *)(iVar8 + 8) = *(undefined2 *)(pbVar10 + 0x74);
    *(undefined2 *)(iVar8 + 10) = uVar6;
    *(undefined2 *)(iVar8 + 6) = 4;
    iVar8 = (**(code **)(pbVar10 + 0x2e))
                      (0x1140,*(undefined2 *)(pbVar10 + 0x82),*(undefined2 *)(pbVar10 + 0x84),iVar8,
                       uVar14,2,*(undefined2 *)(pbVar10 + 2),*(undefined2 *)(pbVar10 + 4),uVar13);
    if (iVar8 != 0) {
      return iVar8;
    }
    if (*(int *)((int)*(undefined4 *)(pbVar10 + 0x82) + 4) != 0) {
      uVar13 = *(undefined2 *)(pbVar10 + 0x6c);
      FREEHV(0x1140,*(undefined2 *)(pbVar10 + 0x6a));
      (pbVar10 + 0x6c)[0] = 0;
      (pbVar10 + 0x6c)[1] = 0;
      (pbVar10 + 0x6a)[0] = 0;
      (pbVar10 + 0x6a)[1] = 0;
      puVar2 = (undefined2 *)((int)*(undefined4 *)(*(int *)(pbVar10 + 0x8a) + 8) + 0x60);
      iVar7 = (*(code *)*puVar2)(0x1140,*(int *)(pbVar10 + 0x8a),*(undefined2 *)(pbVar10 + 0x8c),
                                 uVar13);
      iVar7 = iVar7 + 1;
      iVar11 = iVar7;
      uVar15 = HVALLOCFN(0x1140,0);
      iVar9 = (int)((ulong)uVar15 >> 0x10);
      *(int *)(pbVar10 + 0x6a) = (int)uVar15;
      *(int *)(pbVar10 + 0x6c) = iVar9;
      if (iVar9 != 0 || *(int *)(pbVar10 + 0x6a) != 0) {
        puVar3 = *(undefined2 **)(pbVar10 + 0x6a);
        puVar2 = (undefined2 *)((int)*(undefined4 *)(*(int *)(pbVar10 + 0x8a) + 8) + 0x58);
        (*(code *)*puVar2)(0x1140,iVar7,*puVar3,((undefined2 *)puVar3)[1],*(int *)(pbVar10 + 0x8a),
                           *(undefined2 *)(pbVar10 + 0x8c),iVar11);
        piVar5 = *(int **)(pbVar10 + 0x6a);
        iVar11 = ((int *)piVar5)[1];
        piVar4 = *(int **)(pbVar10 + 0x7e);
        uVar13 = (undefined2)((ulong)piVar4 >> 0x10);
        ((int *)piVar4)[4] = *piVar5 + *(int *)(pbVar10 + 0x62);
        ((int *)piVar4)[5] = iVar11;
        *piVar4 = iVar7 - *(int *)(pbVar10 + 0x62);
        return 0;
      }
      return 0x400;
    }
    iVar8 = LSTRLEN(0x1140,*(undefined2 *)(pbVar10 + 0x74));
  }
  *(int *)(pbVar10 + 0x62) = *(int *)(pbVar10 + 0x62) + iVar8;
  piVar5 = *(int **)(pbVar10 + 0x7e);
  uVar12 = (undefined2)((ulong)piVar5 >> 0x10);
  *piVar5 = iVar11;
  ((int *)piVar5)[4] = iVar7 + iVar1;
  ((int *)piVar5)[5] = iVar9;
  return 0;
}



undefined2 __stdcall16far FUN_10a0_0f04(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar8 = 0x10d0;
  puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 8) + 0x60);
  iVar3 = (int)param_1;
  uVar7 = param_1._2_2_;
  iVar2 = (*(code *)*puVar1)();
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  if (*(uint *)(iVar4 + 0x78) < iVar2 + 1U) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 8) + 0x60);
    iVar3 = (*(code *)*puVar1)();
    *(int *)(iVar4 + 0x78) = iVar3 + 1;
    uVar7 = *(undefined2 *)(iVar4 + 0x76);
    FREEPV(unaff_CS,*(undefined2 *)(iVar4 + 0x74));
    iVar3 = *(int *)(iVar4 + 0x78);
    unaff_CS = 0x1140;
    uVar6 = PVALLOCFN(0x1140,0);
    iVar2 = (int)((ulong)uVar6 >> 0x10);
    *(undefined2 *)(iVar4 + 0x74) = (int)uVar6;
    *(int *)(iVar4 + 0x76) = iVar2;
    if (iVar2 == 0 && *(int *)(iVar4 + 0x74) == 0) {
      return 0x400;
    }
  }
  puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 8) + 0x58);
  (*(code *)*puVar1)(unaff_CS,*(undefined2 *)(iVar4 + 0x78),*(undefined2 *)(iVar4 + 0x74),
                     *(undefined2 *)(iVar4 + 0x76),(int)param_1,param_1._2_2_,iVar3,uVar7,uVar8);
  *(byte *)(iVar4 + 1) = *(byte *)(iVar4 + 1) & 0xfe;
  return 0;
}



undefined2 __stdcall16far FUN_10a0_0fa5(uint *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_CS;
  uint uVar12;
  undefined2 uVar13;
  
  uVar13 = 0x10d0;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (uint *)param_1;
  puVar5 = *(undefined2 **)(puVar6 + 0x3f);
  uVar10 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar7 = (undefined2 *)puVar5;
  uVar1 = *puVar5;
  uVar2 = puVar7[4];
  uVar3 = puVar7[5];
  uVar4 = puVar6[0x3a];
  uVar12 = puVar6[0x3b];
  puVar7[4] = uVar4;
  puVar7[5] = uVar12;
  uVar10 = LSTRLEN(unaff_CS,uVar4);
  *puVar5 = uVar10;
  uVar11 = (undefined2)((ulong)*(undefined4 *)(puVar6 + 0x41) >> 0x10);
  iVar8 = (int)*(undefined4 *)(puVar6 + 0x41);
  uVar10 = *(undefined2 *)(iVar8 + 4);
  uVar11 = (*(code *)puVar6[0x17])
                     (0x1140,iVar8,uVar11,puVar6[0x3f],puVar6[0x40],3,puVar6[1],puVar6[2],uVar12,
                      uVar13);
  uVar13 = (undefined2)((ulong)*(undefined4 *)(puVar6 + 0x41) >> 0x10);
  iVar8 = (int)*(undefined4 *)(puVar6 + 0x41);
  *(undefined2 *)(iVar8 + 4) = uVar10;
  iVar8 = *(int *)(iVar8 + 6);
  *(byte *)((int)puVar6 + 1) = *(byte *)((int)puVar6 + 1) | 1;
  *param_1 = *param_1 ^
             ((byte)((byte)(((uint)(iVar8 == 0) << 9) >> 8) ^ *(byte *)((int)puVar6 + 1)) & 2) << 8;
  puVar5 = *(undefined2 **)(puVar6 + 0x3f);
  uVar10 = (undefined2)((ulong)puVar5 >> 0x10);
  ((undefined2 *)puVar5)[4] = uVar2;
  ((undefined2 *)puVar5)[5] = uVar3;
  *puVar5 = uVar1;
  return uVar11;
}



void __stdcall16far FUN_10a0_1717(void)

{
  undefined2 unaff_CS;
  undefined2 *in_stack_0000000a;
  
  _DIALOG_EXITMODAL(unaff_CS,0xffff,*in_stack_0000000a);
  return;
}



int __stdcall16far _FININSERTOBJECT_DOUBLECLICK(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  iVar1 = 0;
  if (*(int *)((int)param_1 + 4) == 0xc) {
    uVar2 = _DIALOG_PFLDFROMTMC(unaff_CS,1,*param_2);
    iVar1 = (int)uVar2;
    if ((*(byte *)(iVar1 + 0x28) & 1) != 0) {
      iVar1 = _DIALOG_EXITMODAL(0x1140,1,*param_2);
    }
  }
  return iVar1;
}



void __stdcall16far FUN_10a8_0054(undefined2 *param_1)

{
  undefined2 unaff_CS;
  
  _DIALOG_EXITMODAL(unaff_CS,1,*param_1);
  return;
}



int __stdcall16far FUN_10a8_0199(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar1;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_8 = 0;
  lVar1 = PBALLOCATEBUF(unaff_CS,&local_a);
  if (lVar1 == 0) {
    local_8 = 0x400;
  }
  else {
    do {
      local_8 = ECREADHF(0x1140,&local_4,unaff_SS,local_a,lVar1);
      if ((local_8 != 0) || (local_4 == 0)) goto LAB_10a8_0216;
      local_8 = ECWRITEHF(0x1140,&local_6,unaff_SS,local_4,lVar1);
      if (local_8 != 0) goto LAB_10a8_0216;
      local_8 = 0;
    } while (local_6 == local_4);
    local_8 = 0x200;
LAB_10a8_0216:
    FREEPV(0x1140,(int)lVar1);
  }
  return local_8;
}



undefined4 __stdcall16far
FUN_10a8_0229(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = CONCAT22(param_5,param_4);
  uVar2 = unaff_CS;
  if (param_5 == 0 && param_4 == 0) {
    uVar2 = 0x1140;
    lVar3 = _NEWFN(unaff_CS,0xc);
  }
  param_4 = (int)lVar3;
  if (lVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = _CLDR__CTOR(uVar2,param_4);
    uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar1 = (int)uVar4;
    *(undefined2 *)(iVar1 + 8) = 0xa48;
    *(undefined2 *)(iVar1 + 10) = 0x10c8;
    *(undefined2 *)(iVar1 + 4) = param_2;
    *(undefined2 *)(iVar1 + 6) = param_3;
    *(undefined2 *)(iVar1 + 2) = param_1;
  }
  return uVar4;
}



void __stdcall16far FUN_10a8_079b(undefined2 *param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  uVar4 = *(undefined2 *)(iVar1 + 0x50);
  *param_2 = *(undefined2 *)(iVar1 + 0x4e);
  ((undefined2 *)param_2)[1] = uVar4;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  *param_1 = *(undefined2 *)(iVar1 + 0x52);
  puVar2[1] = *(undefined2 *)(iVar1 + 0x54);
  puVar2[2] = *(undefined2 *)(iVar1 + 0x56);
  puVar2[3] = *(undefined2 *)(iVar1 + 0x58);
  return;
}



int __stdcall16far FUN_10a8_07d8(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined2 uVar10;
  undefined1 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  uint local_21e;
  int local_21c;
  undefined1 *local_216;
  undefined1 local_212 [2];
  int local_210;
  char local_20e;
  char local_20d;
  undefined1 local_20c [256];
  undefined2 local_10c;
  undefined1 local_10a [258];
  undefined2 local_8;
  undefined4 local_6;
  
  local_210 = 0;
  local_8 = 0;
  local_216 = local_10a;
  local_6 = (undefined1 *)0x0;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (uint *)param_1;
  if (puVar5[0xe] != 0) {
    return 0;
  }
  FORMATSTRING1(unaff_CS,0x112,0x1028,0x1a6,0x1020,0x100,local_20c);
  GETPRIVATEPROFILESTRING
            (0x1140,0x17c,0x1020,0x100,local_10a,unaff_SS,local_20c,unaff_SS,0x7b,0x1020,0xff1);
  uVar12 = 0xff1;
  puVar11 = local_10a;
  uVar10 = unaff_SS;
  uVar7 = FUN_1020_1162(0x251c);
  iVar1 = GETPROFILESTRING(0x1020,0x100,local_10a,unaff_SS,uVar7,puVar11,uVar10,uVar12);
  if (iVar1 == 0) {
    puVar8 = (undefined1 *)FUN_1020_1162(0xb55);
    local_216 = (undefined1 *)puVar8;
    uVar12 = 0x1020;
    local_6 = (undefined1 *)FUN_1020_1162(0xb56);
    uVar10 = (int)((ulong)puVar8 >> 0x10);
    goto LAB_10a8_0924;
  }
  uVar10 = 0x1140;
  local_6 = (undefined1 *)SZFINDCH(0x1140,0x2c,local_10a);
  puVar11 = (undefined1 *)local_6;
  if (local_6 != (undefined1 *)0x0) {
    *local_6 = 0;
    local_6 = (undefined1 *)CONCAT22((int)((ulong)local_6 >> 0x10),puVar11 + 1);
    iVar1 = FVALIDPATH(0x1140,puVar11 + 1);
    if (iVar1 != 0) {
      uVar10 = 0x1140;
      iVar1 = ECFILEEXISTS(0x1140,(undefined1 *)local_6);
      if (iVar1 == 0) goto LAB_10a8_08d2;
    }
    uVar10 = 0x1020;
    local_6 = (undefined1 *)FUN_1020_1162(0xb56);
  }
LAB_10a8_08d2:
  iVar1 = FVALIDPATH(uVar10,local_216);
  if (iVar1 != 0) {
    uVar12 = 0x1140;
    iVar1 = ECFILEEXISTS(0x1140,local_216);
    uVar10 = unaff_SS;
    if (iVar1 == 0) goto LAB_10a8_0924;
  }
  uVar12 = 0x1020;
  puVar8 = (undefined1 *)FUN_1020_1162(0xb55);
  uVar10 = (undefined2)((ulong)puVar8 >> 0x10);
  local_216 = (undefined1 *)puVar8;
LAB_10a8_0924:
  uVar13 = uVar10;
  uVar7 = HASZDUPSZ(uVar12,local_216);
  uVar2 = (uint)((ulong)uVar7 >> 0x10);
  puVar5[0xf] = (uint)uVar7;
  puVar5[0x10] = uVar2;
  if (uVar2 != 0 || puVar5[0xf] != 0) {
    uVar12 = local_6._2_2_;
    uVar7 = HASZDUPSZ(0x1140,(undefined1 *)local_6);
    uVar2 = (uint)((ulong)uVar7 >> 0x10);
    puVar5[9] = (uint)uVar7;
    puVar5[10] = uVar2;
    if (uVar2 != 0 || puVar5[9] != 0) {
      local_10c = SETERRORMODE(0x1140,0x8001,uVar12,uVar13);
      uVar2 = LOADLIBRARY(0x1140,local_216);
      puVar5[0xe] = uVar2;
      SETERRORMODE(0x1140,local_10c,uVar10);
      if (puVar5[0xe] < 0x20) {
        return 4000;
      }
      for (local_21c = 0; local_21c < 0x10; local_21c = local_21c + 1) {
        uVar7 = GETPROCADDRESS(0x1140,local_21c + 1,0);
        puVar5[local_21c * 2 + 0x11] = (uint)uVar7;
        puVar5[local_21c * 2 + 0x12] = (uint)((ulong)uVar7 >> 0x10);
        if (puVar5[local_21c * 2 + 0x12] == 0 && puVar5[local_21c * 2 + 0x11] == 0) {
          return 0xfa2;
        }
      }
      local_210 = (*(code *)puVar5[0x11])(0x1140,local_212);
      if (local_210 != 0) {
        return local_210;
      }
      if ((local_20d != '\x01') || (local_20e == '\0')) {
        return 0xfa4;
      }
      uVar12 = 0xb;
      lVar9 = PVALLOCFN(0x1140,0x10);
      uVar10 = (undefined2)((ulong)lVar9 >> 0x10);
      iVar1 = (int)lVar9;
      if (lVar9 != 0) {
        *(undefined1 *)(iVar1 + 1) = 0x2d;
        *(undefined1 *)(iVar1 + 9) = 0xd;
        *(undefined1 *)(iVar1 + 10) = 10;
        local_210 = (*(code *)puVar5[0x13])(0x1140,lVar9,puVar5 + 1,uVar6,uVar12);
        if (local_210 != 0) {
          FREEPV(0x1140,iVar1);
          return local_210;
        }
        FREEPV(0x1140,iVar1);
        uVar2 = FUN_1020_1106(0xdb0);
        uVar3 = FUN_1020_1106(0xdaf);
        if (uVar3 < uVar2) {
          uVar10 = 0xdb0;
        }
        else {
          uVar10 = 0xdaf;
        }
        local_21e = FUN_1020_1106(uVar10);
        uVar2 = FUN_1020_1106(0xdae);
        if (local_21e <= uVar2) {
          local_21e = FUN_1020_1106(0xdae);
        }
        iVar1 = local_21e + 1;
        uVar7 = PVALLOCFN(0x1020,0);
        uVar2 = (uint)((ulong)uVar7 >> 0x10);
        puVar5[0x3d] = (uint)uVar7;
        puVar5[0x3e] = uVar2;
        if (uVar2 != 0 || puVar5[0x3d] != 0) {
          puVar5[4] = 0x45;
          puVar5[5] = 0;
          iVar4 = PVGETPREF(0,0,0,4,0x8000);
          *param_1 = *param_1 ^
                     ((byte)((byte)((uint)(iVar4 << 10) >> 8) ^ *(byte *)((int)puVar5 + 1)) & 4) <<
                     8;
          iVar4 = PVGETPREF(0,0,0,2,0x8000);
          if (iVar4 != 0) {
            *(byte *)(puVar5 + 4) = (byte)puVar5[4] | 2;
          }
          local_210 = (*(code *)puVar5[0x15])(0x1060,puVar5[4],puVar5[5],puVar5[1],puVar5[2],iVar1);
          if (local_210 != 0) {
            return local_210;
          }
          puVar5[3] = 0xffff;
          local_210 = (*(code *)puVar5[0x1b])
                                (0x1060,puVar5 + 3,uVar6,0xffff,(undefined1 *)local_6,local_6._2_2_)
          ;
          if (local_210 != 0) {
            return local_210;
          }
          local_210 = (*(code *)puVar5[0x1d])
                                (0x1060,puVar5 + 6,uVar6,puVar5[3],1,0,0,0,(undefined1 *)local_6,
                                 local_6._2_2_,puVar5[1],puVar5[2]);
          if (local_210 == 0) {
            GETPRIVATEPROFILESTRING
                      (0x1060,0x17c,0x1020,0x100,local_10a,unaff_SS,0x167,0x1020,0x167,0x1020,0xff1)
            ;
            iVar1 = GETPROFILESTRING(0x1140,0x100,local_10a,unaff_SS,0x1003,0x1020,local_10a,
                                     unaff_SS,0xff1);
            if (iVar1 != 0) {
              uVar7 = HASZDUPSZ(0x1140,local_10a);
              uVar2 = (uint)((ulong)uVar7 >> 0x10);
              puVar5[0xc] = (uint)uVar7;
              puVar5[0xd] = uVar2;
              if (uVar2 == 0 && puVar5[0xc] == 0) {
                return 0x400;
              }
            }
            return 0;
          }
          return local_210;
        }
      }
    }
  }
  return 0x400;
}



undefined2 __stdcall16far
FUN_10a8_0c2a(undefined4 param_1,uint param_2,uint param_3,undefined2 *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined4 local_16;
  int local_12;
  char local_8;
  uint local_6;
  uint uStack_4;
  
  local_6 = 0;
  uStack_4 = 0;
  iVar12 = (int)((ulong)param_5 >> 0x10);
  puVar8 = (uint *)param_5;
  *param_5 = *param_5 & 0xfc76;
  *(byte *)param_5 = (byte)*param_5 | 2;
  puVar8[0x31] = 0;
  puVar8[0x43] = (uint)(undefined2 *)param_4;
  puVar8[0x44] = param_4._2_2_;
  puVar8[0x47] = param_2;
  puVar8[0x48] = param_3;
  puVar8[0x39] = 0x14;
  puVar8[0x3c] = 0x14;
  if ((puVar8[0xd] != 0 || puVar8[0xc] != 0) && ((*param_5 & 0x40) == 0)) {
    iVar9 = (*(code *)puVar8[0x1f])();
    if (((char)((uint)iVar9 >> 8) == -0x79) &&
       (iVar9 = (*(code *)puVar8[0x1f])(), (char)((uint)iVar9 >> 8) == -0x79)) {
      iVar9 = (*(code *)puVar8[0x1f])();
    }
    if (iVar9 == 0) {
      *param_5 = *param_5 ^ (byte)(local_8 << 5 ^ (byte)*param_5) & 0x20;
      *(byte *)param_5 = (byte)*param_5 | 0x40;
    }
  }
  uVar14 = PVALLOCFN(unaff_CS,0);
  puVar8[0x37] = (uint)uVar14;
  puVar8[0x38] = (uint)((ulong)uVar14 >> 0x10);
  uVar14 = PVALLOCFN(0x1140,0);
  uVar10 = (uint)((ulong)uVar14 >> 0x10);
  puVar8[0x3a] = (uint)uVar14;
  puVar8[0x3b] = uVar10;
  if ((puVar8[0x38] != 0 || puVar8[0x37] != 0) && (uVar10 != 0 || puVar8[0x3a] != 0)) {
    uVar14 = PVALLOCFN(0x1140,0);
    puVar8[0x3f] = (uint)uVar14;
    puVar8[0x40] = (uint)((ulong)uVar14 >> 0x10);
    uVar17 = 0x16;
    uVar14 = PVALLOCFN(0x1140,0);
    uVar10 = (uint)((ulong)uVar14 >> 0x10);
    puVar8[0x41] = (uint)uVar14;
    puVar8[0x42] = uVar10;
    if (uVar10 != 0 || puVar8[0x41] != 0) {
      uVar13 = (undefined2)((ulong)*(undefined4 *)(puVar8 + 0x41) >> 0x10);
      iVar9 = (int)*(undefined4 *)(puVar8 + 0x41);
      *(undefined2 *)(iVar9 + 0xe) = 0;
      *(undefined2 *)(iVar9 + 0xc) = 0;
    }
    if ((puVar8[0x40] != 0 || puVar8[0x3f] != 0) && (puVar8[0x42] != 0 || puVar8[0x41] != 0)) {
      uVar16 = 0x400;
      uVar14 = PVALLOCFN(0x1140,0);
      uVar13 = (undefined2)((ulong)*(undefined4 *)(puVar8 + 0x41) >> 0x10);
      iVar9 = (int)*(undefined4 *)(puVar8 + 0x41);
      *(undefined2 *)(iVar9 + 0xc) = (int)uVar14;
      *(undefined2 *)(iVar9 + 0xe) = (int)((ulong)uVar14 >> 0x10);
      uVar13 = (undefined2)((ulong)*(undefined4 *)(puVar8 + 0x41) >> 0x10);
      iVar9 = (int)*(undefined4 *)(puVar8 + 0x41);
      if (*(int *)(iVar9 + 0xe) != 0 || *(int *)(iVar9 + 0xc) != 0) {
        uVar13 = (undefined2)((ulong)*(undefined4 *)(puVar8 + 0x41) >> 0x10);
        iVar9 = (int)*(undefined4 *)(puVar8 + 0x41);
        *(undefined2 *)(iVar9 + 4) = 0;
        *(undefined2 *)(iVar9 + 10) = 0x400;
        if (param_1._2_2_ != 0 || (int)param_1 != 0) {
          puVar8[0x34] = 0;
          while (iVar9 = _FIN_CLUSERDATA(0x1140,(undefined2 *)param_4), (int)puVar8[0x34] < iVar9) {
            iVar9 = _FIN_LUSERDATA(0x1140,puVar8[0x34],(undefined2 *)param_4);
            if (iVar9 == *(int *)((int)param_1 + 4)) {
              local_6 = *(uint *)((int)param_1 + 0x22);
              uStack_4 = *(uint *)((int)param_1 + 0x24);
              local_16 = (uint *)CONCAT22(iVar12,puVar8 + 0x32);
              _EDIT_GETSELECTION(0x1140,puVar8 + 0x33,iVar12,puVar8 + 0x32,iVar12,local_6);
              uVar10 = puVar8[0x33];
              if ((int)*local_16 < (int)uVar10) {
                uVar1 = *local_16;
                puVar8[0x31] = uVar1;
                local_12 = uVar10 - uVar1;
                *(byte *)param_5 = (byte)*param_5 & 0xf7;
              }
              else {
                local_6 = 0;
                uStack_4 = 0;
              }
              break;
            }
            puVar8[0x34] = puVar8[0x34] + 1;
          }
        }
        if (uStack_4 == 0 && local_6 == 0) {
          *(byte *)param_5 = (byte)*param_5 | 8;
          uVar13 = ((undefined2 *)param_4)[1];
          uVar15 = *param_4;
          puVar8[0x34] = 0;
          uVar6 = _FIN_LUSERDATA(0x1140,0,(undefined2 *)param_4);
          uVar14 = _DIALOG_PFLDFROMTMC(0x1140,uVar6,param_4._2_2_);
          uVar6 = (undefined2)((ulong)uVar14 >> 0x10);
          local_6 = *(uint *)((int)uVar14 + 0x22);
          uStack_4 = *(uint *)((int)uVar14 + 0x24);
          uVar10 = uStack_4;
          _EDIT_GETSELECTION(0x1140,puVar8 + 0x33,iVar12,puVar8 + 0x32,iVar12,local_6);
          puVar4 = (undefined2 *)((int)*(undefined4 *)(local_6 + 8) + 0x60);
          iVar9 = (*(code *)*puVar4)(0x1140,local_6,uStack_4,uVar10,uVar15,uVar13);
          local_12 = iVar9 + 1;
        }
        puVar8[0x45] = local_6;
        puVar8[0x46] = uStack_4;
        puVar4 = (undefined2 *)((int)*(undefined4 *)(local_6 + 8) + 0x60);
        iVar7 = (*(code *)*puVar4)(0x1140,local_6,uStack_4,uVar16,uVar17);
        iVar7 = iVar7 + 1;
        iVar9 = iVar7;
        uVar14 = HVALLOCFN(0x1140,0);
        uVar10 = (uint)((ulong)uVar14 >> 0x10);
        puVar8[0x35] = (uint)uVar14;
        puVar8[0x36] = uVar10;
        if (uVar10 != 0 || puVar8[0x35] != 0) {
          piVar5 = *(int **)(puVar8 + 0x35);
          iVar2 = *piVar5;
          iVar3 = ((int *)piVar5)[1];
          puVar4 = (undefined2 *)((int)*(undefined4 *)(local_6 + 8) + 0x58);
          (*(code *)*puVar4)(0x1140,iVar7,iVar2,iVar3,local_6,uStack_4,iVar9);
          piVar5 = *(int **)(puVar8 + 0x3f);
          uVar17 = (undefined2)((ulong)piVar5 >> 0x10);
          piVar11 = (int *)piVar5;
          piVar11[4] = puVar8[0x31] + iVar2;
          piVar11[5] = iVar3;
          piVar11[1] = 1;
          uVar10 = *param_5;
          piVar11[2] = (uint)((uVar10 & 0x40) != 0);
          piVar11[6] = (int)(puVar8 + 6);
          piVar11[7] = iVar12;
          piVar11[8] = (int)(puVar8 + 0xb);
          piVar11[9] = iVar12;
          *piVar5 = local_12;
          if ((uVar10 & 8) == 0) {
            while ((0 < (int)puVar8[0x31] &&
                   ((uVar14 = *(undefined4 *)((int)*(undefined4 *)(puVar8 + 0x3f) + 8),
                    uVar10 = (uint)*(byte *)((int)uVar14 + -1), (*(byte *)(uVar10 + 0x540) & 1) != 0
                    || ((*(byte *)(uVar10 + 0x540) & 2) != 0))))) {
              puVar8[0x31] = puVar8[0x31] - 1;
              puVar8[0x32] = puVar8[0x32] - 1;
              piVar5 = *(int **)(puVar8 + 0x3f);
              *piVar5 = *piVar5 + 1;
              ((int *)piVar5)[4] = ((int *)piVar5)[4] + -1;
            }
            while( true ) {
              piVar5 = *(int **)(puVar8 + 0x3f);
              uVar17 = (undefined2)((ulong)piVar5 >> 0x10);
              if (((uint)(iVar2 + iVar7) <= (uint)(((int *)piVar5)[4] + *piVar5)) ||
                 ((uVar14 = *(undefined4 *)((int *)piVar5 + 4),
                  uVar10 = (uint)*(byte *)(*piVar5 + (int)uVar14 + -1),
                  (*(byte *)(uVar10 + 0x540) & 1) == 0 && ((*(byte *)(uVar10 + 0x540) & 2) == 0))))
              break;
              puVar8[0x33] = puVar8[0x33] + 1;
              **(int **)(puVar8 + 0x3f) = **(int **)(puVar8 + 0x3f) + 1;
            }
            _EDIT_SETSELECTION(0x1140,0,puVar8[0x33],puVar8[0x32],local_6);
          }
          _EDIT_ADDEDITSTY(0x1140,0x100,0,local_6);
          return 0;
        }
      }
    }
  }
  FREEPVNULL(0x1140,puVar8[0x37]);
  FREEPVNULL(0x1140,puVar8[0x3a]);
  if (puVar8[0x42] != 0 || puVar8[0x41] != 0) {
    FREEPVNULL(0x1140,*(undefined2 *)((int)*(undefined4 *)(puVar8 + 0x41) + 0xc));
    FREEPV(0x1140,puVar8[0x41]);
  }
  FREEPVNULL(0x1140,puVar8[0x3f]);
  FREEHVNULL(0x1140,puVar8[0x35]);
  puVar8[0x38] = 0;
  puVar8[0x37] = 0;
  puVar8[0x3b] = 0;
  puVar8[0x3a] = 0;
  puVar8[0x40] = 0;
  puVar8[0x3f] = 0;
  puVar8[0x42] = 0;
  puVar8[0x41] = 0;
  puVar8[0x36] = 0;
  puVar8[0x35] = 0;
  return 0x400;
}



void __stdcall16far FUN_10a8_1187(uint *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (uint *)param_1;
  if (puVar5[0x46] != 0 || puVar5[0x45] != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(puVar5[0x45] + 8) + 0x60);
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 < (int)puVar5[0x32]) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(puVar5[0x45] + 8) + 0x60);
      uVar3 = (*(code *)*puVar1)();
    }
    else {
      uVar3 = puVar5[0x32];
    }
    _EDIT_SETCARETPOS(unaff_CS,1,uVar3,puVar5[0x45]);
    _EDIT_REMOVEEDITSTY(0x1140,0x100,0,puVar5[0x45]);
    _EDIT_CLEARUNDO(0x1140,puVar5[0x45]);
  }
  ECSETPREF(1,0,(byte)puVar5[4] & 2,0,2,0x8000);
  iVar2 = (int)(*param_1 << 5) >> 0xf;
  ECSETPREF(1,0,iVar2,iVar2,4,0x8000);
  uVar7 = 0x1068;
  ECCOMMITPREFS(1);
  uVar3 = *param_1;
  if ((uVar3 & 0x40) != 0) {
    if (((uVar3 & 0x20) != 0) && ((uVar3 & 0x10) == 0)) {
      uVar4 = FUN_1020_1162(0xdad);
      uVar8 = FUN_1020_1162(0xa31);
      uVar7 = 0x1140;
      MBBMESSAGEBOX(0x1020,0x40,0,0,uVar8,uVar4);
    }
    iVar2 = (*(code *)puVar5[0x2f])
                      (uVar7,(int)(*param_1 << 10) >> 0xf,puVar5[0xb],puVar5[1],puVar5[2]);
    if (iVar2 != 0) {
      uVar8 = FUN_1020_1162(0xdad);
      uVar9 = FUN_1020_1162(0xa32);
      uVar4 = (undefined2)((ulong)uVar8 >> 0x10);
      uVar7 = 0x1140;
      MBBMESSAGEBOX(0x1020,0x20,0,0,uVar9,(int)uVar8);
      (*(code *)puVar5[0x2f])(0x1140,1,puVar5[0xb],puVar5[1],puVar5[2],uVar4);
    }
    puVar5[0xb] = 0;
    *(byte *)param_1 = (byte)*param_1 | 0x10;
    *(byte *)param_1 = (byte)*param_1 & 0xbf;
  }
  (*(code *)puVar5[0x27])(uVar7,0xfffc,puVar5[1],puVar5[2]);
  (*(code *)puVar5[0x27])(uVar7,0xfffd,puVar5[1],puVar5[2]);
  (*(code *)puVar5[0x27])(uVar7,0xfffe,puVar5[1],puVar5[2]);
  FREEPVNULL(uVar7,puVar5[0x37]);
  FREEPVNULL(0x1140,puVar5[0x3a]);
  if (puVar5[0x42] != 0 || puVar5[0x41] != 0) {
    FREEPVNULL(0x1140,*(undefined2 *)((int)*(undefined4 *)(puVar5 + 0x41) + 0xc));
  }
  FREEPVNULL(0x1140,puVar5[0x3f]);
  FREEPVNULL(0x1140,puVar5[0x41]);
  FREEHVNULL(0x1140,puVar5[0x35]);
  puVar5[0x38] = 0;
  puVar5[0x37] = 0;
  puVar5[0x3b] = 0;
  puVar5[0x3a] = 0;
  puVar5[0x40] = 0;
  puVar5[0x3f] = 0;
  puVar5[0x42] = 0;
  puVar5[0x41] = 0;
  puVar5[0x36] = 0;
  puVar5[0x35] = 0;
  return;
}



undefined2 __stdcall16far FSPELLDOC(int param_1,int param_2,undefined2 *param_3)

{
  byte *pbVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined4 uVar5;
  undefined2 uVar6;
  
  pbVar1 = (byte *)PSPELL(0x10d0);
  if ((*pbVar1 & 4) == 0) {
    uVar5 = PAPP(0x1068);
    uVar6 = (undefined2)((ulong)uVar5 >> 0x10);
    _CURSOR_PUSH(0x1140,0,0x7f02,(int)uVar5 + 0x44);
    uVar4 = extraout_DX;
    uVar2 = PSPELL(uVar6);
    uVar5 = FUN_10a8_07d8(uVar2,uVar4);
    uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
    if ((int)uVar5 == 0) {
      uVar2 = PSPELL(uVar6);
      uVar5 = FUN_10a8_0c2a(param_1,param_2,*param_3,((undefined2 *)param_3)[1],
                            (undefined2 *)param_3,param_3._2_2_,uVar2,uVar4);
      uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
      if ((int)uVar5 == 0) {
        uVar2 = PSPELL();
        uVar5 = FUN_10a0_082c(param_2 == 0 && param_1 == 0,uVar2,uVar4);
        uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
        uVar4 = PSPELL();
        FUN_10a8_1187(uVar4,uVar2);
        iVar3 = PAPP(0x1068);
        _CURSOR_POP(0x1140,iVar3 + 0x44);
        if (((int)uVar5 != 2) && ((int)uVar5 != -1)) goto LAB_10a8_14be;
      }
      else {
        uVar2 = PSPELL();
        FUN_10a0_06dd((int)uVar5,uVar2,uVar4);
      }
    }
    else {
      uVar2 = PSPELL(uVar6);
      FUN_10a0_06dd((int)uVar5,uVar2,uVar4);
      uVar4 = extraout_DX_00;
      uVar2 = PSPELL();
      FUN_1068_11c9(uVar2,uVar4);
    }
    uVar4 = 0;
  }
  else {
LAB_10a8_14be:
    uVar4 = 1;
  }
  return uVar4;
}



undefined2 __stdcall16far FUN_10b0_0000(undefined2 *param_1)

{
                    // Segment:    23
                    // Offset:     00021d50
                    // Length:     0013
                    // Min Alloc:  0014
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  return *param_1;
}



undefined2 __stdcall16far
FUN_10b8_0000(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
                    // Segment:    24
                    // Offset:     00001100
                    // Length:     029e
                    // Min Alloc:  029e
                    // Flags:      1d70
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     Preload
                    //     Pure (Shareable)
                    // 
  DAT_10d0_021c = param_5;
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  return 1;
}



undefined2 __cdecl16near FUN_10b8_0024(void)

{
  return 0xc3ea;
}



int __stdcall16far FUN_10b8_003b(int param_1,byte *param_2,int param_3)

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



undefined2 __stdcall16far FUN_10b8_00a7(void)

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
  iVar1 = OPENFILE(0x1140,0,local_206,unaff_SS,local_308);
  if (iVar1 == -1) {
    uVar5 = 0;
  }
  else {
    iVar2 = _LREAD(0x1140,0x40,local_206,unaff_SS);
    if ((iVar2 == 0x40) && (local_206[0] == 0x5a4d)) {
      local_208 = FUN_10b8_003b(0x40,local_206,unaff_SS,0);
      if ((local_1c8 != 0 || local_1ca != 0) &&
         (((iVar2 = iVar1, lVar6 = _LLSEEK(0x1140,0,local_1ca,local_1c8),
           lVar6 == CONCAT22(local_1c8,local_1ca) &&
           (iVar4 = iVar1, iVar3 = _LREAD(0x1140,0x200,local_206,unaff_SS), iVar3 == 0x200)) &&
          (local_206[0] == 0x454e)))) {
        local_4 = (local_1da + local_1e6) - local_1ca;
        do {
          if (local_4 < 0x201) {
            iVar2 = FUN_10b8_0024(iVar4,iVar2);
            iVar4 = FUN_10b8_003b(local_4,local_206,unaff_SS,local_208);
            if (iVar4 == iVar2) {
              _LCLOSE(0x1140,iVar1);
              return 0;
            }
            break;
          }
          local_208 = FUN_10b8_003b(0x200,local_206,unaff_SS,local_208);
          local_6 = (local_4 - 0x400 & -(uint)(local_4 - 0x200 < 0x200)) + 0x200;
          local_4 = local_4 - 0x200;
          iVar3 = _LREAD(0x1140,local_6,local_206,unaff_SS);
        } while (iVar3 == local_6);
      }
    }
    _LCLOSE(0x1140,iVar1);
    uVar5 = 0xc00;
  }
  return uVar5;
}



// WARNING: Removing unreachable block (ram,0x10b8023e)
// WARNING: Removing unreachable block (ram,0x10b8024a)
// WARNING: Removing unreachable block (ram,0x10b8024e)

undefined2 __cdecl16far entry(void)

{
  int iVar1;
  int in_CX;
  undefined2 unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 in_stack_0000fff0;
  undefined2 uVar2;
  
  uVar2 = 0x10d0;
  if (in_CX != 0) {
    in_stack_0000fff0 = 0x10d0;
    iVar1 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar2 = FUN_10b8_0000(in_stack_0000fff0,unaff_SI,unaff_ES,in_CX,uVar2);
  return uVar2;
}



undefined4 __stdcall16far FUN_10c0_0014(uint param_1,uint param_2,uint param_3,uint param_4)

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



void __cdecl16far FUN_10c0_00ae(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



void __cdecl16far FUN_10c0_00ba(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



int * __stdcall16far FUN_10c0_00c6(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_10d0_0505;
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



void __stdcall16far FUN_10c0_00fd(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  iVar1 = FUN_10c0_00c6(param_1);
  if (iVar1 != 0) {
    uVar2 = OUTPUTDEBUGSTRING(unaff_CS,0x4f4);
    OUTPUTDEBUGSTRING(0x1140,uVar2);
  }
  return;
}


