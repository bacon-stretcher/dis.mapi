typedef unsigned char   undefined;

typedef unsigned int    uint;
typedef unsigned char    undefined1;
typedef unsigned int    undefined2;
typedef unsigned long    undefined4;


undefined2 DAT_10b0_02c2;
undefined2 DAT_10b0_02c4;
undefined2 DAT_10b0_004a;
undefined2 DAT_10b0_004c;
undefined2 DAT_10b0_004e;
undefined2 DAT_10b0_02c8;
undefined2 DAT_10b0_02ca;
uint DAT_10b0_003a;
uint DAT_10b0_0038;
int DAT_10b0_003c;
undefined2 DAT_10b0_02e6;
undefined2 DAT_10b0_0044;
undefined2 DAT_10b0_0046;
undefined2 DAT_10b0_0040;
undefined2 DAT_10b0_0042;
int DAT_10b0_0050;
int DAT_10b0_02ac;
int DAT_10b0_02ae;
undefined2 DAT_10b0_02cc;
undefined2 DAT_10b0_02e2;
undefined2 DAT_10b0_02e4;
undefined2 DAT_10b0_02c6;
undefined2 DAT_10b0_0048;
undefined2 DAT_10b0_02da;
undefined2 DAT_10b0_02dc;
int DAT_10b0_004a;
undefined2 DAT_10b0_0052;
undefined2 DAT_10b0_02d2;
undefined2 DAT_10b0_02ce;
undefined2 DAT_10b0_02d0;
undefined2 DAT_10b0_02de;
undefined2 DAT_10b0_02e0;
undefined2 DAT_10b0_02d6;
undefined2 DAT_10b0_02d8;
string s_R6003_-_integer_divide_by_0_10b0_0327;
undefined2 DAT_10b0_02e8;
undefined2 DAT_10b0_02ec;
undefined2 DAT_10b0_02ee;
undefined2 DAT_10b0_0309;

// Title:  Address Book DLL
// Format: New Executable (NE) Windows
// CRC:    08a4c8b1
// 
// Program Entry Point (CS:IP):   0014:0232
// Initial Stack Pointer (SS:SP): 0000:0000
// Auto Data Segment Index:       0017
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
                    // Offset:     00000580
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
                    // Offset:     00003fd0
                    // Length:     0321
                    // Min Alloc:  0322
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar1 = FUN_1010_02dc(param_4);
  SZCOPYN(unaff_CS,param_1,param_2,param_3,uVar1);
  LSTRLEN(0x1118,param_2);
  return;
}



void __stdcall16far FUN_1010_0280(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = FUN_1010_02dc(param_1);
  LSTRLEN(unaff_CS,uVar1);
  return;
}



long __stdcall16far FUN_1010_029c(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  iVar1 = FUN_1010_0280(param_1);
  lVar2 = PVALLOCFN(unaff_CS,0);
  if (lVar2 != 0) {
    FUN_1010_0000(iVar1 + 1,lVar2,param_1);
  }
  return lVar2;
}



undefined4 __stdcall16far FUN_1010_02dc(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int *local_8;
  
  _local_8 = (int *)CONCAT22(unaff_CS,(int *)0x247);
  while( true ) {
    uVar3 = (undefined2)((ulong)_local_8 >> 0x10);
    piVar1 = (int *)_local_8;
    if ((*_local_8 <= (int)param_1) && (param_1 < (uint)piVar1[1])) break;
    _local_8 = (int *)CONCAT22(uVar3,piVar1 + 3);
  }
  iVar2 = (param_1 + (piVar1[2] - *_local_8)) * 4;
  return CONCAT22(*(undefined2 *)(iVar2 + 0x91),*(undefined2 *)(iVar2 + 0x8f));
}



void __stdcall16far FUN_1028_0000(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
                    // Segment:    6
                    // Offset:     00004dd0
                    // Length:     1426
                    // Min Alloc:  1427
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x20);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x15c;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10a8;
  }
  return;
}



undefined4 __stdcall16far FUN_1028_0167(int param_1)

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
  else if (param_1 == 4000) {
    uVar1 = FUN_1028_0000(0,0);
  }
  else if (param_1 == 0xfa1) {
    uVar1 = FUN_1028_093b(0,0);
  }
  else if (param_1 == 0xfa2) {
    uVar1 = FUN_1028_0234(0,0);
  }
  else if (param_1 == 0xfa3) {
    uVar1 = FUN_1040_0d08(0,0);
  }
  else if (param_1 == 0xfa4) {
    uVar1 = FUN_1028_056f(0,0);
  }
  else if (param_1 == 0xfa5) {
    uVar1 = FUN_1028_051c(0,0);
  }
  else if (param_1 == 0xfa6) {
    uVar1 = FUN_1028_02dc(0,0);
  }
  else if (param_1 == 0xfa7) {
    uVar1 = FUN_1028_05c2(0,0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



void __stdcall16far FUN_1028_0234(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x17c);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x1ac;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10a8;
  }
  return;
}



void __stdcall16far FUN_1028_0288(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x40);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FLDLBX__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0x3c) = 0x110;
    *(undefined2 *)((int)uVar3 + 0x3e) = 0x10a8;
  }
  return;
}



void __stdcall16far FUN_1028_02dc(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x2a);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x1fc;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10a8;
  }
  return;
}



undefined2 __stdcall16far FUN_1028_0330(int param_1,int param_2)

{
  undefined2 local_4;
  
  if ((param_1 == 10) && (param_2 == 0)) {
    return 0x400;
  }
  if ((param_1 == 7) && (param_2 == 0)) {
    return 0x202;
  }
  if ((param_1 == 0x12) && (param_2 == 0)) {
LAB_1028_036e:
    local_4 = 0x200;
  }
  else {
    if ((param_1 == 0x1a) && (param_2 == 0)) {
      return 0x24f;
    }
    if ((((((param_1 == 1) && (param_2 == 0)) || ((param_1 == 2 && (param_2 == 0)))) ||
         ((param_1 == 4 && (param_2 == 0)))) || ((param_1 == 0x10 && (param_2 == 0)))) ||
       ((((param_1 == 0xb && (param_2 == 0)) || ((param_1 == 0xd && (param_2 == 0)))) ||
        ((param_1 == 0x18 && (param_2 == 0)))))) {
      return 0x210;
    }
    if ((param_1 == 3) && (param_2 == 0)) {
      return 0x201;
    }
    if (((param_1 != 5) || (param_2 != 0)) && ((param_1 != 6 || (param_2 != 0)))) {
      if ((param_1 == 8) && (param_2 == 0)) {
        return 0x600;
      }
      if ((param_1 == 9) && (param_2 == 0)) {
        return 0x208;
      }
      if ((param_1 == 0xc) && (param_2 == 0)) {
        return 0x60a;
      }
      if ((param_1 != 0xe) || (param_2 != 0)) {
        if ((param_1 == 0xf) && (param_2 == 0)) goto LAB_1028_036e;
        if ((param_1 == 0x11) && (param_2 == 0)) {
          return 0x24e;
        }
        if ((param_1 == 0x13) && (param_2 == 0)) {
          return 0x614;
        }
        if ((param_1 == 0x14) && (param_2 == 0)) {
          return 0x212;
        }
        if ((param_1 == 0x15) && (param_2 == 0)) {
          return 0x20f;
        }
        if ((param_1 == 0x16) && (param_2 == 0)) {
          return 0x400;
        }
        if (((param_1 == 0x19) && (param_2 == 0)) || ((param_1 == 0x17 && (param_2 == 0)))) {
          return 600;
        }
        if ((param_1 == 0x1b) && (param_2 == 0)) {
          return 0x244;
        }
        if (param_2 == 0 && param_1 == 0) {
          return 0;
        }
      }
    }
    local_4 = 0x20c;
  }
  return local_4;
}



void __stdcall16far FUN_1028_051c(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x1a);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x24c;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10a8;
  }
  return;
}



void __stdcall16far FUN_1028_056f(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x24);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x29c;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10a8;
  }
  return;
}



void __stdcall16far FUN_1028_05c2(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x10);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x2ec;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10a8;
  }
  return;
}



void __stdcall16far FUN_1028_093b(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x28);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x3d8;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10a8;
  }
  return;
}



void __stdcall16far FUN_1028_098e(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  long lVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_c;
  undefined2 uStack_a;
  int local_8;
  
  uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar5 = (int)*param_2;
  iVar1 = *(int *)(iVar5 + 0x20);
  uVar6 = *(undefined2 *)(iVar5 + 0x22);
  if (*(int *)(iVar1 + 0x2c) != 0 || *(int *)(iVar1 + 0x2a) != 0) {
    lVar8 = _DIALOG_PFLDFROMTMC(unaff_CS,0xb,*(undefined2 *)(iVar1 + 0x26));
    bVar3 = 1;
    if (param_1 == 0) {
      bVar3 = 0;
    }
    else {
      if (*(int *)(iVar1 + 0x1e) == 0) {
        *(undefined2 *)(iVar1 + 0x1e) = 1;
      }
      while( true ) {
        uStack_a = (undefined2)((ulong)lVar8 >> 0x10);
        local_c = (int)lVar8;
        if (lVar8 == 0) break;
        uVar7 = uStack_a;
        iVar5 = _FLD_CLUSERDATA(0x1118,local_c);
        if ((iVar5 != 0) && ((*(byte *)(local_c + 0x28) & 4) == 0)) {
          uVar11 = uStack_a;
          _FLD_LUSERDATA(0x1118,0,local_c);
          uVar10 = uStack_a;
          uVar4 = _FLD_LUSERDATA(0x1118,1,local_c);
          if (((uVar4 & 4) != 0) &&
             (((uVar4 & 2) != 0 &&
              (puVar2 = (undefined2 *)((int)*(undefined4 *)(local_c + 0x3c) + 0x40),
              iVar5 = (*(code *)*puVar2)(0x1118,lVar8,uVar10,uVar11,uVar7), iVar5 == 0)))) {
            bVar3 = 0;
            break;
          }
        }
        lVar8 = CONCAT22(*(undefined2 *)(local_c + 0x10),*(undefined2 *)(local_c + 0xe));
      }
    }
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    if (((*(byte *)((int)(undefined4 *)param_2 + 0x26) & 0x10) != 0) &&
       (iVar5 = (int)*(undefined4 *)(iVar1 + 0x36), (*(byte *)(iVar5 + 0x28) & 1) != bVar3)) {
      _FLD_ENABLE(0x1118,bVar3,iVar5);
    }
    for (local_8 = 1; local_8 < 6; local_8 = local_8 + 1) {
      if (local_8 == 1) {
        uVar4 = 1;
      }
      else {
        uVar4 = 1 << ((char)local_8 - 2U & 0x1f);
      }
      if ((*(uint *)((int)(undefined4 *)param_2 + 0x26) & uVar4) != 0) {
        uVar9 = _DIALOG_PFLDFROMTMC(0x1118,local_8,*(undefined2 *)(iVar1 + 0x2a));
        if ((*(byte *)((int)uVar9 + 0x28) & 1) != bVar3) {
          _FLD_ENABLE(0x1118,bVar3,(int)uVar9);
        }
      }
      if (local_8 == 1) {
        local_8 = 2;
      }
    }
  }
  return;
}



uint __stdcall16far FUN_1028_0af9(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  uVar2 = 0x10b0;
  if ((((param_1 != 0) && (param_1 != 2)) && (uVar2 = param_2._2_2_ | (uint)param_2, uVar2 != 0)) &&
     (uVar4 = (undefined2)((ulong)param_3 >> 0x10), *(int *)((undefined4 *)param_3 + 7) != 0)) {
    uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar3 = (int)*param_3;
    iVar1 = *(int *)(iVar3 + 0x20);
    uVar5 = *(undefined2 *)(iVar3 + 0x22);
    if (*(int *)(iVar1 + 0xe) != 0 || *(int *)(iVar1 + 0xc) != 0) {
      FREEPV(unaff_CS,*(undefined2 *)(iVar1 + 0xc));
      *(undefined2 *)(iVar1 + 0xe) = 0;
      *(undefined2 *)(iVar1 + 0xc) = 0;
    }
    uVar2 = FUN_1028_098e(*(undefined2 *)((uint)param_2 + 4),(undefined4 *)param_3,uVar4);
  }
  return uVar2;
}



void __stdcall16far FUN_1028_0f54(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  long lVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar10 = 0x10b0;
  if ((param_2._2_2_ != 0 || (int *)param_2 != (int *)0x0) &&
     (iVar3 = param_2._2_2_, iVar1 = _FLD_CLUSERDATA(unaff_CS,(int *)param_2), iVar1 != 0)) {
    uVar5 = (undefined2)((ulong)param_3 >> 0x10);
    piVar4 = (int *)param_3;
    iVar1 = *(int *)(*param_3 + 0x20);
    uVar9 = *(undefined2 *)(*param_3 + 0x22);
    if (param_1 == 0) {
      iVar2 = param_2._2_2_;
      lVar6 = _FLD_LUSERDATA(0x1118,0,(int *)param_2);
      if ((((lVar6 == 0) && (*(int *)(iVar1 + 0x28) != 0 || *(int *)(iVar1 + 0x26) != 0)) &&
          ((((int *)param_2)[0x14] & 4U) == 0)) && ((((int *)param_2)[0x14] & 8U) != 0)) {
        puVar7 = (undefined2 *)((int)*(undefined4 *)((int *)param_2 + 0x1e) + 0x40);
        iVar2 = (*(code *)*puVar7)(0x1118,(int *)param_2,param_2._2_2_,iVar2,iVar3,uVar10);
        iVar3 = iVar2 + 1;
        lVar6 = PVALLOCFN(0x1118,0);
        if (lVar6 == 0) {
          FUN_1040_07a8(0,0,0x10,0x42,0x1018);
        }
        else {
          puVar7 = (undefined2 *)((int)*(undefined4 *)((int *)param_2 + 0x1e) + 0x3c);
          (*(code *)*puVar7)(0x1118,iVar2 + 1,lVar6,(int *)param_2,param_2._2_2_,iVar3);
          uVar10 = *(undefined2 *)(iVar1 + 0x28);
          puVar7 = (undefined2 *)_DIALOG_PAPPWIN(0x1118,*(undefined2 *)(iVar1 + 0x26));
          SETWINDOWTEXT(0x1118,lVar6,*puVar7,uVar10);
          FREEPV(0x1118,(int)lVar6);
        }
      }
    }
    else {
      if (((*(int *)(iVar1 + 0x26) == *param_2) && (*(int *)(iVar1 + 0x28) == ((int *)param_2)[1]))
         && (piVar4[0x12] != 0 || piVar4[0x11] != 0)) {
        uVar10 = (undefined2)((ulong)*(undefined4 *)(piVar4 + 0x11) >> 0x10);
        iVar1 = (int)*(undefined4 *)(piVar4 + 0x11);
        iVar3 = *(int *)(iVar1 + 0x22);
        uVar10 = *(undefined2 *)(iVar1 + 0x24);
        uVar9 = *(undefined2 *)(iVar3 + 0x34);
        iVar3 = _LBXC_CCEMARKED(0x1118,1,*(undefined2 *)(iVar3 + 0x32));
        if (iVar3 != 0) {
          uVar10 = (undefined2)((ulong)*(undefined4 *)(piVar4 + 0x11) >> 0x10);
          iVar1 = (int)*(undefined4 *)(piVar4 + 0x11);
          iVar3 = *(int *)(iVar1 + 0x22);
          uVar10 = *(undefined2 *)(iVar1 + 0x24);
          uVar8 = *(undefined2 *)(iVar3 + 0x34);
          _LBXC_REMOVEALLMARK(0x1118,1,*(undefined2 *)(iVar3 + 0x32));
          puVar7 = (undefined2 *)((int)*(undefined4 *)(piVar4 + 6) + 0x14);
          (*(code *)*puVar7)(0x1118,piVar4[0x11],piVar4[0x12],piVar4,uVar5,uVar8,uVar9);
        }
      }
      if ((*(byte *)((int)(int *)param_2 + 0x29) & 0x10) != 0) {
        _EDIT_SETSELECTION(0x1118,0,0x7fff,0,((int *)param_2)[0x11]);
      }
      FUN_1028_098e(((int *)param_2)[2],piVar4,uVar5);
    }
  }
  return;
}



undefined2 __stdcall16far FUN_1028_110c(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  
  uVar1 = 0x10b0;
  if (*(int *)((int)param_1 + 4) == 8) {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    iVar3 = (int)param_2;
    uVar1 = 0;
    if (*(int *)(iVar3 + 0x24) != 0 || *(int *)(iVar3 + 0x22) != 0) {
      uVar1 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x22) >> 0x10);
      iVar4 = (int)*(undefined4 *)(iVar3 + 0x22);
      iVar2 = *(int *)(iVar4 + 0x22);
      uVar1 = *(undefined2 *)(iVar4 + 0x24);
      uVar6 = *(undefined2 *)(iVar2 + 0x34);
      iVar2 = _LBXC_CCEMARKED(unaff_CS,1,*(undefined2 *)(iVar2 + 0x32));
      _FLD_ENABLE(0x1118,iVar2 == 1,uVar6);
      _LBX_FIXWINDOW(0x1118,*(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x22) + 0x22));
      uVar1 = FUN_1028_098e(8,iVar3,uVar5);
    }
  }
  return uVar1;
}



undefined2 __stdcall16far
FUN_1028_119f(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined2 uVar14;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 6) == 0x102) {
    uVar9 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar6 = (int)*param_4;
    iVar1 = *(int *)(iVar6 + 0x20);
    uVar9 = *(undefined2 *)(iVar6 + 0x22);
    local_4 = 0;
    puVar7 = (undefined4 *)param_4;
    uVar10 = (undefined2)((ulong)param_4 >> 0x10);
    if (*(int *)(iVar5 + 4) == 0x1b) {
      local_4 = 2;
      uVar11 = unaff_CS;
LAB_1028_1240:
      if (local_4 == 0) goto LAB_1028_127a;
      uVar8 = *(undefined2 *)(iVar1 + 0x2c);
      puVar13 = puVar7;
      uVar14 = uVar10;
      uVar12 = _DIALOG_PFLDFROMTMC(uVar11,local_4,*(undefined2 *)(iVar1 + 0x2a));
      puVar2 = (undefined2 *)((int)puVar7[3] + 0x10);
      (*(code *)*puVar2)(0x1118,uVar12,uVar8,puVar13,uVar14);
    }
    else {
      uVar11 = 0x1118;
      uVar14 = uVar8;
      cVar3 = _KEVT_CH(unaff_CS,iVar5);
      if (cVar3 != *(char *)(iVar1 + 0x3a)) goto LAB_1028_1240;
      uVar11 = 0x1118;
      uVar4 = _KEVT_KBM(0x1118,iVar5);
      if (((uVar4 & 2) == 0) || ((*(byte *)((int)puVar7 + 0x26) & 0x10) == 0)) goto LAB_1028_1240;
      if ((*(byte *)((int)*(undefined4 *)(iVar1 + 0x36) + 0x28) & 1) != 0) {
        uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x26) >> 0x10);
        iVar5 = (int)*(undefined4 *)(iVar1 + 0x26);
        puVar2 = (undefined2 *)((int)puVar7[3] + 0x1c);
        (*(code *)*puVar2)(0x1118,0,*(undefined2 *)(iVar5 + 0x42),*(undefined2 *)(iVar5 + 0x44),
                           puVar7,uVar10);
        local_4 = 6;
        goto LAB_1028_1240;
      }
      MESSAGEBEEP(0x1118,1,uVar8,uVar14);
    }
    uVar8 = 1;
  }
  else {
LAB_1028_127a:
    uVar8 = 0;
  }
  return uVar8;
}



undefined2 __stdcall16far
FUN_1028_136a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,int param_7)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  long lVar6;
  undefined2 uVar7;
  
  if (param_7 == 0) {
    uVar2 = GETACTIVEWINDOW();
    unaff_CS = 0x1118;
    param_7 = GETLASTACTIVEPOPUP(0x1118,uVar2);
  }
  uVar7 = 0;
  uVar2 = 0;
  lVar6 = _FORMSDI__CTOR(unaff_CS,0);
  uVar5 = (undefined2)((ulong)lVar6 >> 0x10);
  iVar3 = (int)lVar6;
  if ((lVar6 != 0) &&
     (uVar2 = uVar5,
     iVar4 = _FORMSDI_ECINSTALL(0x1118,param_3,param_4,param_1,param_2,param_5,param_6,0,0,0,0x9085,
                                0,0,0,param_7,iVar3), iVar4 == 0)) {
    uVar2 = uVar5;
    uVar7 = _PANESDI_TMCGOMODAL(0x1118,param_7,iVar3);
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 8) + 8);
    (*(code *)*puVar1)(0x1118,1,lVar6,uVar2);
    BRINGWINDOWTOTOP(0x1118,param_7);
    return uVar7;
  }
  if (lVar6 != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 8) + 8);
    (*(code *)*puVar1)(0x1118,1,lVar6,uVar2,uVar7);
  }
  return 0xffff;
}



long __stdcall16far NSECRESOLVEHGRTRP(undefined2 param_1,undefined2 *param_2,undefined2 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar9;
  undefined4 local_18;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
                    // Segment:    7
                    // Offset:     00006420
                    // Length:     1745
                    // Min Alloc:  1745
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_c = 0;
  local_e = 0;
  local_a._2_2_ = 0;
  local_a._0_2_ = 0;
  local_6._2_2_ = 0;
  local_6._0_2_ = 0;
  lVar9 = 0;
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  puVar3 = (undefined2 *)param_3;
  local_18 = (int *)CONCAT22(puVar3[1],(int *)*param_3);
  while( true ) {
    uVar7 = (undefined2)((ulong)local_18 >> 0x10);
    piVar4 = (int *)local_18;
    puVar5 = (undefined2 *)param_2;
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    if (*local_18 == 0) break;
    if (*local_18 == 1) {
      unaff_CS = 0x1118;
      lVar9 = HGRTRPINIT();
      local_6 = lVar9;
      if (lVar9 == 0) goto LAB_1030_0223;
      break;
    }
    local_18 = (int *)CONCAT22(uVar7,(int *)((int)piVar4 + piVar4[2] + piVar4[3] + 8));
  }
  if (lVar9 == 0) {
    *param_2 = puVar3;
    puVar5[1] = uVar6;
    return 0;
  }
  local_18 = (int *)CONCAT22(puVar3[1],(int *)*param_3);
  do {
    local_6._2_2_ = (undefined2)((ulong)lVar9 >> 0x10);
    local_6._0_2_ = (undefined2)lVar9;
    uVar6 = (undefined2)((ulong)local_18 >> 0x10);
    piVar4 = (int *)local_18;
    local_6 = lVar9;
    if (*local_18 == 0) {
      *param_2 = (undefined2)local_6;
      puVar5[1] = local_6._2_2_;
      if (local_a == 0x12) {
        uVar6 = 0x205;
      }
      else if (local_a == 8) {
        uVar6 = 0xc4;
      }
      else {
        if (local_a != 0x1c) {
          if (local_a == 0) {
            return 0;
          }
          if (local_a == 9) {
            return 9;
          }
          if (local_a == 7) {
            return 7;
          }
          if (unaff_SS == *(int *)&DAT_10b0_004a) {
            iVar2 = *(int *)&DAT_10b0_004c;
            uVar6 = *(undefined2 *)&DAT_10b0_004e;
          }
          else {
            uVar6 = local_6._2_2_;
            iVar2 = FUN_1050_1343();
          }
          FUN_1040_066f(0,0,local_a,*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 8));
          return local_a;
        }
        uVar6 = 0x412;
      }
      FUN_1040_07a8(0,0,0x10,uVar6,0x1018);
      return local_a;
    }
    if ((*local_18 == 1) && (local_a != 9)) {
      unaff_CS = 0x1038;
      lVar9 = ABRESOLVENAME(0,0,&local_e,unaff_SS,piVar4 + 4,uVar6,param_1);
      uVar1 = (uint)lVar9;
      if (lVar9 != 0) {
        if (((int)((ulong)lVar9 >> 0x10) == 0) && (7 < uVar1)) {
          if (uVar1 != 8 && uVar1 != 9) {
            if (uVar1 != 10) goto LAB_1030_00ea;
            goto LAB_1030_0223;
          }
        }
        else {
LAB_1030_00ea:
          if (local_a != 0) goto LAB_1030_00fb;
        }
        local_a = lVar9;
      }
LAB_1030_00fb:
      iVar2 = ECAPPENDPHGRTRP(0x1038,&local_6,unaff_SS,local_e);
      if (iVar2 != 0) {
LAB_1030_013a:
        unaff_CS = 0x1118;
LAB_1030_0223:
        FREEHVNULL(unaff_CS,(undefined2)local_6);
        FREEPVNULL(0x1118,local_e);
        puVar5[1] = 0;
        *param_2 = 0;
        FUN_1040_07a8(0,0,0x10,0x42,0x1018);
        return 10;
      }
      FREEPV(0x1118,local_e);
      local_c = 0;
      local_e = 0;
      lVar9 = local_6;
    }
    else {
      iVar2 = ECAPPENDPHGRTRP(unaff_CS,&local_6,unaff_SS,piVar4);
      lVar9 = local_6;
      if (iVar2 != 0) goto LAB_1030_013a;
    }
    unaff_CS = 0x1118;
    local_18 = (int *)CONCAT22(uVar6,(int *)((int)piVar4 + piVar4[2] + piVar4[3] + 8));
  } while( true );
}



undefined2 __cdecl16far ABDEINIT(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    iVar1 = *(int *)&DAT_10b0_004c;
    in_DX = *(int *)&DAT_10b0_004e;
  }
  else {
    unaff_CS = 0x1050;
    iVar1 = FUN_1050_1343(0x10b0);
  }
  if (in_DX == 0 && iVar1 == 0) {
    iVar1 = MBBMESSAGEBOX(unaff_CS,0x10,0,0,0xc4,0x1018,0xd);
    if (iVar1 == 0) {
      MBBMESSAGEBOX(0x1118,0x1010,0,0,0xc4,0x1018,0xd);
    }
    uVar2 = 8;
  }
  else {
    if (*(uint *)(iVar1 + 4) < 2) {
      FREEPVNULL(unaff_CS,*(undefined2 *)(iVar1 + 0xe));
      FREEPVNULL(0x1118,*(undefined2 *)(iVar1 + 10));
      FREEPVNULL(0x1118,*(undefined2 *)(iVar1 + 0x16));
      uVar2 = *(undefined2 *)(iVar1 + 0x14);
      FREEPVNULL(0x1118,*(undefined2 *)(iVar1 + 0x12));
      uVar5 = *(undefined2 *)(iVar1 + 0x20);
      FREEPVNULL(0x1118,*(undefined2 *)(iVar1 + 0x1e));
      uVar4 = *(undefined2 *)(iVar1 + 0x1c);
      uVar3 = *(undefined2 *)(iVar1 + 0x1a);
      FREEPVNULL(0x1118,uVar3);
      if ((*(int *)(iVar1 + 6) != -1) || (*(int *)(iVar1 + 8) != -1)) {
        uVar3 = *(undefined2 *)(iVar1 + 8);
        NSENDSESSION(0x1118,*(undefined2 *)(iVar1 + 6));
      }
      FUN_1030_16ae(uVar3,uVar4,uVar5,uVar2);
      local_a = 0x54;
      local_8 = 0x1028;
      local_6 = 0x167;
      local_4 = 0x1028;
      FUN_1030_07c4(0,0,&local_a,unaff_SS);
    }
    else {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    }
    uVar2 = 0;
  }
  return uVar2;
}



undefined4 __stdcall16far
ABADDRESS(undefined2 *param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4,
         undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_1e = param_5;
  local_1c = param_6;
  local_1a = param_3;
  local_18 = param_4;
  local_4 = 0;
  local_6 = 0;
  local_8 = 0;
  local_a = 0;
  local_12 = 0x54;
  local_10 = 0x1020;
  local_e = 0x58;
  local_c = 0x1020;
  uVar1 = ABADDRESSING(0,0,&local_a,unaff_SS,&local_1e,unaff_SS,&local_12,unaff_SS,2,0,0xd,0x1020,
                       param_7);
  *param_2 = local_a;
  ((undefined2 *)param_2)[1] = local_8;
  *param_1 = local_6;
  ((undefined2 *)param_1)[1] = local_4;
  return uVar1;
}



void __stdcall16far
ABADDRESSTYPE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11)

{
  ABADDRESSING(0,0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11);
  return;
}



undefined4 __stdcall16far
ABADDRESSING(byte param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint param_6,uint param_7,undefined2 param_8,undefined2 param_9,
            undefined2 param_10)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_DX;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  int unaff_SS;
  bool bVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  int local_38 [6];
  undefined2 auStack_2c [6];
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined2 local_16;
  uint local_14;
  undefined2 local_12;
  int local_10;
  int iStack_e;
  int local_c;
  int local_a;
  uint local_8;
  uint local_6;
  int local_4;
  
  local_a = 0;
  local_c = 0;
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    iVar3 = *(int *)&DAT_10b0_004c;
    in_DX = *(int *)&DAT_10b0_004e;
  }
  else {
    unaff_CS = 0x1050;
    iVar3 = FUN_1050_1343(0x10b0);
  }
  _local_10 = CONCAT22(in_DX,iVar3);
  if (in_DX == 0 && iVar3 == 0) {
    iVar3 = MBBMESSAGEBOX(unaff_CS,0x10,0,0,0xc4,0x1018,0xd);
    if (iVar3 == 0) {
      MBBMESSAGEBOX(0x1118,0x1010,0,0,0xc4,0x1018,0xd);
    }
    local_c = 8;
    local_a = 0;
    goto LAB_1030_0753;
  }
  if (*(int *)(iVar3 + 0x10) == 0 && *(int *)(iVar3 + 0xe) == 0) {
    unaff_CS = 0x1038;
    FUN_1038_1202(0,0);
  }
  uVar11 = 0;
  FILLRGB(unaff_CS,0x28,local_38,unaff_SS);
  local_14 = (uint)((param_1 & 0xf) == 0);
  iVar3 = (int)param_3;
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  if ((param_1 & 0x10) == 0) {
    if (param_7 == 0) {
      if (param_6 == 0) {
        local_12 = 0;
      }
      else if (param_6 == 1) {
        local_12 = 1;
      }
      else if (param_6 == 2) {
        local_12 = 2;
      }
      else {
        if (param_6 != 3) goto LAB_1030_052a;
        local_12 = 3;
      }
      local_6 = 0;
      for (local_8 = 0; (uVar1 = local_8, local_6 == 0 && (local_8 < param_6));
          local_8 = local_8 + 1) {
        uVar10 = HGRTRPCLONEPGRTRP(0x1118,*(undefined2 *)(local_8 * 4 + (int)param_4));
        iVar4 = (int)((ulong)uVar10 >> 0x10);
        local_38[uVar1 * 2] = (int)uVar10;
        local_38[uVar1 * 2 + 1] = iVar4;
        uVar2 = local_8;
        if (iVar4 == 0 && local_38[uVar1 * 2] == 0) goto LAB_1030_05ac;
        uVar7 = (undefined2)((ulong)param_5 >> 0x10);
        uVar8 = *(undefined2 *)(local_8 * 4 + (int)param_5 + 2);
        auStack_2c[local_8 * 2] = *(undefined2 *)(local_8 * 4 + (int)param_5);
        auStack_2c[uVar2 * 2 + 1] = uVar8;
        local_6 = local_6 + (0xfffe < local_8);
      }
      goto LAB_1030_05bc;
    }
LAB_1030_052a:
    uVar11 = 0x1118;
    local_c = 9;
    goto LAB_1030_0668;
  }
  local_12 = 0;
LAB_1030_05bc:
  local_18 = 2;
  local_16 = 0;
  local_20 = param_8;
  local_1e = param_9;
  uVar10 = PAPP(0x1118,uVar11);
  uVar11 = (undefined2)((ulong)uVar10 >> 0x10);
  _CURSOR_PUSH(0x1118,0,0x7f02,(int)uVar10 + 0x44);
  if ((param_1 & 0x10) == 0) {
    uVar8 = 0x1068;
    local_4 = FUN_1068_0912(local_38,unaff_SS,param_10);
  }
  else {
    uVar8 = 0x1058;
    local_4 = FUN_1058_0000(local_38,unaff_SS,param_10);
  }
  iVar4 = PAPP(uVar8,uVar11);
  uVar11 = 0x1118;
  _CURSOR_POP(0x1118,iVar4 + 0x44);
  if (local_1a == 0 && local_1c == 0) {
    if (local_4 != -1) {
      local_4 = local_18;
    }
    if (local_4 == -1) goto LAB_1030_0663;
    if (local_4 == 2) goto LAB_1030_052a;
    if ((param_1 & 0x10) == 0) {
      local_6 = 0;
      local_8 = 0;
      while( true ) {
        uVar11 = 0x1118;
        if ((param_7 < local_6) || ((param_7 <= local_6 && (param_6 <= local_8)))) break;
        iVar5 = local_8 * 4;
        uVar10 = PGRTRPCLONEPGRTRP(0x1118,**(undefined2 **)(local_38 + local_8 * 2));
        iVar4 = (int)((ulong)uVar10 >> 0x10);
        *(undefined2 *)(iVar3 + iVar5) = (int)uVar10;
        *(int *)(iVar3 + iVar5 + 2) = iVar4;
        if (iVar4 == 0 && *(int *)(iVar3 + iVar5) == 0) goto LAB_1030_05ac;
        bVar9 = 0xfffe < local_8;
        local_8 = local_8 + 1;
        local_6 = local_6 + bVar9;
      }
    }
  }
  else {
    local_c = local_1c;
    local_a = local_1a;
  }
LAB_1030_0646:
  local_6 = 0;
  for (local_8 = 0; (local_6 <= param_7 && ((local_6 < param_7 || (local_8 < param_6))));
      local_8 = local_8 + 1) {
    FREEHVNULL(uVar11,local_38[local_8 * 2]);
    local_6 = local_6 + (0xfffe < local_8);
    uVar11 = 0x1118;
  }
LAB_1030_0753:
  return CONCAT22(local_a,local_c);
LAB_1030_05ac:
  local_6 = 0;
  for (local_8 = 0; (local_6 <= param_7 && ((local_6 < param_7 || (local_8 < param_6))));
      local_8 = local_8 + 1) {
    iVar4 = local_8 * 4;
    FREEPVNULL(0x1118,*(undefined2 *)(iVar4 + iVar3));
    *(undefined2 *)(iVar3 + iVar4 + 2) = 0;
    *(undefined2 *)(iVar3 + iVar4) = 0;
    local_6 = local_6 + (0xfffe < local_8);
  }
  uVar11 = 0x1040;
  FUN_1040_07a8(0,0,0x10,0x42,0x1018);
LAB_1030_0663:
  local_c = 10;
LAB_1030_0668:
  local_a = 0;
  goto LAB_1030_0646;
}



undefined2 __stdcall16far ABGETNSSESSION(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  int unaff_SS;
  
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    iVar1 = *(int *)&DAT_10b0_004c;
    in_DX = *(int *)&DAT_10b0_004e;
  }
  else {
    iVar1 = FUN_1050_1343(0x10b0);
  }
  if (in_DX == 0 && iVar1 == 0) {
    uVar2 = 8;
  }
  else if (param_1._2_2_ == 0 && (undefined2 *)param_1 == (undefined2 *)0x0) {
    uVar2 = 5;
  }
  else {
    uVar2 = *(undefined2 *)(iVar1 + 8);
    *param_1 = *(undefined2 *)(iVar1 + 6);
    ((undefined2 *)param_1)[1] = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



int __stdcall16far FUN_1030_07c4(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 *local_56;
  undefined1 local_48 [6];
  undefined2 local_42;
  undefined2 local_40;
  int local_30;
  undefined1 local_2e [24];
  int local_16;
  undefined1 *local_14;
  
  local_16 = 0;
  puVar2 = (undefined2 *)param_2;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    uVar5 = 0x7eb;
    ECDEREGISTERPFNPFIN(unaff_CS,puVar2[2]);
LAB_1030_07eb:
    uVar4 = puVar2[1];
    ECDEREGISTERPFNPFLD(0x1118,*param_2);
  }
  else {
    FUN_1030_1628(0,local_48,unaff_SS);
    local_42 = 0x26;
    local_40 = 0x10b0;
    local_30 = 2;
    FUN_1030_1628(1,local_2e,unaff_SS);
    local_56 = local_48;
    local_16 = ECINITDEMILAYER(unaff_CS,&local_56);
    iVar1 = local_30;
    if (local_16 != 0) {
      return local_16;
    }
    local_30 = local_30 + 1;
    FUN_1030_1628(iVar1,local_2e,unaff_SS);
    local_14 = local_48;
    local_16 = ECINITFRAMEWORK(0x1118,0,0,&local_14);
    if (local_16 != 0) goto LAB_1030_07ff;
    uVar5 = *param_2;
    uVar4 = 0x1118;
    local_16 = ECREGISTERPFNPFLD(0x1118,uVar5);
    if (local_16 == 0) {
      uVar5 = puVar2[3];
      local_16 = ECREGISTERPFNPFIN(0x1118,puVar2[2]);
      if (local_16 == 0) {
        return 0;
      }
      goto LAB_1030_07eb;
    }
  }
  DEINITFRAMEWORK(0x1118,uVar4,uVar5);
LAB_1030_07ff:
  DEINITDEMILAYER(0x1118);
  return local_16;
}



undefined2 __stdcall16far FISDELIMITER(char param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  long lVar3;
  
  uVar1 = DAT_10b0_003a | DAT_10b0_0038;
  if (uVar1 == 0) {
    DAT_10b0_0038 = 0x67;
    DAT_10b0_003a = 0x1010;
  }
  lVar3 = SZFINDCH(unaff_CS,CONCAT11((char)(uVar1 >> 8),param_1),DAT_10b0_0038);
  if (((lVar3 == 0) && (param_1 != '\r')) && (param_1 != '\n')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



int __cdecl16far CCHQUOTES(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  if (DAT_10b0_003c == 0) {
    iVar1 = LSTRLEN(unaff_CS,0x86);
    iVar2 = LSTRLEN(0x1118,0x30);
    DAT_10b0_003c = iVar1 + iVar2;
  }
  return DAT_10b0_003c;
}



int __stdcall16far
FUN_1030_097f(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int local_6;
  
  for (; (iVar2 = param_4, param_4 < param_3 &&
         ((iVar3 = FISDELIMITER(*(undefined1 *)((int)param_5 + param_4)), iVar3 != 0 ||
          (*(char *)((int)param_5 + iVar2) == ' ')))); param_4 = param_4 + 1) {
  }
  do {
    iVar2 = param_4;
    if (param_3 <= param_4) {
      return 0;
    }
    while ((local_6 = param_4, param_4 < param_3 &&
           (iVar3 = FISDELIMITER(*(undefined1 *)((int)param_5 + param_4)), iVar3 == 0))) {
      uVar4 = (undefined2)((ulong)param_5 >> 0x10);
      iVar3 = (int)param_5;
      if (*(char *)(iVar3 + local_6) == '[') {
        while ((((iVar1 = local_6, local_6 = iVar1 + 1, local_6 < param_3 &&
                 (*(char *)(iVar3 + local_6) != ']')) && (*(char *)(iVar3 + local_6) != '\r')) &&
               (*(char *)(iVar3 + local_6) != '\n'))) {
          if (*(char *)(iVar3 + local_6) == '\\') {
            local_6 = iVar1 + 2;
          }
        }
        if (param_3 <= local_6) goto LAB_1030_0a1d;
        param_4 = iVar1 + 2;
      }
      else {
LAB_1030_0a1d:
        param_4 = param_4 + 1;
      }
    }
    uVar4 = (undefined2)((ulong)param_5 >> 0x10);
    iVar3 = (int)param_5;
    if (*(char *)(iVar3 + param_4) != '\0') {
      *(undefined1 *)(iVar3 + param_4) = 0;
      param_4 = param_4 + 1;
    }
    iVar2 = ECBUILDAPPENDPHGRTRP(unaff_CS,0,0,0,iVar3 + iVar2,uVar4,1,&param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    for (; (iVar2 = param_4, unaff_CS = 0x1118, param_4 < param_3 &&
           ((iVar3 = FISDELIMITER(*(undefined1 *)((int)param_5 + param_4)), iVar3 != 0 ||
            (*(char *)((int)param_5 + iVar2) == ' ')))); param_4 = param_4 + 1) {
    }
  } while( true );
}



// WARNING: Removing unreachable block (ram,0x10300ddc)

int __stdcall16far FUN_1030_0a9a(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  uint *puVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  long lVar11;
  long lVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined1 *local_2c;
  int local_28;
  int local_26;
  int local_1c;
  undefined2 local_1a;
  int local_16;
  int local_14;
  int local_12;
  undefined2 uStack_10;
  
  uVar15 = 0x10b0;
  local_2c = (undefined1 *)0x0;
  uVar14 = 0x1010;
  iVar4 = LSTRLEN(unaff_CS,0x27d);
  local_26 = -1;
  local_16 = -1;
  local_1a = 0;
  local_12 = 0;
  lVar11 = 0;
  uVar10 = param_4._2_2_;
  iVar5 = CTRPOFPGRTRP(0x1118,(uint *)param_4);
  if (iVar5 == 0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)((int)param_3 + 8) + 0x5c);
    local_1c = (*(code *)*puVar2)(0x1118,0x3e,0x10b0,(int)param_3,param_3._2_2_,uVar10,uVar14,uVar15
                                 );
    _EDIT_SETCARETPOS(0x1118,1,0,(int)param_3);
    goto LAB_1030_0da8;
  }
  uVar14 = param_4._2_2_;
  iVar6 = CCHOFPGRTRP(0x1118,(uint *)param_4);
  iVar6 = iVar6 + iVar5 * iVar4 + 1;
  local_2c = (undefined1 *)PVALLOCFN(0x1118,0);
  uVar15 = (undefined2)((ulong)local_2c >> 0x10);
  puVar7 = (undefined1 *)local_2c;
  if (local_2c == (undefined1 *)0x0) {
LAB_1030_0b4a:
    local_1c = 0x400;
  }
  else {
    *local_2c = 0;
    local_14 = 0;
    iVar5 = iVar5 << 2;
    lVar11 = PVALLOCFN(0x1118,0x10);
    uVar8 = (undefined2)((ulong)lVar11 >> 0x10);
    local_12 = (int)lVar11;
    if (lVar11 == 0) goto LAB_1030_0b4a;
    local_28 = 0;
    if (((param_2 != 0) && (*param_4 != 0)) &&
       (puVar2 = (undefined2 *)((int)*(undefined4 *)((int)param_3 + 8) + 0x60),
       iVar5 = (*(code *)*puVar2)(0x1118,(int)param_3,param_3._2_2_,iVar5,iVar6,uVar14,uVar10),
       iVar5 != 0)) {
      SZAPPEND(0x1118,local_2c,0x27d);
      local_14 = iVar4;
    }
    while( true ) {
      local_1a = 0;
      uVar10 = (undefined2)((ulong)param_4 >> 0x10);
      puVar9 = (uint *)param_4;
      if (*param_4 == 0) break;
      uVar1 = *param_4;
      if (uVar1 == 9) {
LAB_1030_0c7b:
        uVar14 = uVar10;
        lVar12 = PTRPCLONEPTRP(0x1118,puVar9);
        local_1a = (undefined2)lVar12;
        if (lVar12 == 0) goto LAB_1030_0b4a;
        uVar13 = _TRPOBJ__CTOR(0,0);
        iVar5 = (int)((ulong)uVar13 >> 0x10);
        iVar6 = local_28 * 4;
        *(undefined2 *)(iVar6 + local_12) = (int)uVar13;
        *(int *)(iVar6 + local_12 + 2) = iVar5;
        if (iVar5 == 0 && *(int *)(iVar6 + local_12) == 0) goto LAB_1030_0b4a;
        iVar6 = local_28 * 4;
        iVar5 = _TRPOBJ_ECINSTALL(lVar12,*(undefined2 *)(iVar6 + local_12),
                                  *(undefined2 *)(iVar6 + local_12 + 2));
        if (iVar5 != 0) {
          uVar10 = *(undefined2 *)(local_12 + iVar6 + 2);
          puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(*(int *)(local_12 + iVar6) + 10);
          (*(code *)*puVar2)(0x1118,1,*(int *)(local_12 + iVar6),uVar10,uVar14);
          *(undefined2 *)(local_12 + iVar6 + 2) = 0;
          *(undefined2 *)(local_12 + iVar6) = 0;
          goto LAB_1030_0b4a;
        }
        _EDOBJ_SETICH(0x1118,local_14,*(undefined2 *)(local_28 * 4 + local_12));
        puVar7[local_14] = 0x20;
        local_14 = local_14 + 1;
        puVar7[local_14] = 0;
        local_28 = local_28 + 1;
      }
      else if (uVar1 < 10) {
        cVar3 = (char)uVar1;
        if (cVar3 == '\x01') {
          if (param_1 != 0) {
            local_26 = local_14;
          }
          local_14 = SZAPPEND(0x1118,local_2c,puVar9 + 4);
          local_14 = local_14 - (int)puVar7;
          if (param_1 != 0) {
            param_1 = 0;
            local_16 = local_14;
          }
        }
        else if ((cVar3 != '\x01') && ((byte)(cVar3 - 2U) < 3 || cVar3 == '\x05'))
        goto LAB_1030_0c7b;
      }
      puVar9 = (uint *)((int)puVar9 + puVar9[2] + puVar9[3] + 8);
      param_4 = (uint *)CONCAT22(uVar10,puVar9);
      if (*puVar9 != 0) {
        SZAPPEND(0x1118,local_2c,0x27d);
        local_14 = local_14 + iVar4;
      }
    }
    if (param_2 == 0) {
      _EDIT_SETSELECTION(0x1118,1,0x7ff8,0,(int)param_3);
    }
    else {
      _EDIT_SETCARETPOS(0x1118,1,0x7ff8,(int)param_3);
    }
    local_1c = _EDIT_ECREPLACETEXTANDOBJ(0x1118,1,0,local_28,lVar11,local_2c,(int)param_3);
    if ((local_1c == 0) && (-1 < local_26)) {
      _EDIT_SETCARETPOS(0x1118,1,local_16,(int)param_3);
      _EDIT_SETSELECTION(0x1118,0,local_16,local_26,(int)param_3);
      goto LAB_1030_0da8;
    }
    if (local_1c == 0) goto LAB_1030_0da8;
  }
  uStack_10 = (undefined2)((ulong)lVar11 >> 0x10);
  local_12 = (int)lVar11;
  if (lVar11 != 0) {
    while (local_28 = local_28 + -1, -1 < local_28) {
      iVar4 = *(int *)(local_28 * 4 + local_12);
      uVar10 = *(undefined2 *)(local_28 * 4 + local_12 + 2);
      puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(iVar4 + 10);
      (*(code *)*puVar2)(0x1118,1,iVar4,uVar10);
    }
  }
LAB_1030_0da8:
  _EDIT_CLEARUNDO(0x1118,(int)param_3);
  FREEPVNULL(0x1118,local_1a);
  FREEPVNULL(0x1118,(undefined1 *)local_2c);
  FREEPVNULL(0x1118,local_12);
  return local_1c;
}



void __stdcall16far
ECSETPEDITFROMPGRTRP
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5)

{
  FUN_1030_0a9a(param_1,0,param_2,param_3,param_4,param_5);
  return;
}



int __stdcall16far ECGETPHGRTRPFROMPEDIT(undefined2 *param_1,undefined2 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar7;
  uint *puVar8;
  int iVar9;
  undefined2 uVar10;
  int local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uVar10 = 0x10b0;
  local_16 = 0;
  local_14._2_2_ = 0;
  local_14._0_2_ = 0;
  puVar2 = (undefined2 *)((int)*(undefined4 *)((int)param_3 + 8) + 0x60);
  iVar9 = (int)param_3;
  uVar5 = param_3._2_2_;
  iVar3 = (*(code *)*puVar2)();
  iVar4 = iVar3 + 1;
  lVar7 = PVALLOCFN(unaff_CS,0);
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if (lVar7 != 0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)((int)param_3 + 8) + 0x58);
    (*(code *)*puVar2)(0x1118,iVar3 + 1,lVar7,(int)param_3,param_3._2_2_,iVar4,iVar9,uVar5,uVar10);
    local_14 = HGRTRPINIT(0x1118,*(int *)((int)param_3 + 0x75) << 3);
    if (local_14 != 0) {
      local_8 = 0;
      local_a = 0;
      local_c = 0;
      while( true ) {
        iVar9 = local_8;
        iVar4 = _EDIT_FGETNEXTOBJ(0x1118,&local_c,unaff_SS,&local_6,unaff_SS,(int)param_3);
        if (iVar4 == 0) {
          if (local_16 == 0) {
            local_16 = FUN_1030_097f(local_14,iVar3,iVar9,lVar7);
          }
          FREEPVNULL(0x1118,(int)lVar7);
          uVar5 = CBOFHGRTRP(0x1118,(undefined2)local_14);
          *param_1 = uVar5;
          *param_2 = (undefined2)local_14;
          ((undefined2 *)param_2)[1] = local_14._2_2_;
          return local_16;
        }
        local_8 = *(int *)((int)_local_6 + 4);
        local_16 = FUN_1030_097f(local_14,local_8,iVar9,lVar7);
        if (local_16 == 0x400) break;
        puVar8 = (uint *)_TRPOBJ_PTRP(local_6,uStack_4);
        uVar1 = *puVar8;
        local_10 = puVar8;
        if ((1 < uVar1) && ((uVar1 - 2 < 3 || uVar1 == 5 || (uVar1 - 2 == 7)))) {
          local_16 = ECAPPENDPHGRTRP(0x1118,&local_14,unaff_SS,(uint *)puVar8);
          if (local_16 != 0) break;
        }
        local_8 = local_8 + 1;
      }
      goto LAB_1030_0e5f;
    }
  }
  local_16 = 0x400;
LAB_1030_0e5f:
  FREEHVNULL(0x1118,(undefined2)local_14);
  FREEPVNULL(0x1118,(int)lVar7);
  ((undefined2 *)param_2)[1] = 0;
  *param_2 = 0;
  return local_16;
}



undefined2 __stdcall16far ECTEXTIZEHGRTRP(undefined2 *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  int *piVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 local_1a;
  undefined2 local_a;
  int local_8;
  
  uVar11 = 0x10b0;
  local_a = 0;
  uVar10 = 0x1010;
  iVar1 = LSTRLEN(unaff_CS,0x27d);
  uVar7 = param_2._2_2_;
  iVar2 = CCHOFHGRTRP(0x1118,(undefined2 *)param_2);
  uVar9 = param_2._2_2_;
  iVar3 = CTRPOFHGRTRP(0x1118,(undefined2 *)param_2);
  iVar4 = CCHQUOTES(uVar9,uVar7,uVar10,uVar11);
  iVar2 = iVar2 + (iVar4 + iVar1) * iVar3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  piVar8 = (int *)HVALLOCFN(0x1118,0);
  uVar9 = (undefined2)((ulong)piVar8 >> 0x10);
  piVar5 = (int *)piVar8;
  if (piVar8 == (int *)0x0) {
    local_a = 0x400;
  }
  else {
    **(undefined1 **)piVar8 = 0;
    local_1a = (int *)CONCAT22(((undefined2 *)param_2)[1],(int *)*param_2);
    local_8 = 0;
    while( true ) {
      uVar7 = (undefined2)((ulong)local_1a >> 0x10);
      piVar6 = (int *)local_1a;
      if (*local_1a == 0) break;
      GETDISPLAYNAMEPTRP(iVar2 - local_8,*piVar8 + local_8,piVar5[1],piVar6,uVar7);
      piVar6 = (int *)((int)piVar6 + piVar6[2] + piVar6[3] + 8);
      local_1a = (int *)CONCAT22(uVar7,piVar6);
      if (*piVar6 != 0) {
        local_8 = SZAPPEND(0x1118,*piVar8,piVar5[1],0x27d);
        local_8 = local_8 - *piVar8;
      }
    }
  }
  *param_1 = piVar5;
  ((undefined2 *)param_1)[1] = uVar9;
  return local_a;
}



void __stdcall16far _TRPOBJ__CTOR(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x20);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _EDOBJ__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 10) = 0x498;
    *(undefined2 *)((int)uVar3 + 0xc) = 0x10a8;
  }
  return;
}



undefined2 __stdcall16far
_TRPOBJ_ECINSTALL(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = _TRPOBJ_ECSETPTRP(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x400;
  }
  return uVar2;
}



void __stdcall16far _TRPOBJ__DTOR(undefined2 param_1,undefined4 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  if (param_2._2_2_ != 0 || (int)param_2 != 0) {
    uVar1 = unaff_CS;
    if (((*(int *)((int)param_2 + 0x10) != 0 || *(int *)((int)param_2 + 0xe) != 0) &&
        (*(int *)*(undefined4 *)((int)param_2 + 0xe) != 5)) &&
       (*(int *)*(undefined4 *)((int)param_2 + 0xe) != 2)) {
      uVar1 = 0x1118;
      FREEPVNULL(unaff_CS,*(undefined2 *)((int)param_2 + 0x1a));
    }
    FREEPVNULL(uVar1,*(undefined2 *)((int)param_2 + 0xe));
    if (param_2._2_2_ != 0 || (int)param_2 != 0) {
      _EDOBJ__DTOR(0x1118,param_1,(int)param_2);
    }
  }
  return;
}



undefined2 __stdcall16far _TRPOBJ_ECSETPTRP(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar4;
  undefined2 uVar6;
  long lVar7;
  int iVar3;
  undefined2 uVar5;
  
  puVar2 = (undefined2 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  uVar6 = 0x1030;
  switch(*param_1) {
  case 2:
  case 5:
    if (*(int *)(iVar3 + 0x1e) != 0) {
      uVar6 = 0x1118;
      FREEPV(0x1030,*(undefined2 *)(iVar3 + 0x1a));
    }
    *(undefined2 *)(iVar3 + 0x1e) = 0;
    *(undefined2 *)(iVar3 + 0x1a) = puVar2 + 4;
    *(undefined2 *)(iVar3 + 0x1c) = uVar4;
    break;
  case 3:
  case 4:
  case 9:
    if (puVar2[2] == 0) {
      iVar1 = CCHQUOTES(0x10b0);
      iVar1 = iVar1 + puVar2[3];
    }
    else {
      iVar1 = CCHQUOTES(0x10b0);
      iVar1 = iVar1 + puVar2[2];
    }
    lVar7 = PVALLOCFN(0x1030,0);
    if (lVar7 == 0) {
      return 0x400;
    }
    if (*(int *)(iVar3 + 0x1e) != 0) {
      FREEPV(0x1118,*(undefined2 *)(iVar3 + 0x1a));
    }
    uVar6 = 0x1118;
    *(undefined2 *)(iVar3 + 0x1e) = 1;
    *(undefined2 *)(iVar3 + 0x1a) = (int)lVar7;
    *(undefined2 *)(iVar3 + 0x1c) = (int)((ulong)lVar7 >> 0x10);
    GETDISPLAYNAMEPTRP(iVar1 + 1,lVar7,puVar2,uVar4);
    break;
  default:
    uVar6 = 0x1030;
  }
  if (*(int *)(iVar3 + 0x10) != 0 || *(int *)(iVar3 + 0xe) != 0) {
    FREEPV(uVar6,*(undefined2 *)(iVar3 + 0xe));
  }
  *(undefined2 *)(iVar3 + 0xe) = puVar2;
  *(undefined2 *)(iVar3 + 0x10) = uVar4;
  *(undefined2 *)(iVar3 + 0x12) = 0;
  *(undefined2 *)(iVar3 + 0x14) = 0;
  return 0;
}



undefined2 __stdcall16far
_TRPOBJ_ECDRAW(int param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4,
              undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  puVar1 = (undefined4 *)param_5;
  if ((*(int *)*(undefined4 *)((int)puVar1 + 0xe) == 5) ||
     (uVar3 = unaff_CS, *(int *)*(undefined4 *)((int)puVar1 + 0xe) == 9)) {
    uVar3 = 0x1118;
    _DCX_SETFONT(unaff_CS,*(int *)((int)*param_5 + 0x39) + 1,param_3);
  }
  _DCX_DRAWTEXT(uVar3,0xffff,*(undefined2 *)((int)puVar1 + 0x1a),*(undefined2 *)(puVar1 + 7),
                (undefined2 *)param_2,param_2._2_2_,param_3);
  if ((*(byte *)((int)*param_5 + 0x14) & 0x10) == 0) {
    _PT__CTORKFI_I__(0x1118,((undefined2 *)param_2)[3],*param_2,&local_12);
    local_a = local_12;
    local_8 = local_10;
    _PT__CTORKFI_I__(0x1118,((undefined2 *)param_2)[3],((undefined2 *)param_2)[2],&local_6);
    local_a = local_a + *(int *)((int)puVar1 + 0x16);
    local_8 = local_8 + *(int *)(puVar1 + 6);
    local_e = local_6 + *(int *)((int)puVar1 + 0x16);
    local_c = local_4 + *(int *)(puVar1 + 6);
    _DCX_DRAWLINE(0x1118,local_e,local_c,local_a,local_8,param_3);
  }
  if (param_1 != 0) {
    _DCX_INVERTRC(0x1118,(undefined2 *)param_2,param_2._2_2_,param_3);
  }
  return 0;
}



undefined2 * __stdcall16far _TRPOBJ_DIMFRAME(undefined2 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  int local_7c;
  int local_7a;
  undefined1 local_78 [90];
  undefined2 *local_1e;
  undefined1 local_1a [4];
  int local_16;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined4 *)param_2;
  if (*(int *)(puVar2 + 5) == 0) {
    _DCX__CTORKFKPCWIN__I__
              (unaff_CS,0,*(undefined2 *)param_2,*(undefined2 *)((int)puVar2 + 2),local_78);
    _TXM__CTORKF_(0x1118,local_1a);
    local_7a = *(int *)((int)*param_2 + 0x39);
    if ((*(int *)*(undefined4 *)((int)puVar2 + 0xe) == 5) ||
       (*(int *)*(undefined4 *)((int)puVar2 + 0xe) == 9)) {
      local_7c = 1;
    }
    else {
      local_7c = 0;
    }
    _DCX_SETFONT(0x1118,local_7a + local_7c,local_78);
    _DCX_MEASURETEXT(0x1118,0xffff,*(undefined2 *)((int)puVar2 + 0x1a),*(undefined2 *)(puVar2 + 7),
                     &local_a,unaff_SS,local_78);
    _DIM__CTORKFI_I__(0x1118,local_4 - local_8,local_6 - local_a,&local_80);
    *(undefined2 *)((int)puVar2 + 0x12) = local_80;
    *(undefined2 *)(puVar2 + 5) = local_7e;
    _DCX_GETTEXTMETRICS(0x1118,local_1a,unaff_SS,local_78);
    _PT__CTORKFI_I__(0x1118,(local_16 >> 1) - local_16,0,&local_84);
    *(undefined2 *)((int)puVar2 + 0x16) = local_84;
    *(undefined2 *)(puVar2 + 6) = local_82;
    (*(code *)*local_1e)(0x1118,0,local_78);
  }
  uVar1 = *(undefined2 *)(puVar2 + 5);
  *param_1 = *(undefined2 *)((int)puVar2 + 0x12);
  param_1[1] = uVar1;
  return param_1;
}



undefined4 __stdcall16far _TRPOBJ_PTRP(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x10),*(undefined2 *)((int)param_1 + 0xe));
}



int * __stdcall16far GETDISPLAYNAMEPTRP(int *param_1,byte *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_3;
  switch(*param_3 + -1) {
  case 0:
  case 1:
  case 4:
  case 5:
    piVar2 = (int *)SZCOPYN(0x1030,param_1,(byte *)param_2,param_2._2_2_,piVar2 + 4);
    break;
  case 2:
  case 3:
  case 8:
    if (piVar2[2] == 0) {
      FORMATSTRING1(0x1030,(int)piVar2 + piVar2[2] + 8,param_3._2_2_,0x35,0x1010,param_1,
                    (byte *)param_2);
    }
    else {
      SZCOPYN(0x1030,param_1,(byte *)param_2,param_2._2_2_,piVar2 + 4);
    }
    piVar2 = (int *)LSTRLEN(0x1118,(byte *)param_2);
    if ((int *)0x23 < piVar2) {
      iVar1 = LSTRLEN(0x1118,99);
      piVar2 = (int *)(iVar1 + 0x24);
      if (piVar2 < param_1) {
        ((byte *)param_2)[0x23] = 0;
        SZAPPEND(0x1118,(byte *)param_2,param_2._2_2_,99);
        piVar2 = (int *)(uint)*param_2;
        if (*(byte *)0x8d == *param_2) {
          iVar1 = LSTRLEN(0x1118,(byte *)param_2);
          piVar2 = (int *)LSTRLEN(0x1118,0x45);
          if ((int *)((int)piVar2 + iVar1 + 1) < param_1) {
            piVar2 = (int *)SZAPPEND(0x1118,(byte *)param_2,param_2._2_2_,0x45);
          }
        }
      }
    }
  }
  return piVar2;
}



void __stdcall16far FUN_1030_1628(int param_1,undefined2 *param_2)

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
    if (param_1 == 1) {
      *param_2 = 3;
      puVar2[1] = DAT_10b0_0044;
      uVar1 = DAT_10b0_0046;
    }
    else {
      if (param_1 != 2) {
        return;
      }
      *param_2 = 3;
      puVar2[1] = DAT_10b0_0040;
      uVar1 = DAT_10b0_0042;
    }
    puVar2[2] = uVar1;
  }
  return;
}



void __cdecl16far FUN_1030_16ae(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar3 = 0x10b0;
  iVar4 = 0;
  while( true ) {
    if (DAT_10b0_0050 <= iVar4) {
      return;
    }
    if (*(int *)(iVar4 * 2 + 0x52) == unaff_SS) break;
    iVar4 = iVar4 + 1;
  }
  if (DAT_10b0_02ae == 0) {
    uVar2 = *(undefined2 *)(iVar4 * 4 + 0x11e);
    uVar1 = GLOBALHANDLE();
    GLOBALUNLOCK(0x1118,uVar1,uVar2,uVar3,iVar4,uVar1);
    GLOBALFREE(0x1118,uVar1);
  }
  else {
    FREEPV(unaff_CS,*(undefined2 *)(iVar4 * 4 + 0x11c));
  }
  *(undefined2 *)(iVar4 * 2 + 0x52) = 0;
  if (DAT_10b0_0050 - iVar4 == 1) {
    DAT_10b0_0050 = DAT_10b0_0050 + -1;
  }
  DAT_10b0_02ac = DAT_10b0_02ac + -1;
  DAT_10b0_004a = 0;
  DAT_10b0_004e = 0;
  DAT_10b0_004c = 0;
  return;
}



long __stdcall16far FUN_1038_0000(int param_1,int param_2)

{
  undefined2 unaff_CS;
  long lVar1;
  
                    // Segment:    8
                    // Offset:     00007da0
                    // Length:     183b
                    // Min Alloc:  183c
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  lVar1 = CONCAT22(param_2,param_1);
  if (param_2 == 0 && param_1 == 0) {
    lVar1 = _NEWFN(unaff_CS,0x1e);
  }
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  return lVar1;
}



ulong __stdcall16far
FUN_1038_0038(int *param_1,undefined2 param_2,byte param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,int param_9,int param_10,
             int *param_11)

{
  undefined2 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar11;
  ulong uVar12;
  int *piVar13;
  undefined2 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 local_1a;
  undefined4 local_16;
  int local_12;
  ulong local_10;
  undefined1 local_c [4];
  int local_8;
  int local_6;
  int local_4;
  
  local_16._2_2_ = 0;
  local_16._0_2_ = 0;
  local_4 = 0;
  local_6 = 0;
  uVar8 = (undefined2)((ulong)param_11 >> 0x10);
  piVar5 = (int *)param_11;
  *param_11 = 0;
  piVar5[1] = -1;
  piVar5[2] = -1;
  local_12 = CCHSTRIPWHITEFROMSZ(unaff_CS,1,1,param_9);
  local_12 = local_12 + 1;
  piVar5[3] = 1;
  if ((param_3 & 1) != 0) {
    piVar5[3] = 2;
  }
  uVar11 = PVALLOCFN(0x1118,0x10);
  iVar6 = (int)((ulong)uVar11 >> 0x10);
  piVar5[4] = (int)uVar11;
  piVar5[5] = iVar6;
  if (iVar6 == 0 && piVar5[4] == 0) {
LAB_1038_00b0:
    uVar3 = 10;
  }
  else {
    puVar1 = *(undefined2 **)(piVar5 + 4);
    uVar9 = (undefined2)((ulong)puVar1 >> 0x10);
    puVar7 = (undefined2 *)puVar1;
    puVar7[3] = 0;
    puVar7[2] = 0;
    *puVar1 = 0xf001;
    puVar7[1] = 0;
    uVar12 = BUILDFLV(0x1118,param_9,param_10,local_12,0,0,puVar7 + 2);
    if ((uVar12 == 0) && ((param_3 & 1) != 0)) {
      local_1a._2_2_ = 0;
      local_1a._0_2_ = 0;
      uVar9 = (undefined2)((ulong)*(undefined4 *)(piVar5 + 4) >> 0x10);
      iVar6 = (int)*(undefined4 *)(piVar5 + 4);
      *(undefined2 *)(iVar6 + 0xe) = 0;
      *(undefined2 *)(iVar6 + 0xc) = 0;
      *(undefined2 *)(iVar6 + 8) = 0xf000;
      *(undefined2 *)(iVar6 + 10) = 0;
      local_10 = uVar12;
      uVar12 = BUILDFLV(0x1118,&local_1a,unaff_SS,4,0x5003,0,iVar6 + 0xc);
    }
    if (uVar12 == 0) {
      piVar5[0xd] = 0;
      piVar5[0xc] = 0;
      piVar5[10] = -1;
      piVar5[0xb] = -1;
      local_10 = uVar12;
      uVar12 = NSOPENLIST(0x1118,piVar5 + 1,uVar8,local_c,unaff_SS,0,0,piVar5[4],piVar5[5],piVar5[3]
                          ,piVar5[3] >> 0xf,param_7,param_8,piVar5 + 6,uVar8,0,0x1040,param_5);
    }
    if (uVar12 != 0) {
      return uVar12;
    }
    iVar6 = piVar5[1];
    iVar17 = piVar5[2];
    piVar5[10] = iVar6;
    piVar5[0xb] = iVar17;
    piVar13 = &local_6;
    uVar9 = 0x1118;
    local_10 = uVar12;
    uVar12 = NSGETENTRIES(0x1118,piVar13,unaff_SS,2,0,iVar6);
    if ((uVar12 != 0) && (uVar12 != 0x11)) {
      return uVar12;
    }
    if (local_4 == 0 && local_6 == 0) {
      *param_11 = 0;
      uVar3 = 7;
      goto LAB_1038_00b3;
    }
    iVar15 = 0x1118;
    uVar14 = 0x200;
    iVar6 = local_6;
    iVar16 = local_4;
    local_10 = uVar12;
    iVar4 = DWENTRIESOFLPIBF(0x1118,local_6);
    *param_11 = iVar4;
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    if (iVar4 == 1) {
      iVar6 = local_4;
      uVar11 = LPFLVNOFLPIBF(0x1118,0,local_6);
      uVar14 = (undefined2)((ulong)uVar11 >> 0x10);
      iVar4 = (int)uVar11;
      iVar15 = *(int *)(iVar4 + 4) + 8;
      local_1a = PVALLOCFN(0x1118,0);
      if (local_1a == 0) goto LAB_1038_00b0;
      COPYRGB(0x1118,*(int *)(iVar4 + 4) + 8,local_1a,iVar4);
      lVar2 = local_1a;
      if (local_10 != 0x11) {
        local_4 = 0;
        local_6 = 0;
        piVar13 = (int *)piVar5[2];
        NSGETENTRIES(0x1118,&local_6,unaff_SS,2,0,piVar5[1]);
        lVar2 = local_1a;
        if (local_4 != 0 || local_6 != 0) {
          *param_11 = *param_11 + 1;
          uVar9 = local_1a._2_2_;
          FREEPV(0x1118,(int)local_1a);
          goto LAB_1038_02a0;
        }
      }
      local_1a._2_2_ = (int)((ulong)lVar2 >> 0x10);
      local_1a._0_2_ = (int)lVar2;
      *param_1 = (int)local_1a;
      ((int *)param_1)[1] = local_1a._2_2_;
    }
    else {
LAB_1038_02a0:
      if ((param_3 & 2) != 0) {
        uVar3 = 0x1c;
        goto LAB_1038_00b3;
      }
      if (1 < *param_11) {
        piVar5[6] = param_9;
        piVar5[7] = param_10;
        piVar5[9] = 0;
        piVar5[8] = 0;
        piVar5[0xe] = (uint)((param_3 & 4) == 0);
        local_16 = PAPP(0x1118,uVar9,piVar13,uVar14,iVar15,iVar6,iVar16,iVar17);
        uVar9 = (undefined2)((ulong)local_16 >> 0x10);
        _CURSOR_PUSH(0x1118,0,0x7f02,(int)local_16 + 0x44);
        local_8 = TMCMODALDIALOGPARAMFROMHWND(0x1118,0,0,piVar5 + 6,uVar8,0x28c9,0x1008);
        uVar11 = PAPP(0x1118,param_2,uVar9);
        local_1a._2_2_ = (int)((ulong)uVar11 >> 0x10);
        local_1a._0_2_ = (int)uVar11 + 0x44;
        local_16 = uVar11;
        _CURSOR_POP(0x1118,(int)local_1a);
        if (local_8 == 2) {
          local_10._0_2_ = 9;
        }
        else {
          if (local_8 == 0x35) {
            iVar6 = piVar5[9];
            *param_1 = piVar5[8];
            ((int *)param_1)[1] = iVar6;
            return 0;
          }
          if (local_8 == -1) {
            local_10._0_2_ = 10;
          }
          else {
            local_10._0_2_ = 5;
          }
        }
        return (ulong)(uint)local_10;
      }
    }
    uVar3 = 0;
  }
LAB_1038_00b3:
  return (ulong)uVar3;
}



void __stdcall16far FUN_1038_03a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  uVar6 = unaff_CS;
  if (piVar1[5] != 0 || piVar1[4] != 0) {
    while (piVar1[3] = piVar1[3] + -1, -1 < piVar1[3]) {
      iVar3 = piVar1[3] * 8;
      uVar5 = (undefined2)((ulong)*(undefined4 *)(piVar1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(piVar1 + 4);
      if (*(int *)(iVar2 + iVar3 + 6) != 0 || *(int *)(iVar2 + iVar3 + 4) != 0) {
        FREEPV(uVar6,*(undefined2 *)(iVar2 + iVar3 + 4));
        uVar6 = 0x1118;
      }
    }
    unaff_CS = 0x1118;
    FREEPVNULL(uVar6,piVar1[4]);
    piVar1[5] = 0;
    piVar1[4] = 0;
    piVar1[3] = 0;
  }
  if ((-1 < *param_1) && ((piVar1[1] != -1 || (piVar1[2] != -1)))) {
    NSCLOSELIST(unaff_CS,piVar1[1]);
    piVar1[1] = -1;
    piVar1[2] = -1;
  }
  *param_1 = 0;
  return;
}



long __stdcall16far
ABRESOLVENAME(undefined2 param_1,undefined2 param_2,undefined2 *param_3,char *param_4,
             undefined2 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  undefined2 uVar14;
  int unaff_SS;
  bool bVar15;
  byte *pbVar16;
  long lVar17;
  long lVar18;
  char *pcVar19;
  char *pcVar20;
  undefined2 uVar21;
  byte *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  byte *local_14;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar21 = 0x10b0;
  local_20 = (byte *)0x0;
  local_18._0_2_ = (byte *)0x0;
  lVar17 = 0;
  local_a._2_2_ = 0;
  local_a._0_2_ = 0;
  if ((param_4._2_2_ == (char *)0x0 && (char *)param_4 == (char *)0x0) || (*param_4 == '\0')) {
    return 2;
  }
  pcVar19 = (char *)param_4;
  pcVar20 = param_4._2_2_;
  local_1c = (char *)SZFINDCH(unaff_CS,0x5b,(char *)param_4);
  iVar10 = (int)((ulong)local_1c >> 0x10);
  iVar9 = 0;
  local_6 = local_1c;
  if (local_1c != (char *)0x0) {
    pcVar19 = param_4._2_2_;
    iVar8 = LSTRLEN(0x1118,(char *)param_4);
    bVar15 = false;
    while (iVar9 = iVar10, (char *)local_1c < (char *)param_4 + iVar8) {
      if (bVar15) {
        bVar15 = false;
      }
      else {
        if (*local_1c == ']') break;
        bVar15 = *local_1c == '\\';
      }
      local_1c = (char *)CONCAT22(local_1c._2_2_,(char *)local_1c + 1);
    }
  }
  uVar14 = 0x1118;
  uVar13 = (undefined2)((ulong)param_3 >> 0x10);
  if (local_6._2_2_ != 0 || (char *)local_6 != (char *)0x0) {
    if ((((local_1c._2_2_ != 0 || (char *)local_1c != (char *)0x0) && (*local_6 == '[')) &&
        (*local_1c == ']')) && (1 < (int)(char *)local_1c - (int)(char *)local_6)) {
      *local_1c = '\0';
      pbVar16 = (byte *)PVALLOCFN(0x1118,0x10);
      uVar2 = CONCAT22(local_a._2_2_,(undefined2)local_a);
      uVar21 = (undefined2)((ulong)pbVar16 >> 0x10);
      local_20 = (byte *)pbVar16;
      lVar3 = 0;
      if (pbVar16 == (byte *)0x0) goto LAB_1038_0dcf;
      local_18 = (byte *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
      local_14 = pbVar16;
      while( true ) {
        pbVar6 = local_14;
        uVar14 = (undefined2)((ulong)local_18 >> 0x10);
        pbVar12 = (byte *)local_18;
        if (*local_18 == 0) break;
        pbVar4 = (byte *)local_14;
        pbVar11 = pbVar12;
        if (*local_18 == 0x5c) {
          pbVar11 = pbVar12 + 1;
          local_18 = (byte *)CONCAT22(uVar14,pbVar11);
          bVar1 = *pbVar11;
          if (bVar1 == 0x78) {
            if (((pbVar12[2] == 0) || ((*(byte *)(pbVar12[2] + 0x3c4) & 4) == 0)) ||
               ((pbVar12[3] == 0 || ((*(byte *)(pbVar12[3] + 0x3c4) & 4) == 0)))) {
              local_14 = (byte *)CONCAT22(local_14._2_2_,(byte *)local_14 + 1);
              pbVar5 = local_14;
              *pbVar6 = 0x5c;
              local_14 = (byte *)CONCAT22(local_14._2_2_,pbVar4 + 2);
              *pbVar5 = 0x78;
            }
            else {
              bVar1 = pbVar12[4];
              pbVar12[4] = 0;
              bVar7 = HEXFROMSZ(0x1118,pbVar12 + 2);
              *local_14 = bVar7;
              if (bVar7 != 0) {
                local_14 = (byte *)CONCAT22(local_14._2_2_,(byte *)local_14 + 1);
              }
              pbVar12[4] = bVar1;
              local_18 = (byte *)CONCAT22(uVar14,pbVar12 + 3);
            }
          }
          else {
            if (0x78 < bVar1) goto LAB_1038_0c4c;
            if (bVar1 == 0x6e) {
              local_14 = (byte *)CONCAT22(local_14._2_2_,(byte *)local_14 + 1);
              *pbVar6 = 10;
            }
            else {
              if (bVar1 != 0x72) goto LAB_1038_0c4c;
              local_14 = (byte *)CONCAT22(local_14._2_2_,(byte *)local_14 + 1);
              *pbVar6 = 0xd;
            }
          }
        }
        else {
LAB_1038_0c4c:
          local_14 = (byte *)CONCAT22(local_14._2_2_,(byte *)local_14 + 1);
          *pbVar6 = *pbVar11;
        }
        local_18 = (byte *)CONCAT22(local_18._2_2_,(byte *)local_18 + 1);
      }
      if ((char *)param_4 < (char *)local_6) {
        lVar18 = PVALLOCFN(0x1118,0);
        uVar2 = CONCAT22(local_a._2_2_,(undefined2)local_a);
        local_18._0_2_ = (byte *)lVar18;
        if (lVar18 == 0) {
          *param_3 = (undefined2)local_a;
          ((undefined2 *)param_3)[1] = local_a._2_2_;
          lVar3 = 0;
          goto LAB_1038_0dcf;
        }
        SZCOPYN(0x1118,(char *)local_6 + (1 - (int)(char *)param_4),lVar18,(char *)param_4);
      }
      else {
        local_18._0_2_ = (byte *)0x0;
      }
      uVar14 = (byte *)local_18;
      iVar9 = LSTRLEN(0x1118,local_20);
      local_a = PTRPCREATE(0x1118,iVar9 + 1,(int)((ulong)pbVar16 >> 0x10),(byte *)pbVar16,uVar21,
                           uVar14);
      uVar2 = 0;
      lVar3 = 0;
      if (local_a == 0) goto LAB_1038_0dcf;
      FREEPV(0x1118,local_20);
      FREEPVNULL(0x1118,(byte *)local_18);
      lVar18 = local_a;
      goto LAB_1038_0dbd;
    }
  }
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    iVar10 = *(int *)&DAT_10b0_004c;
    iVar9 = *(int *)&DAT_10b0_004e;
  }
  else {
    uVar14 = 0x1050;
    iVar10 = FUN_1050_1343(pcVar19,pcVar20,uVar21);
  }
  if (iVar9 == 0 && iVar10 == 0) {
    lVar17 = 8;
  }
  else {
    lVar17 = FUN_1038_0e03(param_1,param_2,&local_a,unaff_SS,(char *)param_4,param_4._2_2_,param_5);
  }
  lVar18 = CONCAT22(local_a._2_2_,(undefined2)local_a);
  if (lVar17 != 0) {
    lVar18 = PTRPCREATE(uVar14,0,0,0,(char *)param_4,param_4._2_2_);
    uVar2 = 0;
    lVar3 = lVar17;
    if (lVar18 == 0) {
LAB_1038_0dcf:
      local_a = uVar2;
      FREEPVNULL(0x1118,local_20);
      FREEPVNULL(0x1118,(byte *)local_18);
      if (lVar3 != 0) {
        return lVar3;
      }
      return 10;
    }
  }
LAB_1038_0dbd:
  local_a._2_2_ = (undefined2)((ulong)lVar18 >> 0x10);
  local_a._0_2_ = (undefined2)lVar18;
  *param_3 = (undefined2)local_a;
  ((undefined2 *)param_3)[1] = local_a._2_2_;
  return lVar17;
}



ulong __stdcall16far
FUN_1038_0e03(uint param_1,undefined2 param_2,int *param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int extraout_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined1 local_24 [30];
  undefined4 local_6;
  
  uVar9 = 0x10b0;
  FUN_1038_0000(local_24,unaff_SS);
  local_6._0_2_ = 7;
  local_6._2_2_ = 0;
  bVar1 = false;
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    piVar2 = (int *)*(undefined2 *)&DAT_10b0_004c;
    iVar3 = *(int *)&DAT_10b0_004e;
  }
  else {
    unaff_CS = 0x1050;
    iVar3 = extraout_DX;
    piVar2 = (int *)FUN_1050_1343(uVar9);
  }
  local_30 = (int *)CONCAT22(iVar3,piVar2);
  if (iVar3 == 0 && piVar2 == (int *)0x0) {
    iVar3 = MBBMESSAGEBOX(unaff_CS,0x10,0,0,0xc4,0x1018,0xd);
    if (iVar3 == 0) {
      MBBMESSAGEBOX(0x1118,0x1010,0,0,0xc4,0x1018,0xd);
    }
    return 8;
  }
  if (piVar2[8] == 0 && piVar2[7] == 0) {
    uVar5 = FUN_1038_1202(0,0);
    local_28 = 0;
    if (uVar5 == 0) goto LAB_1038_0eae;
  }
  else {
LAB_1038_0eae:
    uVar6 = FUN_1038_0038(&local_2c,unaff_SS,param_6,param_1 & 0xfffe,param_2,piVar2[3],piVar2[4],
                          piVar2[7],piVar2[8],param_4,param_5,local_24,unaff_SS);
    uVar5 = CONCAT22(local_6._2_2_,(undefined2)local_6);
    local_6 = uVar6;
    if (uVar6 == 0) {
      local_6 = uVar5;
    }
    bVar1 = uVar6 == 0;
    local_28 = uVar6;
    FUN_1038_03a0(local_24,unaff_SS);
    if (local_6 == 9) {
      return 9;
    }
    if (local_6 == 0x1c) {
      return 0x1c;
    }
    uVar5 = local_28;
    if (local_6 == 10) {
      return 10;
    }
  }
  local_28 = uVar5;
  if (!bVar1) {
    if (piVar2[0x10] == 0 && piVar2[0xf] == 0) {
      uVar5 = FUN_1038_1202(piVar2 + 0xd,iVar3);
      local_28 = uVar5;
      if ((uVar5 != 0) || (uVar5 = 0, piVar2[0x10] == 0 && piVar2[0xf] == 0)) goto LAB_1038_105a;
    }
    if (piVar2[8] == 0 && piVar2[7] == 0) {
      uVar5 = 7;
    }
    else {
      local_28 = uVar5;
      uVar5 = NSCOMPARENSIDS(unaff_CS,piVar2[0xf],piVar2[0x10],piVar2[7],piVar2[8],piVar2[3]);
      unaff_CS = 0x1118;
    }
    local_28 = uVar5;
    if (uVar5 == 7) {
      uVar5 = FUN_1038_0038(&local_2c,unaff_SS,param_6,param_1 & 0xfffe,param_2,piVar2[3],piVar2[4],
                            piVar2[0xf],piVar2[0x10],param_4,param_5,local_24,unaff_SS);
      if (uVar5 == 0) {
        bVar1 = true;
      }
      else if ((uVar5 != local_6) && (local_6 == 7)) {
        local_6 = uVar5;
      }
      local_28 = uVar5;
      FUN_1038_03a0(local_24,unaff_SS);
      if (local_6 == 9) {
        return 9;
      }
      if (local_6 == 0x1c) {
        return 0x1c;
      }
      if (local_6 == 10) {
        return 10;
      }
    }
  }
LAB_1038_105a:
  if (((!bVar1) && (piVar2[1] == 0)) && (*local_30 != 0)) {
    uVar5 = FUN_1038_0038(&local_2c,unaff_SS,param_6,param_1,param_2,piVar2[3],piVar2[4],piVar2[0xb]
                          ,piVar2[0xc],param_4,param_5,local_24,unaff_SS);
    if (uVar5 == 0) {
      bVar1 = true;
    }
    else if ((uVar5 != local_6) && (local_6 == 7)) {
      local_6 = uVar5;
    }
    local_28 = uVar5;
    FUN_1038_03a0(local_24,unaff_SS);
    if (local_6 == 9) {
      return 9;
    }
    if (local_6 == 0x1c) {
      return 0x1c;
    }
    if (local_6 == 10) {
      return 10;
    }
  }
  if (bVar1) {
    uVar9 = IFLVFINDFIDINLPIBF(unaff_CS,local_2c,local_2a,0);
    uVar7 = LPFLVNOFLPIBF(0x1118,uVar9,local_2c);
    iVar3 = IFLVFINDFIDINLPIBF(0x1118,local_2c,local_2a,0x5003);
    if (-1 < iVar3) {
      LPFLVNOFLPIBF(0x1118,iVar3,local_2c);
    }
    uVar9 = IFLVFINDFIDINLPIBF(0x1118,local_2c,local_2a,0x3000);
    uVar8 = LPFLVNOFLPIBF(0x1118,uVar9,local_2c);
    uVar9 = (undefined2)((ulong)uVar8 >> 0x10);
    uVar7 = PTRPCREATE(0x1118,*(undefined2 *)((int)uVar8 + 4),(int)uVar8 + 8,uVar9,(int)uVar7 + 8,
                       (int)((ulong)uVar7 >> 0x10));
    uVar9 = (undefined2)((ulong)param_3 >> 0x10);
    *param_3 = (int)uVar7;
    ((int *)param_3)[1] = (int)((ulong)uVar7 >> 0x10);
    FREEPV(0x1118,local_2c);
    if (((int *)param_3)[1] == 0 && *param_3 == 0) {
      uVar4 = 10;
    }
    else {
      uVar4 = 0;
    }
    local_6 = (ulong)uVar4;
  }
  return local_6;
}



ulong __stdcall16far FUN_1038_1202(int *param_1,int param_2)

{
  undefined2 in_DX;
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  int unaff_SS;
  ulong uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined2 local_1c;
  undefined4 local_1a;
  int local_16;
  undefined2 local_14 [2];
  undefined4 local_10;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    piVar2 = (int *)*(undefined2 *)&DAT_10b0_004c;
    in_DX = *(undefined2 *)&DAT_10b0_004e;
  }
  else {
    unaff_CS = 0x1050;
    piVar2 = (int *)FUN_1050_1343(0x10b0);
  }
  local_20 = (int *)CONCAT22(in_DX,piVar2);
  local_c = -1;
  local_a = -1;
  local_4 = 0;
  uVar4 = 0x1118;
  local_1a = NSOPENHIERARCHY(unaff_CS,&local_c,unaff_SS,&local_26,unaff_SS,piVar2[3]);
  if (local_1a == 0) {
    local_1c = FINDFIDINDEXINSCHEMA(0x1118,local_26,local_24,0x5000);
    local_22 = FINDFIDINDEXINSCHEMA(0x1118,local_26,local_24,0x5001);
    uVar8 = CONCAT22(local_10._2_2_,(undefined2)local_10);
    do {
      uVar4 = 0x1118;
      local_10 = uVar8;
      uVar5 = NSGETENTRIES(0x1118,local_14,unaff_SS,1,0,local_c);
      local_1a = uVar5;
      if (uVar5 != 0) goto LAB_1038_12ad;
      uVar4 = 0x1118;
      lVar6 = DWENTRIESOFLPIBF(0x1118,local_14[0]);
      if (lVar6 == 0) goto LAB_1038_12ad;
      uVar7 = LPFLVNOFLPIBF(0x1118,0,local_14[0]);
      local_8 = LPFLVNOFLPIBF(0x1118,local_1c,(int)uVar7);
      uVar8 = LPFLVNOFLPIBF(0x1118,local_22,(int)uVar7);
    } while ((*(int *)((int)uVar8 + 8) == 0) || (*(int *)((int)local_8 + 8) != 0));
    piVar2 = param_1;
    iVar1 = param_2;
    if (param_2 == 0 && param_1 == (int *)0x0) {
      piVar2 = (int *)local_20 + 5;
      iVar1 = local_20._2_2_;
    }
    uVar4 = 0x1050;
    local_10 = uVar8;
    local_16 = FUN_1050_0993(0,0,piVar2,iVar1,uVar7);
    if (local_16 == 0) {
      local_4 = 1;
    }
    else {
      local_1a = 10;
    }
LAB_1038_12ad:
    if ((((local_1a == 0) || (local_1a == 0x11)) && (local_4 == 0)) &&
       (param_2 == 0 && param_1 == (int *)0x0)) {
      local_1a._2_2_ = 0;
      local_1a._0_2_ = 0;
      if (*local_20 == 0) {
        local_1a._0_2_ = 5;
      }
      else {
        CBSIZEPV(uVar4,((int *)local_20)[0xb]);
        uVar4 = 0x1118;
        uVar8 = PVALLOCFN(0x1118,0);
        uVar3 = (undefined2)((ulong)local_20 >> 0x10);
        piVar2 = (int *)local_20;
        piVar2[7] = (int)uVar8;
        piVar2[8] = (int)((ulong)uVar8 >> 0x10);
        if (piVar2[8] != 0 || piVar2[7] != 0) {
          iVar1 = piVar2[8];
          iVar10 = piVar2[7];
          iVar9 = piVar2[0xc];
          uVar4 = CBSIZEPV(0x1118,piVar2[0xb]);
          COPYRGB(0x1118,uVar4,iVar9,iVar10,iVar1);
          uVar4 = 0x1118;
          uVar8 = SZDUPSZ(0x1118,((int *)local_20)[9]);
          uVar3 = (undefined2)((ulong)local_20 >> 0x10);
          piVar2 = (int *)local_20;
          piVar2[5] = (int)uVar8;
          piVar2[6] = (int)((ulong)uVar8 >> 0x10);
          if (piVar2[6] == 0 && piVar2[5] == 0) {
            uVar4 = 0x1118;
            FREEPV(0x1118,piVar2[7]);
            uVar3 = (undefined2)((ulong)local_20 >> 0x10);
            ((int *)local_20)[8] = 0;
            ((int *)local_20)[7] = 0;
            local_1a = 10;
          }
          else {
            piVar2[1] = 1;
          }
          goto LAB_1038_143f;
        }
        local_1a._0_2_ = 10;
      }
      local_1a = (ulong)(uint)local_1a;
    }
  }
LAB_1038_143f:
  if ((local_c != -1) || (local_a != -1)) {
    NSCLOSELIST(uVar4,local_c);
  }
  return local_1a;
}



void __stdcall16far FUN_1038_1462(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  int local_3c;
  undefined2 local_3a;
  int local_38;
  undefined2 local_36;
  int local_34;
  undefined2 local_32;
  undefined2 *local_30;
  int local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined1 local_a [4];
  undefined2 local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  local_30 = (undefined2 *)_DIALOG_PAPPWIN(unaff_CS,*param_1);
  local_6 = *local_30;
  local_4 = FUN_1078_1a27(1,puVar3 + 0x27,uVar5,0xd8,0x1020,0xbd,0x1020,0xb1,0x1020,local_6);
  if (local_4 != 1) {
    return;
  }
  local_c = 0;
  local_e = 0;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(puVar3 + 0x20) >> 0x10);
  iVar4 = (int)*(undefined4 *)(puVar3 + 0x20);
  local_38 = *(int *)(iVar4 + 0x22);
  local_36 = *(undefined2 *)(iVar4 + 0x24);
  local_2a = *(undefined2 *)(local_38 + 0x32);
  local_28 = *(undefined2 *)(local_38 + 0x34);
  if ((puVar3[0xa9] == 0) && (*(char *)(puVar3 + 0x27) == '\0')) {
    return;
  }
  local_34 = puVar3[2];
  local_3a = puVar3[3];
  local_3c = local_34 + 0x44;
  local_32 = local_3a;
  _CURSOR_PUSH(0x1078,0,0x7f02,local_3c);
  local_20 = 0;
  local_22 = 0;
  local_26 = 0xf001;
  local_24 = 0;
  local_18 = 0;
  local_1a = 0;
  local_1e = 0xf000;
  local_1c = 0;
  puVar2 = puVar3 + 0x27;
  iVar4 = LSTRLEN(0x1118,puVar2);
  if (iVar4 != 0) {
    uVar9 = 0;
    uVar8 = 0;
    uVar6 = uVar5;
    local_2c = CCHSTRIPWHITEFROMSZ(0x1118,1,1,puVar2);
    local_2c = local_2c + 1;
    lVar7 = BUILDFLV(0x1118,puVar2,uVar5,local_2c,uVar6,uVar8,uVar9);
    if (lVar7 != 0) {
LAB_1038_1593:
      uVar6 = 0x1040;
      local_12 = lVar7;
      FUN_1040_07a8(0,0,0x10,0x42,0x1018);
      goto LAB_1038_1640;
    }
    if (puVar3[0xbb] == 0) {
      local_3a = 0;
      local_3c = 0;
      local_e = 2;
      local_c = 0;
      local_12 = lVar7;
      lVar7 = BUILDFLV(0x1118,&local_3c,unaff_SS,4,0x5003,0,&local_1a);
      local_12 = 0;
      if (lVar7 != 0) goto LAB_1038_1593;
    }
    else {
      local_e = 1;
      local_c = 0;
      local_12 = 0;
    }
  }
  uVar6 = 0x1078;
  lVar7 = FUN_1078_13d8(local_2a,local_28,0x1151,0x1070,&local_26,unaff_SS,local_e,local_c,&local_16
                        ,unaff_SS,puVar3[0xac],puVar3[0xad]);
  local_12 = lVar7;
  if (lVar7 != 0) {
    uVar6 = 0x1040;
    FUN_1040_066f(0,0,lVar7,puVar3[0xb4],puVar3[0xb5]);
  }
LAB_1038_1640:
  FREEPVNULL(uVar6,local_22);
  uVar6 = 0x1118;
  FREEPVNULL(0x1118,local_1a);
  if (local_12 == 0) {
    lVar7 = NSGETENTRIES(0x1118,local_a,unaff_SS,1,0,local_16);
    local_12 = lVar7;
    if (lVar7 == 0) {
      local_42 = 0;
      local_44 = 0;
      local_40 = 1;
      local_3e = 0;
      lVar7 = NSSETFRACPOS(0x1118,&local_44,unaff_SS,local_16);
      local_12 = lVar7;
      if (lVar7 == 0) {
        uVar6 = 0x1078;
        lVar7 = FUN_1078_146a(0,0,puVar3[0xbb],&local_16,unaff_SS,puVar3[0x20],puVar3[0x21],local_2a
                              ,local_28);
        local_12 = lVar7;
      }
      else {
        uVar6 = 0x1040;
        FUN_1040_066f(0,0,lVar7,puVar3[0xb4],puVar3[0xb5]);
      }
      if (local_12 == 0) {
        puVar3[0x24] = local_16;
        puVar3[0x25] = local_14;
        uVar8 = uVar5;
        iVar4 = LSTRLEN(uVar6,puVar3 + 0x27);
        puVar3[0xa9] = (uint)(iVar4 != 0);
        local_3c = FUN_1078_10d1((uint)(iVar4 != 0),puVar3,uVar5);
        if (local_3c != 0) {
          puVar1 = (undefined2 *)((int)*(undefined4 *)(puVar3 + 6) + 0x40);
          (*(code *)*puVar1)(0x1078,local_3c,puVar3[0x1c],puVar3[0x1d],puVar3,uVar5,uVar8);
        }
        uVar6 = (undefined2)((ulong)*(undefined4 *)(puVar3 + 0x20) >> 0x10);
        iVar4 = (int)*(undefined4 *)(puVar3 + 0x20);
        iVar4 = _LBXC_CCEMARKED(0x1078,1,*(undefined2 *)(*(int *)(iVar4 + 0x22) + 0x32));
        puVar3[0xba] = (uint)(iVar4 < 1);
        uVar6 = 0x1068;
        FUN_1068_00c3(0xd,puVar3,uVar5);
      }
    }
    else {
      NSCLOSELIST(0x1118,local_16);
      if (local_12 == 0x11) {
        uVar6 = 0x1040;
        FUN_1040_07a8(0,0,0x30,0xeb,0x1018);
      }
      else {
        uVar6 = 0x1040;
        FUN_1040_066f(0,0,local_12,puVar3[0xb4],puVar3[0xb5]);
      }
    }
    local_34 = puVar3[2];
    local_32 = puVar3[3];
    iVar4 = local_34 + 0x44;
  }
  else {
    local_34 = puVar3[2];
    local_32 = puVar3[3];
    iVar4 = local_34 + 0x44;
    local_3c = iVar4;
    local_3a = local_32;
  }
  _CURSOR_POP(uVar6,iVar4);
  return;
}



void __stdcall16far FUN_1040_003b(void)

{
  undefined2 unaff_CS;
  undefined2 *in_stack_0000000a;
  
  _DIALOG_EXITMODAL(unaff_CS,0xffff,*in_stack_0000000a);
  return;
}



void __stdcall16far FUN_1040_005a(int param_1,int param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  
  puVar2 = (undefined2 *)param_3;
  if ((puVar2[0xe] == param_1) && (puVar2[0xf] == param_2)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(puVar2 + 6) + 0x10);
    (*(code *)*puVar1)();
    _DIALOG_EXITMODAL(unaff_CS,0x35,*param_3);
  }
  return;
}



void __stdcall16far FUN_1040_01a2(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  if ((param_1._2_2_ != 0 || (int)param_1 != 0) && (*(int *)((int)param_1 + 4) == 0xd)) {
    uVar4 = (undefined2)((ulong)param_2 >> 0x10);
    iVar3 = (int)param_2;
    if (*(int *)(iVar3 + 0x17a) == 0) {
      if ((*(byte *)((int)*(undefined4 *)(iVar3 + 0x1c) + 0x28) & 1) != 0) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 0xc) + 0x10);
        (*(code *)*puVar1)();
      }
    }
    else {
      if (*(int *)(iVar3 + 0x4c) == 0x10) {
        uVar2 = 0x16;
      }
      else if (*(int *)(iVar3 + 0x4c) == 0x11) {
        uVar2 = 0x17;
      }
      else {
        uVar2 = 0x1c;
      }
      FUN_1050_057e(0,0,uVar2,iVar3,uVar4);
    }
  }
  return;
}



undefined2 __stdcall16far
FUN_1040_0218(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  if (param_4._2_2_ != 0 || (int)param_4 != 0) {
    local_4 = *(int *)((int)param_4 + 4);
  }
  iVar1 = *(int *)((int)param_3 + 6);
  if (iVar1 == 0x464) {
    if (local_4 == 0xd) {
      return 0;
    }
    FUN_1050_057e(0,0,local_4,param_5,param_6);
  }
  else {
    if (iVar1 != 0x465) {
      return 0;
    }
    if ((((local_4 != 0x16) && (local_4 != 0x17)) && (local_4 != 0x1c)) && (local_4 != 0xd)) {
      return 0;
    }
  }
  return 1;
}



undefined2 __stdcall16far FUN_1040_058b(undefined4 param_1)

{
  *(undefined2 *)((int)param_1 + 0x1c) = 1;
  return 0x10b0;
}



undefined2 __stdcall16far
FUN_1040_05a2(uint param_1,char *param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar4;
  undefined2 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  if ((param_3 == 10) && (param_4 == 0)) {
    uVar1 = 0x1018;
    pcVar4 = (char *)param_2;
    uVar5 = param_2._2_2_;
    iVar2 = LSTRLEN(unaff_CS,0x42);
LAB_1040_0646:
    local_4 = iVar2 + 1;
    uVar3 = local_4;
    if (param_1 < local_4) {
      uVar3 = param_1;
    }
    COPYRGB(0x1118,uVar3,uVar1,pcVar4,uVar5);
    if (param_1 < local_4) {
      ((char *)param_2)[param_1 - 1] = '\0';
    }
    uVar1 = 1;
  }
  else {
    local_c = (char *)0x0;
    local_8 = NSGETLASTERRORINFO(unaff_CS,&local_c,unaff_SS,param_3,param_4,param_5);
    if (local_c._2_2_ != 0 || (char *)local_c != (char *)0x0) {
      if ((*local_c != '\0') && (local_8 == 0)) {
        iVar2 = LSTRLEN(0x1118,(char *)local_c);
        uVar1 = param_2._2_2_;
        pcVar4 = (char *)local_c;
        uVar5 = local_c._2_2_;
        goto LAB_1040_0646;
      }
    }
    FORMATSTRING1(0x1118,&param_3,unaff_SS,0x200,0x1018,param_1,(char *)param_2);
    uVar1 = 0;
  }
  return uVar1;
}



void __stdcall16far
FUN_1040_066f(int param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  int local_c;
  undefined2 local_a;
  uint local_4;
  
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    iVar1 = *(int *)&DAT_10b0_004c;
    in_DX = *(undefined2 *)&DAT_10b0_004e;
  }
  else {
    unaff_CS = 0x1050;
    iVar1 = FUN_1050_1343(0x10b0);
  }
  local_a = in_DX;
  if (*(char *)(iVar1 + 0x22) == '\0') {
    iVar2 = FUN_1040_05a2(0x100,iVar1 + 0x22,in_DX,param_3,param_4,param_5,param_6);
    if (iVar2 == 0) {
      param_1 = iVar1 + 0x22;
      local_c = 0x1c5;
      local_a = 0x1018;
      param_2 = in_DX;
    }
    else {
      if ((param_3 == 10) && (param_4 == 0)) {
        param_2 = 0;
        param_1 = 0;
      }
      local_c = iVar1 + 0x22;
    }
  }
  else {
    local_c = iVar1 + 0x22;
    param_2 = 0;
    param_1 = 0;
  }
  if ((((((param_3 == 10) && (param_4 == 0)) || ((param_3 == 0x12 && (param_4 == 0)))) ||
       ((param_3 == 0xc && (param_4 == 0)))) || ((param_3 == 0xe && (param_4 == 0)))) ||
     ((param_3 == 0xf && (param_4 == 0)))) {
    local_4 = 0x10;
  }
  else {
    local_4 = 0x30;
  }
  iVar2 = MBBMESSAGEBOX(unaff_CS,local_4,param_1,param_2,local_c,local_a,0xd);
  if (iVar2 == 0) {
    MBBMESSAGEBOX(0x1118,local_4 | 0x1000,param_1,param_2,local_c,local_a,0xd);
  }
  *(undefined1 *)(iVar1 + 0x22) = 0;
  return;
}



void __stdcall16far
FUN_1040_07a8(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = MBBMESSAGEBOX(unaff_CS,param_3,param_1,param_2,param_4,param_5,0xd);
  if (iVar1 == 0) {
    MBBMESSAGEBOX(0x1118,param_3 | 0x1000,param_1,param_2,param_4,param_5,0xd);
  }
  return;
}



void __stdcall16far FUN_1040_07f2(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = MBBMESSAGEBOXHWND(unaff_CS,0x10,0,0,param_1,param_2,0xd,0x1020);
  if (iVar1 == 0) {
    MBBMESSAGEBOXHWND(0x1118,0x1010,0,0,param_1,param_2,0xd,0x1020);
  }
  return;
}



void __stdcall16far FUN_1040_0837(undefined2 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1010_02dc(param_1);
  FUN_1040_07f2(uVar1,param_2);
  return;
}



void __stdcall16far FUN_1040_0856(undefined2 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1010_02dc(param_1);
  FUN_1040_07a8(0,0,0x10,uVar1);
  return;
}



void __stdcall16far FUN_1040_0878(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  
  if ((param_1._2_2_ != 0 || (int)param_1 != 0) && (*(int *)((int)param_1 + 4) == 0x1f)) {
    iVar1 = FUN_1048_0f74(0,(undefined2 *)param_2,param_2._2_2_);
    if (iVar1 != 0) {
      _DIALOG_EXITMODAL(0x1048,1,*param_2);
    }
  }
  return;
}



void __stdcall16far FUN_1040_08ba(undefined2 param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = *param_3;
  iVar5 = ((int *)param_3)[1];
  iVar2 = *(int *)(iVar1 + 0x8e);
  uVar3 = *(undefined2 *)(iVar1 + 0x90);
  uVar4 = _DIALOG_PAPPWIN(unaff_CS,iVar1);
  _HELP_ECSHOWCONTEXT(0x1118,*(undefined2 *)(iVar2 + 0x12),*(undefined2 *)(iVar2 + 0x14),uVar4,iVar5
                     );
  return;
}



bool __stdcall16far _TRPOBJ_EVRBUTTONDOWN(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  bool bVar1;
  
  bVar1 = *(int *)((int)param_1 + 6) == 0x203;
  if (bVar1) {
    FUN_1040_09a3(param_2,param_3);
  }
  return bVar1;
}



undefined2 __stdcall16far _TRPOBJ_FPROCESSMENUINIT(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if (*(int *)((int)param_1 + 2) == 0x898) {
    uVar4 = 0x8a3;
    uVar3 = 0;
    uVar2 = 0x8a4;
    uVar1 = FUN_1010_02dc(0x1733);
    MODIFYMENU(0x1010,uVar1,uVar2,uVar3,uVar4);
  }
  return 0;
}



bool __stdcall16far _TRPOBJ_FPROCESSMENUCLICK(int param_1,undefined2 param_2,undefined2 param_3)

{
  if (param_1 == 0x8a4) {
    FUN_1040_09a3(param_2,param_3);
  }
  return param_1 == 0x8a4;
}



void __stdcall16far FUN_1040_09a3(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  int local_c;
  int local_a;
  undefined4 local_8;
  uint local_4;
  
  puVar2 = (undefined4 *)param_1;
  local_4 = -(uint)((*(byte *)((int)*param_1 + 0x14) & 0x10) != 0) & 0x800;
  local_a = 0;
  local_c = 0;
  local_8 = ABDETAILSTYPE(0,0,&local_4,unaff_SS,&local_c,unaff_SS,*(undefined2 *)((int)puVar2 + 0xe)
                          ,*(undefined2 *)(puVar2 + 4),0);
  if (local_a != 0 || local_c != 0) {
    FREEPV(0x1090,*(undefined2 *)((int)puVar2 + 0xe));
    *(undefined2 *)(puVar2 + 4) = 0;
    *(undefined2 *)((int)puVar2 + 0xe) = 0;
    iVar1 = _TRPOBJ_ECSETPTRP(local_c,local_a,puVar2,param_1._2_2_);
    if (iVar1 != 0) {
      FUN_1040_07a8(0,0,0x10,0x42,0x1018);
    }
    _EDIT_RESIZEOBJ(0x1030,*(undefined2 *)(puVar2 + 1),*(undefined2 *)param_1);
  }
  return;
}



void __stdcall16far _TRPOBJ_WRITETEXT(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  uVar4 = *(undefined2 *)((int)param_3 + 0x10);
  iVar1 = *(int *)((int)param_3 + 0xe) + 8;
  uVar3 = uVar4;
  uVar2 = LSTRLEN(unaff_CS,iVar1);
  _TOSM_WRITEPCH(0x1118,uVar2,uVar4,iVar1,uVar3);
  return;
}



undefined2 __stdcall16far _TRPOBJ_NGETTYPEID(void)

{
  return 0x65;
}



long __stdcall16far
_TRPOBJ_PEDOBJCLONE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar7 = 0x10b0;
  uVar3 = _TRPOBJ_PTRP(param_3,param_4);
  uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
  lVar4 = PTRPCLONEPTRP(0x1030,(int)uVar3);
  if (lVar4 != 0) {
    lVar5 = _TRPOBJ__CTOR(0,0);
    if (lVar5 != 0) {
      iVar2 = _TRPOBJ_ECINSTALL(lVar4,lVar5);
      if (iVar2 == 0) {
        return lVar5;
      }
      puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)lVar5 + 10);
      (*(code *)*puVar1)(0x1030,1,lVar5,uVar6,uVar7);
    }
    FREEPV(0x1030,(int)lVar4);
  }
  return 0;
}



void __stdcall16far FUN_1040_0bbf(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  if ((param_1._2_2_ != 0 || (int)param_1 != 0) && (*(int *)((int)param_1 + 4) == 8)) {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    iVar2 = (int)param_2;
    if (*(int *)(iVar2 + 0x24) != 0 || *(int *)(iVar2 + 0x22) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xc) + 0x10);
      (*(code *)*puVar1)();
    }
  }
  return;
}



void __stdcall16far
FUN_1040_0c15(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40 [7];
  undefined2 local_32;
  int local_24;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  puVar5 = local_40;
  puVar4 = (undefined2 *)0x2a81;
  for (iVar3 = 0x1c; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  local_8._2_2_ = 0;
  local_8._0_2_ = 0;
  local_8 = 0;
  local_48 = param_3;
  local_46 = param_4;
  local_44 = param_1;
  local_42 = param_2;
  if ((*param_3 == 3) || (local_c = CONCAT22(local_c._2_2_,(undefined2)local_c), *param_3 == 9)) {
    local_8 = PVALLOCFN(unaff_CS,0x10);
    if (local_8 == 0) {
      FUN_1040_07a8(0,0,0x10,0x78a,0x1018);
      return;
    }
    unaff_CS = 0x1118;
    COPYRGB(0x1118,local_24 * 0x42,local_8,(undefined2)local_c);
    *(byte *)((int)local_8 + 0x6c) = *(byte *)((int)local_8 + 0x6c) & 0xfe;
    *(byte *)((int)local_8 + 0x132) = *(byte *)((int)local_8 + 0x132) & 0xfe;
    *(byte *)((int)local_8 + 0xf0) = *(byte *)((int)local_8 + 0xf0) | 1;
    local_32 = 1;
    local_c = local_8;
  }
  local_4 = TMCMODALDIALOGPARAMFROMHWND(unaff_CS,0,0,&local_48,unaff_SS,local_40,unaff_SS);
  if (local_4 == -1) {
    FUN_1040_07a8(0,0,0x10,0x78a,0x1018);
  }
  FREEPVNULL(0x1118,(int)local_8);
  return;
}



void __stdcall16far FUN_1040_0d08(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x18);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _FIN__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0xc) = 0x33c;
    *(undefined2 *)((int)uVar3 + 0xe) = 0x10a8;
  }
  return;
}



undefined2 __stdcall16far
FUN_1040_1226(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((int)param_1 + 6) == 0x102) && (*(int *)((int)param_1 + 4) == 0x1b)) {
    _DIALOG_EXITMODAL(unaff_CS,2,*param_4);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



void __stdcall16far FUN_1040_125e(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 local_c;
  
  if (param_1 == 0) {
    return;
  }
  if (param_1 != 2) {
    if (param_3 != 0 || param_2 != 0) {
      uVar4 = (undefined2)((ulong)param_4 >> 0x10);
      puVar3 = (undefined2 *)param_4;
      puVar1 = (undefined2 *)((int)*(undefined4 *)(puVar3[8] + 0x3c) + 0x40);
      iVar2 = (*(code *)*puVar1)();
      if ((iVar2 == 0) &&
         (puVar1 = (undefined2 *)((int)*(undefined4 *)(puVar3[10] + 0x3c) + 0x40),
         iVar2 = (*(code *)*puVar1)(), iVar2 == 0)) {
        local_c = 0;
      }
      else {
        local_c = 1;
      }
      uVar4 = _DIALOG_PFLDFROMTMC(unaff_CS,1,*param_4);
      _FLD_ENABLE(0x1118,local_c,uVar4);
      return;
    }
    return;
  }
  return;
}



void __stdcall16far FUN_1040_12e3(void)

{
  undefined2 unaff_CS;
  undefined4 in_stack_0000000c;
  
  _CURSOR_RSIDSET(unaff_CS,0,0x7f02,*(int *)((int)in_stack_0000000c + 4) + 0x44);
  return;
}



undefined2 __cdecl16far FUN_1040_130c(void)

{
  undefined2 unaff_SS;
  
  return unaff_SS;
}



undefined2 __stdcall16far FUN_1048_0000(undefined2 param_1,undefined2 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 local_1a [4];
  undefined4 local_16;
  undefined2 local_12;
  undefined4 local_10;
  uint local_c;
  undefined1 *local_a;
  undefined2 local_8;
  int local_6;
  uint local_4;
  
                    // Segment:    10
                    // Offset:     0000ac90
                    // Length:     15fc
                    // Min Alloc:  15fd
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_12 = 0;
  iVar2 = CBSIZEPV(unaff_CS,((undefined2 *)param_2)[2]);
  if (iVar2 * 2 + 1U < 10) {
    local_c = 10;
  }
  else {
    iVar2 = CBSIZEPV(0x1118,((undefined2 *)param_2)[2]);
    local_c = iVar2 * 2 + 1;
  }
  local_4 = local_c;
  local_10 = (undefined1 *)PVALLOCFN(0x1118,0);
  if (local_10 == (undefined1 *)0x0) {
    return 0x400;
  }
  FORMATSTRING2(0x1118,&param_1,unaff_SS,&local_4,unaff_SS,0x1a,0x10b0,local_4 - 1,
                (undefined1 *)local_10);
  local_6 = WRITEPRIVATEPROFILESTRING
                      (0x1118,0x3a,0x1010,(undefined1 *)local_10,local_10._2_2_,0x76,0x1010,0x69);
  if (local_6 != 0) {
    local_a = (undefined1 *)local_10;
    *local_10 = 0;
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    local_16 = (undefined1 *)
               CONCAT22(((undefined2 *)param_2)[3],(undefined1 *)((undefined2 *)param_2)[2]);
    local_c = local_c - 1 >> 1;
    local_8 = (int)((ulong)local_10 >> 0x10);
    while (puVar1 = local_16, local_c != 0) {
      local_16 = (undefined1 *)CONCAT22(local_16._2_2_,(undefined1 *)local_16 + 1);
      local_c = local_c - 1;
      SZFORMATHEX(0x1118,4,local_1a,unaff_SS,*puVar1,0);
      uVar4 = LSTRCPY(0x1118,local_1a,unaff_SS,local_a);
      iVar2 = LSTRLEN(0x1118,local_1a);
      local_a = (undefined1 *)((int)uVar4 + iVar2);
      local_8 = (int)((ulong)uVar4 >> 0x10);
    }
    local_c = local_c - 1;
    local_6 = WRITEPRIVATEPROFILESTRING
                        (0x1118,0x3a,0x1010,(undefined1 *)local_10,local_10._2_2_,0x47,0x1010,0x69);
    if (local_6 != 0) {
      local_6 = WRITEPRIVATEPROFILESTRING
                          (0x1118,0x3a,0x1010,*param_2,((undefined2 *)param_2)[1],0x54,0x1010,0x69);
      if (local_6 == 0) {
        local_12 = 0x400;
      }
      goto LAB_1048_016d;
    }
    local_6 = 0;
  }
  local_12 = 0x200;
LAB_1048_016d:
  FREEPV(0x1118,(undefined1 *)local_10);
  return local_12;
}



void __stdcall16far FUN_1048_0182(undefined2 param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  long lVar9;
  undefined2 local_e;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  _CURSOR_PUSH(unaff_CS,0,0x7f02,*(int *)(iVar2 + 4) + 0x44);
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x40) >> 0x10);
  iVar3 = (int)*(undefined4 *)(iVar2 + 0x40);
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (undefined2 *)param_2;
  uVar8 = 0x1078;
  lVar9 = FUN_1078_146a(puVar4[2],puVar4[3],*(undefined2 *)(iVar2 + 0x176),iVar2 + 0x48,uVar5,iVar3,
                        uVar6,*(undefined2 *)(*(int *)(iVar3 + 0x22) + 0x32),
                        *(undefined2 *)(*(int *)(iVar3 + 0x22) + 0x34));
  if (lVar9 == 0) {
    if (*(int *)(iVar2 + 0x15a) != 0 || *(int *)(iVar2 + 0x158) != 0) {
      uVar8 = 0x1118;
      FREEPV(0x1078,*(undefined2 *)(iVar2 + 0x158));
    }
    if (*(int *)(iVar2 + 0x156) != 0 || *(int *)(iVar2 + 0x154) != 0) {
      FREEPV(uVar8,*(undefined2 *)(iVar2 + 0x154));
    }
    *(undefined2 *)(iVar2 + 0x154) = *param_2;
    *(undefined2 *)(iVar2 + 0x156) = puVar4[1];
    *(undefined2 *)(iVar2 + 0x158) = puVar4[2];
    *(undefined2 *)(iVar2 + 0x15a) = puVar4[3];
    *(undefined2 *)(iVar2 + 0x170) = param_1;
    iVar3 = FUN_1078_10d1(0,iVar2,uVar5);
    if (iVar3 != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0xc) + 0x40);
      (*(code *)*puVar1)(0x1078,iVar3,*(undefined2 *)(iVar2 + 0x38),*(undefined2 *)(iVar2 + 0x3a),
                         iVar2,uVar5);
    }
    if ((*(int *)(iVar2 + 0x172) == 0) || (*(int *)(iVar2 + 0x170) != 0)) {
      local_e = 0;
    }
    else {
      local_e = 1;
    }
    _FLD_ENABLE(0x1078,local_e,*(undefined2 *)(iVar2 + 0x2c));
    uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x40) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar2 + 0x40);
    iVar3 = _LBXC_CCEMARKED(0x1118,1,*(undefined2 *)(*(int *)(iVar3 + 0x22) + 0x32));
    *(uint *)(iVar2 + 0x174) = (uint)(iVar3 < 1);
    uVar6 = 0x1068;
    FUN_1068_00c3(0xd,iVar2,uVar5);
  }
  else {
    FREEPV(0x1078,puVar4[2]);
    uVar6 = 0x1118;
    FREEPV(0x1118,*param_2);
  }
  *(undefined2 *)(iVar2 + 0x152) = 0;
  _CURSOR_POP(uVar6,*(int *)(iVar2 + 4) + 0x44);
  return;
}



// WARNING: Type propagation algorithm not settling

void __stdcall16far FUN_1048_032d(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  int local_18 [3];
  long local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_18[0] = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  local_4 = puVar2[0xb8];
  local_18[2] = 0;
  local_18[1] = 0;
  local_8 = 0;
  local_a = 0;
  local_c = 0;
  local_e = 0;
  iVar1 = FUN_1078_168c(&local_e,unaff_SS,puVar2 + 0xaa,uVar3);
  if (iVar1 == 0) {
    FUN_1040_07a8(0,0,0x10,0x42,0x1018);
  }
  else {
    local_12 = NSOPENHIERARCHY(0x1078,puVar2 + 0xb2,uVar3,local_18 + 1,unaff_SS,puVar2[0xb4]);
    if (local_12 == 0) {
      puVar5 = (undefined2 *)_DIALOG_PAPPWIN(0x1118,*param_1);
      local_6 = FUN_1048_115e(puVar2[0xb4],puVar2[0xb5],puVar2[0xb2],puVar2[0xb3],local_18,unaff_SS,
                              &local_4,unaff_SS,&local_e,unaff_SS,*puVar5);
      uVar4 = 0x1118;
      NSCLOSELIST(0x1118,puVar2[0xb2]);
      puVar2[0xb2] = 0xffff;
      puVar2[0xb3] = 0xffff;
      if ((local_6 == 1) && ((local_18[0] != 0 || (puVar2[0xa9] != 0)))) {
        FUN_1048_0182(local_4,&local_e,unaff_SS,puVar2,uVar3);
        return;
      }
    }
    else {
      uVar4 = 0x1040;
      FUN_1040_066f(0,0,local_12,puVar2[0xb4],puVar2[0xb5]);
    }
    FREEPVNULL(uVar4,local_a);
    FREEPVNULL(0x1118,local_e);
  }
  return;
}



void __stdcall16far FUN_1048_047f(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uVar4;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x170) == 0) || (*(int *)(iVar1 + 0x152) != 0)) {
    local_4 = 0;
    local_6 = 0;
    local_8 = 0;
    local_a = 0;
    lVar3 = FUN_1050_08d2(&local_a,unaff_SS);
    if (lVar3 == 0) {
      FUN_1048_0182(1,&local_a,unaff_SS,iVar1,uVar2);
    }
    else {
      if (lVar3 == 10) {
        uVar4 = 0x42;
        uVar2 = 0x10;
      }
      else {
        if (lVar3 != 5) {
          FUN_1040_066f(0,0,lVar3,*(undefined2 *)(iVar1 + 0x168),*(undefined2 *)(iVar1 + 0x16a));
          return;
        }
        uVar4 = 0x13e;
        uVar2 = 0x30;
      }
      FUN_1040_07a8(0,0,uVar2,uVar4,0x1018);
    }
  }
  return;
}



void __stdcall16far FUN_1048_0ed3(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int local_4;
  
  uVar8 = 0x10b0;
  local_4 = 0;
  if (param_1._2_2_ != 0 || (int)param_1 != 0) {
    uVar1 = *(uint *)((int)param_1 + 4);
    if (uVar1 == 0x20) {
      uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar3 = (int)*param_2;
      *(undefined2 *)(*(int *)(iVar3 + 0x20) + 0x2c) = 1;
      local_4 = 1;
    }
    else {
      if (0x20 < uVar1) {
        return;
      }
      if ((char)uVar1 == '\x02') {
        return;
      }
      if ((char)uVar1 != '\x18') {
        return;
      }
    }
    iVar3 = FUN_1048_0f74(local_4,(undefined4 *)param_2,param_2._2_2_);
    if (iVar3 != 0) {
      if (local_4 == 0) {
        _DIALOG_EXITMODAL(unaff_CS,1,*(undefined2 *)param_2);
      }
      else {
        uVar4 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
        puVar6 = (undefined4 *)param_2;
        uVar7 = param_2._2_2_;
        uVar5 = _DIALOG_PFLDFROMTMC(unaff_CS,0x1f,*(undefined2 *)param_2);
        puVar2 = (undefined2 *)((int)((undefined4 *)param_2)[3] + 0x14);
        (*(code *)*puVar2)(0x1118,uVar5,uVar4,puVar6,uVar7,uVar8);
      }
    }
  }
  return;
}



undefined2 __stdcall16far FUN_1048_0f74(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar10;
  long lVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 local_12;
  int local_10;
  undefined2 uStack_e;
  undefined4 local_c;
  int local_8;
  undefined2 local_6;
  undefined1 local_4 [2];
  
  uVar14 = 0x10b0;
  local_6 = 0;
  local_8 = 0;
  local_12 = 0;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  local_10 = *(int *)(*param_2 + 0x20);
  uStack_e = *(undefined2 *)(*param_2 + 0x22);
  uVar8 = (undefined2)((ulong)*(undefined4 *)(piVar4 + 0xc) >> 0x10);
  iVar5 = (int)*(undefined4 *)(piVar4 + 0xc);
  iVar2 = *(int *)(iVar5 + 0x22);
  uVar8 = *(undefined2 *)(iVar5 + 0x24);
  uVar13 = *(undefined2 *)(iVar2 + 0x34);
  iVar2 = _LBXC_CCEMARKED(unaff_CS,1,*(undefined2 *)(iVar2 + 0x32));
  if (iVar2 != 0) {
    iVar2 = piVar4[0xd];
    _FLDLBX_GETCARETITEM(0x1118,&local_12,unaff_SS,local_4,unaff_SS,&local_c,unaff_SS,piVar4[0xc]);
    uVar8 = uStack_e;
    if (param_1 == 0) {
      iVar5 = *(int *)(local_10 + 8);
      uVar1 = *(undefined2 *)(local_10 + 10);
      iVar3 = local_10 + 0x26;
    }
    else {
      iVar5 = *(int *)(local_10 + 0xc);
      uVar1 = *(undefined2 *)(local_10 + 0xe);
      iVar3 = local_10 + 0x28;
    }
    uVar9 = (undefined2)((ulong)*(undefined4 *)(piVar4 + 0xc) >> 0x10);
    iVar6 = (int)*(undefined4 *)(piVar4 + 0xc);
    iVar6 = FUN_1068_0ef6(0,0,(undefined2 *)local_c,local_c._2_2_,*(undefined2 *)(iVar6 + 0x22),
                          *(undefined2 *)(iVar6 + 0x24));
    if (iVar6 == 0) {
      uVar13 = *local_c;
      uVar14 = ((undefined2 *)local_c)[1];
      uVar12 = 0;
      uVar9 = IFLVFINDFIDINLPIBF(0x1068,uVar13,uVar14,0x3000);
      uVar10 = LPFLVNOFLPIBF(0x1118,uVar9,uVar12);
      lVar11 = NSCOMPARENSIDS(0x1118,(int)uVar10 + 8,(int)((ulong)uVar10 >> 0x10),
                              *(undefined2 *)(iVar5 + 4),*(undefined2 *)(iVar5 + 6),piVar4[0x10]);
      if (lVar11 == 0) {
        *(undefined2 *)(local_10 + 0x2a) = 0;
      }
      else {
        local_8 = FUN_1050_0993(iVar3,uVar8,iVar5,uVar1,uVar13,uVar14);
        if (local_8 == 0) {
          *(undefined2 *)(local_10 + 0x2a) = 1;
        }
      }
      if (local_8 == 0) {
        local_6 = 1;
      }
      else {
        FUN_1040_07a8(0,0,0x10,0x42,0x1018);
      }
    }
    else {
      MESSAGEBEEP(0x1068,1,iVar2,uVar13,uVar14);
    }
  }
  return local_6;
}



undefined2 __stdcall16far FUN_1048_1123(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar1 = 0x10b0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (((*(int *)(iVar2 + 0x24) != 0) && ((*(byte *)(iVar2 + 0x20) & 1) != 0)) &&
     ((*(int *)(iVar2 + 0x10) != -1 || (*(int *)(iVar2 + 0x12) != -1)))) {
    uVar1 = NSCLOSELIST(unaff_CS,*(undefined2 *)(iVar2 + 0x10));
  }
  return uVar1;
}



// WARNING: Removing unreachable block (ram,0x1048130f)
// WARNING: Removing unreachable block (ram,0x10481323)
// WARNING: Removing unreachable block (ram,0x104812f0)
// WARNING: Removing unreachable block (ram,0x10481380)
// WARNING: Removing unreachable block (ram,0x10481389)

int __stdcall16far FUN_1048_115e(void)

{
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  undefined2 uVar4;
  int unaff_SS;
  undefined1 *puVar5;
  undefined2 *in_stack_0000000c;
  undefined2 in_stack_00000014;
  undefined2 in_stack_00000016;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  int *local_3a;
  int local_c [5];
  
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    iVar1 = *(int *)&DAT_10b0_004c;
    in_DX = *(undefined2 *)&DAT_10b0_004e;
  }
  else {
    iVar1 = FUN_1050_1343(0x10b0);
  }
  local_c[1] = 0;
  local_c[0] = 0;
  local_c[3] = 0;
  local_c[2] = 0;
  uVar3 = 0x1078;
  iVar2 = FUN_1078_168c(local_c,unaff_SS,iVar1 + 10,in_DX);
  if (iVar2 == 0) {
    FUN_1040_07a8(0,0,0x10,0x42,0x1018);
    local_c[4] = -1;
  }
  else {
    if (*(int *)(iVar1 + 0x18) != 0 || *(int *)(iVar1 + 0x16) != 0) {
      uVar3 = 0x1118;
      NSCOMPARENSIDS(0x1078,*(undefined2 *)(iVar1 + 0x16),*(undefined2 *)(iVar1 + 0x18),
                     *(undefined2 *)(iVar1 + 0xe),*(undefined2 *)(iVar1 + 0x10),
                     *(undefined2 *)(iVar1 + 6));
    }
    local_46 = 0x95;
    local_44 = 0x1020;
    local_42 = 0xa4;
    local_40 = 0x1020;
    local_3e = in_stack_00000014;
    local_3c = in_stack_00000016;
    local_3a = local_c;
    puVar5 = (undefined1 *)PVALLOCFN(uVar3,0);
    if (puVar5 == (undefined1 *)0x0) {
      uVar4 = 0x1040;
      FUN_1040_07a8(0,0,0x10,0x42,0x1018);
      local_c[4] = -1;
    }
    else {
      *puVar5 = 0;
      local_c[4] = TMCMODALDIALOGPARAMFROMHWND(0x1118,0,0,&local_46,unaff_SS,0x91d,0x1008);
      if (local_c[4] == 0x400) {
        local_c[4] = -1;
      }
      else if (local_c[4] == 1) {
        *in_stack_0000000c = 0;
      }
      uVar3 = 0x1118;
      if (local_c[4] == -1) {
        uVar3 = 0x1040;
        FUN_1040_07a8(0,0,0x10,0x42,0x1018);
      }
      uVar4 = 0x1118;
      FREEPV(uVar3,(undefined1 *)puVar5);
    }
    FREEPVNULL(uVar4,local_c[2]);
    FREEPVNULL(0x1118,local_c[0]);
  }
  return local_c[4];
}



ulong __stdcall16far ABINIT(undefined2 param_1,undefined2 param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined1 local_78 [80];
  undefined2 local_28;
  int local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined2 *local_18;
  undefined4 local_a;
  int local_6;
  undefined2 local_4;
  
                    // Segment:    11
                    // Offset:     0000c410
                    // Length:     138c
                    // Min Alloc:  138c
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar7 = 0x10b0;
  local_a._2_2_ = 0;
  local_a._0_2_ = 0;
  local_4 = 0;
  uVar6 = FUN_1098_00a7(*(undefined2 *)&DAT_10b0_0048);
  iVar4 = (int)((ulong)uVar6 >> 0x10);
  local_6 = (int)uVar6;
  if (local_6 == 0) {
    iVar3 = FUN_1050_1343(uVar7);
    local_1c = (undefined2 *)CONCAT22(iVar4,iVar3);
    if (iVar4 == 0 && iVar3 == 0) {
      local_18 = &local_4;
      local_24 = 0x54;
      local_22 = 0x1028;
      local_20 = 0x167;
      local_1e = 0x1028;
      local_6 = FUN_1030_07c4(&local_18,unaff_SS,&local_24,unaff_SS);
      if (local_6 == 0) {
        local_1c = (undefined2 *)FUN_1050_126e(0x122);
        uVar7 = (undefined2)((ulong)local_1c >> 0x10);
        puVar5 = (undefined2 *)local_1c;
        if (local_1c != (undefined2 *)0x0) {
          puVar5[3] = 0xffff;
          puVar5[4] = 0xffff;
          puVar5[8] = 0;
          puVar5[7] = 0;
          puVar5[6] = 0;
          puVar5[5] = 0;
          puVar5[0xc] = 0;
          puVar5[0xb] = 0;
          puVar5[10] = 0;
          puVar5[9] = 0;
          puVar5[0x10] = 0;
          puVar5[0xf] = 0;
          puVar5[0xe] = 0;
          puVar5[0xd] = 0;
          puVar5[1] = 0;
          *local_1c = 0;
          puVar5[2] = 0;
          *(undefined1 *)(puVar5 + 0x11) = 0;
          local_a = NSBEGINSESSION(0x1030,&local_28,unaff_SS,param_1);
          if (local_a == 0) {
            uVar7 = (undefined2)((ulong)local_1c >> 0x10);
            puVar5 = (undefined2 *)local_1c;
            puVar5[3] = local_28;
            puVar5[4] = local_26;
            puVar5[2] = 1;
            iVar4 = FUN_1050_01c0(param_2);
            uVar1 = CONCAT22(local_26,iVar4);
            if (local_26 == 0 && iVar4 == 0) {
              return uVar1;
            }
          }
          else {
            if (local_a == 0x14) {
              uVar7 = 0x1018;
              unaff_SS = 0x16a;
            }
            else if (local_a == 0x17) {
              uVar7 = 0x1018;
              unaff_SS = 0x199;
            }
            else {
              uVar7 = unaff_SS;
              FORMATSTRING2(0x1118,&local_a,unaff_SS,0x1c5,0x1018,0x11,0x10b0,0x50,local_78);
            }
            FUN_1040_07a8(0,0,0x10,unaff_SS,uVar7);
            uVar1 = local_a;
          }
          local_a = uVar1;
          ABDEINIT();
          return local_a;
        }
        FUN_1030_07c4(0,0,&local_24,unaff_SS);
      }
      uVar2 = 5;
    }
    else {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x1d;
  }
  return (ulong)uVar2;
}



undefined2 __cdecl16far FUN_1050_01c0(void)

{
  undefined2 in_DX;
  undefined2 *puVar1;
  undefined2 uVar2;
  int unaff_SS;
  long lVar3;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  undefined2 local_4;
  
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    puVar1 = (undefined2 *)*(undefined2 *)&DAT_10b0_004c;
    in_DX = *(undefined2 *)&DAT_10b0_004e;
  }
  else {
    puVar1 = (undefined2 *)FUN_1050_1343(0x10b0);
  }
  local_e = (undefined2 *)CONCAT22(in_DX,puVar1);
  local_a._2_2_ = 0;
  local_a._0_2_ = 0;
  local_4 = 0;
  lVar3 = FUN_1050_08d2(puVar1 + 9,in_DX);
  if (lVar3 == 0) {
    local_4 = 1;
    *local_e = 1;
  }
  else {
    *local_e = 0;
  }
  local_6 = FUN_1050_02d8();
  if (local_6 == 0) {
    local_12 = 0xffff;
    local_10 = 0xffff;
    uVar2 = (undefined2)((ulong)local_e >> 0x10);
    local_a = FUN_1078_13d8(0,0,0,0,0,0,0,0,&local_12,unaff_SS,((undefined2 *)local_e)[7],
                            ((undefined2 *)local_e)[8]);
    if (local_a == 0) {
      NSCLOSELIST(0x1078,local_12);
    }
    else {
      FREEPV(0x1078,((undefined2 *)local_e)[7]);
      uVar2 = (undefined2)((ulong)local_e >> 0x10);
      puVar1 = (undefined2 *)local_e;
      puVar1[8] = 0;
      puVar1[7] = 0;
      FREEPV(0x1118,puVar1[5]);
      uVar2 = (undefined2)((ulong)local_e >> 0x10);
      puVar1 = (undefined2 *)local_e;
      puVar1[6] = 0;
      puVar1[5] = 0;
      puVar1[1] = 0;
      local_a._0_2_ = 0;
    }
  }
  else if (local_6 == 0x400) {
    local_a._0_2_ = 10;
  }
  return (undefined2)local_a;
}



undefined2 __cdecl16far FUN_1050_02d8(void)

{
  byte bVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  int in_DX;
  byte *pbVar10;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar11;
  undefined4 uVar12;
  undefined1 *local_5c;
  undefined1 local_50 [64];
  undefined2 local_10;
  uint local_e;
  byte *local_c;
  uint local_8;
  undefined4 local_6;
  
  local_10 = 0;
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    iVar5 = *(int *)&DAT_10b0_004c;
    in_DX = *(int *)&DAT_10b0_004e;
  }
  else {
    iVar5 = FUN_1050_1343(0x10b0);
  }
  if (in_DX == 0 && iVar5 == 0) {
    return 0x600;
  }
  local_8 = GETPRIVATEPROFILESTRING
                      (unaff_CS,0x3a,0x1010,0x40,local_50,unaff_SS,0x23,0x10b0,0x76,0x1010,0x69);
  if (((local_8 == 0) || (local_e = HEXFROMSZ(0x1118,local_50), local_e == 0)) || (0x7fff < local_e)
     ) {
    return 0x20c;
  }
  lVar11 = SZFINDCH(0x1118,0x45,local_50);
  if (lVar11 == 0) {
    return 0x20c;
  }
  iVar6 = (int)lVar11 + 1;
  iVar7 = HEXFROMSZ(0x1118,iVar6);
  if ((iVar7 != 0) && (iVar6 = HEXFROMSZ(0x1118,iVar6), iVar6 != 1)) {
    return 0x20c;
  }
  uVar8 = HEXFROMSZ(0x1118,(int)lVar11 + 1);
  *(undefined2 *)(iVar5 + 2) = uVar8;
  local_c = (byte *)PVALLOCFN(0x1118,0);
  if (local_c == (byte *)0x0) {
    return 0x400;
  }
  local_8 = GETPRIVATEPROFILESTRING(0x1118,0x3a,0x1010,local_e,local_c,0x24,0x10b0,0x54,0x1010,0x69)
  ;
  if (local_8 == 0) {
LAB_1050_03ed:
    local_10 = 0x20c;
  }
  else {
    FREEPVNULL(0x1118,*(undefined2 *)(iVar5 + 10));
    uVar12 = PVALLOCFN(0x1118,0);
    *(undefined2 *)(iVar5 + 10) = (int)uVar12;
    *(undefined2 *)(iVar5 + 0xc) = (int)((ulong)uVar12 >> 0x10);
    if (*(int *)(iVar5 + 0xc) != 0 || *(int *)(iVar5 + 10) != 0) {
      LSTRLEN(0x1118,(byte *)local_c);
      LSTRCPY(0x1118,local_c,*(undefined2 *)(iVar5 + 10));
      local_8 = GETPRIVATEPROFILESTRING
                          (0x1118,0x3a,0x1010,local_e,local_c,0x25,0x10b0,0x47,0x1010,0x69);
      if ((local_8 == 0) || ((local_8 & 1) != 0)) {
LAB_1050_0481:
        FREEPV(0x1118,*(undefined2 *)(iVar5 + 10));
        *(undefined2 *)(iVar5 + 0xc) = 0;
        *(undefined2 *)(iVar5 + 10) = 0;
        goto LAB_1050_03ed;
      }
      local_6 = local_c;
      while (*local_6 != 0) {
        if (((*local_6 < 0x30) || (0x39 < *local_6)) && ((*local_6 < 0x41 || (0x46 < *local_6))))
        goto LAB_1050_0481;
        local_6 = (byte *)CONCAT22(local_6._2_2_,(byte *)local_6 + 1);
      }
      local_6 = local_c;
      local_8 = local_8 >> 1;
      local_5c = (undefined1 *)PVALLOCFN(0x1118,0);
      uVar2 = (ulong)local_5c >> 0x10;
      puVar9 = (undefined1 *)local_5c;
      if (local_5c != (undefined1 *)0x0) {
        while (puVar3 = local_5c, local_8 != 0) {
          uVar8 = (undefined2)((ulong)local_6 >> 0x10);
          pbVar10 = (byte *)local_6;
          bVar1 = pbVar10[2];
          pbVar10[2] = 0;
          local_8 = local_8 - 1;
          uVar4 = HEXFROMSZ(0x1118,pbVar10);
          local_5c = (undefined1 *)CONCAT22(local_5c._2_2_,(undefined1 *)local_5c + 1);
          *puVar3 = uVar4;
          uVar8 = (undefined2)((ulong)local_6 >> 0x10);
          pbVar10 = (byte *)local_6;
          local_6 = (byte *)CONCAT22(uVar8,pbVar10 + 2);
          pbVar10[2] = bVar1;
        }
        *(undefined2 *)(iVar5 + 0xe) = puVar9;
        *(undefined2 *)(iVar5 + 0x10) = (int)uVar2;
        local_8 = 0xffff;
        goto LAB_1050_056b;
      }
      FREEPV(0x1118,*(undefined2 *)(iVar5 + 10));
      *(undefined2 *)(iVar5 + 0xc) = 0;
      *(undefined2 *)(iVar5 + 10) = 0;
    }
    local_10 = 0x400;
  }
LAB_1050_056b:
  FREEPV(0x1118,(byte *)local_c);
  return local_10;
}



void __stdcall16far FUN_1050_057e(undefined2 *param_1,int param_2,int param_3,undefined2 *param_4)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined4 local_c;
  
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  puVar5 = (undefined2 *)param_4;
  uVar8 = (undefined2)((ulong)*(undefined4 *)(puVar5 + 0x20) >> 0x10);
  iVar6 = (int)*(undefined4 *)(puVar5 + 0x20);
  uVar4 = _LBXC_CCEMARKED(unaff_CS,1,*(undefined2 *)(*(int *)(iVar6 + 0x22) + 0x32));
  if ((param_2 == 0 && param_1 == (undefined2 *)0x0) && (uVar4 == 0)) {
    return;
  }
  uVar8 = 0;
  uVar11 = 0x1118;
  _CURSOR_PUSH(0x1118,0,0x7f02,puVar5[2] + 0x44);
  if (uVar4 < 0x1f5) {
    uVar8 = puVar5[1];
    uVar10 = _DIALOG_PFLDFROMTMC(0x1118,param_3,*param_4);
    uVar11 = (undefined2)((ulong)uVar10 >> 0x10);
    uVar9 = *(undefined2 *)((int)uVar10 + 0x22);
    uVar2 = *(undefined2 *)((int)uVar10 + 0x24);
    uVar11 = (undefined2)((ulong)*(undefined4 *)(puVar5 + 0x20) >> 0x10);
    iVar6 = (int)*(undefined4 *)(puVar5 + 0x20);
    FUN_1068_1152(*(undefined2 *)(iVar6 + 0x22),*(undefined2 *)(iVar6 + 0x24));
    if (param_2 == 0 && param_1 == (undefined2 *)0x0) {
      uVar11 = 0x1068;
      local_c = (undefined2 *)FUN_1050_072a(puVar5[0x20],puVar5[0x21]);
      if (local_c == (undefined2 *)0x0) {
        if (uVar4 < 0x65) {
          uVar8 = 0x42;
        }
        else {
          uVar8 = 0x366;
        }
        goto LAB_1050_05f6;
      }
    }
    else {
      local_c = (undefined2 *)CONCAT22(param_2,param_1);
    }
    iVar6 = ECAPPENDPEDITFROMPGRTRP(uVar9,uVar2,*local_c,((undefined2 *)local_c)[1]);
    if (iVar6 == 0) {
      if (param_3 == 0x16) {
        uVar8 = 0x10;
      }
      else if (param_3 == 0x17) {
        uVar8 = 0x11;
      }
      else {
        uVar8 = 0x1b;
      }
      puVar5[0x26] = uVar8;
    }
    else {
      puVar3 = (undefined2 *)((int)*(undefined4 *)(puVar5 + 6) + 0x40);
      (*(code *)*puVar3)(0x1068,iVar6,0,0,puVar5,uVar7,uVar8);
    }
    if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
      local_c = (undefined2 *)0x0;
    }
    uVar8 = (undefined2)((ulong)*(undefined4 *)(puVar5 + 0x20) >> 0x10);
    iVar6 = (int)*(undefined4 *)(puVar5 + 0x20);
    pbVar1 = (byte *)(*(int *)(iVar6 + 0x22) + 0x94);
    *pbVar1 = *pbVar1 & 0xfd;
    uVar9 = 0x1118;
    _FLDLBX_DESELECTALL(0x1068,iVar6);
  }
  else {
LAB_1050_05f6:
    local_c._0_2_ = (undefined2 *)0x0;
    uVar9 = 0x1040;
    FUN_1040_07a8(0,0,0x10,uVar11,uVar8);
  }
  _CURSOR_POP(uVar9,puVar5[2] + 0x44);
  FREEHVNULL(0x1118,(undefined2 *)local_c);
  return;
}



long __stdcall16far FUN_1050_072a(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  long lVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  int local_20;
  undefined2 *local_e;
  undefined4 local_a;
  undefined1 local_4 [2];
  
  local_a._2_2_ = 0;
  local_a._0_2_ = 0;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = *(int *)((int)param_1 + 0x22);
  uVar9 = *(undefined2 *)((int)param_1 + 0x24);
  puVar2 = (undefined2 *)((int)*(undefined4 *)(*(int *)(iVar4 + 0x32) + 0x54) + 0x48);
  lVar10 = (*(code *)*puVar2)();
  uVar9 = (undefined2)((ulong)lVar10 >> 0x10);
  iVar4 = (int)lVar10;
  lVar3 = CONCAT22(local_a._2_2_,(undefined2)local_a);
  if (lVar10 != 0) {
    unaff_CS = 0x1118;
    local_a = HGRTRPINIT();
    lVar3 = local_a;
    if (local_a != 0) {
      do {
        puVar2 = (undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 4);
        iVar5 = (*(code *)*puVar2)(0x1118,local_4);
        if (iVar5 == 0) {
          puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(iVar4 + 0xe);
          (*(code *)*puVar2)(0x1118,1,lVar10);
          return local_a;
        }
        uVar8 = *local_e;
        uVar1 = ((undefined2 *)local_e)[1];
        uVar12 = 0;
        uVar6 = IFLVFINDFIDINLPIBF(0x1118,uVar8,uVar1,0);
        uVar11 = LPFLVNOFLPIBF(0x1118,uVar6,uVar12);
        uVar6 = (undefined2)((ulong)uVar11 >> 0x10);
        iVar5 = (int)uVar11 + 8;
        iVar7 = IFLVFINDFIDINLPIBF(0x1118,uVar8,uVar1,0x5003);
        if (iVar7 < 0) {
          local_20 = 0;
        }
        else {
          uVar11 = LPFLVNOFLPIBF(0x1118,iVar7,uVar8);
          local_20 = *(int *)((int)uVar11 + 8);
        }
        uVar12 = 0;
        uVar8 = IFLVFINDFIDINLPIBF(0x1118,uVar8,uVar1,0x3000);
        uVar11 = LPFLVNOFLPIBF(0x1118,uVar8,uVar12);
        uVar8 = (undefined2)((ulong)uVar11 >> 0x10);
        unaff_CS = 0x1118;
        iVar5 = ECBUILDAPPENDPHGRTRP
                          (0x1118,*(undefined2 *)((int)uVar11 + 4),(int)uVar11 + 8,uVar8,iVar5,uVar6
                           ,(-(uint)(local_20 == 0) & 0xfffd) + 5,&local_a);
        lVar3 = local_a;
      } while (iVar5 == 0);
    }
  }
  local_a._2_2_ = (undefined2)((ulong)lVar3 >> 0x10);
  local_a._0_2_ = (undefined2)lVar3;
  uVar8 = local_a._2_2_;
  FREEHVNULL(unaff_CS,(undefined2)local_a);
  local_a = lVar3;
  if (lVar10 != 0) {
    puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(iVar4 + 0xe);
    (*(code *)*puVar2)(0x1118,1,lVar10,uVar8);
  }
  return 0;
}



long __stdcall16far FUN_1050_08d2(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  int local_10;
  int local_e;
  int local_c;
  int iStack_a;
  undefined4 local_8;
  int local_4;
  
  local_8._2_2_ = 0;
  local_8._0_2_ = 0;
  local_4 = 0;
  local_e = 0;
  local_10 = 0;
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    iVar1 = *(int *)&DAT_10b0_004c;
    in_DX = *(int *)&DAT_10b0_004e;
  }
  else {
    iVar1 = FUN_1050_1343(0x10b0);
  }
  _local_c = CONCAT22(in_DX,iVar1);
  if (in_DX == 0 && iVar1 == 0) {
    local_8 = 8;
  }
  else {
    local_8 = NSGETPABINFO(unaff_CS,&local_10,unaff_SS,*(undefined2 *)(iVar1 + 6));
    if (local_e != 0 || local_10 != 0) {
      iVar1 = FUN_1050_0993(0,0,param_1,param_2,local_10,local_e);
      if (iVar1 == 0) {
        local_4 = 1;
      }
      else {
        local_8 = 10;
      }
    }
    if ((local_4 == 0) && (local_8 == 0)) {
      local_8 = 5;
    }
  }
  return local_8;
}



undefined2 __stdcall16far
FUN_1050_0993(uint *param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar7 = 0;
  uVar1 = IFLVFINDFIDINLPIBF(unaff_CS,param_3,param_4,0);
  uVar3 = LPFLVNOFLPIBF(0x1118,uVar1,uVar7);
  lVar4 = PVALLOCFN(0x1118,0);
  uVar1 = (undefined2)lVar4;
  if (lVar4 != 0) {
    COPYRGB(0x1118,*(undefined2 *)((int)uVar3 + 4),lVar4,(int)uVar3 + 8);
    uVar6 = 0;
    uVar7 = IFLVFINDFIDINLPIBF(0x1118,param_3,param_4,0x3000);
    uVar3 = LPFLVNOFLPIBF(0x1118,uVar7,uVar6);
    lVar5 = PVALLOCFN(0x1118,0);
    if (lVar5 != 0) {
      COPYRGB(0x1118,*(undefined2 *)((int)uVar3 + 4),lVar5,(int)uVar3 + 8);
      if (param_1._2_2_ != 0 || (uint *)param_1 != (uint *)0x0) {
        iVar2 = IFLVFINDFIDINLPIBF(0x1118,param_3,param_4,0x5000);
        if (iVar2 < 0) {
          *param_1 = 0;
        }
        else {
          uVar3 = LPFLVNOFLPIBF(0x1118,iVar2,param_3);
          *param_1 = (uint)(*(int *)((int)uVar3 + 8) != 0);
        }
      }
      if (param_2._2_2_ == 0 && (undefined2 *)param_2 == (undefined2 *)0x0) {
        FREEPV(0x1118,uVar1);
        FREEPV(0x1118,(int)lVar5);
      }
      else {
        FREEPVNULL(0x1118,*param_2);
        *param_2 = uVar1;
        ((undefined2 *)param_2)[1] = (int)((ulong)lVar4 >> 0x10);
        FREEPVNULL(0x1118,((undefined2 *)param_2)[2]);
        ((undefined2 *)param_2)[2] = (int)lVar5;
        ((undefined2 *)param_2)[3] = (int)((ulong)lVar5 >> 0x10);
      }
      return 0;
    }
    FREEPV(0x1118,uVar1);
  }
  return 0x400;
}



void __stdcall16far
ECAPPENDPEDITFROMPGRTRP(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1030_0a9a(0,1,param_1,param_2,param_3,param_4);
  return;
}



void __stdcall16far FUN_1050_126e(undefined2 param_1)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uVar4;
  int local_c;
  
  local_c = 0;
  while ((local_c < DAT_10b0_0050 && (*(int *)(local_c * 2 + 0x52) != 0))) {
    local_c = local_c + 1;
  }
  if (DAT_10b0_0050 == local_c) {
    if (local_c == 100) {
      return;
    }
    DAT_10b0_0050 = DAT_10b0_0050 + 1;
  }
  DAT_10b0_02ac = DAT_10b0_02ac + 1;
  DAT_10b0_004a = 0;
  DAT_10b0_004e = 0;
  DAT_10b0_004c = 0;
  if (DAT_10b0_02ae == 0) {
    uVar4 = 0x42;
    iVar2 = GLOBALALLOC(unaff_CS,param_1,0);
    if (iVar2 == 0) {
      return;
    }
    *(undefined2 *)(local_c * 2 + 0x52) = unaff_SS;
    DAT_10b0_004a = unaff_SS;
    lVar3 = GLOBALLOCK(0x1118,iVar2,uVar4);
    lVar1 = lVar3;
  }
  else {
    lVar3 = PVALLOCFN(unaff_CS,0x10);
    lVar1 = CONCAT22(DAT_10b0_004e,DAT_10b0_004c);
    DAT_10b0_004e = (undefined2)((ulong)lVar3 >> 0x10);
    DAT_10b0_004c = (undefined2)lVar3;
    if (lVar3 != 0) {
      DAT_10b0_004a = unaff_SS;
      *(undefined2 *)(local_c * 2 + 0x52) = unaff_SS;
      lVar1 = CONCAT22(DAT_10b0_004e,DAT_10b0_004c);
    }
  }
  DAT_10b0_004e = (undefined2)((ulong)lVar1 >> 0x10);
  DAT_10b0_004c = (undefined2)lVar1;
  *(undefined2 *)(local_c * 4 + 0x11c) = (int)lVar3;
  *(undefined2 *)(local_c * 4 + 0x11e) = (int)((ulong)lVar3 >> 0x10);
  return;
}



undefined2 __cdecl16far FUN_1050_1343(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_SS;
  bool bVar4;
  
  bVar4 = DAT_10b0_0050 == 0;
  if (!bVar4) {
    piVar3 = (int *)&DAT_10b0_0052;
    iVar2 = DAT_10b0_0050;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = piVar3 + 1;
      bVar4 = unaff_SS == *piVar1;
    } while (!bVar4);
    if (bVar4) {
      iVar2 = ((iVar2 - DAT_10b0_0050) + 1) * -4;
      DAT_10b0_004c = *(undefined2 *)(iVar2 + 0x11c);
      DAT_10b0_004a = unaff_SS;
      DAT_10b0_004e = *(undefined2 *)(iVar2 + 0x11e);
      return DAT_10b0_004c;
    }
  }
  return 0;
}



undefined2 __stdcall16far FUN_1058_0000(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  long lVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 local_40 [13];
  byte local_26;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined4 local_8;
  undefined2 local_4;
  
                    // Segment:    12
                    // Offset:     0000d920
                    // Length:     00ec
                    // Min Alloc:  00ed
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_8 = 0;
  local_4 = 0;
  puVar7 = local_40;
  puVar6 = (undefined2 *)0x832;
  for (iVar5 = 0x1c; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  if (param_2 == 0) {
    uVar4 = GETACTIVEWINDOW();
    unaff_CS = 0x1118;
    param_2 = GETLASTACTIVEPOPUP(0x1118,uVar4);
  }
  uVar10 = 0;
  local_8 = _FORMSDI__CTOR(unaff_CS,0);
  uVar4 = (undefined2)((ulong)local_8 >> 0x10);
  if (local_8 == 0) {
    local_4 = 0xffff;
  }
  else {
    local_26 = local_26 | 0x3c;
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    iVar5 = (int)param_1;
    local_1e = *(undefined2 *)(iVar5 + 0x18);
    local_1c = *(undefined2 *)(iVar5 + 0x1a);
    iVar5 = _FORMSDI_ECINSTALL(0x1118,iVar5,uVar8,0,0,local_40,unaff_SS,0,0,0,0x90ca,0,0,0,param_2,
                               (int)local_8);
    lVar3 = local_8;
    if (iVar5 == 0) {
      uVar9 = local_8._2_2_;
      _APPWIN_SETICON(0x1118,*(undefined2 *)&DAT_10b0_0048,0x178e,(int)local_8);
      uVar8 = local_8._2_2_;
      local_4 = _PANESDI_TMCGOMODAL(0x1118,param_2,(int)local_8);
      BRINGWINDOWTOTOP(0x1118,param_2,uVar8,uVar9,uVar4,uVar10);
      lVar3 = local_8;
    }
    local_8._2_2_ = (undefined2)((ulong)lVar3 >> 0x10);
    local_8._0_2_ = (int)lVar3;
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)local_8 + 8) + 8);
    local_8 = lVar3;
    (*(code *)*puVar1)(0x1118,1,lVar3);
  }
  return local_4;
}



void __stdcall16far FUN_1060_0000(int *param_1,undefined2 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 in_DX;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  int unaff_SS;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 local_28;
  int local_24;
  undefined4 local_22;
  undefined4 local_1e;
  int local_1a;
  undefined2 uStack_18;
  undefined4 local_16;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
                    // Segment:    13
                    // Offset:     0000da60
                    // Length:     1981
                    // Min Alloc:  1982
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_22._2_2_ = 0;
  local_22._0_2_ = (int *)0x0;
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    iVar2 = *(int *)&DAT_10b0_004c;
    in_DX = *(undefined2 *)&DAT_10b0_004e;
  }
  else {
    unaff_CS = 0x1050;
    iVar2 = FUN_1050_1343(0x10b0);
  }
  _local_1a = CONCAT22(in_DX,iVar2);
  local_4 = *(undefined2 *)(iVar2 + 2);
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined2 *)param_2;
  *(undefined2 *)(iVar2 + 2) = puVar5[0xb8];
  local_6 = 0;
  if ((uint)puVar5[0xbd] < 2) {
    if (puVar5[0xbd] == 1) {
      local_12 = 0x72;
      local_10 = 0x1020;
      local_c = 0;
      local_e = 0;
      local_6 = 2;
    }
  }
  else {
    local_12 = 0x77;
    local_10 = 0x1020;
    local_e = 0x7b;
    local_c = 0x1020;
    local_a = 0x7f;
    local_8 = 0x1020;
    if (puVar5[0xbd] == 2) {
      local_6 = 6;
    }
    else {
      local_6 = 0xe;
    }
  }
  if ((puVar5[0xbb] == 0) && (local_6 = local_6 | 0x80, *param_1 == 8)) {
    local_6 = CONCAT11(1,(undefined1)local_6);
  }
  local_1e = 0;
  uVar9 = puVar5[1];
  local_22 = (int *)_DIALOG_PAPPWIN(unaff_CS,*param_2);
  iVar2 = *local_22;
  uVar7 = 0x1090;
  local_24 = iVar2;
  local_16 = ABDETAILSTYPE(&local_12,unaff_SS,&local_6,unaff_SS,&local_1e,unaff_SS,(int *)param_1,
                           param_1._2_2_,iVar2);
  if (((local_6 & 0x41) != 0) || ((local_6 & 0xe) == 0)) goto LAB_1060_01f0;
  local_24 = 0;
  if ((local_6 & 0x200) == 0) {
    uVar7 = 0x1118;
    iVar2 = local_1e._2_2_;
    iVar3 = CBOFPGRTRP(0x1090,(int)local_1e);
  }
  else {
    iVar3 = *(int *)((int)local_1e + 4) + *(int *)((int)local_1e + 6) + 8;
  }
  local_28 = (undefined2 *)HGRTRPINIT(uVar7,iVar3,iVar2,uVar9);
  if (local_28 == (undefined2 *)0x0) {
LAB_1060_0164:
    uVar7 = 0x1040;
    FUN_1040_07a8(0,0,0x10,0x42,0x1018);
  }
  else {
    if ((local_6 & 0x200) == 0) {
      uVar9 = ((undefined2 *)local_28)[1];
      uVar7 = *local_28;
      uVar8 = local_1e._2_2_;
      uVar4 = CBOFPGRTRP(0x1118,(int)local_1e);
      COPYRGB(0x1118,uVar4,uVar8,uVar7,uVar9);
    }
    else {
      local_24 = ECAPPENDPHGRTRP(0x1118,&local_28,unaff_SS,(int)local_1e);
      if (local_24 != 0) goto LAB_1060_0164;
    }
    if ((local_6 & 2) == 0) {
      cVar1 = (-((local_6 & 4) == 0) & 5U) + 0x17;
    }
    else {
      cVar1 = '\x16';
    }
    FUN_1050_057e((undefined2 *)local_28,local_28._2_2_,cVar1,puVar5,uVar6);
    uVar7 = 0x1118;
    FREEHV(0x1050,(undefined2 *)local_28);
  }
LAB_1060_01f0:
  FREEPVNULL(uVar7,(int)local_1e);
  *(undefined2 *)((int)_local_1a + 2) = local_4;
  return;
}



void __stdcall16far FUN_1060_020b(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *puVar3;
  int local_10;
  int local_e;
  long local_c;
  long local_8;
  int local_4;
  
  local_10 = -1;
  local_e = -1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  puVar3 = (undefined2 *)_DIALOG_PAPPWIN(unaff_CS,*param_1);
  local_4 = FUN_1068_15bf(puVar1 + 0xa7,uVar2,puVar1[0xb4],puVar1[0xb5],*puVar3);
  if (local_4 == 1) {
    local_c = NSOPENENTRY(0x1068,&local_10,unaff_SS,0,0,puVar1[0xa7],puVar1[0xa8],puVar1[0xb4]);
    if (local_c == 0) {
      local_8 = PTRPCREATE(0x1118,4,&local_10,unaff_SS,0,0);
      if (local_8 == 0) {
        FUN_1040_07a8(0,0,0x10,0x42,0x1018);
      }
      else {
        FUN_1060_0000(local_8,puVar1,uVar2);
        FREEPV(0x1118,(undefined2)local_8);
      }
    }
    else if (local_c != 0) {
      FUN_1040_066f(0,0,local_c,puVar1[0xb4],puVar1[0xb5]);
      if ((local_10 != -1) || (local_e != -1)) {
        NSCLOSEENTRY(0x1040,0,local_10);
      }
    }
  }
  return;
}



void __stdcall16far FUN_1060_031b(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  long lVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 local_18;
  undefined1 local_a [2];
  undefined4 local_8;
  undefined2 local_4;
  
  uVar11 = 0x10b0;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x40) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar3 + 0x40);
  iVar2 = *(int *)(iVar4 + 0x22);
  uVar6 = *(undefined2 *)(iVar4 + 0x24);
  uVar10 = *(undefined2 *)(iVar2 + 0x34);
  iVar2 = _LBXC_CCEMARKED(unaff_CS,1,*(undefined2 *)(iVar2 + 0x32));
  if (iVar2 == 1) {
    uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x40) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar3 + 0x40);
    iVar2 = *(int *)(iVar4 + 0x22);
    uVar6 = *(undefined2 *)(iVar4 + 0x24);
    iVar4 = *(int *)(iVar2 + 0x32);
    uVar6 = *(undefined2 *)(iVar2 + 0x34);
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar4 + 0x54) + 0x48);
    lVar7 = (*(code *)*puVar1)(0x1118,1,iVar4,uVar6,uVar10,uVar11);
    uVar6 = (undefined2)((ulong)lVar7 >> 0x10);
    if (lVar7 != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)lVar7 + 0xe) + 4);
      (*(code *)*puVar1)(0x1118,local_a);
      puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)lVar7 + 0xe);
      (*(code *)*puVar1)(0x1118,1,lVar7);
      uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x40) >> 0x10);
      iVar2 = (int)*(undefined4 *)(iVar3 + 0x40);
      local_4 = FUN_1068_0f82((undefined2 *)local_18,local_18._2_2_,*(undefined2 *)(iVar2 + 0x22),
                              *(undefined2 *)(iVar2 + 0x24));
      uVar6 = *local_18;
      uVar10 = ((undefined2 *)local_18)[1];
      uVar9 = 0;
      uVar11 = IFLVFINDFIDINLPIBF(0x1068,uVar6,uVar10,0x3000);
      local_8 = LPFLVNOFLPIBF(0x1118,uVar11,uVar9);
      uVar8 = DWVALUEOFFLVINLPIBF(0x1118,uVar6,uVar10,0);
      lVar7 = PTRPCREATE(0x1118,*(undefined2 *)((int)local_8 + 4),(int)local_8 + 8,local_8._2_2_,
                         uVar8);
      if (lVar7 != 0) {
        FUN_1060_0000(lVar7,iVar3,uVar5);
        FREEPV(0x1118,(int)lVar7);
        return;
      }
    }
    FUN_1040_07a8(0,0,0x10,0x42,0x1018);
  }
  return;
}



undefined2 __stdcall16far
FUN_1060_0499(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int *param_6)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined1 local_68 [10];
  int local_5e;
  undefined2 local_5c;
  int local_5a;
  int local_58;
  int local_56;
  undefined1 local_54 [2];
  int local_52;
  int local_50;
  int local_4e;
  int local_4c;
  int local_4a;
  undefined4 local_48;
  int local_44;
  int local_42;
  int local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1e;
  int local_1c;
  undefined2 local_1a;
  undefined1 local_18 [2];
  int local_16;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  uVar10 = 0x10b0;
  local_38._0_2_ = 0;
  local_38._2_2_ = 0;
  local_2c = 0;
  local_48._2_2_ = 0;
  local_48._0_2_ = 0;
  local_4a = 0;
  local_4c = 0;
  local_4e = 0;
  local_50 = 0;
  local_24._2_2_ = 0;
  local_24._0_2_ = 0;
  local_1a = 0;
  local_14 = 0;
  local_1e = -1;
  local_3c._2_2_ = 0;
  local_3c._0_2_ = 0;
  local_8._2_2_ = 0;
  local_8._0_2_ = 0;
  uVar6 = (undefined2)((ulong)param_6 >> 0x10);
  piVar3 = (int *)param_6;
  local_44 = piVar3[0x11];
  local_42 = piVar3[0x12];
  local_40 = *(int *)(local_44 + 0x32);
  uVar7 = *(undefined2 *)(local_44 + 0x34);
  local_3e = uVar7;
  local_c = _LBXC_CCEMARKED(unaff_CS,1,local_40);
  if (local_c == 0) {
    return 0;
  }
  local_48 = PAPP(0x1118,uVar7,uVar10);
  uVar7 = (undefined2)((ulong)local_48 >> 0x10);
  local_40 = (int)local_48 + 0x44;
  local_3e = uVar7;
  _CURSOR_PUSH(0x1118,0,0x7f02,local_40);
  local_42 = (int)((ulong)*(undefined4 *)(piVar3 + 0x11) >> 0x10);
  local_44 = (int)*(undefined4 *)(piVar3 + 0x11);
  local_2c._0_2_ = *(int *)(local_44 + 0x32);
  local_2c._2_2_ = *(undefined2 *)(local_44 + 0x34);
  iVar2 = local_c << 2;
  local_14 = PVALLOCFN(0x1118,0);
  if (local_14 == 0) {
LAB_1060_056d:
    uVar7 = 0x1118;
    local_24 = 10;
  }
  else {
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)local_2c + 0x54) + 0x48);
    local_38 = (*(code *)*puVar1)(0x1118,1,(int)local_2c,local_2c._2_2_,iVar2,uVar7);
    if (local_38 == 0) goto LAB_1060_056d;
    local_1c = 0;
    local_50 = piVar3[0x11];
    local_4e = piVar3[0x12];
    local_20 = *(int *)(local_50 + 0x1e);
    if ((*(byte *)(local_50 + 0x15) & 1) != 0) {
      local_20 = local_20 + -1;
    }
    local_34 = local_20 + 1;
    local_4 = -1;
    local_4c = local_50;
    local_4a = local_4e;
    lVar8 = local_38;
    while( true ) {
      local_38._2_2_ = (undefined2)((ulong)lVar8 >> 0x10);
      local_38._0_2_ = (int)lVar8;
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)local_38 + 0xe) + 4);
      local_38 = lVar8;
      iVar2 = (*(code *)*puVar1)(0x1118,&local_16);
      lVar8 = local_38;
      if (iVar2 == 0) break;
      local_32 = *local_28;
      local_30 = ((undefined2 *)local_28)[1];
      uVar7 = 0;
      local_2e = IFLVFINDFIDINLPIBF(0x1118,local_32,local_30,0x3000);
      local_10 = LPFLVNOFLPIBF(0x1118,local_2e,uVar7);
      uVar9 = PVALLOCFN(0x1118,0);
      iVar2 = (int)((ulong)uVar9 >> 0x10);
      iVar4 = local_1c * 4;
      uVar7 = (undefined2)((ulong)local_14 >> 0x10);
      iVar5 = (int)local_14;
      *(undefined2 *)(iVar4 + iVar5) = (int)uVar9;
      *(int *)(iVar4 + iVar5 + 2) = iVar2;
      if (iVar2 == 0 && *(int *)(iVar4 + iVar5) == 0) {
        local_24._0_2_ = 10;
        local_24._2_2_ = 0;
        lVar8 = local_38;
        break;
      }
      if ((-1 < local_16) && (local_16 <= local_20)) {
        if (local_16 < local_34) {
          local_34 = local_16;
        }
        if (local_4 < local_16) {
          local_4 = local_16;
        }
      }
      COPYRGB(0x1118,*(undefined2 *)((int)local_10 + 4),*(undefined2 *)(local_1c * 4 + iVar5),
              *(undefined2 *)(local_1c * 4 + iVar5 + 2),(int)local_10 + 8);
      local_1e = local_1c;
      local_1c = local_1c + 1;
      lVar8 = local_38;
    }
    local_38._2_2_ = (undefined2)((ulong)lVar8 >> 0x10);
    local_38._0_2_ = (int)lVar8;
    uVar7 = 0x1118;
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)local_38 + 0xe);
    local_38 = lVar8;
    (*(code *)*puVar1)(0x1118,1,lVar8);
    if (local_24._2_2_ == 0 && (int)local_24 == 0) {
      local_a = _LBXC_DICECURSOR(0x1118,0,0,0,0,(int)local_2c);
      if (param_5 == 1) {
        _LBXC_GETRANGE(0x1118,&local_52,unaff_SS,&local_40,unaff_SS,(int)local_2c);
        if ((local_34 < local_20) &&
           (local_3c = CONCAT22(local_3c._2_2_,(undefined2)local_3c), local_40 < local_34)) {
          _LBXC_GETLISTITEM(0x1118,local_18,unaff_SS,&local_28,unaff_SS,local_34 + -1,(int)local_2c)
          ;
          local_3c = CONCAT22(local_3c._2_2_,(undefined2)local_3c);
          if (local_28._2_2_ != 0 || (undefined2 *)local_28 != (undefined2 *)0x0) {
            local_32 = *local_28;
            local_30 = ((undefined2 *)local_28)[1];
            uVar7 = 0;
            local_2e = IFLVFINDFIDINLPIBF(0x1118,local_32,local_30,0x3000);
            local_10 = LPFLVNOFLPIBF(0x1118,local_2e,uVar7);
            local_3c = PVALLOCFN(0x1118,0);
            if (local_3c == 0) goto LAB_1060_056d;
            COPYRGB(0x1118,*(undefined2 *)((int)local_10 + 4),local_3c,(int)local_10 + 8);
          }
        }
        if ((local_4 != -1) &&
           (local_8 = CONCAT22(local_8._2_2_,(undefined2)local_8), local_4 + 1 < local_52)) {
          _LBXC_GETLISTITEM(0x1118,local_18,unaff_SS,&local_28,unaff_SS,local_4 + 1,(int)local_2c);
          local_8 = CONCAT22(local_8._2_2_,(undefined2)local_8);
          if (local_28._2_2_ != 0 || (undefined2 *)local_28 != (undefined2 *)0x0) {
            local_32 = *local_28;
            local_30 = ((undefined2 *)local_28)[1];
            uVar7 = 0;
            local_2e = IFLVFINDFIDINLPIBF(0x1118,local_32,local_30,0x3000);
            local_10 = LPFLVNOFLPIBF(0x1118,local_2e,uVar7);
            local_8 = PVALLOCFN(0x1118,0);
            if (local_8 == 0) goto LAB_1060_056d;
            COPYRGB(0x1118,*(undefined2 *)((int)local_10 + 4),local_8,(int)local_10 + 8);
          }
        }
      }
      uVar7 = 0x1118;
      if (param_5 == 0) {
        local_1c = 0;
        local_24 = CONCAT22(local_24._2_2_,(int)local_24);
        while ((local_1c < local_c && (local_24 == 0))) {
          uVar10 = (undefined2)((ulong)local_14 >> 0x10);
          lVar8 = FUN_1060_0c43(0,0,0xffff,0xffff,*(undefined2 *)(local_1c * 4 + (int)local_14),
                                *(undefined2 *)(local_1c * 4 + (int)local_14 + 2),param_1,param_2,
                                param_3,param_4);
          if ((lVar8 == 0x1a) || ((lVar8 == 9 || (lVar8 == 0x1e)))) {
            lVar8 = 0;
          }
          local_1c = local_1c + 1;
          local_24 = lVar8;
        }
      }
      else {
        uVar7 = 0x1070;
        local_24 = FUN_1070_0000((int)local_14,local_14._2_2_,local_c,local_c >> 0xf,param_3,param_4
                                );
        if (local_24 != 0) {
          uVar7 = 0x1040;
          FUN_1040_066f(0,0,local_24,param_3,param_4);
        }
      }
      if (local_24 == 0) {
        local_5c = 0;
        local_5e = 0;
        _LBXC_REMOVEALLMARK(uVar7,1,(int)local_2c);
        _WIN_INVALIDATERC(0x1118,0,0,piVar3[0x11]);
        _LBXC_GETRANGE(0x1118,local_54,unaff_SS,&local_40,unaff_SS,(int)local_2c);
        _LBXC_GETCACHESIZE(0x1118,&local_56,unaff_SS,&local_52,unaff_SS,(int)local_2c);
        if (param_5 == 1) {
          local_5a = 0x7ffd;
          local_58 = 0x7ffd;
          for (local_16 = 0; local_16 < local_56 + local_40; local_16 = local_16 + 1) {
            _LBXC_GETLISTITEM(0x1118,local_18,unaff_SS,&local_28,unaff_SS,local_16,(int)local_2c);
            if (local_28._2_2_ != 0 || (undefined2 *)local_28 != (undefined2 *)0x0) {
              local_32 = *local_28;
              local_30 = ((undefined2 *)local_28)[1];
              uVar7 = 0;
              local_2e = IFLVFINDFIDINLPIBF(0x1118,local_32,local_30,0x3000);
              local_10 = LPFLVNOFLPIBF(0x1118,local_2e,uVar7);
              lVar8 = local_24;
              if (local_3c != 0) {
                lVar8 = NSCOMPARENSIDS(0x1118,(int)local_10 + 8,(int)((ulong)local_10 >> 0x10),
                                       local_3c,param_3);
                if (lVar8 == 0) {
                  local_58 = local_16;
                }
              }
              local_24 = lVar8;
              if (local_8 != 0) {
                lVar8 = NSCOMPARENSIDS(0x1118,(int)local_10 + 8,local_10._2_2_,local_8,param_3);
                local_24 = lVar8;
                if (lVar8 == 0) {
                  local_5a = local_16;
                }
              }
              if ((local_5a != 0x7ffd) && (local_58 != 0x7ffd)) break;
            }
          }
          local_24 = 0;
          local_a = local_5a;
          if (((local_5a == 0x7ffd) && (local_a = local_58, local_24 = 0, local_58 == 0x7ffd)) &&
             ((local_20 < local_4 || (local_a = local_4, local_24 = 0, local_4 == -1)))) {
            local_a = local_56 / 2;
            local_24 = 0;
            if (local_20 / 2 < local_56 / 2) {
              local_a = local_20 / 2;
              local_24 = 0;
            }
          }
        }
        if (local_56 + local_40 <= local_a) {
          local_a = local_56 + local_40 + -1;
        }
        if (local_56 < 1) {
          local_a = 0;
        }
        if (local_56 != 0) {
          _LBXC_ADDMARK(0x1118,1,local_a,(int)local_2c);
        }
        _LBXC_SETCURSOR(0x1118,local_a,(int)local_2c);
        _LBXC_SETANCHOR(0x1118,local_a,(int)local_2c);
        _LBXC_SETEND(0x1118,local_a,(int)local_2c);
        local_5c = (undefined2)((ulong)*(undefined4 *)(piVar3 + 0x11) >> 0x10);
        local_5e = (int)*(undefined4 *)(piVar3 + 0x11);
        if ((*(byte *)(local_5e + 0x15) & 1) != 0) {
          iVar2 = _LBX_DICELASTVISIBLE(0x1118,local_5e);
          if (iVar2 == local_a) {
            _LBXC_MOVEORIGINDOWN(0x1118,&local_16,unaff_SS,1,(int)local_2c);
            _LBX_FIXWINDOW(0x1118,piVar3[0x11]);
          }
        }
        uVar7 = 0x1118;
        _NFEVT__CTOR(0x1118,0,piVar3[0x11],piVar3[0x12],6,*param_6,piVar3[1],local_68);
        puVar1 = (undefined2 *)((int)*(undefined4 *)(*param_6 + 8) + 0x38);
        (*(code *)*puVar1)(0x1118,local_68);
        local_1a = 1;
      }
      else {
        local_24 = 0;
      }
    }
  }
  if (local_24 != 0) {
    if (local_24 == 10) {
      uVar6 = 0x42;
    }
    else {
      if (local_24 != 0x12) {
        uVar7 = 0x1040;
        FUN_1040_066f(0,0,local_24,param_3,param_4);
        goto LAB_1060_0bba;
      }
      uVar6 = 0x205;
    }
    uVar7 = 0x1040;
    FUN_1040_07a8(0,0,0x10,uVar6,0x1018);
  }
LAB_1060_0bba:
  if (local_c != 0) {
    if (local_14._2_2_ != 0 || (int)local_14 != 0) {
      local_1c = 0;
      uVar6 = uVar7;
      while( true ) {
        if (local_1e < local_1c) break;
        FREEPV(uVar6,*(undefined2 *)(local_1c * 4 + (int)local_14));
        local_1c = local_1c + 1;
        uVar6 = 0x1118;
      }
      uVar7 = 0x1118;
      FREEPV(uVar6,(int)local_14);
    }
  }
  uVar6 = uVar7;
  if (local_3c != 0) {
    uVar6 = 0x1118;
    FREEPV(uVar7,(undefined2)local_3c);
  }
  uVar7 = uVar6;
  if (local_8 != 0) {
    uVar7 = 0x1118;
    FREEPV(uVar6,(undefined2)local_8);
  }
  uVar9 = PAPP(uVar7);
  local_48 = uVar9;
  _CURSOR_POP(0x1118,(int)uVar9 + 0x44);
  return local_1a;
}



ulong __stdcall16far
FUN_1060_0c43(undefined2 *param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  ulong uVar6;
  undefined4 uVar7;
  long lVar8;
  undefined2 local_1c;
  undefined2 local_1a;
  int local_18;
  int local_16;
  undefined4 local_14;
  int local_10;
  int local_e;
  uint local_c;
  int local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  local_18 = -1;
  local_16 = -1;
  local_10 = -1;
  local_e = -1;
  local_c = 1;
  local_6._2_2_ = 0;
  local_6._0_2_ = 0;
  if ((param_2 == -1) && (param_3 == -1)) {
    uVar6 = NSOPENENTRY(unaff_CS,&local_18,unaff_SS,1,0,param_4,param_5,param_8);
    local_14 = 0;
    unaff_CS = 0x1118;
    if (uVar6 == 0) goto LAB_1060_0ca8;
  }
  else {
    local_18 = param_2;
    local_16 = param_3;
LAB_1060_0ca8:
    uVar6 = NSGETALLFIELDS(unaff_CS,&local_1c,unaff_SS,local_18);
    if (uVar6 == 0) {
      local_14 = uVar6;
      uVar6 = NSCREATEENTRY(0x1118,&local_10,unaff_SS,local_1c,local_1a,param_6,param_7,param_8);
      local_14 = uVar6;
      if (uVar6 == 0) {
LAB_1060_0db9:
        if (param_1._2_2_ == 0 && (undefined2 *)param_1 == (undefined2 *)0x0) {
LAB_1060_0e34:
          uVar6 = NSCLOSEENTRY(0x1118,local_c,local_10);
          if ((uVar6 == 0) || (local_c == 0)) {
            local_10 = -1;
            local_e = -1;
            if ((param_2 == -1) && (param_3 == -1)) {
              local_14 = uVar6;
              NSCLOSEENTRY(0x1118,0,local_18);
              local_18 = -1;
              local_16 = -1;
              uVar6 = local_14;
            }
          }
        }
        else {
          uVar6 = NSGETONEFIELD(0x1118,&local_a,unaff_SS,0x3000,0,local_10);
          if (uVar6 == 0) {
            local_14 = uVar6;
            local_6 = PVALLOCFN(0x1118,0);
            if (local_6 != 0) {
              COPYRGB(0x1118,*(undefined2 *)(local_a + 4),local_6,local_a + 8);
              *param_1 = (undefined2)local_6;
              ((undefined2 *)param_1)[1] = local_6._2_2_;
              goto LAB_1060_0e34;
            }
            uVar6 = 10;
          }
        }
      }
      else if (uVar6 == 0x1a) {
        uVar4 = IFLVFINDFIDINLPIBF(0x1118,local_1c,local_1a,0);
        uVar7 = LPFLVNOFLPIBF(0x1118,uVar4,local_1c);
        uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
        iVar1 = LSTRLEN(0x1118,0x14b);
        iVar3 = *(int *)((int)uVar7 + 4);
        lVar8 = PVALLOCFN(0x1118,0);
        if (lVar8 == 0) {
          local_14._0_2_ = 10;
        }
        else {
          iVar2 = (int)uVar7 + 8;
          FORMATSTRING2(0x1118,iVar2,uVar4,iVar2,uVar4,0x14b,0x1020,iVar3 * 2 + iVar1,(int)lVar8);
          iVar3 = MBBMESSAGEBOXHWND(0x1118,0x34,0,0,lVar8,0xd,0x1020);
          FREEPV(0x1118,(int)lVar8);
          local_c = (uint)(iVar3 == 6);
          if (local_c != 0) goto LAB_1060_0db9;
          local_14._0_2_ = 9;
        }
        uVar4 = 0x1118;
        local_14 = (ulong)(uint)local_14;
        goto LAB_1060_0e9c;
      }
    }
  }
  if (uVar6 == 0) {
    return 0;
  }
  uVar4 = 0x1040;
  local_14 = uVar6;
  FUN_1040_066f(0,0,uVar6,param_8,param_9);
LAB_1060_0e9c:
  uVar5 = uVar4;
  if ((((local_18 != -1) || (local_16 != -1)) && (param_2 == -1)) && (param_3 == -1)) {
    uVar5 = 0x1118;
    NSCLOSEENTRY(uVar4,0,local_18);
  }
  if ((local_10 != -1) || (local_e != -1)) {
    NSCLOSEENTRY(uVar5,0,local_10);
  }
  return local_14;
}



void __stdcall16far
FUN_1060_11f7(int *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  iVar1 = (int)param_4;
  _CURSOR_RSIDSET(unaff_CS,0,0x7f02,*(int *)(iVar1 + 4) + 0x44);
  if (*param_1 != 0) {
    if ((*(int *)(iVar1 + 0x14) != -1) || (*(int *)(iVar1 + 0x16) != -1)) {
      NSCLOSELIST(0x1118,*(undefined2 *)(iVar1 + 0x14));
    }
    FREEPVNULL(0x1118,*(undefined2 *)(iVar1 + 0x22));
    FREEPVNULL(0x1118,*(undefined2 *)(iVar1 + 0x26));
  }
  return;
}



void __stdcall16far FUN_1068_0000(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_8;
  
                    // Segment:    14
                    // Offset:     0000f5d0
                    // Length:     16ed
                    // Min Alloc:  16ee
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *param_1;
  uVar2 = ((undefined2 *)param_1)[1];
  local_8 = 0;
  do {
    uVar5 = ((undefined2 *)param_1)[1];
    uVar6 = uVar1;
    uVar7 = uVar2;
    puVar4 = (undefined1 *)_DIALOG_LUSERDATA(unaff_CS,local_8,*param_1);
    unaff_CS = 0x1118;
    _KBD_SETINTERCEPT(0x1118,0x81,*puVar4,uVar5,uVar6,uVar7);
    local_8 = local_8 + 1;
  } while (local_8 < 5);
  return;
}



void __stdcall16far FUN_1068_006e(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  _KBD_CLEARALLINTERCEPTS
            (unaff_CS,*param_1,((undefined2 *)param_1)[1],((undefined2 *)param_1)[2] + 0x36);
  return;
}



void __stdcall16far
FUN_1068_0099(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  if (param_1 == 0) {
    FUN_1068_006e(param_4,param_5);
  }
  else {
    FUN_1068_0000(param_4,param_5);
  }
  return;
}



void __stdcall16far FUN_1068_00c3(int param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  long lVar9;
  undefined2 local_22;
  
  lVar9 = 0;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  if (*(int *)(*(int *)(*param_2 + 0x20) + 0x22) != 0) {
    uVar8 = (undefined2)((ulong)*(undefined4 *)(piVar4 + 0x20) >> 0x10);
    iVar5 = (int)*(undefined4 *)(piVar4 + 0x20);
    iVar5 = _LBXC_CCEMARKED(unaff_CS,1,*(undefined2 *)(*(int *)(iVar5 + 0x22) + 0x32));
    uVar3 = (uint)(0 < iVar5);
    if (uVar3 != piVar4[0xba]) {
      uVar8 = (undefined2)((ulong)*(undefined4 *)(piVar4 + 0x20) >> 0x10);
      iVar6 = (int)*(undefined4 *)(piVar4 + 0x20);
      iVar2 = *(int *)(iVar6 + 0x22);
      uVar8 = *(undefined2 *)(iVar6 + 0x24);
      puVar1 = (uint *)(iVar2 + 0x94);
      *puVar1 = *puVar1 ^ (byte)((0 < iVar5) << 1 ^ *(byte *)(iVar2 + 0x94)) & 2;
      if (piVar4[0xbd] != 0) {
        if (1 < (uint)piVar4[0xbd]) {
          _FLD_ENABLE(0x1118,uVar3,piVar4[10]);
        }
        if (piVar4[0xbd] == 3) {
          _FLD_ENABLE(0x1118,uVar3,piVar4[0xc]);
        }
        _FLD_ENABLE(0x1118,uVar3,piVar4[8]);
      }
      uVar8 = _DIALOG_PFLDFROMTMC(0x1118,0x13 - (uint)(piVar4[0xb8] == 0),*param_2);
      if ((piVar4[0xb9] == 0) || (uVar3 == 0)) {
        local_22 = 0;
      }
      else {
        local_22 = 1;
      }
      _FLD_ENABLE(0x1118,local_22,uVar8);
      _FLD_SHOW(0x1118,1,uVar8);
      uVar8 = _DIALOG_PFLDFROMTMC(0x1118,(-(piVar4[0xb8] == 0) & 1U) + 0x12,*param_2);
      _FLD_SHOW(0x1118,0,uVar8);
      _FLD_ENABLE(0x1118,0,uVar8);
      piVar4[0xba] = uVar3;
    }
    _FLD_ENABLE(0x1118,piVar4[0xbc],piVar4[0x14]);
    _FLD_ENABLE(0x1118,iVar5 == 1,piVar4[0xe]);
    if ((piVar4[0x24] == -1) && (piVar4[0x25] == -1)) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    _FLD_ENABLE(0x1118,uVar8,piVar4[0x18]);
    if ((piVar4[0xb9] == 0) || (piVar4[0xb8] != 0)) {
      local_22 = 0;
    }
    else {
      local_22 = 1;
    }
    _FLD_ENABLE(0x1118,local_22,piVar4[0x16]);
    if (piVar4[0xbd] == 0) {
      if ((param_1 == 0xd) || (param_1 == 0x14)) {
        lVar9 = CONCAT22(piVar4[0xf],piVar4[0xe]);
      }
    }
    else {
      lVar9 = 0;
      if (param_1 == 0xd) {
        if (piVar4[0xba] == 0) {
          lVar9 = CONCAT22(piVar4[0x11],piVar4[0x10]);
        }
        else {
          lVar9 = _DIALOG_PFLDFROMTMC(0x1118,piVar4[0x26],*param_2);
        }
      }
    }
    if (lVar9 != 0) {
      _DIALOG_SETSTANDARDFLD(0x1118,2,lVar9,*param_2);
    }
  }
  return;
}



int __stdcall16far
FUN_1068_034b(undefined4 param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 unaff_CS;
  int iVar10;
  int iVar11;
  int local_18;
  int iStack_16;
  byte *local_c;
  int local_8;
  int local_4;
  
  iVar11 = 0x10b0;
  local_4 = 0;
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  piVar5 = (int *)param_4;
  if ((*(byte *)(*param_4 + 0x92) & 2) != 0) {
    iVar9 = (int)((ulong)param_1 >> 0x10);
    iVar6 = (int)param_1;
    if (*(int *)(iVar6 + 6) == 0x102) {
      for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
        local_c = (byte *)_DIALOG_LUSERDATA(unaff_CS,local_8,*param_4);
        uVar4 = _KEVT_CH(0x1118,iVar6);
        if ((((uint)*local_c - (uVar4 & 0xff) == 0x40) &&
            (uVar4 = _KEVT_KBM(0x1118,iVar6), (uVar4 & 2) != 0)) ||
           ((iVar11 = iVar6, bVar3 = _KEVT_CH(0x1118,iVar6), bVar3 == *local_c &&
            (iVar11 = iVar9, uVar4 = _KEVT_KBM(0x1118,iVar6), (uVar4 & 1) != 0)))) {
          unaff_CS = 0x1118;
          local_4 = 1;
          break;
        }
        unaff_CS = 0x1118;
      }
      if (local_4 == 0) {
        if ((*(int *)(iVar6 + 4) == 0x1b) && (piVar5[0xbd] == 0)) {
          _DIALOG_EXITMODAL(unaff_CS,2,*param_4);
          local_4 = 1;
        }
      }
      else {
        local_18 = 0;
        iStack_16 = 0;
        iVar10 = iVar9;
        uVar4 = _KEVT_KBM(unaff_CS,iVar6);
        if (local_8 == 0) {
          local_18 = piVar5[0x12];
          iStack_16 = piVar5[0x13];
        }
        else if (local_8 == 1) {
          local_18 = piVar5[0x14];
          iStack_16 = piVar5[0x15];
        }
        else if (local_8 == 2) {
          local_18 = piVar5[0x1a];
          iStack_16 = piVar5[0x1b];
        }
        else if (local_8 == 3) {
          local_18 = piVar5[0x16];
          iStack_16 = piVar5[0x17];
        }
        else if (local_8 == 4) {
          local_18 = piVar5[0x18];
          iStack_16 = piVar5[0x19];
        }
        if (iStack_16 != 0 || local_18 != 0) {
          if ((uVar4 & 2) == 0) {
            uVar8 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
            iVar7 = (int)*(undefined4 *)param_4;
            iVar1 = *(int *)(iVar7 + 0x42);
            iVar7 = *(int *)(iVar7 + 0x44);
            if (iVar7 != 0 || iVar1 != 0) {
              puVar2 = (undefined2 *)((int)*(undefined4 *)(*(int *)(iVar1 + 0x22) + 8) + 0x28);
              (*(code *)*puVar2)(0x1118,iVar6,iVar9,*(int *)(iVar1 + 0x22),
                                 *(undefined2 *)(iVar1 + 0x24),iVar10,iVar11);
            }
          }
          else if ((*(byte *)(local_18 + 0x28) & 1) == 0) {
            MESSAGEBEEP(0x1118,1);
          }
          else {
            puVar2 = (undefined2 *)((int)*(undefined4 *)(piVar5 + 6) + 0x10);
            (*(code *)*puVar2)(0x1118,local_18,iStack_16,piVar5,uVar8);
          }
        }
      }
    }
  }
  return local_4;
}



int __stdcall16far FUN_1068_051d(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 in_stack_0000ffe4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  bVar2 = true;
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    return 0;
  }
  uVar4 = 0x1068;
  switch(*(int *)((int)param_1 + 4) + -2) {
  case 0:
    ((undefined2 *)param_2)[0xb6] = 1;
  default:
switchD_1068_0641_caseD_1:
    bVar2 = false;
    break;
  case 7:
    uVar4 = 0x1048;
    param_1._0_2_ = FUN_1048_032d((undefined2 *)param_2,param_2._2_2_);
    break;
  case 8:
    uVar4 = 0x1048;
    param_1._0_2_ = FUN_1048_047f((undefined2 *)param_2,param_2._2_2_);
    break;
  case 9:
    uVar4 = 0x1038;
    param_1._0_2_ = FUN_1038_1462((undefined2 *)param_2,param_2._2_2_);
    break;
  case 10:
    uVar4 = 0x1060;
    param_1._0_2_ = FUN_1060_020b((undefined2 *)param_2,param_2._2_2_);
    break;
  case 0xd:
  case 0x16:
    uVar4 = 0x1118;
    param_1._0_2_ = _DIALOG_EXITMODAL(0x1068,1,*param_2);
    goto switchD_1068_0641_caseD_1;
  case 0xe:
    uVar9 = 0x16;
    goto LAB_1068_05f4;
  case 0xf:
    uVar9 = 0x17;
    goto LAB_1068_05f4;
  case 0x10:
    uVar10 = ((undefined2 *)param_2)[0x20];
    uVar8 = 0;
    uVar9 = ((undefined2 *)param_2)[0xb5];
    uVar7 = ((undefined2 *)param_2)[0xb4];
    uVar6 = ((undefined2 *)param_2)[0xb1];
    uVar5 = ((undefined2 *)param_2)[0xb0];
    goto LAB_1068_059a;
  case 0x11:
    uVar4 = 0x1118;
    iVar3 = MBBMESSAGEBOX(0x1068,0x34,0,0,0x1c5,0x1020,0xd);
    if (iVar3 == 7) {
      param_1._0_2_ = 7;
      break;
    }
    uVar10 = ((undefined2 *)param_2)[0x21];
    uVar8 = ((undefined2 *)param_2)[0x20];
    uVar9 = 1;
    uVar7 = ((undefined2 *)param_2)[0xb5];
    uVar6 = ((undefined2 *)param_2)[0xb4];
    uVar5 = 0;
    in_stack_0000ffe4 = 0;
LAB_1068_059a:
    uVar4 = 0x1060;
    param_1._0_2_ = FUN_1060_0499(in_stack_0000ffe4,uVar5,uVar6,uVar7,uVar9,uVar8,uVar10);
    break;
  case 0x12:
    uVar4 = 0x1060;
    param_1._0_2_ = FUN_1060_031b((undefined2 *)param_2,param_2._2_2_);
    break;
  case 0x19:
    uVar9 = 0x1c;
LAB_1068_05f4:
    uVar4 = 0x1050;
    param_1._0_2_ = FUN_1050_057e(0,0,uVar9,(undefined2 *)param_2,param_2._2_2_);
  }
  if (bVar2) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(((undefined2 *)param_2)[0x20] + 0x3c) + 0x18);
    param_1._0_2_ =
         (*(code *)*puVar1)(uVar4,7,((undefined2 *)param_2)[0x20],((undefined2 *)param_2)[0x21]);
  }
  return (int)param_1;
}



undefined2 __stdcall16far
FUN_1068_06a0(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = 0x10b0;
  if (param_1 != 0) {
    uVar1 = FUN_1068_00c3(*(undefined2 *)((int)param_2 + 4),param_3,param_4);
  }
  return uVar1;
}



void __stdcall16far FUN_1068_06c5(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  FUN_1068_00c3(*(undefined2 *)((int)param_1 + 4),(int)param_2,param_2._2_2_);
  uVar3 = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 0x40) >> 0x10);
  iVar2 = (int)*(undefined4 *)((int)param_2 + 0x40);
  iVar1 = *(int *)(iVar2 + 0x22);
  uVar3 = *(undefined2 *)(iVar2 + 0x24);
  if ((*(int *)(iVar1 + 0x3a) != 0) || (*(int *)(*(int *)(iVar1 + 0x32) + 0x4a) != 0)) {
    _LBX_FIXWINDOW(unaff_CS,*(undefined2 *)((int)*(undefined4 *)((int)param_2 + 0x40) + 0x22));
  }
  return;
}



int __stdcall16far FUN_1068_0912(undefined4 param_1)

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
  undefined2 local_3c [17];
  undefined2 local_1a;
  undefined2 local_18;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar3 = *(int *)(iVar4 + 0x26);
  if (iVar3 == 0) {
    puVar5 = (undefined2 *)0x832;
  }
  else if (iVar3 == 1) {
    puVar5 = (undefined2 *)0x7fa;
  }
  else if (iVar3 == 2) {
    puVar5 = (undefined2 *)0x7c2;
  }
  else {
    if (iVar3 != 3) {
      return 2;
    }
    puVar5 = (undefined2 *)0x78a;
  }
  puVar6 = local_3c;
  for (iVar3 = 0x1c; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  local_1a = *(undefined2 *)(iVar4 + 0x18);
  local_18 = *(undefined2 *)(iVar4 + 0x1a);
  local_4 = TMCMODALDIALOGPARAMFROMHWND(unaff_CS,0,0,iVar4,uVar7,local_3c,unaff_SS);
  if ((local_4 == -1) && (*(int *)(iVar4 + 0x22) == 0)) {
    FUN_1040_07a8(0,0,0x10,0x42,0x1018);
  }
  return local_4;
}



undefined4 __stdcall16far FUN_1068_09c4(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = unaff_CS;
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    uVar2 = 0x1118;
    param_1 = _NEWFN(unaff_CS,0x96);
  }
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = _LBX__CTOR(uVar2,(int)param_1);
    uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar1 = (int)uVar3;
    *(undefined2 *)(iVar1 + 8) = 0x30;
    *(undefined2 *)(iVar1 + 10) = 0x10a8;
    FUN_1068_1152(uVar3);
    *(byte *)(iVar1 + 0x94) = *(byte *)(iVar1 + 0x94) | 2;
    *(byte *)(iVar1 + 0x94) = *(byte *)(iVar1 + 0x94) & 0xf7;
    *(undefined2 *)(iVar1 + 0x86) = 0xffff;
    *(undefined2 *)(iVar1 + 0x84) = 0;
    *(undefined2 *)(iVar1 + 0x82) = 0;
  }
  return uVar3;
}



void __stdcall16far FUN_1068_0a44(undefined2 param_1,int param_2,int param_3)

{
  undefined2 unaff_CS;
  
  if ((param_3 != 0 || param_2 != 0) && (param_3 != 0 || param_2 != 0)) {
    _LBX__DTOR(unaff_CS,param_1,param_2);
  }
  return;
}



long __stdcall16far FUN_1068_0a70(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  
  lVar4 = FUN_1068_1198(0,0);
  uVar3 = (undefined2)((ulong)lVar4 >> 0x10);
  if (lVar4 != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)lVar4 + 0x54) + 0x4c);
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 == 0) {
      return lVar4;
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)lVar4 + 0x54) + 0x1c);
    (*(code *)*puVar1)();
  }
  return 0;
}



int __stdcall16far FUN_1068_0ebd(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  
  uVar1 = *param_1;
  uVar2 = IFLVFINDFIDINLPIBF(unaff_CS,uVar1,((undefined2 *)param_1)[1],0);
  iVar3 = LPFLVNOFLPIBF(0x1118,uVar2,uVar1);
  return iVar3 + 8;
}



undefined2 __stdcall16far FUN_1068_0ef6(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 local_8;
  
  local_8 = 0;
  uVar1 = *param_2;
  uVar2 = ((undefined2 *)param_2)[1];
  uVar6 = unaff_CS;
  if (param_1._2_2_ != 0 || (undefined2 *)param_1 != (undefined2 *)0x0) {
    uVar6 = 0x1118;
    iVar4 = IFLVFINDFIDINLPIBF(unaff_CS,uVar1,uVar2,0x4000);
    if (-1 < iVar4) {
      uVar6 = 0x1118;
      uVar7 = LPFLVNOFLPIBF(0x1118,iVar4,uVar1);
      uVar5 = (undefined2)((ulong)uVar7 >> 0x10);
      uVar3 = *(undefined2 *)((int)uVar7 + 10);
      *param_1 = *(undefined2 *)((int)uVar7 + 8);
      ((undefined2 *)param_1)[1] = uVar3;
    }
  }
  iVar4 = IFLVFINDFIDINLPIBF(uVar6,uVar1,uVar2,0x5002);
  if (-1 < iVar4) {
    uVar7 = LPFLVNOFLPIBF(0x1118,iVar4,uVar1);
    local_8 = *(undefined2 *)((int)uVar7 + 8);
  }
  return local_8;
}



undefined2 __stdcall16far FUN_1068_0f82(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 local_4;
  
  local_4 = 0;
  uVar1 = *param_1;
  iVar2 = IFLVFINDFIDINLPIBF(unaff_CS,uVar1,((undefined2 *)param_1)[1],0x5003);
  if (-1 < iVar2) {
    uVar3 = LPFLVNOFLPIBF(0x1118,iVar2,uVar1);
    local_4 = *(undefined2 *)((int)uVar3 + 8);
  }
  return local_4;
}



void __stdcall16far FUN_1068_0fd0(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 6) == 0x400) {
    local_4 = (undefined2)((ulong)*param_1 >> 0x10);
    local_6 = (int)*param_1;
    *(undefined2 *)(local_6 + 2) = *(undefined2 *)((int)param_2 + 0x1e);
    for (local_c = 0; local_c < *(int *)((int)param_2 + 0x1e); local_c = local_c + 1) {
      _LBXC_GETLISTITEM(unaff_CS,&local_a,unaff_SS,&local_10,unaff_SS,local_c,
                        *(undefined2 *)((int)param_2 + 0x32));
      if (local_e != 0 || local_10 != 0) {
        uVar4 = FUN_1068_0ebd(local_10,local_e,(int)param_2,param_2._2_2_);
        iVar2 = FUN_1068_0ef6(0,0,local_10,local_e,(int)param_2,param_2._2_2_);
        if ((iVar2 == 0) &&
           (iVar2 = FUN_1068_0f82(local_10,local_e,(int)param_2,param_2._2_2_), iVar2 == 0)) {
          local_8 = 0;
        }
        else {
          local_8 = 1;
        }
        iVar2 = LSTRLEN(0x1118,uVar4);
        uVar3 = -(-0xff - (uint)(local_8 == 0));
        if (iVar2 + 1U <= uVar3) {
          iVar2 = LSTRLEN(0x1118,uVar4);
          uVar3 = iVar2 + 1;
        }
        uVar1 = local_4;
        iVar2 = local_c * 0x102 + local_6;
        *(int *)(iVar2 + 4) = (local_8 != 0) + uVar3;
        local_a = uVar3;
        SZCOPYN(0x1118,uVar3,local_c * 0x102 + (uint)(local_8 != 0) + local_6 + 6,local_4,uVar4);
        if (local_8 != 0) {
          *(undefined1 *)(iVar2 + 6) = 0x5f;
        }
      }
      unaff_CS = 0x1118;
    }
  }
  else {
    _LBX_EVRDISPATCH(unaff_CS,(undefined4 *)param_1,uVar4,(int)param_2);
  }
  return;
}



void __stdcall16far FUN_1068_111f(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 6) == 7) {
    FUN_1068_1152(param_2,param_3);
  }
  _LBX_EVRFOCUSCHANGE(unaff_CS,(int)param_1,uVar1,param_2);
  return;
}



void __stdcall16far FUN_1068_1152(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x7c) != 0) {
    *(undefined2 *)(iVar1 + 0x7c) = 0;
    *(undefined2 *)(iVar1 + 0x80) = 0;
    *(undefined2 *)(iVar1 + 0x7e) = 0;
    *(byte *)(iVar1 + 0x94) = *(byte *)(iVar1 + 0x94) & 0xfe;
    if (*(int *)(iVar1 + 0x34) != 0 || *(int *)(iVar1 + 0x32) != 0) {
      FUN_1070_03c5(*(undefined2 *)(iVar1 + 0x32),*(undefined2 *)(iVar1 + 0x34));
    }
  }
  return;
}



void __stdcall16far FUN_1068_1198(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = CONCAT22(param_2,param_1);
  uVar1 = unaff_CS;
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0x1118;
    lVar2 = _NEWFN(unaff_CS,0x6c);
  }
  param_1 = (int)lVar2;
  if (lVar2 != 0) {
    uVar3 = _LBXC__CTOR(uVar1,param_1);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined2 *)((int)uVar3 + 0x54) = 0xbc;
    *(undefined2 *)((int)uVar3 + 0x56) = 0x10a8;
  }
  return;
}



void __stdcall16far
FUN_1068_11eb(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  iVar1 = (int)param_4;
  *(undefined2 *)(iVar1 + 0x58) = 0xffff;
  *(undefined2 *)(iVar1 + 0x5a) = 0xffff;
  *(undefined2 *)(iVar1 + 0x5c) = 0xffff;
  *(undefined2 *)(iVar1 + 0x5e) = 0xffff;
  *(undefined2 *)(iVar1 + 0x60) = param_2;
  *(undefined2 *)(iVar1 + 0x62) = param_3;
  *(undefined2 *)(iVar1 + 0x66) = 0;
  *(undefined2 *)(iVar1 + 100) = 0;
  *(undefined2 *)(iVar1 + 0x68) = 1;
  *(undefined2 *)(iVar1 + 0x6a) = 0;
  _LBXC_ECINSTALL(unaff_CS,param_1,param_2,param_3,iVar1);
  return;
}



int __stdcall16far
FUN_1068_123e(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined4 uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  int local_c;
  
  uVar11 = 0x10b0;
  iVar6 = (int)((ulong)param_4 >> 0x10);
  iVar5 = (int)param_4;
  *(undefined2 *)(iVar5 + 0x24) = 0;
  *(undefined2 *)(iVar5 + 0x22) = 0;
  iVar9 = iVar5;
  iVar10 = iVar6;
  local_c = _FLD_ECINSTALL(unaff_CS,(int)param_1,param_1._2_2_,param_2,param_3,iVar5);
  if (local_c == 0) {
    uVar2 = *(uint *)((int)param_1 + 0x2a);
    bVar1 = *(byte *)((int)param_1 + 0x2f);
    if (*(int *)((int)*(undefined4 *)(iVar5 + 0x38) + 0x3a) != 0) {
      iVar9 = iVar6;
      _FLD_LSYSTEMDATA(0x1118,0,iVar5);
    }
    uVar7 = FUN_1068_09c4(0,0);
    iVar4 = (int)((ulong)uVar7 >> 0x10);
    *(undefined2 *)(iVar5 + 0x22) = (int)uVar7;
    *(int *)(iVar5 + 0x24) = iVar4;
    if (iVar4 == 0 && *(int *)(iVar5 + 0x22) == 0) {
      local_c = 0x400;
    }
    else {
      uVar8 = *(undefined2 *)(iVar5 + 0x24);
      local_c = _LBX_ECINSTALL(0x1118,*(undefined2 *)((int)param_1 + 0x20),
                               CONCAT11((char)(-(uint)((bVar1 & 2) != 0) >> 8),
                                        (uVar2 & 1) != 0 |
                                        -((uVar2 & 0x1000) != 0) & 8U | -((uVar2 & 0x100) == 0) & 4U
                                        | -((uVar2 & 0x200) != 0) & 2U) & 0x1ff | 0xa0,iVar5 + 0x1a,
                               iVar6,param_2,param_3,*(undefined2 *)(iVar5 + 0x22));
      if (local_c == 0) {
        *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) | 0xe0;
      }
      else {
        puVar3 = (undefined2 *)((int)*(undefined4 *)(*(int *)(iVar5 + 0x22) + 8) + 8);
        (*(code *)*puVar3)(0x1118,1,*(int *)(iVar5 + 0x22),*(undefined2 *)(iVar5 + 0x24),uVar8,iVar9
                           ,iVar10,uVar11);
        *(undefined2 *)(iVar5 + 0x24) = 0;
        *(undefined2 *)(iVar5 + 0x22) = 0;
      }
    }
  }
  return local_c;
}



void __stdcall16far
FUN_1068_1372(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  if ((param_2._2_2_ != 0 || (int)param_2 != 0) && (*(int *)((int)param_2 + 4) == 0x2d)) {
    FUN_1070_1614(0x2d,param_3,param_4);
  }
  return;
}



undefined2 __stdcall16far
FUN_1068_139f(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = 0x10b0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((int)param_1 + 6) == 0x102) && (*(int *)((int)param_1 + 4) == 0x1b)) {
    uVar2 = ((undefined2 *)param_4)[1];
    puVar4 = (undefined2 *)param_4;
    uVar5 = param_4._2_2_;
    uVar3 = _DIALOG_PFLDFROMTMC(unaff_CS,0x31,*param_4);
    puVar1 = (undefined2 *)((int)*(undefined4 *)((undefined2 *)param_4 + 6) + 0x10);
    (*(code *)*puVar1)(0x1118,uVar3,uVar2,puVar4,uVar5,uVar6);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



int __stdcall16far TMCABPGROUP(undefined2 param_1)

{
  int *piVar1;
  int iVar2;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int unaff_SS;
  long lVar4;
  undefined2 uVar5;
  int local_22 [3];
  undefined2 *local_1c;
  undefined4 local_14;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    piVar1 = (int *)*(undefined2 *)&DAT_10b0_004c;
    in_DX = *(int *)&DAT_10b0_004e;
  }
  else {
    unaff_CS = 0x1050;
    piVar1 = (int *)FUN_1050_1343(0x10b0);
  }
  local_14 = (int *)CONCAT22(in_DX,piVar1);
  if (in_DX == 0 && piVar1 == (int *)0x0) {
    iVar2 = MBBMESSAGEBOX(unaff_CS,0x10,0,0,0xc4,0x1018,0xd);
    if (iVar2 == 0) {
      MBBMESSAGEBOX(0x1118,0x1010,0,0,0xc4,0x1018,0xd);
    }
  }
  else {
    if (piVar1[8] == 0 && piVar1[7] == 0) {
      FUN_1038_1202(0,0);
    }
    if (*local_14 != 0) {
      local_a = 0;
      local_c = 0;
      local_6 = 0;
      local_8 = 0;
      lVar4 = FUN_1050_08d2(&local_c,unaff_SS);
      if (lVar4 != 0) {
        FUN_1040_07a8(0,0,0x10,0x13e,0x1018);
        return -1;
      }
      iVar2 = PAPP(0x1050);
      _CURSOR_PUSH(0x1118,0,0x7f02,iVar2 + 0x44);
      local_22[0] = 0;
      local_22[2] = 0;
      local_22[1] = 0;
      local_1c = &local_c;
      uVar3 = 0x1118;
      local_4 = TMCMODALDIALOGPARAMFROMHWND(0x1118,0,0,local_22,unaff_SS,0x293d,0x1008);
      if (local_4 == 0x400) {
        local_4 = -1;
      }
      if ((local_4 == -1) && (local_22[0] == 0)) {
        uVar3 = 0x1040;
        FUN_1040_07a8(0,0,0x10,0x42,0x1018);
      }
      uVar5 = local_6;
      FREEPVNULL(uVar3,local_8);
      uVar3 = local_a;
      FREEPVNULL(0x1118,local_c);
      iVar2 = PAPP(0x1118,uVar3,uVar5,param_1);
      _CURSOR_POP(0x1118,iVar2 + 0x44);
      return local_4;
    }
    FUN_1040_07a8(0,0,0x10,0x13e,0x1018);
  }
  return 2;
}



// WARNING: Removing unreachable block (ram,0x106816ba)
// WARNING: Removing unreachable block (ram,0x106816c3)

int __stdcall16far FUN_1068_15bf(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 *local_36;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = 0;
  local_a = 0;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  local_6 = *param_1;
  local_4 = ((undefined2 *)param_1)[1];
  local_3e = 0xde;
  local_3c = 0x1020;
  local_3a = 0xe2;
  local_38 = 0x1020;
  local_36 = &local_a;
  puVar3 = (undefined1 *)PVALLOCFN(unaff_CS,0);
  if (puVar3 == (undefined1 *)0x0) {
    FUN_1040_07a8(0,0,0x10,0x42,0x1018);
    local_c = -1;
  }
  else {
    *puVar3 = 0;
    uVar2 = 0x1118;
    local_c = TMCMODALDIALOGPARAMFROMHWND(0x1118,0,0,&local_3e,unaff_SS,0x86e,0x1008);
    if (local_c == 0x400) {
      local_c = -1;
    }
    if (local_c == 1) {
      *param_1 = local_6;
      ((undefined2 *)param_1)[1] = local_4;
    }
    else if (local_c == -1) {
      uVar2 = 0x1040;
      FUN_1040_07a8(0,0,0x10,0x42,0x1018);
    }
    FREEPVNULL(uVar2,local_a);
    FREEPV(0x1118,(undefined1 *)puVar3);
  }
  return local_c;
}



void __stdcall16far
FUN_1070_0000(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 unaff_CS;
  
                    // Segment:    15
                    // Offset:     00010eb0
                    // Length:     1976
                    // Min Alloc:  1977
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  NSDELETEENTRY(unaff_CS,param_1,param_2,param_3,param_4,param_5);
  return;
}



void __stdcall16far FUN_1070_0305(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined1 local_e [10];
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  local_4 = _LBXC_DICECURSOR(unaff_CS,0,0,0,0,*(undefined2 *)(iVar2 + 0x32));
  _LBXC_ADDMARK(0x1118,1,local_4,*(undefined2 *)(iVar2 + 0x32));
  _LBXC_SETCURSOR(0x1118,local_4,*(undefined2 *)(iVar2 + 0x32));
  _LBXC_SETANCHOR(0x1118,local_4,*(undefined2 *)(iVar2 + 0x32));
  _LBXC_SETEND(0x1118,local_4,*(undefined2 *)(iVar2 + 0x32));
  _NFEVT__CTOR(0x1118,0,iVar2,uVar3,6,*(undefined2 *)(iVar2 + 0x36),*(undefined2 *)(iVar2 + 0x38),
               local_e);
  puVar1 = (undefined2 *)((int)*(undefined4 *)(*(int *)(iVar2 + 0x36) + 8) + 0x38);
  (*(code *)*puVar1)(0x1118,local_e);
  _WIN_REFRESH(0x1118,iVar2);
  return;
}



void __stdcall16far FUN_1070_03c5(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x5c) != -1) || (*(int *)(iVar2 + 0x5e) != -1)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar2 + 0x54) + 8);
    (*(code *)*puVar1)();
    *(undefined2 *)(iVar2 + 0x5c) = 0xffff;
    *(undefined2 *)(iVar2 + 0x5e) = 0xffff;
  }
  return;
}



undefined2 __stdcall16far FUN_1070_0408(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if ((*(int *)(iVar1 + 0x58) == -1) && (*(int *)(iVar1 + 0x5a) == -1)) {
    lVar4 = 0;
  }
  else {
    lVar4 = NSSAVELISTPOS(unaff_CS,param_1,param_2,*(undefined2 *)(iVar1 + 0x58));
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x60) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar1 + 0x60);
  *(undefined2 *)(iVar1 + 0x82) = (int)lVar4;
  *(undefined2 *)(iVar1 + 0x84) = (int)((ulong)lVar4 >> 0x10);
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1028_0330(lVar4);
  }
  return uVar2;
}



undefined2 __stdcall16far FUN_1070_046a(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if ((*(int *)(iVar1 + 0x58) == -1) && (*(int *)(iVar1 + 0x5a) == -1)) {
    lVar4 = 0;
  }
  else {
    lVar4 = NSRESTORELISTPOS(unaff_CS,param_1,param_2,*(undefined2 *)(iVar1 + 0x58));
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x60) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar1 + 0x60);
  *(undefined2 *)(iVar1 + 0x82) = (int)lVar4;
  *(undefined2 *)(iVar1 + 0x84) = (int)((ulong)lVar4 >> 0x10);
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1028_0330(lVar4);
  }
  return uVar2;
}



undefined2 __stdcall16far FUN_1070_04cc(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if ((*(int *)(iVar1 + 0x58) == -1) && (*(int *)(iVar1 + 0x5a) == -1)) {
    lVar4 = 0;
  }
  else {
    lVar4 = NSFREELISTPOS(unaff_CS,param_1,param_2,*(undefined2 *)(iVar1 + 0x58));
  }
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x60) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar1 + 0x60);
  *(undefined2 *)(iVar1 + 0x82) = (int)lVar4;
  *(undefined2 *)(iVar1 + 0x84) = (int)((ulong)lVar4 >> 0x10);
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1028_0330(lVar4);
  }
  return uVar2;
}



void __stdcall16far FUN_1070_0752(undefined2 *param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if ((((*(int *)(iVar2 + 0x58) != -1) || (*(int *)(iVar2 + 0x5a) != -1)) &&
      (lVar4 = NSLISTSEEK(unaff_CS,&local_6,unaff_SS,param_2,param_2 >> 0xf,
                          *(undefined2 *)(iVar2 + 0x58)), lVar4 != 0)) && (lVar4 != 0x11)) {
    uVar1 = FUN_1028_0330(lVar4);
    *(undefined2 *)(iVar2 + 0x4a) = uVar1;
  }
  *param_1 = local_6;
  return;
}



void __stdcall16far FUN_1070_07c3(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined4 local_6;
  
  local_6._2_2_ = 0;
  local_6._0_2_ = 0;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if ((*(int *)(iVar2 + 0x58) != -1) || (*(int *)(iVar2 + 0x5a) != -1)) {
    local_e = param_2 >> 0xf;
    local_10 = param_2;
    local_a = param_1 >> 0xf;
    local_c = param_1;
    local_6 = NSSETFRACPOS(unaff_CS,&local_10,unaff_SS,*(undefined2 *)(iVar2 + 0x58));
    if (local_6 != 0) {
      uVar1 = FUN_1028_0330(local_6);
      *(undefined2 *)(iVar2 + 0x4a) = uVar1;
    }
  }
  return;
}



undefined2 __stdcall16far
FUN_1070_082e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = 0;
  uVar1 = IFLVFINDFIDINLPIBF(unaff_CS,param_5,param_6,0x3000);
  uVar4 = LPFLVNOFLPIBF(0x1118,uVar1,uVar6);
  uVar6 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar2 = (int)uVar4;
  uVar5 = 0;
  uVar1 = IFLVFINDFIDINLPIBF(0x1118,param_3,param_4,0x3000);
  uVar4 = LPFLVNOFLPIBF(0x1118,uVar1,uVar5);
  uVar1 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar3 = (int)uVar4;
  if ((*(int *)(iVar3 + 4) == *(int *)(iVar2 + 4)) && (*(int *)(iVar3 + 6) == *(int *)(iVar2 + 6)))
  {
    uVar1 = FEQPBRANGE(0x1118,*(undefined2 *)(iVar2 + 4),iVar3 + 8,uVar1,iVar2 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



void __stdcall16far FUN_1070_0f92(uint *param_1,uint *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  bool bVar7;
  long lVar8;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  if ((*(int *)(iVar3 + 0x58) == -1) && (*(int *)(iVar3 + 0x5a) == -1)) {
    local_8 = 0;
    local_a = 0;
    local_6 = 1;
    local_4 = 0;
  }
  else {
    uVar6 = 0x1118;
    lVar8 = NSGETFRACPOS(unaff_CS,iVar3 + 100,uVar5,*(undefined2 *)(iVar3 + 0x58));
    if (lVar8 != 0) {
      uVar6 = 0x1028;
      uVar1 = FUN_1028_0330(lVar8);
      *(undefined2 *)(iVar3 + 0x4a) = uVar1;
    }
    local_6 = *(uint *)(iVar3 + 0x68);
    local_4 = *(uint *)(iVar3 + 0x6a);
    if (*(int *)(iVar3 + 6) + *(int *)(iVar3 + 0x3a) < 0) {
      local_c = 0;
      local_e = 0;
    }
    else {
      local_e = *(int *)(iVar3 + 6) + *(int *)(iVar3 + 0x3a);
      local_c = (int)local_e >> 0xf;
    }
    if ((*(uint *)(iVar3 + 0x66) < local_c) ||
       (((*(uint *)(iVar3 + 0x66) == local_c && (*(uint *)(iVar3 + 100) < local_e)) ||
        (uVar2 = *(int *)(iVar3 + 6) + *(int *)(iVar3 + 0x3a), uVar2 == 0)))) {
      local_8 = 0;
      local_a = 0;
    }
    else {
      local_a = *(uint *)(iVar3 + 100) - uVar2;
      local_8 = (*(int *)(iVar3 + 0x66) - ((int)uVar2 >> 0xf)) -
                (uint)(*(uint *)(iVar3 + 100) < uVar2);
    }
    uVar1 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x44) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar3 + 0x44);
    if (((*(byte *)(iVar4 + 0x15) & 1) != 0) &&
       (iVar3 = _LBXC_FEMPTYLISTITEM(uVar6,*(int *)(iVar4 + 0x1e) + -1,iVar3), iVar3 == 0)) {
      bVar7 = local_a == 0;
      local_a = local_a - 1;
      local_8 = local_8 - bVar7;
    }
    if (((int)local_8 < 1) && ((int)local_8 < 0)) {
      local_8 = 0;
      local_a = 0;
    }
    if (((int)local_4 <= (int)local_8) && (((int)local_4 < (int)local_8 || (local_6 < local_a)))) {
      local_a = local_6;
      local_8 = local_4;
    }
  }
  for (; local_4 != 0 || (local_6 & 0x8000) != 0; local_4 = local_4 >> 1) {
    local_6 = local_6 >> 1 | (uint)((local_4 & 1) != 0) << 0xf;
    local_a = local_a >> 1 | (uint)((local_8 & 1) != 0) << 0xf;
    local_8 = local_8 >> 1;
  }
  *param_2 = local_a;
  *param_1 = local_6;
  return;
}



void __stdcall16far FUN_1070_10e3(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  uVar3 = 0x1068;
  FUN_1068_1152(*(undefined2 *)(iVar1 + 0x60),*(undefined2 *)(iVar1 + 0x62));
  if ((*(int *)(iVar1 + 0x58) != -1) || (*(int *)(iVar1 + 0x5a) != -1)) {
    uVar3 = 0x1118;
    lVar4 = NSCLOSELIST(0x1068,*(undefined2 *)(iVar1 + 0x58));
    if (lVar4 != 0) {
      uVar3 = FUN_1028_0330(lVar4);
      *(undefined2 *)(iVar1 + 0x4a) = uVar3;
      return;
    }
  }
  *(undefined2 *)(iVar1 + 0x58) = param_1;
  *(undefined2 *)(iVar1 + 0x5a) = param_2;
  _LBXC_RELOADCACHE(uVar3,iVar1);
  return;
}



int __stdcall16far
FUN_1070_1436(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar9;
  long lVar10;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 *local_18;
  int local_14;
  undefined2 uStack_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  long local_8;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  puVar2 = (undefined2 *)param_4;
  puVar2[0xe] = 0;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  local_18 = param_1;
  uVar8 = puVar4[6];
  puVar2[0xc] = puVar4[5];
  puVar2[0xd] = uVar8;
  puVar2[10] = 0xffff;
  puVar2[0xb] = 0xffff;
  uVar8 = puVar4[4];
  puVar2[0xf] = puVar4[3];
  puVar2[0x10] = uVar8;
  uVar9 = _DIALOG_PFLDFROMTMC(unaff_CS,0x2d,*param_4);
  puVar2[8] = (int)uVar9;
  puVar2[9] = (int)((ulong)uVar9 >> 0x10);
  uVar8 = (undefined2)((ulong)*(undefined4 *)(puVar2 + 8) >> 0x10);
  iVar3 = (int)*(undefined4 *)(puVar2 + 8);
  iVar5 = *(int *)(iVar3 + 0x22);
  uVar8 = *(undefined2 *)(iVar3 + 0x24);
  local_14 = *(int *)(iVar5 + 0x32);
  uStack_12 = *(undefined2 *)(iVar5 + 0x34);
  uVar8 = (undefined2)((ulong)local_18 >> 0x10);
  *local_18 = 1;
  ((undefined2 *)local_18)[2] = 0;
  ((undefined2 *)local_18)[1] = 0;
  local_1c = 1;
  local_1a = 0;
  local_10 = 0xf000;
  local_e = 0;
  local_a = 0;
  local_c = 0;
  local_8 = BUILDFLV(0x1118,&local_1c,unaff_SS,4,0x5003,0,&local_c);
  if (local_8 == 0) {
    uVar8 = (undefined2)((ulong)*(undefined4 *)(puVar2 + 0xf) >> 0x10);
    iVar5 = (int)*(undefined4 *)(puVar2 + 0xf);
    uVar7 = 0x1078;
    lVar10 = FUN_1078_13d8(local_14,uStack_12,0x1151,0x1070,&local_10,unaff_SS,1,0,puVar2 + 10,uVar6
                           ,*(undefined2 *)(iVar5 + 4),*(undefined2 *)(iVar5 + 6));
    local_8 = lVar10;
    if (local_a != 0 || local_c != 0) {
      uVar7 = 0x1118;
      FREEPV(0x1078,local_c);
    }
    if ((local_8 == 0) || (local_8 != 10)) {
      FUN_1070_10e3(puVar2[10],puVar2[0xb],local_14,uStack_12);
      local_4 = *(int *)(local_14 + 0x4a);
      if (local_4 != 0) {
        FUN_1070_10e3(0xffff,0xffff,local_14,uStack_12);
        puVar2[10] = 0xffff;
        puVar2[0xb] = 0xffff;
        if (local_4 == 0x400) goto LAB_1070_1603;
      }
      uVar8 = uStack_12;
      iVar5 = _LBXC_FEMPTYLISTITEM(uVar7,0,local_14);
      if (iVar5 == 0) {
        _FLDLBX_SELECTENTRY(0x1118,1,0,puVar2[8]);
      }
      else {
        puVar1 = (undefined2 *)((int)*(undefined4 *)(puVar2 + 6) + 0x14);
        (*(code *)*puVar1)(0x1118,puVar2[8],puVar2[9],puVar2,uVar6,uVar8);
      }
      return 0;
    }
  }
  else {
    local_4 = 0x400;
  }
LAB_1070_1603:
  *local_18 = 0;
  return local_4;
}



void __stdcall16far FUN_1070_1614(undefined2 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  int local_c;
  undefined2 local_a;
  undefined1 local_8 [2];
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  uVar5 = *(undefined4 *)((int)*(undefined4 *)(puVar1 + 8) + 0x22);
  local_6 = _LBXC_CCEMARKED(unaff_CS,1,*(undefined2 *)((int)uVar5 + 0x32));
  uVar4 = (undefined2)((ulong)*(undefined4 *)(puVar1 + 8) >> 0x10);
  iVar2 = (int)*(undefined4 *)(puVar1 + 8);
  _LBXC_GETCACHESIZE(0x1118,&local_c,unaff_SS,local_8,unaff_SS,
                     *(undefined2 *)(*(int *)(iVar2 + 0x22) + 0x32));
  if ((local_6 == 1) && (0 < local_c)) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  if ((local_6 < 1) || (local_c < 1)) {
    local_a = 0;
  }
  else {
    local_a = 1;
  }
  uVar4 = _DIALOG_PFLDFROMTMC(0x1118,0x2f,*param_2);
  _FLD_ENABLE(0x1118,local_4,uVar4);
  uVar4 = _DIALOG_PFLDFROMTMC(0x1118,0x30,*param_2);
  _FLD_ENABLE(0x1118,local_a,uVar4);
  if (local_4 == 0) {
    uVar3 = puVar1[1];
    uVar4 = *param_2;
    uVar6 = 0x31;
  }
  else {
    uVar3 = puVar1[1];
    uVar4 = *param_2;
    uVar6 = 0x2f;
  }
  uVar5 = _DIALOG_PFLDFROMTMC(0x1118,uVar6,uVar4);
  _DIALOG_SETSTANDARDFLD(0x1118,2,uVar5,uVar3);
  return;
}



void __stdcall16far FUN_1070_1724(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  if (param_2 != 0 || param_1 != 0) {
    FUN_1070_1614(0x2d,param_3,param_4);
  }
  return;
}



int __stdcall16far FUN_1078_10d1(int param_1,undefined2 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  int iVar5;
  undefined2 uVar6;
  byte *pbVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  byte *local_122;
  int local_11a [2];
  int local_116;
  int local_112;
  int local_110;
  int local_10e;
  undefined2 uStack_10c;
  byte local_10a [255];
  undefined1 uStack_b;
  int local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  uVar15 = 0x10b0;
  local_4 = 0;
  local_6 = 0;
  local_8 = 0;
  local_a = 0;
  uVar11 = (undefined2)((ulong)param_2 >> 0x10);
  puVar10 = (undefined2 *)param_2;
  uVar14 = puVar10[1];
  uVar12 = _DIALOG_PFLDFROMTMC(unaff_CS,7,*param_2);
  uVar9 = (undefined2)((ulong)uVar12 >> 0x10);
  iVar5 = (int)uVar12;
  iVar8 = puVar10[0x1c];
  uVar2 = puVar10[0x1d];
  _local_10e = CONCAT22(uVar2,iVar8);
  if (param_1 == 0) {
    uVar6 = 0x3e;
  }
  else {
    uVar6 = 0x49;
  }
  puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar8 + 0x3c) + 0x38);
  local_110 = (*(code *)*puVar3)(0x1118,uVar6,0x1020,iVar8,uVar2,uVar14,uVar15);
  if (local_110 == 0) {
    if (puVar10[0xab] == 0 && puVar10[0xaa] == 0) {
      local_10a[0] = 0;
      pbVar7 = local_10a;
    }
    else {
      pbVar7 = (byte *)SZCOPYN(0x1118,0xff,local_10a,unaff_SS,puVar10[0xaa]);
    }
    if (param_1 != 0) {
      iVar8 = SZAPPENDN(0x1118,&uStack_b + -(int)pbVar7,local_10a,unaff_SS,0x32);
      SZAPPENDN(0x1118,&uStack_b + -iVar8,local_10a,unaff_SS,puVar10 + 0x27);
    }
    if (puVar10[0x23] == 0 && puVar10[0x22] == 0) {
      uVar13 = _FNTS_PDXCHARWIDTHSARRAY(0x1118,4,puVar10[2] + 0x8e);
      puVar10[0x22] = (int)uVar13;
      puVar10[0x23] = (int)((ulong)uVar13 >> 0x10);
    }
    puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0x3c) + 0x1c);
    (*(code *)*puVar3)(0x1118,local_11a);
    local_112 = -local_11a[0] -
                (*(int *)((int)*(undefined4 *)(puVar10 + 0x22) + 0x5c) * 3 - local_116);
    _local_122 = (byte *)CONCAT22(unaff_SS,local_10a);
    while( true ) {
      pbVar4 = _local_122;
      bVar1 = *_local_122;
      pbVar7 = local_122;
      uVar14 = (undefined2)((ulong)_local_122 >> 0x10);
      uVar2 = uVar14;
      if ((bVar1 == 0) ||
         (local_112 = local_112 - *(int *)((uint)*pbVar4 * 2 + (int)*(undefined4 *)(puVar10 + 0x22))
         , local_112 < 0)) break;
      _local_122 = (byte *)CONCAT22(uVar14,local_122 + 1);
    }
    if (*pbVar4 != 0) {
      *pbVar4 = 0x2e;
      _local_122 = (byte *)CONCAT22(uVar14,local_122 + 1);
      *_local_122 = 0x2e;
      pbVar7[2] = 0x2e;
      _local_122 = (byte *)CONCAT22(uVar14,pbVar7 + 3);
      pbVar4 = _local_122;
    }
    _local_122 = pbVar4;
    *local_122 = 0;
    puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0x3c) + 0x38);
    local_110 = (*(code *)*puVar3)(0x1118,local_10a);
    if (local_110 == 0) {
      return 0;
    }
    local_a = puVar10[0x1c];
    local_8 = puVar10[0x1d];
    puVar3 = (undefined2 *)((int)*(undefined4 *)(local_a + 0x3c) + 0x38);
    (*(code *)*puVar3)(0x1118,0x36,0x10b0,local_a,local_8);
    uVar14 = 0x37;
  }
  else {
    local_6 = puVar10[0x1c];
    local_4 = puVar10[0x1d];
    puVar3 = (undefined2 *)((int)*(undefined4 *)(local_6 + 0x3c) + 0x38);
    (*(code *)*puVar3)(0x1118,0x34,0x10b0,local_6,local_4);
    uVar14 = 0x35;
  }
  puVar3 = (undefined2 *)((int)*(undefined4 *)(iVar5 + 0x3c) + 0x38);
  (*(code *)*puVar3)(0x1118,uVar14,0x10b0,uVar12);
  return local_110;
}



undefined2 __stdcall16far FUN_1078_135f(undefined2 *param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 *puVar4;
  
  uVar3 = _DIALOG_PFLDFROMTMC(unaff_CS,param_2,*param_3);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  uVar1 = *(undefined2 *)((int)uVar3 + 0x22);
  uVar2 = *(undefined2 *)((int)uVar3 + 0x24);
  puVar4 = (undefined2 *)PVALLOCFN(0x1118,0);
  if (puVar4 == (undefined2 *)0x0) {
    uVar1 = 0x400;
  }
  else {
    *puVar4 = 0x65;
    _EDIT_REGISTEROBJIDS(0x1118,1,puVar4,uVar1);
    uVar1 = ECSETPEDITFROMPGRTRP(0,uVar1,uVar2,*param_1,((undefined2 *)param_1)[1]);
  }
  return uVar1;
}



long __stdcall16far
FUN_1078_13d8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 *param_9,undefined2 param_10,undefined2 param_11)

{
  int iVar1;
  undefined2 in_DX;
  undefined2 unaff_CS;
  int unaff_SS;
  long lVar2;
  undefined1 local_e [4];
  int local_a;
  undefined2 uStack_8;
  
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    iVar1 = *(int *)&DAT_10b0_004c;
    in_DX = *(undefined2 *)&DAT_10b0_004e;
  }
  else {
    unaff_CS = 0x1050;
    iVar1 = FUN_1050_1343(0x10b0);
  }
  _local_a = CONCAT22(in_DX,iVar1);
  lVar2 = NSOPENLIST(unaff_CS,(undefined2 *)param_9,param_9._2_2_,local_e,unaff_SS,0,0,param_5,
                     param_6,param_7,param_8,param_10,param_11,param_1,param_2,param_3,param_4,
                     *(undefined2 *)(iVar1 + 6));
  if (lVar2 != 0) {
    *param_9 = 0xffff;
    ((undefined2 *)param_9)[1] = 0xffff;
  }
  return lVar2;
}



ulong __stdcall16far
FUN_1078_146a(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5,undefined4 param_6
             )

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  int unaff_SS;
  ulong uVar8;
  undefined4 local_20;
  int local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined4 local_a;
  undefined1 local_6 [2];
  undefined1 local_4 [2];
  
  local_a._2_2_ = 0;
  local_a._0_2_ = 0;
  local_a = 0;
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  if (param_2 != 0 || param_1 != 0) {
    local_12 = 0;
    local_14 = 0;
    if (param_3 == 0) {
      local_20 = 0;
      local_18 = 0xf000;
      local_16 = 0;
      local_10 = 1;
      local_e = 0;
      uVar7 = 0x1118;
      local_a = BUILDFLV(unaff_CS,&local_20,unaff_SS,4,0x5003,0,&local_14);
      in_DX = (undefined2)(local_a >> 0x10);
    }
    else {
      local_e = 0;
      local_10 = 0;
      uVar7 = unaff_CS;
    }
    unaff_CS = uVar7;
    if (local_a == 0) {
      uVar8 = FUN_1078_13d8((int)param_6,param_6._2_2_,0x1151,0x1070,&local_18,unaff_SS,local_10,
                            local_e,&local_1c,unaff_SS,param_1,param_2);
      if (uVar8 == 0) {
        *param_4 = local_1c;
        ((int *)param_4)[1] = local_1a;
      }
      unaff_CS = 0x1118;
      local_a = uVar8;
      FREEPVNULL(uVar7,local_14);
      in_DX = extraout_DX;
    }
  }
  iVar4 = (int)param_5;
  iVar6 = (int)((ulong)param_5 >> 0x10);
  if (local_a == 0) {
    local_1a = 0;
    local_1c = 0;
    _LBXC_REMOVEALLMARK(unaff_CS,1,(int)param_6);
    _LBXC_GETCACHESIZE(0x1118,&local_c,unaff_SS,local_6,unaff_SS,(int)param_6);
    if (local_c != 0) {
      _LBXC_EMPTYCACHE(0x1118,1,local_c,0,(int)param_6);
    }
    local_1a = (int)((ulong)*(undefined4 *)(iVar4 + 0x22) >> 0x10);
    local_1c = (int)*(undefined4 *)(iVar4 + 0x22);
    local_18 = *(undefined2 *)(local_1c + 0x1e);
    puVar2 = (undefined2 *)((int)*(undefined4 *)((int)param_6 + 0x54) + 0x40);
    (*(code *)*puVar2)(0x1118,1,local_4);
    FUN_1070_10e3(*param_4,((int *)param_4)[1],(int)param_6,param_6._2_2_);
    iVar1 = *(int *)((int)param_6 + 0x4a);
    local_20 = CONCAT22(local_20._2_2_,iVar1);
    if (iVar1 != 0) {
      if (iVar1 == 0x400) {
        uVar3 = 10;
      }
      else {
        uVar3 = 0x12;
      }
      local_a = (ulong)uVar3;
    }
    _LBXC_GETCACHESIZE(0x1070,&local_c,unaff_SS,local_6,unaff_SS,(int)param_6);
    if (local_c != 0) {
      param_6._0_2_ = iVar6;
      _FLDLBX_SELECTENTRY(0x1118,1,0,iVar4);
    }
    puVar2 = (undefined2 *)((int)*(undefined4 *)(iVar4 + 0x3c) + 0x18);
    (*(code *)*puVar2)(0x1118,7,iVar4,iVar6,(int)param_6,param_6._2_2_);
  }
  else if (local_a == 0x12) {
    FUN_1040_07a8(0,0,0x10,0x205,0x1018);
    _LBX_FIXWINDOW(0x1040,*(undefined2 *)(iVar4 + 0x22));
  }
  else {
    if (unaff_SS == *(int *)&DAT_10b0_004a) {
      iVar4 = *(int *)&DAT_10b0_004c;
      in_DX = *(undefined2 *)&DAT_10b0_004e;
    }
    else {
      iVar4 = FUN_1050_1343();
    }
    local_20 = CONCAT22(in_DX,iVar4);
    FUN_1040_066f(0,0,local_a,*(undefined2 *)(iVar4 + 6),*(undefined2 *)(iVar4 + 8));
  }
  return local_a;
}



undefined2 __stdcall16far FUN_1078_168c(undefined2 *param_1,int *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar5 = 0;
  lVar6 = 0;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar2 = (int *)param_2;
  if (piVar2[3] == 0 && piVar2[2] == 0) {
LAB_1078_16f9:
    local_4 = (undefined2)((ulong)lVar5 >> 0x10);
    local_6 = (undefined2)lVar5;
    uVar1 = unaff_CS;
    if (piVar2[1] != 0 || *param_2 != 0) {
      uVar1 = 0x1118;
      lVar6 = SZDUPSZ(unaff_CS,*param_2);
      if (lVar6 == 0) {
        FREEPV(0x1118,local_6);
        goto LAB_1078_16d2;
      }
    }
    local_8 = (undefined2)((ulong)lVar6 >> 0x10);
    local_a = (undefined2)lVar6;
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined2 *)param_1;
    FREEPVNULL(uVar1,*param_1);
    FREEPVNULL(0x1118,puVar3[2]);
    *param_1 = local_a;
    puVar3[1] = local_8;
    puVar3[2] = local_6;
    puVar3[3] = local_4;
    uVar4 = 1;
  }
  else {
    CBSIZEPV(unaff_CS,piVar2[2]);
    lVar5 = PVALLOCFN(0x1118,0);
    if (lVar5 != 0) {
      iVar7 = piVar2[3];
      lVar8 = lVar5;
      uVar1 = CBSIZEPV(0x1118,piVar2[2]);
      unaff_CS = 0x1118;
      COPYRGB(0x1118,uVar1,iVar7,lVar8);
      goto LAB_1078_16f9;
    }
LAB_1078_16d2:
    uVar4 = 0;
  }
  return uVar4;
}



int __stdcall16far
FUN_1078_175f(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 *local_14;
  undefined4 local_10;
  int local_c;
  
  uVar9 = 0x10b0;
  local_10 = (undefined2 *)CONCAT22(param_2,param_1);
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  puVar3 = (undefined2 *)param_5;
  uVar8 = puVar3[1];
  uVar5 = _DIALOG_PFLDFROMTMC(unaff_CS,0x33,*param_5);
  puVar3[8] = (int)uVar5;
  puVar3[9] = (int)((ulong)uVar5 >> 0x10);
  uVar7 = puVar3[1];
  uVar5 = _DIALOG_PFLDFROMTMC(0x1118,2,*param_5);
  puVar3[10] = (int)uVar5;
  puVar3[0xb] = (int)((ulong)uVar5 >> 0x10);
  puVar1 = (undefined2 *)((int)*(undefined4 *)(puVar3[8] + 0x3c) + 0x38);
  local_c = (*(code *)*puVar1)(0x1118,param_1[4],param_1[5],puVar3[8],puVar3[9],uVar7,uVar8,uVar9);
  if (local_c == 0) {
    uVar8 = puVar3[1];
    uVar5 = _DIALOG_PFLDFROMTMC(0x1118,0x1e,*param_5);
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)uVar5 + 0x3c) + 0x38);
    local_c = (*(code *)*puVar1)(0x1118,param_1[2],param_1[3],uVar5,uVar8);
    if (local_c == 0) {
      puVar3[0xc] = param_1[8];
      uVar8 = puVar3[1];
      uVar5 = _DIALOG_PFLDFROMTMC(0x1118,0x32,*param_5);
      uVar7 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar6 = (int)uVar5;
      puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar6 + 0x3c) + 0x38);
      local_c = (*(code *)*puVar1)(0x1118,param_1[6],param_1[7],uVar5,uVar8);
      if (local_c == 0) {
        uVar8 = *(undefined2 *)(iVar6 + 0x24);
        uVar7 = *(undefined2 *)(iVar6 + 0x22);
        uVar9 = param_1[7];
        iVar6 = local_c;
        uVar2 = LSTRLEN(0x1118,param_1[6]);
        _EDIT_SETSELECTION(0x1118,0,uVar2,uVar9,iVar6);
        uVar4 = puVar3[1];
        local_14 = (undefined2 *)_DIALOG_PAPPWIN(0x1118,*param_5);
        SETWINDOWTEXT(0x1118,*local_10,param_1[1],*local_14,uVar4,uVar7,uVar8);
      }
    }
  }
  return local_c;
}



void __stdcall16far FUN_1078_18b5(int param_1,int param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 local_10;
  uint local_c;
  
  uVar7 = 0x10b0;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  piVar3 = (int *)param_3;
  if ((piVar3[8] == param_1) && (piVar3[9] == param_2)) {
    iVar6 = piVar3[1];
    uVar5 = _DIALOG_PFLDFROMTMC(unaff_CS,0x32,*param_3);
    puVar2 = (undefined2 *)((int)*(undefined4 *)((int)uVar5 + 0x3c) + 0x40);
    local_c = (*(code *)*puVar2)(0x1118,uVar5,iVar6,uVar7);
    iVar6 = *(int *)(*param_3 + 0x20);
    uVar7 = *(undefined2 *)(*param_3 + 0x22);
    puVar1 = (undefined1 *)*(undefined2 *)(iVar6 + 0xc);
    uVar7 = *(undefined2 *)(iVar6 + 0xe);
    local_10 = (undefined1 *)CONCAT22(uVar7,puVar1);
    if (0xff < local_c) {
      local_c = 0xff;
    }
    if (local_c == 0) {
      *local_10 = 0;
    }
    else {
      iVar6 = piVar3[1];
      uVar5 = _DIALOG_PFLDFROMTMC(0x1118,0x32,*param_3);
      puVar2 = (undefined2 *)((int)*(undefined4 *)((int)uVar5 + 0x3c) + 0x3c);
      (*(code *)*puVar2)(0x1118,local_c + 1,puVar1,uVar7,uVar5,iVar6);
    }
    _DIALOG_EXITMODAL(0x1118,1,*param_3);
  }
  return;
}



void __stdcall16far FUN_1078_198b(int param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  bool bVar6;
  
  if (param_1 != 0) {
    uVar5 = (undefined2)((ulong)param_3 >> 0x10);
    puVar4 = (undefined2 *)param_3;
    if (puVar4[0xc] == 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_2 + 0x3c) + 0x40);
      iVar2 = (*(code *)*puVar1)();
      bVar6 = iVar2 != 0;
      if (((bool)(*(byte *)((int)*(undefined4 *)(puVar4 + 8) + 0x28) & 1) != bVar6) ||
         (param_1 != 1)) {
        _FLD_ENABLE(unaff_CS,bVar6,puVar4[8]);
        if (bVar6) {
          uVar3 = puVar4[8];
          uVar5 = puVar4[9];
        }
        else {
          uVar3 = puVar4[10];
          uVar5 = puVar4[0xb];
        }
        _DIALOG_SETSTANDARDFLD(0x1118,2,uVar3,uVar5,*param_3);
      }
    }
  }
  return;
}



int __stdcall16far
FUN_1078_1a27(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  char *pcVar1;
  undefined2 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined2 *puVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  int local_3e;
  undefined2 local_3c [9];
  int local_2a;
  undefined2 local_28;
  int local_4;
  
  local_4e = param_8;
  local_4c = param_9;
  local_4a = param_6;
  local_48 = param_7;
  local_46 = param_4;
  local_44 = param_5;
  local_42 = param_2;
  local_40 = param_3;
  local_3e = param_1;
  puVar5 = local_3c;
  pcVar4 = (char *)s_R6003___integer_divide_by_0_10b0_0327 + 0xd;
  for (iVar3 = 0x1c; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 2;
    *puVar2 = *(undefined2 *)pcVar1;
  }
  local_2a = (-(uint)(param_1 == 0) & 3) + 0xb44;
  local_28 = 0;
  local_4 = TMCMODALDIALOGPARAMFROMHWND(unaff_CS,0,0,&local_4e,unaff_SS,local_3c,unaff_SS);
  if (local_4 == -1) {
    FUN_1040_07a8(0,0,0x10,0x42,0x1018);
  }
  return local_4;
}



long __stdcall16far
FUN_1088_028c(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,
             undefined2 *param_5)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 *puVar7;
  int local_1e;
  int local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_14._2_2_ = 0;
  local_14._0_2_ = (undefined2 *)0x0;
  local_e._2_2_ = 0;
  local_e._0_2_ = 0;
  CTRPOFPGRTRP(unaff_CS,param_3);
  lVar6 = PVALLOCFN(0x1118,0);
  if (lVar6 == 0) {
    local_a = lVar6;
    FUN_1040_07a8(0,0,0x10,0x42,0x1018);
    local_e = 10;
  }
  else {
    local_10 = 0;
    local_6 = (int *)CONCAT22(param_4,param_3);
    while( true ) {
      local_a._2_2_ = (undefined2)((ulong)lVar6 >> 0x10);
      local_a._0_2_ = (int)lVar6;
      uVar5 = 0x1118;
      uVar3 = (undefined2)((ulong)local_6 >> 0x10);
      puVar2 = (undefined2 *)param_5;
      uVar4 = (undefined2)((ulong)param_5 >> 0x10);
      local_a = lVar6;
      if (*local_6 == 0) break;
      if ((*local_6 == 5) || (*local_6 == 2)) {
        *(int *)(local_10 * 4 + (int)local_a) = (int)(int *)local_6 + ((int *)local_6)[2] + 8;
        *(undefined2 *)(local_10 * 4 + (int)local_a + 2) = uVar3;
        local_10 = local_10 + 1;
      }
      else {
        puVar7 = (undefined2 *)_DIALOG_PAPPWIN(0x1118,*param_5);
        local_16 = *puVar7;
        local_14 = puVar7;
        MBBMESSAGEBOXHWND(0x1118,0x40,(int *)local_6 + 4,local_6._2_2_,0x30e,0x1018,0xd,0x1020);
        lVar6 = local_a;
      }
      uVar3 = (undefined2)((ulong)local_6 >> 0x10);
      piVar1 = (int *)local_6;
      local_6 = (int *)CONCAT22(uVar3,(int *)((int)piVar1 + piVar1[2] + piVar1[3] + 8));
    }
    if (local_10 != 0) {
      local_1c = local_10 >> 0xf;
      local_1e = local_10;
      local_18 = 0;
      local_1a = 0;
      uVar5 = 0x1118;
      local_e = NSUPDATEENTRYLINKS(0x1118,lVar6,&local_1e,unaff_SS,0,0,&local_1a,unaff_SS,param_1,
                                   param_2,puVar2[0xc]);
      if (local_e != 0) {
        uVar5 = 0x1040;
        FUN_1040_066f(0,0,local_e,puVar2[0xc],puVar2[0xd]);
      }
    }
    FREEPV(uVar5,(int)local_a);
  }
  return local_e;
}



bool __stdcall16far FUN_1088_0bf4(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  bool bVar7;
  long lVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 local_c;
  undefined1 local_6 [4];
  
  uVar10 = 0x10b0;
  bVar7 = false;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x10) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar3 + 0x10);
  iVar2 = *(int *)(iVar4 + 0x22);
  uVar6 = *(undefined2 *)(iVar4 + 0x24);
  uVar9 = *(undefined2 *)(iVar2 + 0x34);
  iVar2 = _LBXC_CCEMARKED(unaff_CS,1,*(undefined2 *)(iVar2 + 0x32));
  if (iVar2 != 1) {
    return false;
  }
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x10) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar3 + 0x10);
  iVar2 = *(int *)(iVar4 + 0x22);
  uVar6 = *(undefined2 *)(iVar4 + 0x24);
  iVar4 = *(int *)(iVar2 + 0x32);
  uVar6 = *(undefined2 *)(iVar2 + 0x34);
  puVar1 = (undefined2 *)((int)*(undefined4 *)(iVar4 + 0x54) + 0x48);
  lVar8 = (*(code *)*puVar1)(0x1118,1,iVar4,uVar6,uVar9,uVar10);
  uVar6 = (undefined2)((ulong)lVar8 >> 0x10);
  if (lVar8 != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)((int)lVar8 + 0xe) + 4);
    (*(code *)*puVar1)(0x1118,local_6);
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)lVar8 + 0xe);
    (*(code *)*puVar1)(0x1118,1,lVar8);
    if (local_c._2_2_ == 0 && (undefined2 *)local_c == (undefined2 *)0x0) {
      return false;
    }
    iVar2 = FUN_1050_0993(0,0,iVar3 + 0x22,uVar5,*local_c,((undefined2 *)local_c)[1]);
    bVar7 = iVar2 == 0;
    if (iVar2 == 0) {
      return true;
    }
  }
  FUN_1040_07a8(0,0,0x10,0x42,0x1018);
  return bVar7;
}



undefined2 __stdcall16far FUN_1090_0000(uint param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *local_1c;
  int aiStack_18 [7];
  uint local_a;
  undefined4 local_8;
  int local_4;
  
                    // Segment:    19
                    // Offset:     000154b0
                    // Length:     175f
                    // Min Alloc:  1760
                    // Flags:      1d30
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     LoadOnCall
                    //     Pure (Shareable)
                    // 
  local_8 = 0;
  if ((((param_2._2_2_ == 0 && (int)param_2 == 0) ||
       (*(int *)((int)param_2 + 0xe) == 0 && *(int *)((int)param_2 + 0xc) == 0)) ||
      (*(int *)((int)param_2 + 10) == 0 && *(int *)((int)param_2 + 8) == 0)) ||
     (*(int *)((int)param_2 + 0x10) == 0)) {
    uVar5 = 0;
  }
  else {
    for (local_a = 0; local_a < 7; local_a = local_a + 1) {
      if ((local_a == 0) || (uVar6 = local_a, local_a == 6)) {
        uVar6 = -(uint)(local_a == 0);
      }
      aiStack_18[local_a] = uVar6 + 2;
    }
    COPYRGB(unaff_CS,0x38,*(undefined2 *)((int)param_2 + 0xc),*(undefined2 *)((int)param_2 + 0xe),
            0x74e);
    local_8 = *(undefined4 *)((int)param_2 + 0xc);
    uVar11 = (undefined2)((ulong)local_8 >> 0x10);
    iVar9 = (int)local_8;
    *(int *)(iVar9 + 0x1c) = *(int *)((int)param_2 + 0x10) + 1;
    *(undefined2 *)(iVar9 + 0xc) = 0x19;
    *(byte *)(iVar9 + 0x1a) = *(byte *)(iVar9 + 0x1a) | 0x40;
    puVar3 = (undefined2 *)*(undefined2 *)((int)param_2 + 8);
    uVar5 = *(undefined2 *)((int)param_2 + 10);
    *(undefined2 *)(iVar9 + 0x34) = puVar3;
    *(undefined2 *)(iVar9 + 0x36) = uVar5;
    *(undefined2 *)(iVar9 + 6) = 0;
    *(undefined2 *)(iVar9 + 8) = 0;
    *(undefined2 *)(iVar9 + 10) = 0;
    *(undefined2 *)(iVar9 + 0x18) = 0;
    *(undefined2 *)(iVar9 + 0x16) = 0;
    puVar7 = (undefined2 *)*(undefined2 *)0x782;
    uVar4 = *(undefined2 *)0x784;
    puVar10 = puVar3;
    for (iVar8 = 0x21; iVar8 != 0; iVar8 = iVar8 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar2 = *puVar1;
    }
    puVar3[8] = 0xffff;
    puVar3[0xe] = 9;
    puVar3[9] = 0;
    puVar3[0x14] = 0;
    puVar3[10] = 0x7fff;
    puVar3[0xb] = 0x7fff;
    puVar3[7] = 1;
    puVar3[0xd] = 1;
    puVar3[0xc] = 1;
    puVar3[5] = 0x19;
    local_1c = puVar3 + 0x21;
    local_4 = 1;
    puVar3[6] = 0;
    for (local_a = 0; local_a < 8; local_a = local_a + 1) {
      if ((param_1 & 1 << ((byte)local_a & 0x1f)) != 0) {
        uVar4 = *(undefined2 *)0x784;
        puVar7 = (undefined2 *)(*(int *)0x782 + local_a * 0x42 + 0x42);
        puVar10 = local_1c;
        for (iVar8 = 0x21; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2 = puVar10;
          puVar10 = puVar10 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        local_1c[6] = 0;
        local_1c[0x14] = local_4;
        local_4 = local_4 + 1;
        local_1c[7] = 1;
        local_1c[0xe] = aiStack_18[local_a];
        if ((((param_1 & 1) == 0) && (1 << ((byte)local_a & 0x1f) == 0x40)) &&
           (*(int *)*(undefined4 *)((int)param_2 + 0x1a) != 8)) {
          local_1c[0x19] = 0x264;
          local_1c[0x1a] = 0x1020;
        }
        local_1c = local_1c + 0x21;
      }
    }
    *(uint *)(iVar9 + 0x1a) =
         *(uint *)(iVar9 + 0x1a) ^
         ((*(int *)*(undefined4 *)((int)param_2 + 0x1a) != 8 ^ *(byte *)(iVar9 + 0x1b)) & 1) << 8;
    if ((*(byte *)(iVar9 + 0x1b) & 1) == 0) {
      *(undefined2 *)(iVar9 + 0xe) = 0;
    }
    else {
      *(undefined2 *)(iVar9 + 0xe) = *(undefined2 *)((int)*(undefined4 *)((int)param_2 + 8) + 0x5e);
    }
    uVar5 = 1;
  }
  return uVar5;
}



ulong __stdcall16far FUN_1090_0234(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar9;
  ulong uVar10;
  undefined4 local_6;
  
  local_6 = 0;
  iVar7 = (int)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(int *)(iVar4 + 0x1c) == 0 && *(int *)(iVar4 + 0x1a) == 0) ||
     (*(int *)((int)*(undefined4 *)(iVar4 + 0x1a) + 6) == 0)) {
    uVar3 = 2;
LAB_1090_0268:
    return (ulong)uVar3;
  }
  if (iVar7 == 0 && iVar4 == 0) {
    uVar3 = 5;
    goto LAB_1090_0268;
  }
  *(undefined2 *)(iVar4 + 0x1e) = 0xffff;
  *(undefined2 *)(iVar4 + 0x20) = 0xffff;
  *(undefined2 *)(iVar4 + 0x24) = 0;
  *(undefined2 *)(iVar4 + 0x22) = 0;
  *(undefined2 *)(iVar4 + 0x28) = 0;
  *(undefined2 *)(iVar4 + 0x26) = 0;
  piVar2 = (int *)*(undefined4 *)(iVar4 + 0x1a);
  uVar8 = (undefined2)((ulong)piVar2 >> 0x10);
  piVar5 = (int *)piVar2;
  if (*piVar2 == 8) {
    uVar1 = *(undefined2 *)((int)piVar5 + piVar5[2] + 10);
    *(undefined2 *)(iVar4 + 0x1e) = *(undefined2 *)((int)piVar5 + piVar5[2] + 8);
    *(undefined2 *)(iVar4 + 0x20) = uVar1;
  }
  else {
    uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x1a) >> 0x10);
    iVar6 = (int)*(undefined4 *)(iVar4 + 0x1a);
    uVar10 = NSOPENENTRY(unaff_CS,iVar4 + 0x1e,iVar7,0,0,iVar6 + *(int *)(iVar6 + 4) + 8,uVar8,
                         param_2);
    if (uVar10 != 0) goto LAB_1090_03ab;
    if (*(int *)*(undefined4 *)(iVar4 + 0x1a) == 5) {
      *(undefined2 *)(iVar4 + 0x28) = 1;
      *(undefined2 *)(iVar4 + 0x26) = 1;
    }
    unaff_CS = 0x1118;
    lVar9 = NSGETONEFIELD(0x1118,&local_6,unaff_SS,0x5000,0,*(undefined2 *)(iVar4 + 0x1e));
    iVar6 = (int)((ulong)lVar9 >> 0x10);
    if (lVar9 == 0) {
      iVar6 = *(int *)((int)local_6 + 8);
      *(int *)(iVar4 + 0x2a) = iVar6;
      if ((iVar6 != 0) && (*(int *)(iVar4 + 0x28) != 0)) {
        unaff_CS = 0x1118;
        lVar9 = NSGETONEFIELD(0x1118,&local_6,unaff_SS,0x3001,0,*(undefined2 *)(iVar4 + 0x1e));
        *(uint *)(iVar4 + 0x2c) = (uint)(lVar9 == 0);
      }
    }
    else if (((int)lVar9 == 10) && (uVar10 = CONCAT22(iVar6,10), iVar6 == 0)) goto LAB_1090_03ab;
  }
  uVar10 = NSGETONEFIELD(unaff_CS,iVar4 + 0x22,iVar7,0x8004,0,*(undefined2 *)(iVar4 + 0x1e));
LAB_1090_03ab:
  if (uVar10 == 0) {
    return 0;
  }
  FUN_1040_066f(0,0,uVar10,param_2,param_3);
  if (*(int *)*(undefined4 *)(iVar4 + 0x1a) == 8) {
    return uVar10;
  }
  if ((*(int *)(iVar4 + 0x1e) == -1) && (*(int *)(iVar4 + 0x20) == -1)) {
    return uVar10;
  }
  NSCLOSEENTRY(0x1040,0,*(undefined2 *)(iVar4 + 0x1e));
  *(undefined2 *)(iVar4 + 0x1e) = 0xffff;
  *(undefined2 *)(iVar4 + 0x20) = 0xffff;
  return uVar10;
}



undefined2 __stdcall16far FUN_1090_0410(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  if (((param_1._2_2_ != 0 || (int *)param_1 != (int *)0x0) &&
      (((int *)param_1)[3] != 0 || ((int *)param_1)[2] != 0)) &&
     (((int *)param_1)[1] != 0 || *param_1 != 0)) {
    COPYRGB(unaff_CS,0x38,((int *)param_1)[2],((int *)param_1)[3],0x74e);
    uVar4 = (undefined2)((ulong)*(undefined4 *)((int *)param_1 + 2) >> 0x10);
    iVar3 = (int)*(undefined4 *)((int *)param_1 + 2);
    *(int *)(iVar3 + 0x1c) = ((int *)param_1)[9];
    *(undefined2 *)(iVar3 + 0x18) = 5;
    *(undefined2 *)(iVar3 + 0x16) = 9;
    *(undefined2 *)(iVar3 + 6) = 0;
    *(undefined2 *)(iVar3 + 8) = 0;
    *(undefined2 *)(iVar3 + 10) = 0;
    iVar2 = ((int *)param_1)[0x13] * 0x61 + ((int *)param_1)[10] * 0xf + 10;
    *(byte *)(iVar3 + 0x1a) = *(byte *)(iVar3 + 0x1a) | 0x80;
    *(byte *)(iVar3 + 0x1a) = *(byte *)(iVar3 + 0x1a) & 0xbf;
    *(int *)(iVar3 + 0xc) = iVar2;
    if (0x96 < iVar2) {
      *(undefined2 *)(iVar3 + 0xc) = 0x96;
    }
    iVar2 = *param_1;
    iVar1 = ((int *)param_1)[1];
    *(int *)(iVar3 + 0x34) = iVar2;
    *(int *)(iVar3 + 0x36) = iVar1;
    if (((int *)param_1)[0x14] != 0) {
      COPYRGB(0x1118,0x108,iVar2,iVar1,*(int *)0x782 + 0x252);
      uVar4 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar2 = (int)*(undefined4 *)param_1;
      *(undefined2 *)(iVar2 + 0xe) = 3;
      *(undefined2 *)(iVar2 + 0x28) = 1;
      *(undefined2 *)(iVar2 + 0x12) = 5;
      *(undefined2 *)(iVar2 + 0x1a) = 10;
      *(undefined2 *)(iVar2 + 10) = 10;
      *(undefined2 *)(iVar2 + 0x5e) = 8;
      *(undefined2 *)(iVar2 + 0xc) = 0xb;
      *(undefined2 *)(iVar2 + 0x4e) = 0xb;
      *(undefined2 *)(iVar2 + 0x6a) = 2;
      *(undefined2 *)(iVar2 + 0x54) = 0xf;
      *(undefined2 *)(iVar2 + 0x56) = 0x7fff;
      *(byte *)(iVar2 + 0x6e) = *(byte *)(iVar2 + 0x6e) | 0x10;
      *(undefined2 *)(iVar2 + 0x5c) = 0x52;
      *(undefined2 *)(iVar2 + 0x4c) = 0x52;
    }
    return 1;
  }
  return 0;
}



undefined2 __stdcall16far FUN_1090_0559(uint param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  int iVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 unaff_CS;
  undefined4 uVar22;
  undefined2 *puVar23;
  int local_32;
  int local_30;
  uint local_2e;
  int local_2c;
  uint local_26;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_10;
  uint local_e;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  local_2e = 0;
  if ((param_2._2_2_ == 0 && (int *)param_2 == (int *)0x0) ||
     (((int *)param_2)[0x12] == 0 && ((int *)param_2)[0x11] == 0)) {
    uVar5 = 5;
  }
  else {
    if (((int *)param_2)[0x14] == 0) {
      local_2c = 0;
      local_a = 1;
    }
    else {
      local_2c = 2;
      local_a = 3;
    }
    local_4 = 0;
    uVar2 = ((int *)param_2)[4];
    while (local_24 = uVar2 + 0x42,
          local_24 < ((int *)param_2)[8] * 0x42 + ((int *)param_2)[4] + 0x42U) {
      local_4 = local_4 + *(int *)(uVar2 + 0x5a);
      uVar2 = local_24;
    }
    uVar2 = local_4 + ((int *)param_2)[8] * 5 + -5;
    iVar9 = *(int *)0x782;
    uVar5 = *(undefined2 *)0x784;
    puVar6 = (undefined2 *)(iVar9 + 0x2d6);
    local_20 = (undefined2 *)
               CONCAT22(((int *)param_2)[1],(undefined2 *)(*param_2 + local_2c * 0x42));
    local_8 = (undefined2 *)CONCAT22(((int *)param_2)[1],(undefined2 *)(*param_2 + local_a * 0x42));
    uVar17 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
    iVar12 = (int)*(undefined4 *)((int *)param_2 + 2);
    pbVar1 = (byte *)(iVar12 + 0x1b);
    *pbVar1 = *pbVar1 & 0xfe;
    *(undefined2 *)(iVar12 + 0xe) = 0;
    local_10 = 0;
    local_26 = 0;
    for (local_c = 0; local_c < ((int *)param_2)[10]; local_c = local_c + 1) {
      uVar22 = LPFLVNOFLPIBF(unaff_CS,local_c,((int *)param_2)[0x11]);
      uVar17 = (undefined2)((ulong)uVar22 >> 0x10);
      iVar12 = (int)uVar22;
      local_1c = (uint *)CONCAT22(uVar17,(byte *)(iVar12 + 8));
      uVar10 = *(int *)(iVar12 + 0xc) + 5;
      if (0x30 < (int)uVar10) {
        uVar10 = 0x30;
      }
      if (local_26 < *(uint *)(iVar12 + 0xe)) {
        local_26 = *(uint *)(iVar12 + 0xe);
      }
      if (local_10 < uVar10) {
        local_10 = uVar10;
      }
      if (local_2e < local_10 + local_26) {
        local_2e = local_10 + local_26;
      }
      uVar17 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
      iVar12 = (int)*(undefined4 *)((int *)param_2 + 2);
      if (((*(int *)(iVar12 + 0xe) == 0) && (**(int **)((int *)param_2 + 0xd) == 8)) &&
         ((*(byte *)local_1c & 2) != 0)) {
        *(int *)(iVar12 + 0xe) = local_c * 2 + 0xb;
        *(byte *)(iVar12 + 0x1b) = *(byte *)(iVar12 + 0x1b) | 1;
      }
      unaff_CS = 0x1118;
    }
    local_2e = local_2e << 2;
    if (local_2e < uVar2) {
      local_2e = uVar2;
    }
    for (local_c = 0; local_c < ((int *)param_2)[10]; local_c = local_c + 1) {
      puVar23 = (undefined2 *)LPFLVNOFLPIBF(unaff_CS,local_c,((int *)param_2)[0x11]);
      uVar17 = (undefined2)((ulong)puVar23 >> 0x10);
      puVar7 = (undefined2 *)puVar23;
      local_1c = (uint *)CONCAT22(uVar17,puVar7 + 4);
      uVar18 = (undefined2)((ulong)local_20 >> 0x10);
      puVar13 = (undefined2 *)local_20;
      puVar8 = puVar6;
      puVar15 = puVar13;
      for (iVar12 = 0x21; iVar12 != 0; iVar12 = iVar12 + -1) {
        puVar3 = puVar15;
        puVar15 = puVar15 + 1;
        puVar4 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar3 = *puVar4;
      }
      uVar19 = (undefined2)((ulong)local_8 >> 0x10);
      puVar14 = (undefined2 *)local_8;
      puVar8 = (undefined2 *)(iVar9 + 0x318);
      puVar15 = puVar14;
      for (iVar12 = 0x21; iVar12 != 0; iVar12 = iVar12 + -1) {
        puVar3 = puVar15;
        puVar15 = puVar15 + 1;
        puVar4 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar3 = *puVar4;
      }
      uVar21 = puVar7[1];
      uVar20 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 0xb) >> 0x10);
      iVar12 = (int)*(undefined4 *)((int *)param_2 + 0xb);
      iVar16 = local_c * 0xc;
      *(undefined2 *)(iVar12 + iVar16) = *puVar23;
      *(undefined2 *)(iVar12 + iVar16 + 2) = uVar21;
      uVar10 = puVar7[4];
      uVar21 = puVar7[5];
      uVar20 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 0xb) >> 0x10);
      iVar12 = (int)*(undefined4 *)((int *)param_2 + 0xb);
      *(uint *)(iVar12 + iVar16 + 4) = uVar10;
      *(undefined2 *)(iVar12 + iVar16 + 6) = uVar21;
      iVar12 = puVar7[6];
      uVar21 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 0xb) >> 0x10);
      iVar11 = (int)*(undefined4 *)((int *)param_2 + 0xb);
      *(int *)(iVar11 + iVar16 + 8) = iVar12;
      *(int *)(iVar11 + iVar16 + 10) = iVar12 >> 0xf;
      puVar14[0x1d] = 0;
      puVar14[0x1e] = 3;
      iVar12 = ((int *)param_2)[0xc];
      puVar14[0x1f] = ((int *)param_2)[0xb] + iVar16;
      puVar14[0x20] = iVar12;
      if (((uVar10 & 2) == 0) || ((param_1 & 0x800) != 0)) {
        *(byte *)(puVar14 + 0x15) = *(byte *)(puVar14 + 0x15) | 0x10;
      }
      else {
        *(byte *)(puVar14 + 0x15) = *(byte *)(puVar14 + 0x15) & 0xef;
      }
      puVar14[0x15] = puVar14[0x15] ^ (byte)((puVar14[0x15] & 0x10) == 0 ^ (byte)puVar14[0x15]) & 1;
      if (((*local_1c & 0x80) == 0) && ((int)puVar7[6] < 0x31)) {
        *(byte *)((int)puVar14 + 0x2b) = *(byte *)((int)puVar14 + 0x2b) & 0xef;
      }
      else {
        *(byte *)((int)puVar14 + 0x2b) = *(byte *)((int)puVar14 + 0x2b) | 0x10;
      }
      puVar13[0xe] = (local_c + 5) * 2;
      puVar14[0xe] = local_c * 2 + 0xb;
      puVar13[0x11] = 0;
      puVar14[0x11] = (uint)(**(int **)((int *)param_2 + 0xd) == 8);
      puVar13[0xc] = local_26 << 2;
      puVar13[4] = local_26 << 2;
      puVar13[0xd] = 10;
      puVar13[5] = 10;
      puVar14[4] = -0xb - (local_26 * 4 - local_2e);
      iVar12 = (-(uint)((*(byte *)(puVar14 + 0x15) & 0x10) == 0) & 2) + 10;
      puVar14[0xd] = iVar12;
      puVar14[5] = iVar12;
      *(byte *)(puVar14 + 0x16) = *(byte *)(puVar14 + 0x16) | 0x30;
      puVar14[10] = 0x7fff;
      puVar14[0xc] = 0xfff5;
      if ((*(byte *)((int)puVar7 + 9) & 1) != 0) {
        *local_8 = *local_20;
      }
      unaff_CS = 0x1118;
      uVar22 = SZDUPSZ(0x1118,puVar7 + 8);
      iVar12 = (int)((ulong)uVar22 >> 0x10);
      puVar13[0x19] = (int)uVar22;
      puVar13[0x1a] = iVar12;
      if (iVar12 == 0 && puVar13[0x19] == 0) {
        while (local_c = local_c + -1, -1 < local_c) {
          iVar12 = (local_c * 2 + local_2c) * 0x42;
          FREEPVNULL(0x1118,*(undefined2 *)((int)*(undefined4 *)param_2 + iVar12 + 0x32));
          uVar5 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
          iVar9 = (int)*(undefined4 *)param_2;
          *(undefined2 *)(iVar9 + iVar12 + 0x34) = 0;
          *(undefined2 *)(iVar9 + iVar12 + 0x32) = 0;
        }
        return 10;
      }
      puVar13[0x14] = (((int *)param_2)[9] - local_c) + -1;
      puVar13[7] = 1;
      if ((local_c < 1) || (((int *)param_2)[0x13] == 0)) {
        local_32 = 0;
      }
      else {
        local_32 = 2;
      }
      puVar14[0x14] = local_c + local_32;
      puVar13[6] = puVar14[0xe];
      puVar13[8] = local_26 * -4 + -1;
      puVar13[9] = -(uint)((*(byte *)(puVar14 + 0x15) & 0x10) == 0) & 2;
      if (local_c < 1) {
        if (local_c == 0) {
          puVar14[6] = 0;
          puVar14[8] = local_26 * 4 + 9;
          puVar14[9] = 7;
          puVar14[7] = 1;
        }
      }
      else {
        if ((((int *)param_2)[0x14] == 0) || (local_c != 1)) {
          puVar14[6] = local_c * 2 + 9;
          puVar14[8] = 0;
        }
        else {
          puVar14[6] = 8;
          puVar14[8] = local_26 << 2;
        }
        puVar14[7] = 3;
        puVar14[9] = 3;
        if ((*(byte *)(puVar14 + 0x15) & 0x10) != 0) {
          puVar14[9] = 6;
        }
      }
      local_20 = (undefined2 *)CONCAT22(uVar18,puVar13 + 0x42);
      local_8 = (undefined2 *)CONCAT22(uVar19,puVar14 + 0x42);
    }
    if ((((int *)param_2)[10] == 1) && (((int *)param_2)[0x13] == 1)) {
      iVar12 = ((int *)param_2)[9] * 0x42 + *param_2;
      iVar9 = ((int *)param_2)[1];
      puVar8 = (undefined2 *)(iVar12 + -0x42);
      for (iVar11 = 0x21; iVar11 != 0; iVar11 = iVar11 + -1) {
        puVar4 = puVar8;
        puVar8 = puVar8 + 1;
        puVar23 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar4 = *puVar23;
      }
      *(int *)(iVar12 + -0x26) = (local_c + 5) * 2;
      *(int *)(iVar12 + -0x1a) = (((int *)param_2)[9] - local_c) + -1;
      *(undefined2 *)(iVar12 + -0x34) = 1;
      *(undefined2 *)(iVar12 + -0x36) = 8;
      *(undefined2 *)(iVar12 + -0x20) = 0;
      *(undefined2 *)(iVar12 + -0x2a) = 0;
      *(undefined2 *)(iVar12 + -0x3a) = 0;
      *(undefined2 *)(iVar12 + -0x28) = 0;
      *(undefined2 *)(iVar12 + -0x38) = 0;
      *(undefined2 *)(iVar12 + -0x32) = 0;
      *(undefined2 *)(iVar12 + -0x30) = 0;
    }
    iVar9 = local_2e + 0x12;
    *(int *)((int)*(undefined4 *)((int *)param_2 + 2) + 10) = iVar9;
    *(int *)((int)*(undefined4 *)((int *)param_2 + 4) + 8) = iVar9;
    *(int *)((int)*(undefined4 *)((int *)param_2 + 6) + 10) = iVar9;
    if (((int *)param_2)[0x14] != 0) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
      iVar12 = (int)*(undefined4 *)param_2;
      *(int *)(iVar12 + 0x4a) = local_2e - 0xb;
      *(undefined2 *)(iVar12 + 0x5a) = 0xfff5;
      iVar9 = local_26 * -4 + -1;
      *(int *)(iVar12 + 0x52) = iVar9;
      *(int *)(iVar12 + 0x10) = iVar9;
    }
    local_30 = (local_2e - uVar2 >> 1) + 9;
    local_e = 0;
    iVar9 = ((int *)param_2)[5];
    uVar2 = ((int *)param_2)[4];
    for (; local_24 = uVar2 + 0x42, local_e < (uint)((int *)param_2)[8]; local_e = local_e + 1) {
      *(int *)(uVar2 + 0x52) = local_30;
      *(undefined2 *)(uVar2 + 0x54) = 5;
      local_30 = local_30 + *(int *)(uVar2 + 0x5a) + 5;
      uVar2 = local_24;
    }
    uVar5 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
    iVar9 = (int)*(undefined4 *)((int *)param_2 + 2);
    *(undefined2 *)(iVar9 + 0x2c) = 0;
    *(undefined2 *)(iVar9 + 0x2e) = 1;
    *(undefined2 *)(iVar9 + 0x30) = (int *)param_2 + 0xf;
    *(int *)(iVar9 + 0x32) = param_2._2_2_;
    uVar5 = 0;
  }
  return uVar5;
}



ulong __stdcall16far FUN_1090_0bd1(uint param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  ulong uVar5;
  uint local_4;
  
  if (((param_2._2_2_ == 0 && (int *)param_2 == (int *)0x0) ||
      (((int *)param_2)[0x12] == 0 && ((int *)param_2)[0x11] == 0)) ||
     ((param_3 == -1 && (param_4 == -1)))) {
    uVar1 = 5;
    goto LAB_1090_0d7e;
  }
  iVar2 = DWENTRIESOFLPIBF(unaff_CS,((int *)param_2)[0x11]);
  ((int *)param_2)[10] = iVar2;
  iVar3 = (iVar2 + ((int *)param_2)[0x13]) * 2;
  ((int *)param_2)[9] = iVar3;
  if ((iVar2 == 1) && (((int *)param_2)[0x13] == 1)) {
    ((int *)param_2)[9] = iVar3 + 1;
  }
  uVar4 = PVALLOCFN(0x1118,0x10);
  iVar2 = (int)((ulong)uVar4 >> 0x10);
  *param_2 = (int)uVar4;
  ((int *)param_2)[1] = iVar2;
  if (iVar2 == 0 && *param_2 == 0) {
LAB_1090_0d57:
    ((int *)param_2)[9] = 0;
  }
  else {
    uVar4 = PVALLOCFN(0x1118,0);
    iVar2 = (int)((ulong)uVar4 >> 0x10);
    ((int *)param_2)[2] = (int)uVar4;
    ((int *)param_2)[3] = iVar2;
    if (iVar2 == 0 && ((int *)param_2)[2] == 0) goto LAB_1090_0d57;
    uVar4 = PVALLOCFN(0x1118,0);
    iVar2 = (int)((ulong)uVar4 >> 0x10);
    ((int *)param_2)[0xb] = (int)uVar4;
    ((int *)param_2)[0xc] = iVar2;
    if (iVar2 == 0 && ((int *)param_2)[0xb] == 0) goto LAB_1090_0d57;
    ((int *)param_2)[8] = 0;
    local_4 = 0x40;
    do {
      if ((local_4 & param_1) != 0) {
        ((int *)param_2)[8] = ((int *)param_2)[8] + 1;
      }
      local_4 = local_4 >> 1;
    } while (local_4 != 0);
    uVar4 = PVALLOCFN(0x1118,0);
    iVar2 = (int)((ulong)uVar4 >> 0x10);
    ((int *)param_2)[4] = (int)uVar4;
    ((int *)param_2)[5] = iVar2;
    if (iVar2 == 0 && ((int *)param_2)[4] == 0) goto LAB_1090_0d57;
    uVar4 = PVALLOCFN(0x1118,0);
    iVar2 = (int)((ulong)uVar4 >> 0x10);
    ((int *)param_2)[6] = (int)uVar4;
    ((int *)param_2)[7] = iVar2;
    if (iVar2 == 0 && ((int *)param_2)[6] == 0) goto LAB_1090_0d57;
    iVar2 = FUN_1090_0410((int *)param_2,param_2._2_2_);
    if ((iVar2 == 0) || (iVar2 = FUN_1090_0000(param_1,(int *)param_2,param_2._2_2_), iVar2 == 0)) {
      FUN_1090_0d84((int *)param_2,param_2._2_2_);
      return 5;
    }
    uVar5 = FUN_1090_0559(param_1,(int *)param_2,param_2._2_2_);
    if (uVar5 != 10) {
      return uVar5;
    }
  }
  FUN_1040_07a8(0,0,0x10,0x42,0x1018);
  FUN_1090_0d84((int *)param_2,param_2._2_2_);
  uVar1 = 10;
LAB_1090_0d7e:
  return (ulong)uVar1;
}



void __stdcall16far FUN_1090_0d84(int *param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  uint local_8;
  
  if (param_1._2_2_ != 0 || (int *)param_1 != (int *)0x0) {
    if ((((int *)param_1)[1] != 0 || *param_1 != 0) && (((int *)param_1)[9] != 0)) {
      iVar1 = ((int *)param_1)[1];
      for (local_8 = (-(uint)(((int *)param_1)[0x14] != 0) & 2) * 0x42 + *param_1;
          local_8 < (uint)(((int *)param_1)[9] * 0x42 + *param_1); local_8 = local_8 + 0x84) {
        FREEPVNULL(unaff_CS,*(undefined2 *)(local_8 + 0x32));
        unaff_CS = 0x1118;
      }
    }
    FREEPVNULL(unaff_CS,*param_1);
    FREEPVNULL(0x1118,((int *)param_1)[2]);
    FREEPVNULL(0x1118,((int *)param_1)[4]);
    FREEPVNULL(0x1118,((int *)param_1)[6]);
    FREEPVNULL(0x1118,((int *)param_1)[0xb]);
  }
  return;
}



undefined2 __stdcall16far
FUN_1090_0e3f(int param_1,undefined2 param_2,undefined4 param_3,byte param_4,undefined2 param_5,
             int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  int unaff_SS;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  
  uVar7 = 0x10b0;
  if (param_7 != 0 || param_6 != 0) {
    if (((param_4 & 0x40) == 0) || ((param_4 & 0x80) != 0)) {
      return 1;
    }
    iVar2 = param_6;
    iVar6 = param_7;
    uVar5 = SZFINDCH(unaff_CS,0xd,param_6);
    uVar3 = (uint)((ulong)uVar5 >> 0x10) | (uint)uVar5;
    if (uVar3 == 0) {
      uVar5 = SZFINDCH(0x1118,10,param_6);
      uVar3 = (uint)((ulong)uVar5 >> 0x10) | (uint)uVar5;
      iVar2 = param_7;
      if (uVar3 == 0) {
        return 1;
      }
    }
    uVar4 = 0x1118;
    if (unaff_SS == *(int *)&DAT_10b0_004a) {
      iVar2 = *(int *)&DAT_10b0_004c;
      uVar3 = *(uint *)&DAT_10b0_004e;
    }
    else {
      uVar4 = 0x1050;
      iVar2 = FUN_1050_1343(iVar2,iVar6,uVar7);
    }
    uVar7 = (undefined2)((ulong)param_3 >> 0x10);
    iVar6 = *(int *)((int)param_3 + 0x12);
    uVar7 = *(undefined2 *)((int)param_3 + 0x14);
    iVar1 = *(int *)(iVar6 + 0x38);
    uVar7 = *(undefined2 *)(iVar6 + 0x3a);
    LSTRCPY(uVar4,*(undefined2 *)(iVar1 + 0x32),*(undefined2 *)(iVar1 + 0x34),iVar2 + 0x22);
    CCHSTRIPWHITEFROMSZ(0x1118,1,1,iVar2 + 0x22);
    FORMATSTRING2(0x1118,0x24e,0x1018,iVar2 + 0x22,uVar3,0x23b,0x1018,0x80,param_1 + 0x3b);
    *(undefined1 *)(iVar2 + 0x22) = 0;
    FUN_1040_07a8(0,0,0x10,param_1 + 0x3b,param_2);
  }
  return 0;
}



ulong __stdcall16far FUN_1090_0f47(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  long lVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  int local_c;
  undefined2 uStack_a;
  
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  iVar5 = (int)param_3;
  iVar6 = (int)param_2;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)(iVar5 + 0x18) == 0) {
    lVar9 = _DIALOG_PFLDFROMTMC(unaff_CS,0xb,*(undefined2 *)(iVar6 + 0x26));
  }
  else {
    lVar9 = _DIALOG_PFLDFROMTMC(unaff_CS,0xb,*(undefined2 *)(iVar6 + 0x26));
    if (*(int *)(iVar6 + 0x30) != 0 || *(int *)(iVar6 + 0x2e) != 0) {
      pbVar1 = (byte *)((int)*(undefined4 *)(iVar6 + 0x2e) + 0x28);
      *pbVar1 = *pbVar1 & 0xf7;
    }
  }
  do {
    uStack_a = (undefined2)((ulong)lVar9 >> 0x10);
    local_c = (int)lVar9;
    if (lVar9 == 0) {
      return 0;
    }
    uVar15 = uStack_a;
    iVar3 = _FLD_CLUSERDATA(0x1118,local_c);
    if ((iVar3 != 0) && ((*(byte *)(local_c + 0x28) & 4) == 0)) {
      uVar14 = uStack_a;
      uVar10 = _FLD_LUSERDATA(0x1118,0,local_c);
      uVar13 = uStack_a;
      uVar11 = _FLD_LUSERDATA(0x1118,1,local_c);
      puVar2 = (undefined2 *)((int)*(undefined4 *)(local_c + 0x3c) + 0x40);
      uVar4 = (*(code *)*puVar2)(0x1118,lVar9,uVar13,uVar14,uVar15);
      if ((uVar4 == 0) && (((uVar11 & 4) != 0 && ((uVar11 & 2) != 0)))) {
        uVar7 = (undefined2)((ulong)*(undefined4 *)(local_c + 0x12) >> 0x10);
        iVar3 = (int)*(undefined4 *)(local_c + 0x12);
        iVar5 = *(int *)(iVar3 + 0x38);
        uVar7 = *(undefined2 *)(iVar3 + 0x3a);
        FORMATSTRING2(0x1118,0x27d,0x1018,*(undefined2 *)(iVar5 + 0x32),
                      *(undefined2 *)(iVar5 + 0x34),0x23b,0x1018,0x80,iVar6 + 0x3b);
        FUN_1040_07a8(0,0,0x30,iVar6 + 0x3b,uVar8);
        *param_1 = *(undefined2 *)(local_c + 4);
        uVar4 = 5;
LAB_1090_1077:
        return (ulong)uVar4;
      }
      if (((*(byte *)(local_c + 0x28) & 8) != 0) && ((uVar11 & 2) != 0)) {
        iVar3 = uVar4 + 1;
        lVar12 = PVALLOCFN(0x1118,0);
        uVar15 = (undefined2)((ulong)lVar12 >> 0x10);
        if (lVar12 == 0) {
          FUN_1040_07a8(0,0,0x10,0x42,0x1018);
          uVar4 = 10;
          goto LAB_1090_1077;
        }
        puVar2 = (undefined2 *)((int)*(undefined4 *)(local_c + 0x3c) + 0x3c);
        (*(code *)*puVar2)(0x1118,uVar4 + 1,lVar12,lVar9,iVar3);
        iVar3 = FUN_1090_0e3f(iVar6,uVar8,lVar9,uVar11,lVar12,iVar5,uVar7);
        if (iVar3 == 0) {
          FREEPV(0x1118,(int)lVar12);
          _EDIT_SETSELECTION(0x1118,0,uVar4,0,*(undefined2 *)(local_c + 0x22));
          *param_1 = *(undefined2 *)(local_c + 4);
          return 5;
        }
        puVar2 = (undefined2 *)*(undefined4 *)(iVar6 + 4);
        uVar13 = ((undefined2 *)puVar2)[1];
        uVar11 = NSSETONEFIELD(0x1118,lVar12,uVar4 + 1,0xfffe < uVar4,uVar10,*puVar2);
        FREEPV(0x1118,(int)lVar12);
        if (uVar11 != 0) {
          FUN_1040_066f(0,0,uVar11,*(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0x12));
          uVar7 = *(undefined2 *)(local_c + 0x24);
          _EDIT_SETSELECTION(0x1040,0,uVar4,0,*(undefined2 *)(local_c + 0x22));
          puVar2 = (undefined2 *)((int)*(undefined4 *)(local_c + 0x3c) + 0x18);
          (*(code *)*puVar2)(0x1118,7,lVar9,uVar7,uVar15,uVar13);
          return uVar11;
        }
        *(byte *)(local_c + 0x28) = *(byte *)(local_c + 0x28) & 0xf7;
      }
    }
    lVar9 = CONCAT22(*(undefined2 *)(local_c + 0x10),*(undefined2 *)(local_c + 0xe));
  } while( true );
}



int __stdcall16far FUN_1090_11e4(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  uint *puVar1;
  byte *pbVar2;
  int *piVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_1c;
  uint local_18 [4];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  puVar7 = (undefined4 *)param_2;
  uVar11 = (undefined2)((ulong)param_2 >> 0x10);
  if (((*(int *)*(undefined4 *)(iVar6 + 0x12) == 5) && (*(int *)(iVar6 + 0x1c) != 0)) &&
     (iVar5 = LSTRLEN(unaff_CS,(int *)(int *)*(undefined4 *)(iVar6 + 0x12) + 4), iVar5 == 0x11)) {
    local_1c = (byte *)CONCAT22(*(undefined2 *)(iVar6 + 0x14),(byte *)(*(int *)(iVar6 + 0x12) + 8));
    local_8 = 0x10;
    do {
      pbVar2 = local_1c;
      uVar8 = local_8 & 3;
      FUN_10a0_0014(local_18 + uVar8 * 2,unaff_SS,8);
      local_1c = (byte *)CONCAT22(local_1c._2_2_,(byte *)local_1c + 1);
      puVar1 = local_18 + uVar8 * 2;
      *puVar1 = *puVar1 | (uint)*pbVar2;
      local_8 = local_8 - 1;
    } while (local_8 != 0);
    local_8 = 0;
    if (((((*local_1c == 0x6e) && (local_18[0] == 0x2069)) &&
         ((local_18[1] == 0x4f20 && ((local_c == 0x4464 && (local_a == 0x6c49)))))) &&
        (local_10 == 0x6173)) &&
       (((local_e == 0x6161 && (local_18[2] == 0x766f)) && (local_18[3] == 0x666e)))) {
      puVar4 = (undefined2 *)*param_2;
      uVar12 = (undefined2)((ulong)puVar4 >> 0x10);
      puVar9 = (undefined2 *)puVar4;
      puVar9[0x21] = *puVar4;
      puVar9[0x2e] = 0xf;
      puVar9[0x26] = 0xf;
      puVar9[0x32] = 1;
      *(byte *)(puVar9 + 0x78) = *(byte *)(puVar9 + 0x78) & 0xfe;
      *(byte *)(puVar9 + 0x78) = *(byte *)(puVar9 + 0x78) | 0x10;
      pbVar2 = (byte *)((int)*(undefined4 *)(puVar9 + 0x82) + 4);
      *pbVar2 = *pbVar2 & 0xfd;
      puVar9[0x4b] = 0;
      if (5 < *(uint *)((int)puVar7 + 0x12)) {
        pbVar2 = (byte *)((int)*(undefined4 *)(puVar9 + 0xc4) + 4);
        *pbVar2 = *pbVar2 & 0xfd;
        *(byte *)(puVar9 + 0xba) = *(byte *)(puVar9 + 0xba) & 0xfe;
        *(byte *)(puVar9 + 0xba) = *(byte *)(puVar9 + 0xba) | 0x10;
        puVar9[0x8d] = 0;
      }
      piVar3 = (int *)((int)puVar7[1] + 0xc);
      *piVar3 = *piVar3 + -0x43;
      local_4 = 1;
    }
  }
  local_6 = FUN_1028_136a(*(undefined2 *)(puVar7 + 3),*(undefined2 *)((int)puVar7 + 0xe),iVar6,
                          uVar10,*(undefined2 *)(puVar7 + 1),*(undefined2 *)((int)puVar7 + 6),
                          param_3);
  if (local_6 == 1) {
LAB_1090_136c:
    if (local_4 != 0) {
      FREEPVNULL(0x1028,*(undefined2 *)*(undefined4 *)(iVar6 + 0x16));
      puVar4 = (undefined2 *)*(undefined4 *)(iVar6 + 0x16);
      ((undefined2 *)puVar4)[1] = 0;
      *puVar4 = 0;
      *(undefined2 *)(iVar6 + 0x10) = 0x40;
      local_6 = 2;
    }
  }
  else {
    if (local_6 == 2) goto LAB_1090_13b3;
    if (local_6 != 2) {
      if (local_6 - 3U < 2 || local_6 == 5) goto LAB_1090_136c;
      if (local_6 - 3U == 0x3fd) {
        local_6 = -1;
      }
    }
    *(undefined2 *)(iVar6 + 0x10) = 0;
  }
LAB_1090_13b3:
  if (local_6 == -1) {
    FUN_1040_07a8(0,0,0x10,0x42,0x1018);
  }
  return local_6;
}



ulong __stdcall16far
ABDETAILSTYPE(undefined2 param_1,undefined2 param_2,uint *param_3,int *param_4,int *param_5,
             undefined2 param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_DX;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  int unaff_SS;
  undefined4 uVar7;
  ulong uVar8;
  undefined2 uVar9;
  int local_10a;
  int local_108;
  int *local_106;
  undefined2 local_46;
  undefined1 local_44 [26];
  int *local_2a;
  int local_28;
  int local_26;
  int local_24;
  undefined2 local_22;
  int local_1a;
  undefined4 local_16;
  undefined4 local_12;
  byte *local_e;
  undefined2 local_c;
  uint local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  local_12._2_2_ = 0;
  local_12._0_2_ = 0;
  if (unaff_SS == *(int *)&DAT_10b0_004a) {
    piVar1 = (int *)*(undefined2 *)&DAT_10b0_004c;
    in_DX = *(int *)&DAT_10b0_004e;
  }
  else {
    unaff_CS = 0x1050;
    piVar1 = (int *)FUN_1050_1343(0x10b0);
  }
  local_16 = (int *)CONCAT22(in_DX,piVar1);
  if (in_DX == 0 && piVar1 == (int *)0x0) {
    iVar2 = MBBMESSAGEBOX(unaff_CS,0x10,0,0,0xc4,0x1018,0xd);
    if (iVar2 == 0) {
      MBBMESSAGEBOX(0x1118,0x1010,0,0,0xc4,0x1018,0xd);
    }
    uVar3 = 8;
  }
  else {
    if (piVar1[8] == 0 && piVar1[7] == 0) {
      unaff_CS = 0x1038;
      FUN_1038_1202(0,0);
    }
    if (param_5._2_2_ != 0 || (int *)param_5 != (int *)0x0) {
      if ((param_4._2_2_ != 0 || (int *)param_4 != (int *)0x0) &&
         (((int *)param_4)[1] == 0 && *param_4 == 0)) {
        if (param_3._2_2_ != 0 || (uint *)param_3 != (uint *)0x0) {
          uVar7 = PAPP(unaff_CS);
          uVar9 = (undefined2)((ulong)uVar7 >> 0x10);
          iVar2 = (int)uVar7 + 0x44;
          _CURSOR_PUSH(0x1118,0,0x7f02,iVar2);
          uVar6 = 0x1090;
          local_12 = CONCAT22(local_12._2_2_,(undefined2)local_12);
          switch(*param_5) {
          case 2:
          case 5:
          case 8:
            iVar2 = 0;
            uVar6 = 0x1118;
            FILLRGB(0x1090,0x2e,local_44,unaff_SS);
            local_2a = (int *)param_5;
            local_28 = param_5._2_2_;
            uVar5 = (undefined2)((ulong)local_16 >> 0x10);
            local_12 = FUN_1090_0234(local_44,unaff_SS,((int *)local_16)[3],((int *)local_16)[4]);
            uVar7 = CONCAT22(local_c,local_8);
            if (local_12 == 0) {
              local_4 = 0;
              local_12 = 0;
              while( true ) {
                local_c = (undefined2)((ulong)uVar7 >> 0x10);
                local_8 = (undefined2)uVar7;
                iVar4 = DWENTRIESOFLPIBF(0x1118,local_22);
                uVar7 = CONCAT22(local_c,local_8);
                if (iVar4 <= local_4) break;
                uVar7 = LPFLVNOFLPIBF(0x1118,local_4,local_22);
                local_6 = (undefined2)((ulong)uVar7 >> 0x10);
                local_e = (byte *)((int)uVar7 + 8);
                if ((*local_e & 2) != 0) {
                  local_4 = -1;
                  break;
                }
                local_4 = local_4 + 1;
              }
              local_c = (undefined2)((ulong)uVar7 >> 0x10);
              local_8 = (undefined2)uVar7;
              uVar6 = 0x1118;
              uVar3 = *param_3 & 0x90e;
              local_a = uVar3 | 0x40;
              if (((*param_5 != 8) && (local_4 == -1)) && ((*param_3 & 0x800) == 0)) {
                local_a = CONCAT11((char)(uVar3 >> 8),(char)local_a) | 1;
              }
              if (((*local_16 != 0) && ((*param_3 & 0x80) == 0)) &&
                 ((local_1a == 0 || (*param_5 == 8)))) {
                local_a = local_a | 0x10;
              }
              if (*param_5 == 5) {
                local_a = local_a | 0x20;
              }
              local_46 = 0;
              uVar5 = (undefined2)((ulong)local_16 >> 0x10);
              uVar8 = FUN_1090_0bd1(local_a,local_44,unaff_SS,((int *)local_16)[3],
                                    ((int *)local_16)[4]);
              uVar3 = local_a;
              local_12 = uVar8;
              if (uVar8 == 0) {
                uVar5 = (undefined2)((ulong)local_16 >> 0x10);
                local_10a = ((int *)local_16)[3];
                local_108 = ((int *)local_16)[4];
                local_106 = &local_26;
                iVar4 = FUN_1090_11e4(&local_10a,unaff_SS,local_44,unaff_SS,param_6);
                if (iVar4 == -1) {
                  *param_3 = 0;
                }
                else {
                  *param_3 = uVar3;
                }
                if ((*param_5 != 8) && ((local_26 != -1 || (local_24 != -1)))) {
                  if ((iVar4 == 2) || (iVar4 == -1)) {
                    local_46 = 0;
                  }
                  else {
                    local_46 = 1;
                  }
                }
                FUN_1090_0d84(local_44,unaff_SS);
              }
              else {
                *param_3 = 0;
              }
              if ((local_26 != -1) || (local_24 != -1)) {
                uVar6 = 0x1118;
                uVar8 = NSCLOSEENTRY(0x1118,local_46,local_26);
                local_12 = uVar8;
                if (uVar8 != 0) {
                  uVar6 = (undefined2)((ulong)local_16 >> 0x10);
                  FUN_1040_066f(0,0,uVar8,((int *)local_16)[3],((int *)local_16)[4]);
                  uVar6 = 0x1118;
                  NSCLOSEENTRY(0x1040,0,local_26);
                }
              }
            }
            else {
              *param_3 = 0;
            }
            break;
          case 3:
          case 4:
          case 9:
            uVar6 = 0x1040;
            FUN_1040_0c15((int *)param_4,param_4._2_2_,(int *)param_5,param_5._2_2_);
            iVar2 = param_5._2_2_;
            local_12 = CONCAT22(local_12._2_2_,(undefined2)local_12);
          }
          uVar7 = PAPP(uVar6,iVar2,uVar9);
          local_108 = (int)((ulong)uVar7 >> 0x10);
          local_10a = (int)uVar7 + 0x44;
          _CURSOR_POP(0x1118,local_10a);
          return local_12;
        }
      }
    }
    uVar3 = 9;
  }
  return (ulong)uVar3;
}



undefined2 __stdcall16far
FUN_1098_0000(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
                    // Segment:    20
                    // Offset:     000005c0
                    // Length:     029e
                    // Min Alloc:  029e
                    // Flags:      1d70
                    //     Code
                    //     Discardable
                    //     Moveable
                    //     Preload
                    //     Pure (Shareable)
                    // 
  DAT_10b0_0048 = param_5;
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  return 1;
}



undefined2 __cdecl16near FUN_1098_0024(void)

{
  return 0xd56e;
}



int __stdcall16far FUN_1098_003b(int param_1,byte *param_2,int param_3)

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



undefined2 __stdcall16far FUN_1098_00a7(void)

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
  iVar1 = OPENFILE(0x1118,0,local_206,unaff_SS,local_308);
  if (iVar1 == -1) {
    uVar5 = 0;
  }
  else {
    iVar2 = _LREAD(0x1118,0x40,local_206,unaff_SS);
    if ((iVar2 == 0x40) && (local_206[0] == 0x5a4d)) {
      local_208 = FUN_1098_003b(0x40,local_206,unaff_SS,0);
      if ((local_1c8 != 0 || local_1ca != 0) &&
         (((iVar2 = iVar1, lVar6 = _LLSEEK(0x1118,0,local_1ca,local_1c8),
           lVar6 == CONCAT22(local_1c8,local_1ca) &&
           (iVar4 = iVar1, iVar3 = _LREAD(0x1118,0x200,local_206,unaff_SS), iVar3 == 0x200)) &&
          (local_206[0] == 0x454e)))) {
        local_4 = (local_1da + local_1e6) - local_1ca;
        do {
          if (local_4 < 0x201) {
            iVar2 = FUN_1098_0024(iVar4,iVar2);
            iVar4 = FUN_1098_003b(local_4,local_206,unaff_SS,local_208);
            if (iVar4 == iVar2) {
              _LCLOSE(0x1118,iVar1);
              return 0;
            }
            break;
          }
          local_208 = FUN_1098_003b(0x200,local_206,unaff_SS,local_208);
          local_6 = (local_4 - 0x400 & -(uint)(local_4 - 0x200 < 0x200)) + 0x200;
          local_4 = local_4 - 0x200;
          iVar3 = _LREAD(0x1118,local_6,local_206,unaff_SS);
        } while (iVar3 == local_6);
      }
    }
    _LCLOSE(0x1118,iVar1);
    uVar5 = 0xc00;
  }
  return uVar5;
}



// WARNING: Removing unreachable block (ram,0x1098023e)
// WARNING: Removing unreachable block (ram,0x1098024a)
// WARNING: Removing unreachable block (ram,0x1098024e)

undefined2 __cdecl16far entry(void)

{
  int iVar1;
  int in_CX;
  undefined2 unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 in_stack_0000fff0;
  undefined2 uVar2;
  
  uVar2 = 0x10b0;
  if (in_CX != 0) {
    in_stack_0000fff0 = 0x10b0;
    iVar1 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar2 = FUN_1098_0000(in_stack_0000fff0,unaff_SI,unaff_ES,in_CX,uVar2);
  return uVar2;
}



void __stdcall16far FUN_10a0_0014(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  uVar2 = puVar3[1];
  uVar1 = FUN_10a0_0054();
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  return;
}



void __cdecl16far FUN_10a0_0054(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



int * __stdcall16far FUN_10a0_006c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_10b0_0309;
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



void __stdcall16far FUN_10a0_00a3(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  iVar1 = FUN_10a0_006c(param_1);
  if (iVar1 != 0) {
    uVar2 = OUTPUTDEBUGSTRING(unaff_CS,0x2f8);
    OUTPUTDEBUGSTRING(0x1118,uVar2);
  }
  return;
}


