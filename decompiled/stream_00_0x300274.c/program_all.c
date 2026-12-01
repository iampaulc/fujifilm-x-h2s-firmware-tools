// Panasonic Lumix MN103S - Full Decompiled Program (stream_00_0x300274.bin)
// Total functions: 15628

// === FUN_01421040 @ 0x01421040 (size=164) ===

undefined1  [16]
FUN_01421040(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9)

{
  undefined1 auVar1 [16];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  
  local_100 = elr_el1;
  local_110 = spsr_el1;
  uStack_108 = param_2;
  uStack_f8 = param_2;
  local_f0 = param_3;
  uStack_e8 = param_4;
  local_e0 = param_5;
  uStack_d8 = param_6;
  local_d0 = param_7;
  uStack_c8 = param_8;
  local_c0 = param_9;
  uStack_b8 = param_1;
  FUN_01800e50(&local_110);
  spsr_el1 = local_110;
  elr_el1 = local_100;
  ExceptionReturn();
  auVar1._8_8_ = local_f0;
  auVar1._0_8_ = uStack_f8;
  return auVar1;
}


// === FUN_014210e4 @ 0x014210e4 (size=8) ===

undefined8 FUN_014210e4(void)

{
  undefined8 uVar1;
  
  uVar1 = esr_el1;
  return uVar1;
}


// === FUN_014210ec @ 0x014210ec (size=8) ===

undefined8 FUN_014210ec(void)

{
  undefined8 uVar1;
  
  uVar1 = far_el1;
  return uVar1;
}


// === FUN_014210f4 @ 0x014210f4 (size=56) ===

ulong FUN_014210f4(int param_1)

{
  uint uVar1;
  ulong uVar2;
  
  if (2 < param_1) {
    uVar1 = 9;
    if (param_1 != 3) {
      uVar1 = 0xffffffff;
    }
    return (ulong)uVar1;
  }
  if (param_1 < 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_01450618();
  return uVar2;
}


// === FUN_0142112c @ 0x0142112c (size=132) ===

void FUN_0142112c(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0xf) {
    uVar1 = 100;
  }
  else if (param_1 < 0x10) {
    if (param_1 == 5) {
      uVar1 = 0x56;
    }
    else if (param_1 < 6) {
      if (param_1 == 0) {
        return;
      }
      if (param_1 - 3 < 2) {
        return;
      }
      uVar1 = 0x55;
    }
    else {
      uVar1 = 0x55;
      if (param_1 == 0xb) {
        return;
      }
    }
  }
  else {
    if (param_1 == 0x11) {
      return;
    }
    uVar1 = 0x55;
    if (param_1 == 0x12) {
      uVar1 = 0xa0;
    }
  }
  FUN_017fe474(2,uVar1);
  return;
}


// === FUN_014211b0 @ 0x014211b0 (size=368) ===

undefined8 FUN_014211b0(int param_1,undefined1 *param_2,int param_3,long param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint local_4;
  
  local_4 = 9;
  if (param_2 == (undefined1 *)0x0) {
    uVar3 = 1;
  }
  else {
    uVar1 = FUN_017f1eec(param_2);
    uVar3 = 1;
    if ((uVar1 < 0x30) && (param_5 != 0 || param_4 != 0)) {
      if (param_1 == 0) {
        iVar2 = FUN_0144fcd8(0,param_2);
        if (iVar2 == 0) {
          return 0xf;
        }
      }
      else {
        iVar2 = FUN_0144fcd8(1,param_2);
        if (iVar2 == 1) {
          FUN_01450a6c(param_2 + 0x1a,&local_4);
          if (local_4 < 7) {
            return 0xf;
          }
          param_1 = 0;
        }
        if (param_3 == 3) {
          return 0xf;
        }
      }
      iVar2 = FUN_01422f0c(*param_2);
      if (iVar2 == -1) {
        uVar3 = 2;
      }
      else {
        if (param_4 != 0) {
          param_5 = 0;
        }
        if (param_3 == 2) {
          param_3 = 1;
        }
        else if (param_3 != 3) {
          param_3 = (uint)(param_3 != 1) << 1;
        }
        uVar3 = FUN_014437c4(param_1,param_2,param_3,param_4,param_5);
      }
    }
  }
  return uVar3;
}


// === FUN_01421320 @ 0x01421320 (size=56) ===

undefined8 FUN_01421320(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_014422ec();
  if (iVar1 == 0) {
    FUN_0144aebc();
    FUN_0144be48();
    FUN_01451750();
    FUN_014434f0();
    FUN_014491ac();
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffc1;
  }
  return uVar2;
}


// === FUN_01421358 @ 0x01421358 (size=36) ===

void FUN_01421358(void)

{
  FUN_0144af10();
  FUN_0144bf4c();
  FUN_01451820();
  FUN_0144356c();
  FUN_0144234c();
  return;
}


// === FUN_0142137c @ 0x0142137c (size=92) ===

undefined4 FUN_0142137c(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_01450618();
  if ((int)uVar3 == -1) {
    uVar2 = 0xffffffef;
  }
  else {
    iVar1 = FUN_01450174(uVar3,param_2,param_3,param_4);
    uVar2 = 0xffffffef;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


// === FUN_01421410 @ 0x01421410 (size=20) ===

void FUN_01421410(void)

{
  FUN_01422ea0();
  return;
}


// === FUN_01421424 @ 0x01421424 (size=44) ===

ulong FUN_01421424(void)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = FUN_01450618();
  iVar1 = (int)uVar2;
  if ((iVar1 != 1) && (iVar1 != 2)) {
    uVar2 = (ulong)-(uint)(iVar1 != 0);
  }
  return uVar2;
}


// === FUN_01421450 @ 0x01421450 (size=80) ===

undefined8 FUN_01421450(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 1) {
    uVar1 = FUN_014505e0(1);
  }
  else if (param_1 == 2) {
    uVar1 = FUN_014505e0(2);
  }
  else {
    uVar1 = 0xffffffff;
    if (param_1 == 0) {
      uVar1 = FUN_014505e0(0);
    }
  }
  return uVar1;
}


// === FUN_014214a0 @ 0x014214a0 (size=40) ===

undefined4 FUN_014214a0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x41;
  if (((param_1 != 0) && (uVar1 = 0x42, param_1 != 1)) && (uVar1 = 0x43, param_1 != 2)) {
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_014214f4 @ 0x014214f4 (size=44) ===

undefined8 FUN_014214f4(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_014210f4();
  if (iVar1 == 9 || iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0144b084();
  }
  return uVar2;
}


// === FUN_01421520 @ 0x01421520 (size=1104) ===

void FUN_01421520(undefined8 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 local_50;
  uint local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  undefined2 local_8;
  
  local_10 = 0;
  local_8 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_40 = 0;
  local_38 = 0;
  local_50 = 0;
  local_48 = 0;
  uVar5 = FUN_014210f4();
  iVar3 = 1;
  if ((int)uVar5 != 9 && (int)uVar5 != -1) {
    if (param_2 == 0) {
      iVar3 = FUN_01443a20(uVar5,&local_30);
      if (iVar3 == 0) {
        if ((int)local_30 == 0) {
          *param_3 = 0;
        }
        else {
          uVar4 = 2;
          if ((int)local_30 == 1) {
            uVar4 = 1;
          }
          *param_3 = uVar4;
        }
        param_3[1] = local_30._4_4_;
        iVar2 = FUN_01422f74(uVar5 & 0xffffffff);
        if (iVar2 == 2) {
          param_3[2] = 1;
        }
        else if (iVar2 == 3) {
          param_3[2] = 2;
        }
        else {
          uVar4 = 3;
          if (iVar2 == 1) {
            uVar4 = 0;
          }
          param_3[2] = uVar4;
        }
        uVar4 = 0;
        if ((uint)local_20 != 0) {
          uVar4 = 0x100000 / (uint)local_20;
        }
        uVar1 = 0;
        if ((ulong)uVar4 != 0) {
          uVar1 = (uint)(local_18 / uVar4);
        }
        if (uVar1 < 2) {
          param_3[3] = 0;
        }
        else if (uVar1 < 3) {
          param_3[3] = 1;
        }
        else if (uVar1 < 5) {
          param_3[3] = 2;
        }
        else if (uVar1 < 9) {
          param_3[3] = 3;
        }
        else if (uVar1 < 0x11) {
          param_3[3] = 4;
        }
        else if (uVar1 < 0x21) {
          param_3[3] = 5;
        }
        else if (uVar1 < 0x41) {
          param_3[3] = 6;
        }
        else if (uVar1 < 0x81) {
          param_3[3] = 7;
        }
        else if (uVar1 < 0x101) {
          param_3[3] = 8;
        }
        else if (uVar1 < 0x201) {
          param_3[3] = 9;
        }
        else if (uVar1 < 0x401) {
          param_3[3] = 10;
        }
        else if (uVar1 < 0x801) {
          param_3[3] = 0xb;
        }
        else if (uVar1 < 0x1001) {
          param_3[3] = 0xc;
        }
        else if (uVar1 < 0x2001) {
          param_3[3] = 0xd;
        }
        else if (uVar1 < 0x4001) {
          param_3[3] = 0xe;
        }
        else if (uVar1 < 0x8001) {
          param_3[3] = 0xf;
        }
        else if (uVar1 < 0x10001) {
          param_3[3] = 0x10;
        }
        else if (uVar1 < 0x20001) {
          param_3[3] = 0x11;
        }
        else if (uVar1 < 0x40001) {
          param_3[3] = 0x12;
        }
        else if (uVar1 < 0x80001) {
          param_3[3] = 0x13;
        }
        else if (uVar1 < 0x100001) {
          param_3[3] = 0x14;
        }
        else {
          uVar4 = 0x15;
          if (0x200000 < uVar1) {
            uVar4 = 0x16;
          }
          param_3[3] = uVar4;
        }
        *(undefined8 *)(param_3 + 4) = local_28;
        param_3[6] = (uint)local_20;
        param_3[7] = (uint)local_18;
      }
    }
    else if (param_2 == 1) {
      iVar3 = FUN_014439c0(uVar5,&local_40);
      if (iVar3 == 0) {
        if ((uint)local_40 == 2) {
          *param_3 = 2;
        }
        else if ((uint)local_40 < 3) {
          *param_3 = (uint)((uint)local_40 != 0);
        }
        else {
          uVar4 = 4;
          if ((uint)local_40 == 3) {
            uVar4 = 3;
          }
          *param_3 = uVar4;
        }
        param_3[1] = local_40._4_4_;
        *(undefined8 *)(param_3 + 2) = local_38;
      }
    }
    else if (param_2 == 2) {
      iVar3 = FUN_0144a198(uVar5,param_3,&local_10);
    }
    else if (param_2 == 3) {
      iVar3 = FUN_01443a8c(uVar5,0,param_3);
    }
    else if (param_2 == 5) {
      iVar3 = FUN_01443a8c(uVar5,2,param_3);
    }
    else if (param_2 == 4) {
      iVar3 = FUN_01443a8c(uVar5,1,param_3);
    }
    else if (param_2 == 6) {
      iVar3 = FUN_01422f74();
      if (iVar3 == 2) {
        *param_3 = 1;
        iVar3 = 0;
      }
      else if (iVar3 == 3) {
        *param_3 = 2;
        iVar3 = 0;
      }
      else if (iVar3 == 1) {
        *param_3 = 0;
        iVar3 = 0;
      }
      else {
        *param_3 = 3;
        iVar3 = 0x13;
      }
    }
    else {
      iVar3 = 0x13;
      if (param_2 == 7) {
        iVar2 = FUN_01422f74();
        iVar3 = 1;
        if ((iVar2 == 2) && (iVar3 = FUN_01445910(uVar5 & 0xffffffff,&local_50), iVar3 == 0)) {
          *param_3 = (uint)local_50;
          param_3[1] = local_50._4_4_;
          param_3[2] = local_48;
        }
      }
    }
  }
  FUN_0142112c(iVar3);
  FUN_01450344(iVar3);
  return;
}


// === FUN_01421970 @ 0x01421970 (size=80) ===

void FUN_01421970(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_014210f4();
  if ((int)uVar2 == 9 || (int)uVar2 == -1) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0144b004(uVar2,param_2);
  }
  FUN_0142112c(uVar1);
  FUN_01450344(uVar1);
  return;
}


// === FUN_014219c0 @ 0x014219c0 (size=68) ===

void FUN_014219c0(long param_1,long param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_1 != 0 && param_2 != 0) {
    uVar1 = FUN_0144afdc();
  }
  FUN_0142112c(uVar1);
  FUN_01450344(uVar1);
  return;
}


// === FUN_01421a04 @ 0x01421a04 (size=44) ===

void FUN_01421a04(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0144aff0();
  FUN_0142112c();
  FUN_01450344(uVar1);
  return;
}


// === FUN_01421a30 @ 0x01421a30 (size=80) ===

void FUN_01421a30(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_014210f4();
  uVar2 = 1;
  if (iVar1 != 9 && iVar1 != -1) {
    uVar2 = FUN_01443730(iVar1,param_2,FUN_0144bfdc);
  }
  FUN_0142112c(uVar2);
  return;
}


// === FUN_01421a80 @ 0x01421a80 (size=64) ===

void FUN_01421a80(uint param_1)

{
  bool bVar1;
  
  if (param_1 < 2) {
    FUN_014492b4();
  }
  bVar1 = param_1 >= 2;
  FUN_0142112c(bVar1);
  FUN_01450344(bVar1);
  return;
}


// === FUN_01421ac0 @ 0x01421ac0 (size=56) ===

void FUN_01421ac0(long param_1)

{
  bool bVar1;
  
  bVar1 = param_1 == 0;
  if (!bVar1) {
    FUN_01449268();
  }
  FUN_0142112c(bVar1);
  FUN_01450344(bVar1);
  return;
}


// === FUN_01421af8 @ 0x01421af8 (size=56) ===

void FUN_01421af8(long param_1)

{
  bool bVar1;
  
  bVar1 = param_1 == 0;
  if (!bVar1) {
    FUN_014492f8();
  }
  FUN_0142112c(bVar1);
  FUN_01450344(bVar1);
  return;
}


// === FUN_01421b30 @ 0x01421b30 (size=56) ===

void FUN_01421b30(long param_1)

{
  bool bVar1;
  
  bVar1 = param_1 == 0;
  if (!bVar1) {
    FUN_0144934c();
  }
  FUN_0142112c(bVar1);
  FUN_01450344(bVar1);
  return;
}


// === FUN_01421b68 @ 0x01421b68 (size=104) ===

void FUN_01421b68(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = 1;
  if (param_3 != 0) {
    uVar2 = FUN_014210f4();
    uVar1 = 1;
    if ((int)uVar2 != -1) {
      uVar1 = FUN_0144a620(uVar2,param_2,param_3);
    }
  }
  FUN_0142112c(uVar1);
  FUN_01450344(uVar1);
  return;
}


// === FUN_01421c24 @ 0x01421c24 (size=84) ===

void FUN_01421c24(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = 1;
  if (param_2 != 0) {
    uVar2 = FUN_014210f4();
    uVar1 = 1;
    if ((int)uVar2 != -1) {
      uVar1 = FUN_0144a848(uVar2,param_2);
    }
  }
  FUN_0142112c(uVar1);
  FUN_01450344(uVar1);
  return;
}


// === FUN_01421fec @ 0x01421fec (size=96) ===

void FUN_01421fec(long param_1,undefined4 param_2,undefined4 param_3,long param_4,long param_5)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((param_1 != 0) && (uVar1 = 1, param_5 != 0 || param_4 != 0)) {
    if (param_4 != 0) {
      param_5 = 0;
    }
    uVar1 = FUN_01444df8(0,param_1,param_2,param_3,param_4,param_5);
  }
  FUN_0142112c(uVar1);
  FUN_01450344(uVar1);
  return;
}


// === FUN_0142204c @ 0x0142204c (size=80) ===

void FUN_0142204c(undefined4 param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  if ((param_3 != 0) && (param_3 != 1)) {
    param_3 = 2;
  }
  uVar1 = FUN_01445024(0,param_1,param_2,param_3,param_4);
  FUN_0142112c();
  FUN_01450344(uVar1);
  return;
}


// === FUN_0142209c @ 0x0142209c (size=64) ===

void FUN_0142209c(undefined4 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_014454c0(0,param_1,param_2,FUN_0144c1c0);
  FUN_0142112c();
  FUN_01450344(uVar1);
  return;
}


// === FUN_014220dc @ 0x014220dc (size=64) ===

void FUN_014220dc(undefined4 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_01445668(0,param_1,param_2,FUN_0144c1c0);
  FUN_0142112c();
  FUN_01450344(uVar1);
  return;
}


// === FUN_0142211c @ 0x0142211c (size=136) ===

void FUN_0142211c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_01451934();
  if (iVar1 == 0) {
    FUN_0144939c(param_1,1,param_4,param_5);
    FUN_017f1bc4(0x1ff0000,param_1);
  }
  FUN_0142112c(iVar1);
  FUN_01450344(iVar1);
  return;
}


// === FUN_014221d0 @ 0x014221d0 (size=148) ===

undefined8
FUN_014221d0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0144fcd8(0,param_1);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    uVar2 = FUN_01451d78(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    FUN_0142112c();
    uVar3 = FUN_01450344(uVar2);
  }
  return uVar3;
}


// === FUN_01422290 @ 0x01422290 (size=124) ===

undefined4 FUN_01422290(undefined8 param_1,code *param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = 1;
  if ((param_3 != 0) && (uVar2 = FUN_014210f4(), (int)uVar2 != 9 && (int)uVar2 != -1)) {
    uVar1 = FUN_0144a520(uVar2,100,param_3);
  }
  FUN_0142112c(uVar1);
  uVar1 = FUN_01450344(uVar1);
  if (param_2 != (code *)0x0) {
    (*param_2)(param_3,uVar1);
  }
  return uVar1;
}


// === FUN_014224ac @ 0x014224ac (size=56) ===

void FUN_014224ac(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_1 != 0) {
    uVar1 = FUN_0144c8bc();
  }
  FUN_0142112c(uVar1);
  FUN_01450344(uVar1);
  return;
}


// === FUN_014224e4 @ 0x014224e4 (size=56) ===

void FUN_014224e4(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_1 != 0) {
    uVar1 = FUN_0144ca24();
  }
  FUN_0142112c(uVar1);
  FUN_01450344(uVar1);
  return;
}


// === FUN_0142251c @ 0x0142251c (size=104) ===

void FUN_0142251c(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if ((param_1 != 0) && (uVar1 = FUN_017f1eec(), uVar1 < 0x30)) {
    iVar2 = FUN_0144fcd8(4,param_1);
    uVar3 = 9;
    if (iVar2 == 0) {
      uVar3 = FUN_01444228(1,param_1);
    }
  }
  FUN_0142112c(uVar3);
  FUN_01450344(uVar3);
  return;
}


// === FUN_014226ac @ 0x014226ac (size=44) ===

void FUN_014226ac(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_01444748();
  FUN_0142112c();
  FUN_01450344(uVar1);
  return;
}


// === FUN_014226d8 @ 0x014226d8 (size=200) ===

void FUN_014226d8(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  iVar2 = 1;
  if ((param_1 != 0 && param_3 != 0) && (uVar1 = FUN_017f1eec(), uVar1 < 0x30)) {
    if (param_2 == 0) {
      iVar2 = FUN_01443c78(param_1,0,&local_50);
      if (iVar2 == 0) {
        iVar2 = FUN_014509a8(&local_50,param_3);
      }
    }
    else {
      iVar2 = FUN_01443c78(param_1,param_2,param_3);
    }
  }
  FUN_0142112c(iVar2);
  FUN_01450344(iVar2);
  return;
}


// === FUN_01422890 @ 0x01422890 (size=132) ===

void FUN_01422890(long param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if ((param_1 != 0) && (uVar1 = FUN_017f1eec(), uVar1 < 0x30)) {
    iVar2 = FUN_0144fcd8(0,param_1);
    if (iVar2 == 0) {
      uVar3 = FUN_01443fac(1,param_1,param_2);
    }
    else {
      uVar3 = 1;
    }
  }
  FUN_0142112c(uVar3);
  FUN_01450344(uVar3);
  return;
}


// === FUN_01422914 @ 0x01422914 (size=136) ===

void FUN_01422914(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((param_1 != 0) && (uVar1 = FUN_017f1eec(), uVar1 < 0x30)) {
    uVar2 = FUN_01444984(param_1,param_2,param_3,param_4,param_5);
  }
  FUN_0142112c(uVar2);
  FUN_01450344(uVar2);
  return;
}


// === FUN_0142299c @ 0x0142299c (size=64) ===

void FUN_0142299c(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_014211b0(1,param_1,param_2,param_3,param_4);
  FUN_0142112c();
  FUN_01450344(uVar1);
  return;
}


// === FUN_014229dc @ 0x014229dc (size=96) ===

void FUN_014229dc(long param_1,undefined4 param_2,undefined4 param_3,long param_4,long param_5)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((param_1 != 0) && (uVar1 = 1, param_5 != 0 || param_4 != 0)) {
    if (param_4 != 0) {
      param_5 = 0;
    }
    uVar1 = FUN_01444bc8(1,param_1,param_2,param_3,param_4,param_5);
  }
  FUN_0142112c(uVar1);
  FUN_01450344(uVar1);
  return;
}


// === FUN_01422a3c @ 0x01422a3c (size=96) ===

void FUN_01422a3c(long param_1,undefined4 param_2,undefined4 param_3,long param_4,long param_5)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((param_1 != 0) && (uVar1 = 1, param_5 != 0 || param_4 != 0)) {
    if (param_4 != 0) {
      param_5 = 0;
    }
    uVar1 = FUN_01444df8(1,param_1,param_2,param_3,param_4,param_5);
  }
  FUN_0142112c(uVar1);
  FUN_01450344(uVar1);
  return;
}


// === FUN_01422a9c @ 0x01422a9c (size=80) ===

void FUN_01422a9c(undefined4 param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  if ((param_3 != 0) && (param_3 != 1)) {
    param_3 = 2;
  }
  uVar1 = FUN_01445024(1,param_1,param_2,param_3,param_4);
  FUN_0142112c();
  FUN_01450344(uVar1);
  return;
}


// === FUN_01422aec @ 0x01422aec (size=60) ===

void FUN_01422aec(undefined4 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_014454c0(1,param_1,param_2,0);
  FUN_0142112c();
  FUN_01450344(uVar1);
  return;
}


// === FUN_01422b28 @ 0x01422b28 (size=60) ===

void FUN_01422b28(undefined4 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_01445668(1,param_1,param_2,0);
  FUN_0142112c();
  FUN_01450344(uVar1);
  return;
}


// === FUN_01422b64 @ 0x01422b64 (size=172) ===

undefined8
FUN_01422b64(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0144fcd8(0,param_1);
  if ((int)uVar3 != 1) {
    uVar1 = FUN_017f1eec(param_1);
    uVar3 = 1;
    if (uVar1 < 0x30) {
      uVar2 = FUN_01451d78(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      FUN_0142112c();
      uVar3 = FUN_01450344(uVar2);
    }
  }
  return uVar3;
}


// === FUN_01422c10 @ 0x01422c10 (size=128) ===

void FUN_01422c10(long param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 1;
  if ((param_1 != 0) && (uVar1 = FUN_017f1eec(), uVar1 < 0x30)) {
    iVar2 = FUN_0144fcd8(0,param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_01444830(1,param_1);
    }
    else {
      iVar2 = FUN_01444830(0,param_1);
      if (iVar2 == 0) {
        FUN_0144c1c0(param_1);
      }
    }
  }
  FUN_0142112c(iVar2);
  FUN_01450344(iVar2);
  return;
}


// === FUN_01422c90 @ 0x01422c90 (size=100) ===

void FUN_01422c90(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((param_1 != 0) && (uVar1 = FUN_017f1eec(), uVar1 < 0x30)) {
    uVar2 = FUN_014451e8(param_1,param_2);
  }
  FUN_0142112c(uVar2);
  FUN_01450344(uVar2);
  return;
}


// === FUN_01422d7c @ 0x01422d7c (size=44) ===

void FUN_01422d7c(long param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_01450be4();
  }
  FUN_01450344(uVar1);
  return;
}


// === FUN_01422e5c @ 0x01422e5c (size=20) ===

void FUN_01422e5c(void)

{
  FUN_01421424();
  return;
}


// === FUN_01422e70 @ 0x01422e70 (size=20) ===

void FUN_01422e70(void)

{
  FUN_01421424();
  return;
}


// === FUN_01422e84 @ 0x01422e84 (size=28) ===

void FUN_01422e84(undefined8 param_1)

{
  FUN_017f1bc4(param_1,0x1ff0000);
  return;
}


// === FUN_01422ea0 @ 0x01422ea0 (size=8) ===

undefined8 FUN_01422ea0(void)

{
  return 2;
}


// === FUN_01422ea8 @ 0x01422ea8 (size=44) ===

long FUN_01422ea8(uint param_1)

{
  long lVar1;
  
  if (param_1 < 3) {
    if (param_1 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (ulong)(param_1 != 1) << 1;
    }
  }
  else {
    lVar1 = 1;
  }
  return lVar1;
}


// === FUN_01422ed4 @ 0x01422ed4 (size=56) ===

long FUN_01422ed4(uint param_1)

{
  ulong uVar1;
  
  uVar1 = (ulong)param_1;
  if ((param_1 != 0) && (param_1 != 1)) {
    if (param_1 != 0xffffffff) {
      return 0;
    }
    uVar1 = 2;
  }
  return (long)(char)(&DAT_0191f2e8)[-(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar1 << 4];
}


// === FUN_01422f0c @ 0x01422f0c (size=104) ===

undefined4 FUN_01422f0c(char param_1)

{
  long lVar1;
  
  if ((byte)(param_1 + 0x9fU) < 0x1a) {
    param_1 = param_1 + -0x20;
  }
  if (param_1 == 'A') {
    lVar1 = 0;
  }
  else if (param_1 == 'B') {
    lVar1 = 1;
  }
  else {
    if (param_1 != '\0') {
      return 0xffffffff;
    }
    lVar1 = 2;
  }
  return (&DAT_0191f2ec)[lVar1 * 4];
}


// === FUN_01422f74 @ 0x01422f74 (size=56) ===

undefined4 FUN_01422f74(int param_1)

{
  if ((param_1 != 0) && (param_1 != 1)) {
    if (param_1 != -1) {
      return 0;
    }
    param_1 = 2;
  }
  return *(undefined4 *)(&DAT_0191f2f0 + (long)param_1 * 0x10);
}


// === FUN_01422fac @ 0x01422fac (size=56) ===

undefined4 FUN_01422fac(int param_1)

{
  if ((param_1 != 0) && (param_1 != 1)) {
    if (param_1 != -1) {
      return 0xffffffff;
    }
    param_1 = 2;
  }
  return *(undefined4 *)(&DAT_0191f2f4 + (long)param_1 * 0x10);
}


// === FUN_01422fe4 @ 0x01422fe4 (size=160) ===

undefined4 FUN_01422fe4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_017ee0b0();
  if (iVar1 == 0xa6) {
    uVar2 = 0;
  }
  else if (iVar1 == 0xa9) {
    uVar2 = 0;
  }
  else if (iVar1 == 0xac) {
    uVar2 = 0;
  }
  else if (iVar1 == 0xa7) {
    uVar2 = 1;
  }
  else if (iVar1 == 0xaa) {
    uVar2 = 1;
  }
  else if (iVar1 == 0xad) {
    uVar2 = 1;
  }
  else if (iVar1 == 0xa8) {
    uVar2 = 2;
  }
  else if (iVar1 == 0xab) {
    uVar2 = 2;
  }
  else {
    uVar2 = 2;
    if (iVar1 != 0xae) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


// === FUN_01423084 @ 0x01423084 (size=64) ===

undefined4 FUN_01423084(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_017c2b28(param_2);
  iVar2 = FUN_017c2bd8(param_1);
  uVar3 = 0;
  if (iVar1 != 0 || iVar2 != 0) {
    uVar3 = 0xffffff01;
  }
  return uVar3;
}


// === FUN_014230c4 @ 0x014230c4 (size=24) ===

void FUN_014230c4(undefined8 param_1)

{
  FUN_016fb340(param_1,0);
  return;
}


// === FUN_014230dc @ 0x014230dc (size=20) ===

void FUN_014230dc(void)

{
  FUN_016ae740();
  return;
}


// === FUN_014230f0 @ 0x014230f0 (size=24) ===

void FUN_014230f0(void)

{
  FUN_017ba9c8(0x1139);
  return;
}


// === FUN_01423108 @ 0x01423108 (size=24) ===

void FUN_01423108(void)

{
  FUN_017ba9c8(0x113a);
  return;
}


// === FUN_01423120 @ 0x01423120 (size=28) ===

void FUN_01423120(undefined8 param_1,int param_2)

{
  FUN_016a0a18(param_1,param_2 == 1);
  return;
}


// === FUN_0142313c @ 0x0142313c (size=28) ===

void FUN_0142313c(undefined8 param_1,int param_2)

{
  FUN_016a0ac8(param_1,param_2 == 1);
  return;
}


// === FUN_01423158 @ 0x01423158 (size=20) ===

ulong FUN_01423158(ulong param_1)

{
  if ((int)param_1 != 0) {
    param_1 = (ulong)(((int)param_1 != 2) + 1);
  }
  return param_1;
}


// === FUN_0142316c @ 0x0142316c (size=92) ===

undefined8 FUN_0142316c(uint param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 local_8 [2];
  
  if (param_1 == 0) {
    local_8[0] = 0;
  }
  else {
    if (param_1 != 1) {
      return 0xffffff01;
    }
    local_8[0] = 1;
  }
  uVar1 = FUN_016c1304(local_8,param_2);
  *(undefined4 *)(&DAT_01ff0030 + (ulong)param_1 * 4) = *param_2;
  return uVar1;
}


// === FUN_014231c8 @ 0x014231c8 (size=88) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014231c8(int param_1)

{
  FUN_016c1368();
  if (_DAT_01ff0030 == param_1) {
    _DAT_01ff0030 = 0;
  }
  else if (_DAT_01ff0034 == param_1) {
    _DAT_01ff0034 = 0;
  }
  return;
}


// === FUN_01423220 @ 0x01423220 (size=48) ===

ulong FUN_01423220(void)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = FUN_016c13f0();
  uVar1 = (uint)uVar2;
  if ((uVar1 != 3) && (uVar1 != 5)) {
    if (uVar1 != 2) {
      uVar1 = 6;
    }
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}


// === FUN_01423250 @ 0x01423250 (size=24) ===

void FUN_01423250(void)

{
  FUN_016c1e0c();
  FUN_01423158();
  return;
}


// === FUN_01423268 @ 0x01423268 (size=244) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01423268(int param_1,int param_2,uint param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if ((param_4 & 0x3f) == 0) {
    iVar4 = FUN_016c2040();
  }
  else {
    iVar4 = 0;
    if (param_3 != 0) {
      lVar1 = (ulong)(_DAT_01ff0030 != param_1) * 0x10;
      uVar3 = *(uint *)(&DAT_0191f4b0 + lVar1);
      uVar5 = *(undefined8 *)(&DAT_0191f4a8 + lVar1);
      do {
        uVar2 = uVar3 >> 9;
        if (param_3 < uVar3 >> 9) {
          uVar2 = param_3;
        }
        FUN_017f20d0(uVar5,param_4,uVar2 << 9);
        iVar4 = FUN_016c2040(param_1,param_2,uVar2,uVar5);
        if (iVar4 != 0) {
          func_0x00057e5c(s_SDErrW_0191f4a0);
          goto LAB_01423324;
        }
        param_2 = param_2 + uVar2;
        param_4 = param_4 + (uVar2 << 9);
        param_3 = param_3 - uVar2;
      } while (param_3 != 0);
      iVar4 = 0;
    }
  }
LAB_01423324:
  FUN_01423158(iVar4);
  return;
}


// === FUN_0142335c @ 0x0142335c (size=24) ===

void FUN_0142335c(void)

{
  FUN_016c15a0();
  FUN_01423158();
  return;
}


// === FUN_01423374 @ 0x01423374 (size=24) ===

void FUN_01423374(void)

{
  FUN_016c1808();
  FUN_01423158();
  return;
}


// === FUN_0142338c @ 0x0142338c (size=36) ===

undefined4 FUN_0142338c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_016c5724();
  uVar2 = 2;
  if (iVar1 != 0) {
    uVar2 = 6;
  }
  return uVar2;
}


// === FUN_014233b0 @ 0x014233b0 (size=20) ===

void FUN_014233b0(void)

{
  FUN_017e2480();
  return;
}


// === FUN_014233c4 @ 0x014233c4 (size=80) ===

undefined8 FUN_014233c4(undefined4 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_c;
  undefined8 local_8;
  
  iVar1 = FUN_017e29ec();
  if (iVar1 == 0) {
    FUN_017e2504(&local_8,&local_c);
    *param_2 = local_8;
    *param_1 = local_c;
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// === FUN_01423414 @ 0x01423414 (size=32) ===

long FUN_01423414(void)

{
  int iVar1;
  
  iVar1 = FUN_017e2b0c();
  return (ulong)(iVar1 != 0) << 1;
}


// === FUN_01423434 @ 0x01423434 (size=32) ===

long FUN_01423434(void)

{
  int iVar1;
  
  iVar1 = FUN_017e253c();
  return (ulong)(iVar1 != 0) << 1;
}


// === FUN_01423454 @ 0x01423454 (size=32) ===

long FUN_01423454(void)

{
  int iVar1;
  
  iVar1 = FUN_017e26fc();
  return (ulong)(iVar1 != 0) << 1;
}


// === FUN_01423474 @ 0x01423474 (size=20) ===

void FUN_01423474(void)

{
  FUN_017e245c();
  return;
}


// === FUN_01423488 @ 0x01423488 (size=32) ===

long FUN_01423488(void)

{
  int iVar1;
  
  iVar1 = FUN_017e289c();
  return (ulong)(iVar1 != 0) << 1;
}


// === FUN_014234a8 @ 0x014234a8 (size=76) ===

undefined8 FUN_014234a8(undefined4 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_017e2ba8(&local_10);
  if (iVar1 == 0) {
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = local_8;
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// === FUN_014234f4 @ 0x014234f4 (size=20) ===

void FUN_014234f4(void)

{
  FUN_017ec3e4();
  return;
}


// === FUN_01423508 @ 0x01423508 (size=8) ===

undefined8 FUN_01423508(void)

{
  return 0;
}


// === FUN_01423510 @ 0x01423510 (size=8) ===

undefined8 FUN_01423510(void)

{
  return 0;
}


// === FUN_01423518 @ 0x01423518 (size=88) ===

undefined1 FUN_01423518(undefined4 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int local_14;
  undefined8 local_10;
  undefined4 local_4;
  
  iVar2 = FUN_017ec438(&local_10,&local_4,&local_14);
  if (iVar2 == 0) {
    *param_2 = local_10;
    *param_1 = local_4;
    uVar1 = local_14 != 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


// === FUN_01423570 @ 0x01423570 (size=8) ===

undefined8 FUN_01423570(void)

{
  return 0;
}


// === FUN_01423578 @ 0x01423578 (size=32) ===

long FUN_01423578(void)

{
  int iVar1;
  
  iVar1 = FUN_017ec478();
  return (ulong)(iVar1 != 0) << 1;
}


// === FUN_01423598 @ 0x01423598 (size=32) ===

long FUN_01423598(void)

{
  int iVar1;
  
  iVar1 = FUN_017ec508();
  return (ulong)(iVar1 != 0) << 1;
}


// === FUN_014235b8 @ 0x014235b8 (size=20) ===

void FUN_014235b8(void)

{
  FUN_017ec598();
  return;
}


// === FUN_014235cc @ 0x014235cc (size=48) ===

undefined8 FUN_014235cc(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  
  if ((param_2 == 0) || (param_2 == 1)) {
    uVar1 = FUN_017b598c(param_1);
    return uVar1;
  }
  return 0xffffffe2;
}


// === FUN_014235fc @ 0x014235fc (size=20) ===

void FUN_014235fc(void)

{
  FUN_017b5bb0();
  return;
}


// === FUN_01423610 @ 0x01423610 (size=64) ===

int FUN_01423610(long param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x1c6);
  do {
    iVar1 = *piVar2;
    if (*piVar2 != 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 4;
  } while (piVar2 != (int *)(param_1 + 0x206));
  return iVar1;
}


// === FUN_01423650 @ 0x01423650 (size=288) ===

void FUN_01423650(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 local_18 [2];
  undefined8 local_10 [2];
  
  local_10[0] = 0x2ab4e000;
  local_10[1] = 0x2ac4e000;
  local_18[0] = 0x100000;
  local_18[1] = 0x100000;
  puVar3 = (undefined4 *)&DAT_029b92d8;
  puVar5 = (undefined4 *)&DAT_025b1a98;
  do {
    *puVar3 = 1;
    puVar3[1] = 0;
    *(undefined8 *)(puVar3 + 2) = 0;
    puVar3[4] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar3 = puVar3 + 6;
    puVar5 = puVar5 + 4;
  } while (puVar3 != (undefined4 *)&DAT_029b9320);
  FUN_017f16bc(0x2ab4e000,0x100000,0xb);
  FUN_017f16bc(0x2ac4e000,0x100000,0xb);
  iVar1 = FUN_01422f74(0);
  if (iVar1 == 2) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_01422f74(1);
    if (iVar1 != 2) goto LAB_0142370c;
    iVar1 = 1;
  }
  FUN_014233b0(local_10[iVar1],local_18[iVar1]);
LAB_0142370c:
  iVar1 = 0;
  do {
    iVar2 = FUN_01422f74(iVar1);
    if (iVar2 == 3) {
      uVar4 = 1;
      goto LAB_01423730;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 3);
  uVar4 = 0;
LAB_01423730:
  FUN_014234f4(uVar4);
  return;
}


// === FUN_01423770 @ 0x01423770 (size=196) ===

undefined8 FUN_01423770(uint param_1)

{
  int iVar1;
  long lVar2;
  
  if (2 < param_1) {
    return 1;
  }
  iVar1 = FUN_01422f74();
  if (iVar1 == 2) {
    FUN_01423414();
  }
  else if (iVar1 == 3) {
    FUN_01423570();
  }
  else {
    if (iVar1 != 1) {
      return 2;
    }
    FUN_014231c8(*(undefined4 *)(&DAT_025b1a9c + (long)(int)param_1 * 0x10));
  }
  lVar2 = (long)(int)param_1 * 0x18;
  *(undefined4 *)(&DAT_029b92d8 + lVar2) = 1;
  *(undefined4 *)(&DAT_029b92dc + lVar2) = 0;
  *(undefined8 *)(&DAT_029b92e0 + lVar2) = 0;
  *(undefined4 *)(&DAT_029b92e8 + lVar2) = 0;
  lVar2 = (long)(int)param_1 * 0x10;
  *(undefined4 *)(&DAT_025b1a98 + lVar2) = 0;
  *(undefined4 *)(&DAT_025b1a9c + lVar2) = 0;
  *(undefined4 *)(&DAT_025b1aa0 + lVar2) = 0;
  *(undefined4 *)(&DAT_025b1aa4 + lVar2) = 0;
  return 0;
}


// === FUN_01423834 @ 0x01423834 (size=224) ===

undefined8 FUN_01423834(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (2 < param_1) {
    return 1;
  }
  iVar1 = FUN_01422f74();
  if (iVar1 == 2) {
    iVar1 = FUN_01423474();
    if (iVar1 == 1) {
      *param_2 = 1;
      uVar2 = 0;
    }
    else {
      *param_2 = 0;
      uVar2 = 0;
    }
  }
  else if (iVar1 == 3) {
    iVar1 = FUN_014235b8();
    if (iVar1 == 1) {
      *param_2 = 1;
      uVar2 = 0;
    }
    else {
      *param_2 = 0;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
    if (iVar1 == 1) {
      iVar1 = FUN_01422fac(param_1);
      uVar2 = 2;
      if (iVar1 != -1) {
        iVar1 = FUN_0142338c(iVar1);
        if (iVar1 == 2) {
          *param_2 = 1;
          uVar2 = 0;
        }
        else {
          *param_2 = 0;
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


// === FUN_01423914 @ 0x01423914 (size=244) ===

long FUN_01423914(ulong param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  int local_4;
  
  local_4 = 0;
  FUN_01423834(param_1,&local_4);
  if (local_4 == 0) {
    lVar2 = 2;
  }
  else {
    iVar1 = FUN_01422f74(param_1 & 0xffffffff);
    if (iVar1 == 2) {
      iVar1 = FUN_01423434(0,1,param_3);
    }
    else if (iVar1 == 3) {
      iVar1 = FUN_01423578(0,1,param_3);
    }
    else {
      if (iVar1 != 1) {
        return 2;
      }
      iVar1 = FUN_01423250(param_2,0,1,param_3);
    }
    lVar2 = 2;
    if ((iVar1 == 0) && (lVar2 = 2, *(char *)(param_3 + 0x1fe) == 'U')) {
      lVar2 = (ulong)(*(char *)(param_3 + 0x1ff) != -0x56) << 1;
    }
  }
  return lVar2;
}


// === FUN_01423a08 @ 0x01423a08 (size=1228) ===

undefined4 FUN_01423a08(ulong param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int local_4;
  
  local_4 = 0;
  uVar6 = 1;
  uVar1 = (uint)param_1;
  if (uVar1 < 3) {
    uVar10 = param_1 & 0xffffffff;
    FUN_01423834(param_1,&local_4);
    if (local_4 == 0) {
      *(undefined4 *)(&DAT_029b92d8 + (long)(int)uVar1 * 0x18) = 1;
      uVar6 = 6;
    }
    else {
      uVar6 = 0;
      if (*(int *)(&DAT_025b1a98 + (-(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)) == 0) {
        iVar2 = FUN_01422f74(uVar10);
        if (iVar2 == 2) {
          lVar8 = (long)(int)uVar1;
          iVar2 = FUN_014233c4(&DAT_029b92dc + lVar8 * 0x18,&DAT_029b92e0 + lVar8 * 0x18);
          if (iVar2 == 0) {
            *(undefined4 *)(&DAT_025b1a98 + (-(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4))
                 = 1;
            *(undefined4 *)(&DAT_029b92e8 + lVar8 * 0x18) = 0;
            lVar8 = lVar8 * 0x200 + 0x1f97000;
            iVar2 = FUN_01423914(uVar10,0,lVar8);
            if (iVar2 == 0) {
              *(undefined4 *)(&DAT_029b92d8 + (long)(int)uVar1 * 0x18) = 0;
              uVar6 = FUN_01423610(lVar8);
              *(undefined4 *)(&DAT_025b1aa4 + (long)(int)uVar1 * 0x10) = uVar6;
              uVar6 = 0;
            }
            else {
              *(undefined4 *)(&DAT_029b92d8 + (long)(int)uVar1 * 0x18) = 2;
              *(undefined4 *)(&DAT_025b1aa4 + (long)(int)uVar1 * 0x10) = 0;
              uVar6 = 0;
            }
          }
          else {
            *(undefined4 *)(&DAT_029b92d8 + (long)(int)uVar1 * 0x18) = 1;
            uVar6 = 6;
          }
        }
        else if (iVar2 == 3) {
          lVar8 = (long)(int)uVar1;
          uVar7 = FUN_01423518(&DAT_029b92dc + lVar8 * 0x18,&DAT_029b92e0 + lVar8 * 0x18);
          if (uVar7 < 2) {
            *(undefined4 *)(&DAT_025b1a98 + (-(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4))
                 = 1;
            *(uint *)(&DAT_029b92e8 + lVar8 * 0x18) = (uint)(uVar7 == 1);
            lVar8 = lVar8 * 0x200 + 0x1f97000;
            iVar2 = FUN_01423914(uVar10,0,lVar8);
            if (iVar2 == 0) {
              *(undefined4 *)(&DAT_029b92d8 + (long)(int)uVar1 * 0x18) = 0;
              uVar6 = FUN_01423610(lVar8);
              *(undefined4 *)(&DAT_025b1aa4 + (long)(int)uVar1 * 0x10) = uVar6;
              uVar6 = 0;
            }
            else {
              *(undefined4 *)(&DAT_029b92d8 + (long)(int)uVar1 * 0x18) = 2;
              *(undefined4 *)(&DAT_025b1aa4 + (long)(int)uVar1 * 0x10) = 0;
              uVar6 = 0;
            }
          }
          else {
            *(undefined4 *)(&DAT_029b92d8 + (long)(int)uVar1 * 0x18) = 1;
            uVar6 = 6;
          }
        }
        else {
          uVar6 = 2;
          if ((iVar2 == 1) && (iVar2 = FUN_01422fac(uVar10), iVar2 != -1)) {
            uVar3 = FUN_014230f0();
            uVar4 = FUN_01423108();
            lVar8 = (long)(int)uVar1 * 0x18;
            uVar7 = 0;
            do {
              FUN_0142316c(iVar2,&DAT_025b1a9c +
                                 (-(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4));
              iVar5 = FUN_01423220(*(undefined4 *)(&DAT_025b1a9c + (long)(int)uVar1 * 0x10),
                                   &DAT_029b92dc + lVar8,&DAT_029b92e0 + lVar8);
              if (iVar5 - 2U < 2) {
                uVar9 = -(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4;
                *(undefined4 *)(&DAT_025b1a98 + uVar9) = 1;
                *(uint *)(&DAT_029b92e8 + (long)(int)uVar1 * 0x18) = (uint)(iVar5 == 3);
                lVar8 = (long)(int)uVar1 * 0x200 + 0x1f97000;
                iVar2 = FUN_01423914(uVar10,*(undefined4 *)(&DAT_025b1a9c + uVar9),lVar8);
                if (iVar2 == 0) {
                  *(undefined4 *)(&DAT_029b92d8 + (long)(int)uVar1 * 0x18) = 0;
                  uVar6 = FUN_01423610(lVar8);
                  *(undefined4 *)(&DAT_025b1aa4 + (long)(int)uVar1 * 0x10) = uVar6;
                  return 0;
                }
                *(undefined4 *)(&DAT_029b92d8 + (long)(int)uVar1 * 0x18) = 2;
                *(undefined4 *)(&DAT_025b1aa4 + (long)(int)uVar1 * 0x10) = 0;
                return 0;
              }
              iVar5 = FUN_0142338c(iVar2);
              if (iVar5 != 2) break;
              FUN_017ee0c4((uVar4 & 0xff) * 10);
              FUN_014231c8(*(undefined4 *)(&DAT_025b1a9c + (long)(int)uVar1 * 0x10));
              uVar7 = uVar7 + 1;
            } while (uVar7 <= (uVar3 & 0xff));
            *(undefined4 *)(&DAT_029b92d8 + (long)(int)uVar1 * 0x18) = 1;
            uVar6 = 6;
          }
        }
      }
    }
  }
  return uVar6;
}


// === FUN_01423ed4 @ 0x01423ed4 (size=112) ===

undefined8 FUN_01423ed4(uint param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = 1;
  if ((param_1 < 3) &&
     (uVar1 = 0x13,
     *(int *)(&DAT_025b1a98 + (-(ulong)(param_1 >> 0x1f) & 0xfffffff000000000 | (ulong)param_1 << 4)
             ) == 1)) {
    lVar2 = (long)(int)param_1 * 0x18;
    *param_2 = *(undefined4 *)(&DAT_029b92d8 + lVar2);
    param_2[1] = *(undefined4 *)(&DAT_029b92dc + lVar2);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(&DAT_029b92e0 + lVar2);
    param_2[4] = *(undefined4 *)(&DAT_029b92e8 + lVar2);
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_01423f44 @ 0x01423f44 (size=228) ===

undefined8 FUN_01423f44(ulong param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = (uint)param_1;
  if (2 < uVar1) {
    return 1;
  }
  uVar3 = 0x13;
  if (*(int *)(&DAT_025b1a98 +
              (-(param_1 >> 0x1f & 1) & 0xfffffff000000000 | (param_1 & 0xffffffff) << 4)) == 1) {
    iVar2 = FUN_01422f74(param_1 & 0xffffffff);
    uVar3 = 0;
    if (iVar2 == 1) {
      if (param_2 == 1) {
        uVar3 = 0;
        if (*(int *)(&DAT_025b1aa0 + (long)(int)uVar1 * 0x10) == 0) {
          FUN_0142335c(*(undefined4 *)(&DAT_025b1a9c + (long)(int)uVar1 * 0x10));
          *(undefined4 *)(&DAT_025b1aa0 + (long)(int)uVar1 * 0x10) = 1;
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
        if (*(int *)(&DAT_025b1aa0 + (long)(int)uVar1 * 0x10) == 1) {
          FUN_0142335c(*(undefined4 *)(&DAT_025b1a9c + (long)(int)uVar1 * 0x10));
          *(undefined4 *)(&DAT_025b1aa0 + (long)(int)uVar1 * 0x10) = 0;
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}


// === FUN_01424028 @ 0x01424028 (size=136) ===

undefined4 FUN_01424028(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (2 < param_1) {
    return 1;
  }
  iVar1 = FUN_01422f74();
  if (iVar1 == 1) {
    iVar1 = FUN_01422fac(param_1);
    uVar2 = 2;
    if (iVar1 != -1) {
      iVar1 = FUN_01423374(iVar1);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0x13;
      }
    }
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_01423488();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0x13;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// === FUN_01424cc0 @ 0x01424cc0 (size=288) ===

int FUN_01424cc0(int param_1,int param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = 0;
  if (param_1 != 0xb) {
    uVar3 = (ulong)((param_1 != 0xc) + 1);
  }
  if (*(int *)(&DAT_025b1a98 + uVar3 * 0x10) == 1) {
    iVar1 = FUN_01422f74(uVar3);
    if (iVar1 == 2) {
      iVar2 = FUN_01423434(param_2 + *(int *)(&DAT_025b1aa4 + uVar3 * 0x10),param_3,param_4);
      iVar2 = -(uint)(iVar2 != 0);
    }
    else if (iVar1 == 3) {
      iVar2 = FUN_01423578(param_2 + *(int *)(&DAT_025b1aa4 + uVar3 * 0x10),param_3,param_4);
      iVar2 = -(uint)(iVar2 != 0);
    }
    else {
      iVar2 = -1;
      if (iVar1 == 1) {
        iVar2 = FUN_01423250(*(undefined4 *)(&DAT_025b1a9c + uVar3 * 0x10),
                             param_2 + *(int *)(&DAT_025b1aa4 + uVar3 * 0x10),param_3,param_4);
        iVar2 = -(uint)(iVar2 != 0);
      }
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


// === FUN_01424de0 @ 0x01424de0 (size=288) ===

int FUN_01424de0(int param_1,int param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = 0;
  if (param_1 != 0xb) {
    uVar3 = (ulong)((param_1 != 0xc) + 1);
  }
  if (*(int *)(&DAT_025b1a98 + uVar3 * 0x10) == 1) {
    iVar1 = FUN_01422f74(uVar3);
    if (iVar1 == 2) {
      iVar2 = FUN_01423454(param_2 + *(int *)(&DAT_025b1aa4 + uVar3 * 0x10),param_3,param_4);
      iVar2 = -(uint)(iVar2 != 0);
    }
    else if (iVar1 == 3) {
      iVar2 = FUN_01423598(param_2 + *(int *)(&DAT_025b1aa4 + uVar3 * 0x10),param_3,param_4);
      iVar2 = -(uint)(iVar2 != 0);
    }
    else {
      iVar2 = -1;
      if (iVar1 == 1) {
        iVar2 = FUN_01423268(*(undefined4 *)(&DAT_025b1a9c + uVar3 * 0x10),
                             param_2 + *(int *)(&DAT_025b1aa4 + uVar3 * 0x10),param_3,param_4);
        iVar2 = -(uint)(iVar2 != 0);
      }
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


// === FUN_01424f00 @ 0x01424f00 (size=136) ===

int FUN_01424f00(int param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar3 = 0;
  if (param_1 != 0xb) {
    uVar3 = (ulong)((param_1 != 0xc) + 1);
  }
  iVar1 = 0;
  if (*(int *)(&DAT_025b1a98 + uVar3 * 0x10) == 1) {
    uVar2 = FUN_01422f74(uVar3);
    iVar1 = 0;
    if ((uVar2 & 0xfffffffd) == 1) {
      iVar1 = -(uint)(*(int *)(&DAT_029b92e8 + (long)(int)uVar3 * 0x18) == 1);
    }
  }
  return iVar1;
}


// === FUN_01424f88 @ 0x01424f88 (size=72) ===

undefined4 FUN_01424f88(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (2 < param_1) {
    return 1;
  }
  iVar1 = FUN_01422f74();
  uVar2 = 0;
  if (iVar1 == 3) {
    iVar1 = FUN_01423508(0);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0x13;
    }
  }
  return uVar2;
}


// === FUN_01424fd0 @ 0x01424fd0 (size=72) ===

undefined4 FUN_01424fd0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (2 < param_1) {
    return 1;
  }
  iVar1 = FUN_01422f74();
  uVar2 = 0;
  if (iVar1 == 3) {
    iVar1 = FUN_01423510(0);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0x13;
    }
  }
  return uVar2;
}


// === FUN_01425018 @ 0x01425018 (size=112) ===

undefined8 FUN_01425018(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (2 < param_1) {
    return 1;
  }
  iVar1 = FUN_01422f74();
  uVar2 = 0x13;
  if (iVar1 == 2) {
    uVar2 = FUN_014234a8(&local_10);
    if ((int)uVar2 == 0) {
      *param_2 = local_10;
      param_2[1] = local_c;
      param_2[2] = local_8;
    }
    else {
      uVar2 = 0x13;
    }
  }
  return uVar2;
}


// === FUN_01425088 @ 0x01425088 (size=32) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_01425088(void)

{
  int iVar1;
  
  iVar1 = _DAT_01ff0038;
  _DAT_01ff0038 = _DAT_01ff0038 + 1;
  return (long)iVar1 * 4 + 0x1eecde8;
}


// === FUN_014250a8 @ 0x014250a8 (size=36) ===

void FUN_014250a8(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_017ee86c(*param_1,0xffffffff);
  return;
}


// === FUN_014250cc @ 0x014250cc (size=32) ===

void FUN_014250cc(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_017ee8cc(*param_1);
  return;
}


// === FUN_014250ec @ 0x014250ec (size=20) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014250ec(void)

{
  _DAT_01ff0038 = _DAT_01ff0038 + -1;
  return;
}


// === FUN_01425100 @ 0x01425100 (size=140) ===

undefined8 FUN_01425100(long param_1,int param_2,uint param_3,undefined8 param_4,undefined4 param_5)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x7cc) != param_2) {
    uVar1 = FUN_0143eff0(param_1,1,param_1 + 0x418,0,param_2,0,0x200,param_1 + 0x5c8);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    *(int *)(param_1 + 0x7cc) = param_2;
  }
  FUN_0190b780(param_4,param_1 + 0x5c8 + (ulong)param_3,param_5);
  return 0;
}


// === FUN_0142518c @ 0x0142518c (size=12) ===

void FUN_0142518c(long param_1)

{
  *(undefined4 *)(param_1 + 0x7c8) = 0;
  *(undefined4 *)(param_1 + 0x7cc) = 0;
  return;
}


// === FUN_01425198 @ 0x01425198 (size=88) ===

undefined8 FUN_01425198(long param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (param_2 < 2) {
    uVar3 = 0xfffffff7;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x800);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = *(uint *)(param_1 + 0x7f4) / uVar1;
    }
    uVar2 = uVar2 + 7 >> 3;
    *(uint *)(param_1 + 2000) = uVar2;
    if (param_3 < uVar2) {
      uVar3 = 0xfffffff7;
    }
    else {
      *(uint *)(param_1 + 0x7c8) = *(int *)(param_1 + 0x7f0) + (param_2 - 2) * uVar1;
      *(undefined4 *)(param_1 + 0x7cc) = 0;
      uVar3 = 0;
    }
  }
  return uVar3;
}


// === FUN_014251f0 @ 0x014251f0 (size=100) ===

undefined8 FUN_014251f0(long param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  byte local_1;
  
  local_1 = 0;
  uVar1 = param_2 - 2;
  uVar2 = FUN_01425100(param_1,*(int *)(param_1 + 0x7c8) + (uVar1 >> 0xc),uVar1 >> 3 & 0x1ff,
                       &local_1,1);
  if (-1 < (int)uVar2) {
    *param_3 = (uint)((1 << (ulong)(uVar1 & 7) & (uint)local_1) != 0);
    uVar2 = 0;
  }
  return uVar2;
}


// === FUN_01425254 @ 0x01425254 (size=392) ===

undefined8 FUN_01425254(long param_1,int param_2,uint param_3,int param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  undefined *local_18;
  byte local_1;
  
  if (param_4 == 0) {
    local_18 = *(undefined **)(*(long *)(param_1 + 0x3c58) + 8);
    uVar10 = *(ulong *)(*(long *)(param_1 + 0x3c58) + 0x10);
    uVar7 = (uint)uVar10;
    if (0x20000000 < uVar10) {
      uVar7 = 0x20000000;
    }
  }
  else {
    uVar7 = 0x40;
    local_18 = &DAT_01eecdf0;
  }
  lVar1 = param_1 + 0x418;
  do {
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x7cc) = 0;
      return 0;
    }
    uVar4 = param_2 - 2;
    uVar9 = uVar4 >> 3 & 0x1ff;
    bVar6 = (uVar4 & 7) != 0;
    if ((!bVar6 && 6 < param_3) && (bVar6 || param_3 != 7)) {
      uVar3 = param_3 >> 3;
      if (uVar7 < param_3 >> 3) {
        uVar3 = uVar7;
      }
      uVar8 = FUN_0143eff0(param_1,1,lVar1,1,(uVar4 >> 0xc) + *(int *)(param_1 + 0x7c8),uVar9,uVar3,
                           local_18);
      param_2 = param_2 + uVar3 * 8;
      param_3 = param_3 + uVar3 * -8;
    }
    else {
      local_1 = 0;
      iVar2 = (uVar4 >> 0xc) + *(int *)(param_1 + 0x7c8);
      uVar8 = FUN_0143eff0(param_1,1,lVar1,0,iVar2,uVar9,1,&local_1);
      if (-1 < (int)uVar8) {
        bVar5 = (byte)(1 << (ulong)(uVar4 & 7));
        if (param_4 == 0) {
          local_1 = local_1 & (bVar5 ^ 0xff);
        }
        else {
          local_1 = bVar5 | local_1;
        }
        uVar8 = FUN_0143eff0(param_1,1,lVar1,1,iVar2,uVar9,1,&local_1);
        if (-1 < (int)uVar8) {
          *(undefined4 *)(param_1 + 0x7cc) = 0;
          uVar8 = 0;
        }
      }
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
    }
  } while (-1 < (int)uVar8);
  return uVar8;
}


// === FUN_014253dc @ 0x014253dc (size=76) ===

undefined8 FUN_014253dc(long param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined4 local_4;
  
  local_4 = 0;
  uVar1 = FUN_01425100(param_1,*(int *)(param_1 + 0x7c8) + (param_2 - 2U >> 0xc),
                       param_2 - 2U >> 3 & 0x1ff,&local_4,4);
  if (-1 < (int)uVar1) {
    *param_3 = local_4;
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_01425428 @ 0x01425428 (size=492) ===

undefined8 FUN_01425428(undefined8 param_1,uint *param_2,uint param_3,uint param_4,long param_5)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint local_8;
  uint local_4;
  
  if (param_3 == 0) {
    *(undefined4 *)(param_5 + 4) = 0;
    *(undefined4 *)(param_5 + 8) = 0;
    *(undefined4 *)(param_5 + 0xc) = 0;
    *(undefined4 *)(param_5 + 0x10) = 0;
    *(undefined4 *)(param_5 + 0x14) = 0;
    return 0;
  }
  if (param_3 <= param_4) {
    return 0xfffffffd;
  }
  local_8 = *param_2;
  if (local_8 < 2) {
    return 0xfffffff7;
  }
  if (param_2[1] == 1) {
    *(undefined4 *)(param_5 + 4) = 0;
    *(uint *)(param_5 + 8) = param_3;
    *(uint *)(param_5 + 0x10) = *param_2;
    *(uint *)(param_5 + 0x14) = param_3;
    *(undefined4 *)(param_5 + 0xc) = 1;
    return 0;
  }
  uVar4 = 0;
  while( true ) {
    uVar1 = local_8;
    uVar2 = FUN_0142815c(param_1,local_8,param_3 - uVar4,&local_4,&local_8);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar3 = local_4 + uVar4;
    if (param_4 < uVar3) break;
    if (local_8 < 2) {
      return 0xfffffff7;
    }
    uVar4 = uVar3;
  }
  *(uint *)(param_5 + 4) = uVar4;
  *(undefined4 *)(param_5 + 0xc) = 1;
  *(uint *)(param_5 + 0x10) = uVar1;
  *(uint *)(param_5 + 0x14) = local_4;
  puVar5 = (uint *)(param_5 + 0x18);
  if (uVar3 < param_3) {
    do {
      uVar4 = local_8;
      if (local_8 < 2) {
        return 0xfffffff7;
      }
      uVar2 = FUN_0142815c(param_1,local_8,param_3 - uVar3,&local_4,&local_8);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar3 = uVar3 + local_4;
      *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + 1;
      *puVar5 = uVar4;
      puVar5[1] = local_4;
      puVar5 = puVar5 + 2;
    } while ((uVar3 < param_3) && (*(int *)(param_5 + 0xc) < 0x2a30));
  }
  *(uint *)(param_5 + 8) = uVar3;
  return 0;
}


// === FUN_01425614 @ 0x01425614 (size=344) ===

undefined8 FUN_01425614(undefined8 param_1,uint *param_2,uint param_3,long param_4,int *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint local_8;
  int local_4;
  
  if (param_3 == 0) {
    if (*param_2 < 2) {
      *param_5 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff7;
    }
  }
  else {
    local_8 = *param_2;
    if (local_8 < 2) {
      uVar2 = 0xfffffff7;
    }
    else if (param_2[1] == 1) {
      *param_5 = (local_8 - 1) + param_3;
      uVar2 = 0;
    }
    else {
      if (*(int *)(param_4 + 0xc) == 0) {
        uVar3 = 0;
      }
      else {
        if (param_3 < *(uint *)(param_4 + 8)) {
          return 0xfffffff7;
        }
        uVar3 = *(uint *)(param_4 + 8) - 1;
        param_4 = param_4 + (long)*(int *)(param_4 + 0xc) * 8;
        local_8 = (*(int *)(param_4 + 8) + *(int *)(param_4 + 0xc)) - 1;
      }
      do {
        uVar1 = local_8;
        if (local_8 < 2) {
          return 0xfffffff7;
        }
        uVar2 = FUN_0142815c(param_1,local_8,param_3 - uVar3,&local_4,&local_8);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar3 = uVar3 + local_4;
      } while (uVar3 < param_3);
      if (local_8 == 0) {
        *param_5 = uVar1 + local_4 + -1;
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfffffff7;
      }
    }
  }
  return uVar2;
}


// === FUN_0142576c @ 0x0142576c (size=156) ===

int FUN_0142576c(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4,
                undefined4 *param_5)

{
  int iVar1;
  
  func_0x0005bcc8(param_5,0,0x15190);
  param_5[1] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  param_5[4] = 0;
  param_5[5] = 0;
  if (param_4 == 0) {
    *param_5 = 1;
    iVar1 = FUN_01425428(param_1,param_2,param_3,0,param_5);
    if (0 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    *param_5 = 0;
    iVar1 = 0;
  }
  return iVar1;
}


// === FUN_01425808 @ 0x01425808 (size=868) ===

undefined8
FUN_01425808(undefined8 param_1,uint *param_2,uint param_3,int *param_4,uint param_5,int *param_6,
            int *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  uint uVar9;
  int local_8;
  uint local_4;
  
  if (param_5 < (uint)param_4[1]) {
    if (*param_4 == 0) {
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
LAB_014258b0:
      do {
        uVar3 = param_4[2];
        if (param_5 < uVar3) goto LAB_01425854;
        iVar1 = param_4[3];
        if (0x2a2f < iVar1) {
          iVar6 = param_4[1];
          piVar4 = param_4 + 5;
          do {
            piVar7 = piVar4 + 2;
            iVar6 = iVar6 + *piVar4;
            piVar4 = piVar7;
          } while (piVar7 != param_4 + 0x2a35);
          param_4[1] = iVar6;
          piVar4 = param_4 + 4;
          piVar7 = param_4 + 0x2a34;
          do {
            *piVar4 = *piVar7;
            piVar4[1] = piVar7[1];
            piVar4 = piVar4 + 2;
            piVar7 = piVar7 + 2;
          } while (piVar4 != param_4 + (ulong)(iVar1 - 0x1519) * 2 + 6);
          param_4[3] = iVar1 + -0x1518;
        }
        if (param_3 != 0) {
          uVar9 = *param_2;
          if (uVar9 < 2) {
            return 0xfffffff7;
          }
          if (param_2[1] == 1) {
            param_4[1] = 0;
            param_4[2] = param_3;
            param_4[4] = *param_2;
            param_4[5] = param_3;
            param_4[3] = 1;
            goto LAB_014258b0;
          }
          uVar2 = param_4[3];
          if (uVar2 == 0) {
            param_4[1] = 0;
            param_4[2] = 0;
          }
          else {
            if (param_3 <= uVar3) goto LAB_014258b0;
            uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
            uVar5 = FUN_0142815c(param_1,*(int *)((long)param_4 + uVar8 + 8) +
                                         *(int *)((long)param_4 + uVar8 + 0xc) + -1,1,&local_8,
                                 &local_4);
            if ((int)uVar5 < 0) {
              return uVar5;
            }
            uVar9 = local_4;
          }
          uVar3 = param_3 - param_4[2];
          if (100 < uVar3) {
            uVar3 = 100;
          }
          do {
            if (uVar3 == 0 || uVar9 == 0) break;
            uVar5 = FUN_0142815c(param_1,uVar9,uVar3,&local_8,&local_4);
            if ((int)uVar5 < 0) {
              return uVar5;
            }
            uVar2 = param_4[3];
            if (uVar2 == 0) {
LAB_014259f0:
              *(uint *)((long)param_4 +
                       (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3) + 0x10) =
                   uVar9;
              param_4[(long)param_4[3] * 2 + 5] = local_8;
              param_4[3] = param_4[3] + 1;
            }
            else {
              uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
              iVar1 = *(int *)((long)param_4 + uVar8 + 0xc);
              if (uVar9 != iVar1 + *(int *)((long)param_4 + uVar8 + 8)) {
                if ((int)uVar2 < 0x2a30) goto LAB_014259f0;
                break;
              }
              *(int *)((long)param_4 + uVar8 + 0xc) = local_8 + iVar1;
            }
            param_4[2] = param_4[2] + local_8;
            uVar3 = uVar3 - local_8;
            uVar9 = local_4;
          } while (local_4 != 0);
          goto LAB_014258b0;
        }
        param_4[1] = 0;
        param_4[2] = 0;
        param_4[3] = 0;
        param_4[4] = 0;
        param_4[5] = 0;
      } while( true );
    }
  }
  else {
    if (param_5 < (uint)param_4[2]) goto LAB_01425854;
    if (*param_4 == 0) goto LAB_014258b0;
  }
  uVar5 = FUN_01425428(param_1,param_2,param_3,param_5,param_4);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
LAB_01425854:
  uVar3 = param_4[1];
  iVar1 = param_4[3];
  if (iVar1 < 1) {
    if (iVar1 == 0) {
      return 0xfffffff7;
    }
    iVar6 = 0;
  }
  else {
    uVar3 = uVar3 + param_4[5];
    if (param_5 < uVar3) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      piVar4 = param_4 + 7;
      do {
        iVar6 = iVar6 + 1;
        if (iVar1 == iVar6) {
          return 0xfffffff7;
        }
        uVar3 = uVar3 + *piVar4;
        piVar4 = piVar4 + 2;
      } while (uVar3 <= param_5);
    }
  }
  *param_6 = param_4[(long)iVar6 * 2 + 4] + param_4[(long)iVar6 * 2 + 5] + (param_5 - uVar3);
  *param_7 = uVar3 - param_5;
  return 0;
}


// === FUN_01425b6c @ 0x01425b6c (size=148) ===

void FUN_01425b6c(long param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 == 0) || (*(int *)(param_1 + 8) != param_2)) {
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = param_2 + param_4;
    *(int *)(param_1 + 0x10) = param_3;
    *(int *)(param_1 + 0x14) = param_4;
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else {
    lVar1 = param_1 + (long)iVar2 * 8;
    if (*(int *)(lVar1 + 0xc) + *(int *)(lVar1 + 8) == param_3) {
      *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + param_4;
    }
    else {
      if (iVar2 == 0x2a30) {
        *(int *)(param_1 + 4) = param_2;
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      iVar2 = *(int *)(param_1 + 0xc);
      lVar1 = param_1 + (long)iVar2 * 8;
      *(int *)(lVar1 + 0x10) = param_3;
      *(int *)(lVar1 + 0x14) = param_4;
      *(int *)(param_1 + 0xc) = iVar2 + 1;
    }
    *(int *)(param_1 + 8) = param_2 + param_4;
  }
  return;
}


// === FUN_01425c00 @ 0x01425c00 (size=140) ===

void FUN_01425c00(undefined8 param_1,int param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  
  param_2 = param_2 + *(int *)(param_3 + 4);
  if (0 < *(int *)(param_3 + 0xc)) {
    iVar2 = 0;
    piVar1 = (int *)(param_3 + 0x14);
    do {
      FUN_01425b6c(param_1,param_2,piVar1[-1],*piVar1);
      param_2 = param_2 + *piVar1;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 2;
    } while (iVar2 < *(int *)(param_3 + 0xc));
  }
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0xc) = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  return;
}


// === FUN_01425c8c @ 0x01425c8c (size=176) ===

undefined8 FUN_01425c8c(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  if (param_2 == -1) {
    iVar2 = *(int *)(param_1 + 0x5a0);
    if (iVar2 == -1) {
      return 0xffffff74;
    }
    iVar1 = *(int *)(param_1 + (long)iVar2 * 0xc + 8);
    *(int *)(param_1 + 0x5a0) = iVar1;
    if (iVar1 == -1) {
      *(undefined4 *)(param_1 + 0x5a4) = 0xffffffff;
    }
  }
  else {
    lVar3 = param_1 + (long)param_2 * 0xc;
    iVar2 = *(int *)(lVar3 + 8);
    if (iVar2 == -1) {
      return 0xffffff74;
    }
    iVar1 = *(int *)(param_1 + (long)iVar2 * 0xc + 8);
    *(int *)(lVar3 + 8) = iVar1;
    if (iVar1 == -1) {
      *(int *)(param_1 + 0x5a4) = param_2;
    }
  }
  lVar3 = param_1 + (long)iVar2 * 0xc;
  *(undefined4 *)(param_1 + (long)iVar2 * 0xc) = 0;
  *(undefined4 *)(lVar3 + 4) = 0;
  *(undefined4 *)(lVar3 + 8) = *(undefined4 *)(param_1 + 0x5a8);
  *(int *)(param_1 + 0x5a8) = iVar2;
  return 0;
}


// === FUN_01425d3c @ 0x01425d3c (size=228) ===

undefined8 FUN_01425d3c(long param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x5a8);
  if (iVar5 == -1) {
    *(undefined4 *)(param_1 + 0x5ac) = 1;
    iVar5 = *(int *)(param_1 + 0x5a4);
    if (iVar5 == param_2) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x5a0);
    for (iVar3 = *(int *)(param_1 + (long)*(int *)(param_1 + 0x5a0) * 0xc + 8); iVar3 != iVar5;
        iVar3 = *(int *)(param_1 + (long)iVar3 * 0xc + 8)) {
      iVar2 = iVar3;
    }
    *(undefined4 *)(param_1 + (long)iVar2 * 0xc + 8) = 0xffffffff;
    *(int *)(param_1 + 0x5a4) = iVar2;
  }
  lVar1 = param_1 + (long)iVar5 * 0xc;
  *(undefined4 *)(param_1 + (long)iVar5 * 0xc) = param_3;
  *(undefined4 *)(lVar1 + 4) = param_4;
  *(undefined4 *)(param_1 + 0x5a8) = *(undefined4 *)(lVar1 + 8);
  if (param_2 == -1) {
    *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(param_1 + 0x5a0);
    *(int *)(param_1 + 0x5a0) = iVar5;
  }
  else {
    lVar4 = param_1 + (long)param_2 * 0xc;
    *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(lVar4 + 8);
    *(int *)(lVar4 + 8) = iVar5;
  }
  if (*(int *)(lVar1 + 8) == -1) {
    *(int *)(param_1 + 0x5a4) = iVar5;
  }
  return 0;
}


// === FUN_01425e20 @ 0x01425e20 (size=176) ===

void FUN_01425e20(long param_1,uint param_2,uint param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0xb74) == 0) {
    uVar1 = *(uint *)(param_1 + 0xb6c);
    if (param_2 < uVar1) {
      if (param_3 <= uVar1 - param_2) {
        *param_4 = param_2;
        *param_5 = 0;
        return;
      }
      param_3 = (param_2 + param_3) - uVar1;
      uVar4 = *(uint *)(param_1 + 0xb70);
      param_2 = uVar1;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0xb70);
      uVar3 = 0;
      if (uVar4 != 0) {
        uVar3 = (param_2 - uVar1) / uVar4;
      }
      iVar2 = (param_2 - uVar1) - uVar3 * uVar4;
      if (iVar2 != 0) {
        param_3 = param_3 + iVar2;
        param_2 = param_2 - iVar2;
      }
    }
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = param_3 / uVar4;
    }
    iVar2 = param_3 - uVar3 * uVar4;
    uVar3 = (param_3 + uVar4) - iVar2;
    if (iVar2 == 0) {
      uVar3 = param_3;
    }
    uVar1 = uVar1 + uVar4 * *(int *)(param_1 + 0xb68);
    uVar4 = uVar3;
    if ((uVar1 < param_2 + uVar3) && (uVar4 = uVar1 - param_2, uVar3 <= (param_2 + uVar3) - uVar1))
    {
      uVar4 = 0;
    }
    *param_4 = param_2;
    *param_5 = uVar4;
  }
  else {
    *param_4 = param_2;
    *param_5 = 0;
  }
  return;
}


// === FUN_01425ed0 @ 0x01425ed0 (size=160) ===

void FUN_01425ed0(long param_1,uint param_2,uint param_3,uint *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0xb74) == 0) {
    uVar1 = *(uint *)(param_1 + 0xb6c);
    if (param_2 < uVar1) {
      if (param_3 <= uVar1 - param_2) {
        *param_4 = param_2;
        *param_5 = 0;
        return;
      }
      param_3 = (param_2 + param_3) - uVar1;
      param_2 = uVar1;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0xb70);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = (param_2 - uVar1) / uVar3;
      }
      iVar2 = (param_2 - uVar1) - uVar4 * uVar3;
      if (iVar2 != 0) {
        if (param_3 <= uVar3 - iVar2) {
          *param_4 = param_2;
          *param_5 = 0;
          return;
        }
        param_3 = iVar2 + (param_3 - uVar3);
        param_2 = (uVar3 - iVar2) + param_2;
      }
    }
    *param_4 = param_2;
    uVar1 = *(uint *)(param_1 + 0xb70);
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = param_3 / uVar1;
    }
    *param_5 = uVar3 * uVar1;
  }
  else {
    *param_4 = param_2;
    *param_5 = 0;
  }
  return;
}


// === FUN_01425f70 @ 0x01425f70 (size=100) ===

uint FUN_01425f70(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0xb6c);
  if (param_2 < uVar1) {
    if (param_3 <= uVar1 - param_2) {
      return 0;
    }
    param_3 = (param_2 + param_3) - uVar1;
    uVar4 = *(uint *)(param_1 + 0xb70);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xb70);
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = (param_2 - uVar1) / uVar4;
    }
    iVar2 = (param_2 - uVar1) - uVar3 * uVar4;
    if (iVar2 != 0) {
      if (param_3 <= uVar4 - iVar2) {
        return 0;
      }
      param_3 = iVar2 + (param_3 - uVar4);
    }
  }
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = param_3 / uVar4;
  }
  return uVar1;
}


// === FUN_01425fd4 @ 0x01425fd4 (size=480) ===

undefined8 FUN_01425fd4(long param_1,uint param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar3 = *(int *)(param_1 + 0x5a0);
  if (iVar3 != -1) {
    iVar8 = -1;
    do {
      uVar7 = param_2 + param_3;
      lVar1 = param_1 + (long)iVar3 * 0xc;
      uVar2 = *(uint *)(param_1 + (long)iVar3 * 0xc);
      if (uVar7 <= uVar2) {
        return 0;
      }
      iVar4 = iVar3;
      if (param_2 < uVar2) {
LAB_014260ec:
        iVar3 = *(int *)(lVar1 + 4);
        uVar5 = uVar2 + iVar3;
        if (uVar7 <= uVar5) {
          iVar9 = 0;
          uVar10 = 0;
LAB_01426020:
          iVar6 = uVar5 - uVar7;
          goto LAB_01426024;
        }
      }
      else {
        iVar3 = *(int *)(lVar1 + 4);
        uVar5 = uVar2 + iVar3;
        if (uVar5 <= param_2) goto LAB_014260ec;
        iVar9 = param_2 - uVar2;
        uVar10 = uVar2;
        if (uVar7 <= uVar5) goto LAB_01426020;
        iVar6 = 0;
        uVar7 = 0;
LAB_01426024:
        if (uVar7 != 0 || uVar10 != 0) {
          param_2 = (uVar2 + iVar3) - iVar6;
          param_3 = (param_3 - iVar3) + iVar6 + iVar9;
          iVar3 = FUN_01425c8c(param_1,iVar8);
          if (iVar3 < 0) {
            return 0;
          }
          if (iVar9 != 0) {
            iVar3 = FUN_01425d3c(param_1,iVar8,uVar10,iVar9);
            if (iVar3 < 0) {
              return 0;
            }
            if (iVar8 == -1) {
              iVar8 = *(int *)(param_1 + 0x5a0);
            }
            else {
              iVar8 = *(int *)(param_1 + (long)iVar8 * 0xc + 8);
            }
          }
          if (iVar6 != 0) {
            FUN_01425d3c(param_1,iVar8,uVar7,iVar6);
            return 0;
          }
          iVar4 = iVar8;
          if (param_3 == 0) {
            return 0;
          }
        }
      }
      if (iVar4 == -1) {
        iVar3 = *(int *)(param_1 + 0x5a0);
      }
      else {
        iVar3 = *(int *)(param_1 + (long)iVar4 * 0xc + 8);
      }
      iVar8 = iVar4;
    } while (iVar3 != -1);
  }
  return 0;
}


// === FUN_014261b4 @ 0x014261b4 (size=388) ===

ulong FUN_014261b4(long param_1,uint param_2,int param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0x5a4);
  if ((iVar5 == -1) ||
     (param_2 <=
      (uint)(*(int *)(param_1 + (long)iVar5 * 0xc) + *(int *)(param_1 + (long)iVar5 * 0xc + 4)))) {
    iVar5 = *(int *)(param_1 + 0x5a0);
    if (iVar5 != -1) {
      uVar4 = FUN_01425fd4(param_1,param_2,param_3);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      iVar2 = iVar5;
      iVar6 = -1;
      while( true ) {
        iVar5 = iVar2;
        lVar1 = param_1 + (long)iVar5 * 0xc;
        uVar3 = *(uint *)(param_1 + (long)iVar5 * 0xc);
        iVar2 = *(int *)(lVar1 + 4);
        if (uVar3 + iVar2 == param_2) break;
        if (param_2 < uVar3) goto LAB_014262bc;
        iVar2 = *(int *)(lVar1 + 8);
        if (iVar2 == -1) goto LAB_01426224;
        iVar6 = iVar5;
      }
      param_2 = param_2 - iVar2;
      param_3 = param_3 + iVar2;
      uVar4 = FUN_01425c8c(param_1,iVar6);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      if (iVar6 == -1) {
        iVar5 = *(int *)(param_1 + 0x5a0);
      }
      else {
        iVar5 = *(int *)(param_1 + (long)iVar6 * 0xc + 8);
      }
LAB_014262bc:
      if ((iVar5 != -1) && (param_2 + param_3 == *(int *)(param_1 + (long)iVar5 * 0xc))) {
        iVar5 = *(int *)(param_1 + (long)iVar5 * 0xc + 4);
        uVar4 = FUN_01425c8c(param_1,iVar6);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        param_3 = param_3 + iVar5;
      }
      goto LAB_014262e4;
    }
  }
  else if (*(int *)(param_1 + 0x5ac) == 1) {
    return 0;
  }
LAB_01426224:
  iVar6 = iVar5;
LAB_014262e4:
  uVar3 = FUN_01425d3c(param_1,iVar6,param_2,param_3);
  if (0 < (int)uVar3) {
    uVar3 = 0;
  }
  return (ulong)uVar3;
}


// === FUN_01426338 @ 0x01426338 (size=184) ===

int FUN_01426338(long param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  if (*(int *)(param_1 + 0x5ac) == 1) {
    if (*(int *)(param_1 + 0x5a4) == -1) {
      return -2;
    }
    lVar3 = (long)*(int *)(param_1 + 0x5a4) * 0xc;
    if ((uint)(*(int *)(param_1 + lVar3) + *(int *)(param_1 + lVar3 + 4)) < param_2 + param_3) {
      return -2;
    }
  }
  iVar2 = *(int *)(param_1 + 0x5a0);
  if (iVar2 != -1) {
    do {
      lVar3 = param_1 + (long)iVar2 * 0xc;
      uVar1 = *(uint *)(param_1 + (long)iVar2 * 0xc);
      if (param_2 + param_3 <= uVar1) {
        return -1;
      }
      if ((uVar1 <= param_2) && (param_2 + param_3 <= uVar1 + *(int *)(lVar3 + 4))) {
        return 0;
      }
      iVar2 = *(int *)(lVar3 + 8);
    } while (iVar2 != -1);
  }
  return iVar2;
}


// === FUN_014263f0 @ 0x014263f0 (size=608) ===

ulong FUN_014263f0(long param_1,uint param_2,int param_3,int *param_4,int *param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  int local_8;
  undefined4 local_4;
  
  lVar7 = *(long *)(param_1 + 8);
  uVar5 = FUN_0143eff0(param_1,1,param_1 + 0x418,0,*(int *)(param_1 + 0x7d8) + (param_2 >> 0xb) * 8,
                       0,0x1000,lVar7);
  if (-1 < (int)uVar5) {
    uVar4 = param_2 + param_3;
    if (param_2 < uVar4) {
      lVar1 = param_1 + 0x818;
      iVar3 = 0;
      uVar6 = 0;
      do {
        if (((param_2 & 0x7ff) == 0) &&
           (uVar5 = FUN_0143eff0(param_1,1,param_1 + 0x418,0,
                                 *(int *)(param_1 + 0x7d8) + (param_2 >> 0xb) * 8,0,0x1000,lVar7),
           (int)uVar5 < 0)) {
          return uVar5;
        }
        if (*(short *)(lVar7 + (ulong)(param_2 & 0x7ff) * 2) == 0) {
          if (iVar3 == 0) {
            uVar6 = param_2;
          }
          *param_4 = *param_4 + 1;
          iVar3 = 1;
        }
        else if (iVar3 != 0) {
          iVar2 = param_2 - uVar6;
          uVar5 = FUN_014261b4(lVar1,uVar6,iVar2);
          if ((int)uVar5 < 0) {
            return uVar5;
          }
          FUN_01425ed0(lVar1,uVar6,iVar2,&local_4,&local_8);
          iVar3 = local_8;
          if (local_8 != 0) {
            iVar2 = FUN_01425f70(lVar1,uVar6,iVar2);
            *param_5 = *param_5 + iVar2;
            uVar5 = FUN_014261b4(param_1 + 0xdc8,local_4,iVar3);
            if ((int)uVar5 < 0) {
              return uVar5;
            }
            iVar3 = 0;
          }
        }
        param_2 = param_2 + 1;
      } while (param_2 != uVar4);
      uVar5 = 0;
      if (iVar3 != 0) {
        iVar3 = uVar4 - uVar6;
        uVar5 = FUN_014261b4(lVar1,uVar6,iVar3);
        if (-1 < (int)uVar5) {
          FUN_01425ed0(lVar1,uVar6,iVar3,&local_4,&local_8);
          uVar5 = 0;
          if (local_8 != 0) {
            iVar3 = FUN_01425f70(lVar1,uVar6,iVar3);
            *param_5 = *param_5 + iVar3;
            uVar4 = FUN_014261b4(param_1 + 0xdc8,local_4,local_8);
            if (0 < (int)uVar4) {
              uVar4 = 0;
            }
            uVar5 = (ulong)uVar4;
          }
        }
      }
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


// === FUN_01426650 @ 0x01426650 (size=356) ===

undefined8
FUN_01426650(long param_1,ulong param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar9 = *param_3;
  iVar7 = *param_4;
  iVar8 = *param_5;
  uVar3 = (uint)(param_2 >> 0x20);
  if ((uint)param_2 < uVar3) {
    lVar1 = param_1 + 0x818;
    param_2 = param_2 & 0xffffffff;
    do {
      iVar6 = (int)param_2;
      uVar5 = FUN_014251f0(param_1,param_2,&local_4);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      if (local_4 == 0) {
        if (iVar9 == 0) {
          iVar9 = 1;
          iVar7 = iVar6;
        }
        iVar8 = iVar8 + 1;
      }
      else if (iVar9 != 0) {
        iVar4 = iVar6 - iVar7;
        uVar5 = FUN_014261b4(lVar1,iVar7,iVar4);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
        FUN_01425ed0(lVar1,iVar7,iVar4,&local_8,&local_c);
        iVar2 = local_c;
        iVar9 = 0;
        if (local_c != 0) {
          iVar4 = FUN_01425f70(lVar1,iVar7,iVar4);
          *param_6 = *param_6 + iVar4;
          uVar5 = FUN_014261b4(param_1 + 0xdc8,local_8,iVar2);
          if ((int)uVar5 < 0) {
            return uVar5;
          }
        }
      }
      param_2 = (ulong)(iVar6 + 1U);
    } while (uVar3 != iVar6 + 1U);
  }
  *param_3 = iVar9;
  *param_4 = iVar7;
  *param_5 = iVar8;
  return 0;
}


// === FUN_014267b4 @ 0x014267b4 (size=2084) ===

int FUN_014267b4(long param_1,int param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  int *piVar16;
  uint uVar17;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0xdb8) != -1) {
      return 0;
    }
  }
  else if (param_2 == 2) {
    if (*(int *)(param_1 + 0x1368) != -1) {
      return 0;
    }
  }
  else if (param_2 != 0) {
    if (1 < param_2) {
      return 0;
    }
    goto LAB_014267f4;
  }
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x800) != 0) {
    uVar3 = *(uint *)(param_1 + 0x7f4) / *(uint *)(param_1 + 0x800);
  }
  puVar1 = (undefined4 *)(param_1 + 0x818);
  iVar5 = 0;
  puVar8 = puVar1;
  do {
    *puVar8 = 0;
    puVar8[1] = 0;
    iVar5 = iVar5 + 1;
    puVar8[2] = iVar5;
    puVar8 = puVar8 + 3;
  } while (iVar5 != 0x78);
  *(undefined4 *)(param_1 + 0xdb4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xdb8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xdbc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xdc0) = 0;
  *(undefined4 *)(param_1 + 0xdc4) = 0;
  puVar8 = (undefined4 *)(param_1 + 0xdc8);
  iVar5 = 0;
  puVar9 = puVar8;
  do {
    *puVar9 = 0;
    puVar9[1] = 0;
    iVar5 = iVar5 + 1;
    puVar9[2] = iVar5;
    puVar9 = puVar9 + 3;
  } while (iVar5 != 0x78);
  *(undefined4 *)(param_1 + 0x1364) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1368) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x136c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1370) = 0;
  *(undefined4 *)(param_1 + 0x1374) = 0;
  iVar5 = *(int *)(param_1 + 0x804);
  if (iVar5 == 2) {
    piVar10 = *(int **)(param_1 + 8);
    if (piVar10 == (int *)0x0) {
      iVar5 = -0xb;
    }
    else {
      uVar11 = uVar3 + 2;
      if (uVar11 < 3) {
        iVar5 = 0;
      }
      else {
        iVar6 = 0x2000;
        uVar12 = 0;
        uVar17 = 2;
        uVar14 = 0x2000;
        piVar16 = piVar10 + 2;
        while( true ) {
          if (uVar11 < uVar14) {
            iVar6 = ((uVar3 + 0x81 >> 7) - (uVar17 >> 7)) * 0x80;
            uVar14 = uVar11;
          }
          iVar5 = FUN_0143eff0(param_1,1,param_1 + 0x418,0,*(int *)(param_1 + 0x7d8) + (uVar17 >> 7)
                               ,0,iVar6 << 2,piVar10);
          if (iVar5 < 0) goto LAB_01426b88;
          if (uVar17 < uVar14) {
            do {
              if (*piVar16 == 0) {
                if (uVar12 == 0) {
                  uVar12 = uVar17;
                }
              }
              else if (uVar12 != 0) {
                iVar7 = uVar17 - uVar12;
                local_4 = local_4 + iVar7;
                iVar5 = FUN_014261b4(puVar1,uVar12,iVar7);
                if (iVar5 < 0) goto LAB_01426b88;
                FUN_01425ed0(puVar1,uVar12,iVar7,&local_10,&local_c);
                iVar5 = local_c;
                if (local_c == 0) {
                  uVar12 = 0;
                }
                else {
                  iVar7 = FUN_01425f70(puVar1,uVar12,iVar7);
                  local_8 = local_8 + iVar7;
                  iVar5 = FUN_014261b4(puVar8,local_10,iVar5);
                  if (iVar5 < 0) goto LAB_01426b88;
                  uVar12 = 0;
                }
              }
              uVar17 = uVar17 + 1;
              piVar16 = piVar16 + 1;
            } while (uVar17 != uVar14);
            uVar17 = uVar14;
          }
          uVar14 = uVar14 + iVar6;
          if (uVar11 <= uVar17) break;
          piVar16 = piVar10;
        }
        iVar5 = 0;
        if (uVar12 != 0) {
          iVar6 = uVar17 - uVar12;
          local_4 = local_4 + iVar6;
          iVar5 = FUN_014261b4(puVar1,uVar12,iVar6);
          if (-1 < iVar5) {
            FUN_01425ed0(puVar1,uVar12,iVar6,&local_10,&local_c);
            iVar5 = 0;
            if (local_c != 0) {
              iVar5 = FUN_01425f70(puVar1,uVar12,iVar6);
              local_8 = local_8 + iVar5;
              iVar5 = FUN_014261b4(puVar8,local_10,local_c);
              if (0 < iVar5) {
                iVar5 = 0;
              }
            }
          }
        }
      }
    }
  }
  else if (iVar5 < 3) {
    if (iVar5 == 0) {
      iVar5 = FUN_014263f0(param_1,2,uVar3,&local_4,&local_8);
    }
    else {
      if (iVar5 != 1) goto LAB_01426f6c;
      lVar15 = *(long *)(param_1 + 8);
      iVar5 = FUN_0143eff0(param_1,1,param_1 + 0x418,0,*(undefined4 *)(param_1 + 0x7d8),0,0xc00,
                           lVar15);
      if (-1 < iVar5) {
        uVar3 = uVar3 + 2;
        uVar17 = 0;
        iVar6 = 0;
        uVar11 = 2;
        if (uVar3 < 3) {
          iVar5 = 0;
        }
        else {
          do {
            uVar14 = (uVar11 * 3 >> 1) % 0xc00;
            uVar4 = CONCAT11(*(undefined1 *)(lVar15 + (ulong)uVar14 + 1),
                             *(undefined1 *)(lVar15 + (ulong)uVar14));
            uVar2 = uVar4 >> 4;
            if ((uVar11 & 1) == 0) {
              uVar2 = uVar4 & 0xfff;
            }
            if (uVar2 == 0) {
              if (iVar6 == 0) {
                uVar17 = uVar11;
              }
              local_4 = local_4 + 1;
              iVar6 = 1;
            }
            else if (iVar6 != 0) {
              iVar7 = uVar11 - uVar17;
              iVar5 = FUN_014261b4(puVar1,uVar17,iVar7);
              if (iVar5 < 0) break;
              FUN_01425ed0(puVar1,uVar17,iVar7,&local_10,&local_c);
              iVar5 = local_c;
              iVar6 = local_c;
              if (local_c != 0) {
                iVar6 = FUN_01425f70(puVar1,uVar17,iVar7);
                local_8 = local_8 + iVar6;
                iVar5 = FUN_014261b4(puVar8,local_10,iVar5);
                if (iVar5 < 0) break;
                iVar6 = 0;
              }
            }
            uVar11 = uVar11 + 1;
            if (uVar11 == uVar3) {
              iVar5 = 0;
              if (iVar6 != 0) {
                iVar6 = uVar3 - uVar17;
                iVar5 = FUN_014261b4(puVar1,uVar17,iVar6);
                if (-1 < iVar5) {
                  FUN_01425ed0(puVar1,uVar17,iVar6,&local_10,&local_c);
                  iVar5 = 0;
                  if (local_c != 0) {
                    iVar5 = FUN_01425f70(puVar1,uVar17,iVar6);
                    local_8 = local_8 + iVar5;
                    iVar5 = FUN_014261b4(puVar8,local_10,local_c);
                    if (0 < iVar5) {
                      iVar5 = 0;
                    }
                  }
                }
              }
              break;
            }
          } while (((uVar11 & 0x7ff) != 0) ||
                  (iVar5 = FUN_0143eff0(param_1,1,param_1 + 0x418,0,
                                        *(int *)(param_1 + 0x7d8) + (uVar11 >> 0xb) * 6,0,0xc00,
                                        lVar15), -1 < iVar5));
        }
      }
    }
  }
  else if (iVar5 == 3) {
    local_20 = 2;
    local_14 = 0;
    local_1c = 0;
    uVar11 = uVar3 + 2;
    if ((uVar3 & 0x1f) == 0) {
      uVar17 = 0;
      uVar3 = 0;
      uVar14 = uVar11;
    }
    else {
      uVar3 = (uVar3 & 0xffffffe0) + 2;
      uVar14 = uVar3;
      uVar17 = uVar11;
    }
    iVar5 = FUN_01426650(param_1,0,&local_1c,&local_20,&local_14,&local_8);
    if (-1 < iVar5) {
      if (2 < uVar14) {
        uVar13 = 2;
        do {
          iVar6 = (int)uVar13;
          iVar5 = FUN_014253dc(param_1,uVar13,&local_18);
          if (iVar5 < 0) goto LAB_01426b88;
          if (local_18 == -1) {
            if (local_1c != 0) {
              iVar5 = FUN_014261b4(puVar1,local_20,iVar6 - local_20);
              if (iVar5 < 0) goto LAB_01426b88;
              FUN_01425ed0(puVar1,local_20,iVar6 - local_20,&local_10,&local_c);
              iVar5 = local_c;
              if (local_c != 0) {
                iVar7 = FUN_01425f70(puVar1,local_20,iVar6 - local_20);
                local_8 = local_8 + iVar7;
                iVar5 = FUN_014261b4(puVar8,local_10,iVar5);
                if (iVar5 < 0) goto LAB_01426b88;
              }
              local_1c = 0;
            }
          }
          else if (local_18 == 0) {
            if (local_1c == 0) {
              local_1c = 1;
              local_20 = iVar6;
            }
            local_14 = local_14 + 0x20;
          }
          else {
            iVar5 = FUN_01426650(param_1,uVar13 | (ulong)(iVar6 + 0x20) << 0x20,&local_1c,&local_20,
                                 &local_14,&local_8);
            if (iVar5 < 0) goto LAB_01426b88;
          }
          uVar13 = (ulong)(iVar6 + 0x20U);
        } while (iVar6 + 0x20U < uVar14);
      }
      iVar5 = FUN_01426650(param_1,CONCAT44(uVar17,uVar3),&local_1c,&local_20,&local_14,&local_8);
      if (-1 < iVar5) {
        if (local_1c != 0) {
          iVar5 = FUN_014261b4(puVar1,local_20,uVar11 - local_20);
          if (iVar5 < 0) goto LAB_01426b88;
          FUN_01425ed0(puVar1,local_20,uVar11 - local_20,&local_10,&local_c);
          if (local_c != 0) {
            iVar5 = FUN_01425f70(puVar1,local_20,uVar11 - local_20);
            local_8 = local_8 + iVar5;
            iVar5 = FUN_014261b4(puVar8,local_10,local_c);
            if (iVar5 < 0) goto LAB_01426b88;
          }
        }
        local_4 = local_14;
        iVar5 = 0;
      }
    }
  }
  else {
LAB_01426f6c:
    iVar5 = FUN_014263f0(param_1,2,uVar3,&local_4,&local_8);
  }
LAB_01426b88:
  if (iVar5 < 0) {
    if (0 < iVar5) {
      iVar5 = 0;
    }
    return iVar5;
  }
  *(int *)(param_1 + 0x1378) = local_4;
  *(int *)(param_1 + 0x137c) = local_8;
  if (1 < param_2) {
    if (param_2 != 2) {
      return 0;
    }
    iVar5 = -0x83;
    if (*(int *)(param_1 + 0x1368) != -1) {
      iVar5 = 0;
    }
    return iVar5;
  }
LAB_014267f4:
  iVar5 = 0;
  if ((-1 < param_2) && (iVar5 = -0x83, *(int *)(param_1 + 0xdb8) != -1)) {
    iVar5 = 0;
  }
  return iVar5;
}


// === FUN_01426fd8 @ 0x01426fd8 (size=748) ===

undefined8
FUN_01426fd8(long param_1,uint param_2,uint param_3,uint *param_4,uint *param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint local_18;
  uint local_14;
  int local_8;
  uint local_4;
  
  if (param_3 == 0) {
    return 0xffffff87;
  }
  if ((param_2 & 1) == 0) {
    uVar6 = FUN_014267b4(param_1,1);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    lVar7 = param_1 + (long)*(int *)(param_1 + 0xdb8) * 0xc;
    uVar9 = *(uint *)(lVar7 + 0x818);
    uVar8 = *(uint *)(lVar7 + 0x81c);
  }
  else {
    uVar6 = FUN_014267b4(param_1,2);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    lVar7 = param_1 + 0x818 + (long)*(int *)(param_1 + 0x1368) * 0xc;
    uVar9 = *(uint *)(lVar7 + 0x5b0);
    uVar8 = *(uint *)(lVar7 + 0x5b4);
  }
  if (param_3 < uVar8) {
    uVar8 = param_3;
  }
  if ((*(int *)(param_1 + 0x804) == 3) &&
     (uVar6 = FUN_01425254(param_1,uVar9,uVar8,1), (int)uVar6 < 0)) {
    return uVar6;
  }
  if ((param_2 >> 1 & 1) != 0) {
    if ((*param_6 != 0) && (uVar6 = FUN_0144002c(param_1,*param_6,1,2,uVar9), (int)uVar6 < 0)) {
      return uVar6;
    }
    uVar6 = FUN_0144002c(param_1,uVar9,uVar8,1,0);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
  }
  lVar7 = param_1 + 0x818;
  uVar1 = uVar9 + uVar8;
  *param_6 = uVar1 - 1;
  *(uint *)(param_1 + 0x1378) = *(int *)(param_1 + 0x1378) - uVar8;
  iVar4 = FUN_01425fd4(lVar7,uVar9,uVar8);
  if (iVar4 < 0) {
    return 0xffffff7f;
  }
  local_4 = 0;
  local_8 = 0;
  FUN_01425e20(lVar7,uVar9,uVar8,&local_4,&local_8);
  uVar2 = local_4;
  iVar4 = local_8;
  if (local_8 == 0) goto LAB_014271b8;
  local_18 = 0;
  if (local_4 < uVar9) {
    iVar5 = FUN_01426338(lVar7,local_4,uVar9 - local_4);
    if (iVar5 == -1) {
      local_18 = 1;
      goto LAB_014270f0;
    }
    bVar3 = iVar5 == -2;
    if (uVar1 < iVar4 + uVar2) {
      iVar5 = FUN_01426338(lVar7,uVar1,(iVar4 + uVar2) - uVar1);
      if (iVar5 == -1) {
        local_18 = 0;
        local_14 = 1;
        goto LAB_014271a0;
      }
      local_18 = 0;
      goto LAB_01427118;
    }
    local_18 = 0;
    local_14 = 0;
LAB_014271a0:
    if (bVar3) {
LAB_014271a4:
      uVar6 = FUN_014267b4(param_1,0);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      goto LAB_014271b8;
    }
  }
  else {
LAB_014270f0:
    if (uVar1 < iVar4 + uVar2) {
      iVar5 = FUN_01426338(lVar7,uVar1,(iVar4 + uVar2) - uVar1);
      if (iVar5 != -1) {
        bVar3 = false;
LAB_01427118:
        if (iVar5 != -2) {
          local_14 = 0;
          goto LAB_014271a0;
        }
        goto LAB_014271a4;
      }
      local_14 = 1;
    }
    else {
      local_14 = 0;
    }
  }
  iVar5 = FUN_01425f70(lVar7,uVar2,iVar4);
  iVar4 = FUN_01425fd4(param_1 + 0xdc8,uVar2,iVar4);
  if (iVar4 < 0) {
    return 0xffffff7f;
  }
  iVar4 = FUN_01425f70(lVar7,local_4,local_8);
  if (iVar4 == 1) {
    iVar5 = iVar5 - (local_18 | local_14);
  }
  else {
    iVar5 = (iVar5 - local_18) - local_14;
  }
  *(int *)(param_1 + 0x137c) = *(int *)(param_1 + 0x137c) - iVar5;
LAB_014271b8:
  *param_4 = uVar9;
  *param_5 = uVar8;
  return 0;
}


// === FUN_014272c4 @ 0x014272c4 (size=344) ===

ulong FUN_014272c4(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint local_4;
  
  param_1[0x4de] = 0;
  param_1[0x4df] = 0;
  param_1[0x4e4] = 0;
  iVar5 = param_1[0x1f5];
  uVar4 = FUN_01428414(*param_1,&local_4);
  if ((int)uVar4 < 0) goto LAB_014273fc;
  if (local_4 == 0) {
    uVar4 = 0xfffffff7;
    goto LAB_014273fc;
  }
  param_1[0x4e3] = 0;
  uVar3 = param_1[0x200];
  if (uVar3 < local_4) {
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = local_4 / uVar3;
    }
    if (local_4 == uVar6 * uVar3) goto LAB_014273a8;
    param_1[0x4e3] = 2;
LAB_01427320:
    uVar6 = iVar5 + param_1[0x1fc];
    uVar1 = 0;
    if (local_4 != 0) {
      uVar1 = uVar6 / local_4;
    }
    iVar5 = uVar6 - uVar1 * local_4;
    if (iVar5 != 0) goto LAB_01427334;
LAB_0142734c:
    param_1[0x4e2] = 1;
    param_1[0x4e1] = 2;
    param_1[0x4e0] = 0;
  }
  else {
    if (local_4 < uVar3) {
      uVar6 = 0;
      if (local_4 != 0) {
        uVar6 = uVar3 / local_4;
      }
      if (uVar3 != uVar6 * local_4) {
        param_1[0x4e3] = 2;
        goto LAB_01427320;
      }
    }
LAB_014273a8:
    uVar6 = iVar5 + param_1[0x1fc];
    uVar1 = 0;
    if (local_4 != 0) {
      uVar1 = uVar6 / local_4;
    }
    iVar5 = uVar6 - uVar1 * local_4;
    uVar6 = 0;
    if (iVar5 != 0) {
LAB_01427334:
      uVar6 = local_4 - iVar5;
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar6 / uVar3;
      }
      if (uVar6 == uVar1 * uVar3) {
        if (param_1[0x4e3] != 2) goto LAB_014273bc;
      }
      else {
        param_1[0x4e3] = 2;
      }
      goto LAB_0142734c;
    }
LAB_014273bc:
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = local_4 / uVar3;
    }
    if (uVar1 < 2) {
      param_1[0x4e2] = 1;
      param_1[0x4e3] = 1;
    }
    else {
      param_1[0x4e2] = uVar1;
    }
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = uVar6 / uVar3;
    }
    param_1[0x4e1] = uVar1 + 2;
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = (uint)param_1[0x1fd] / uVar3;
    }
    uVar2 = FUN_01425f70(param_1 + 0x206,2,uVar6);
    param_1[0x4e0] = uVar2;
  }
  uVar4 = FUN_014267b4(param_1,0);
LAB_014273fc:
  if ((int)uVar4 < -0x77) {
    uVar3 = 0xfffffff7;
    if ((int)uVar4 == -0x83) {
      uVar3 = 0;
    }
    uVar4 = (ulong)uVar3;
  }
  return uVar4;
}


// === FUN_0142741c @ 0x0142741c (size=192) ===

undefined8 FUN_0142741c(long param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0x138c);
    if (iVar1 == 1) {
      *param_3 = 1;
      uVar2 = 0;
    }
    else if (iVar1 == 2) {
      *param_3 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
      if (iVar1 == 0) {
        *param_3 = *(undefined4 *)(param_1 + 5000);
        uVar2 = 0;
      }
    }
  }
  else if (param_2 == 2) {
    iVar1 = *(int *)(param_1 + 0x138c);
    if (iVar1 == 1) {
      *param_3 = *(undefined4 *)(param_1 + 0x1378);
      uVar2 = 0;
    }
    else if (iVar1 == 2) {
      *param_3 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
      if (iVar1 == 0) {
        *param_3 = *(undefined4 *)(param_1 + 0x137c);
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
    if (param_2 == 0) {
      *param_3 = *(undefined4 *)(param_1 + 0x1378);
      uVar2 = 0;
    }
  }
  return uVar2;
}


// === FUN_014274dc @ 0x014274dc (size=24) ===

void FUN_014274dc(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


// === FUN_014274f4 @ 0x014274f4 (size=308) ===

undefined8 FUN_014274f4(long param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_4 [4];
  
  if (*param_3 == 0) {
    FUN_014274dc(param_3);
    uVar1 = (uint)(param_4 == 0) << 1;
    param_3[1] = uVar1;
    if (param_2 == 0) {
      *param_3 = 1;
      uVar3 = 0;
    }
    else if (param_2 == 1) {
      iVar2 = *(int *)(param_1 + 0x138c);
      if (iVar2 == 1) {
        *param_3 = 1;
        uVar3 = 0;
      }
      else if (iVar2 == 2) {
        *param_3 = 3;
        uVar3 = 0xfffffffa;
      }
      else {
        uVar3 = 0xfffffffd;
        if (iVar2 == 0) {
          *param_3 = 2;
          uVar1 = uVar1 | 1;
          param_3[1] = uVar1;
          uVar3 = FUN_01426fd8(param_1,uVar1,*(undefined4 *)(param_1 + 5000),param_3 + 2,auStack_4,
                               param_3 + 5);
          iVar2 = (int)uVar3;
          if (iVar2 < 0) {
            if (iVar2 == -0x83) {
              uVar3 = 0xfffffffa;
            }
            else if (iVar2 < -0x77) {
              uVar3 = 0xfffffff7;
            }
          }
          else {
            param_3[3] = *(int *)(param_1 + 5000);
          }
        }
      }
    }
    else {
      uVar3 = 0xfffffffd;
    }
  }
  else {
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}


// === FUN_01427628 @ 0x01427628 (size=272) ===

ulong FUN_01427628(long param_1,uint *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  uint local_8;
  uint local_4;
  
  uVar7 = *param_2;
  if (uVar7 < 3) {
    if (uVar7 == 0) {
      uVar4 = 0xfffffffd;
    }
    else {
      local_8 = 0;
      uVar4 = FUN_014405e4(param_1,&local_8);
      if (-1 < (int)uVar4) {
        if (*param_2 == 2) {
          uVar7 = local_8 * *(int *)(param_1 + 5000);
          param_4 = param_4 + local_8 * param_2[3];
          uVar5 = 2;
        }
        else {
          uVar5 = 0;
          uVar7 = local_8;
        }
        uVar6 = (ulong)uVar7;
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = param_4 / uVar6;
        }
        uVar7 = (uint)uVar1;
        if (param_4 != uVar1 * uVar6) {
          uVar7 = uVar7 + 1;
        }
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = param_3 / uVar6;
        }
        uVar2 = (uint)uVar1;
        if (param_3 != uVar1 * uVar6) {
          uVar2 = uVar2 + 1;
        }
        if (uVar7 < uVar2) {
          local_4 = 0;
          uVar4 = FUN_0142741c(param_1,uVar5,&local_4);
          uVar3 = (uint)uVar4;
          if (-1 < (int)uVar3) {
            if (local_4 < uVar2 - uVar7) {
              uVar3 = 0xfffffffa;
            }
            uVar4 = (ulong)uVar3;
          }
        }
      }
    }
  }
  else {
    uVar2 = 0xfffffffd;
    if (uVar7 == 3) {
      uVar2 = 0xfffffffa;
    }
    uVar4 = (ulong)uVar2;
  }
  return uVar4;
}


// === FUN_01427738 @ 0x01427738 (size=504) ===

undefined8 FUN_01427738(long param_1,int *param_2,uint param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_4 [4];
  
  iVar2 = *param_2;
  if (iVar2 == 2) {
    uVar1 = param_2[3];
    if (param_3 < uVar1) {
      *param_4 = param_2[2];
      param_2[3] = param_2[3] - param_3;
      param_2[2] = param_2[2] + param_3;
      if (param_2[4] == 0) {
        param_2[4] = *param_4;
      }
      *param_5 = param_3;
      uVar3 = 0;
    }
    else if (uVar1 == 0) {
      uVar1 = *(uint *)(param_1 + 5000);
      if (uVar1 < param_3) {
        uVar3 = FUN_01426fd8(param_1,param_2[1],uVar1,param_4,auStack_4,param_2 + 5);
        iVar2 = (int)uVar3;
        if (iVar2 < 0) {
          if (iVar2 == -0x83) {
            uVar3 = 0xfffffffa;
          }
          else if (iVar2 < -0x77) {
            uVar3 = 0xfffffff7;
          }
        }
        else {
          if (param_2[4] == 0) {
            param_2[4] = *param_4;
          }
          *param_5 = *(uint *)(param_1 + 5000);
          uVar3 = 0;
        }
      }
      else {
        uVar3 = FUN_01426fd8(param_1,param_2[1],uVar1,param_4,auStack_4,param_2 + 5);
        iVar2 = (int)uVar3;
        if (iVar2 < 0) {
          if (iVar2 == -0x83) {
            uVar3 = 0xfffffffa;
          }
          else if (iVar2 < -0x77) {
            uVar3 = 0xfffffff7;
          }
        }
        else {
          param_2[3] = *(int *)(param_1 + 5000) - param_3;
          param_2[2] = *param_4 + param_3;
          if (param_2[4] == 0) {
            param_2[4] = *param_4;
          }
          *param_5 = param_3;
          uVar3 = 0;
        }
      }
    }
    else {
      *param_4 = param_2[2];
      param_2[3] = 0;
      param_2[2] = 0;
      if (param_2[4] == 0) {
        param_2[4] = *param_4;
      }
      *param_5 = uVar1;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xfffffffa;
    if ((iVar2 != 3) && (uVar3 = 0xfffffffd, iVar2 == 1)) {
      uVar3 = FUN_01426fd8(param_1,param_2[1]);
      iVar2 = (int)uVar3;
      if (iVar2 < 0) {
        if (iVar2 == -0x83) {
          uVar3 = 0xfffffffa;
        }
        else if (iVar2 < -0x77) {
          uVar3 = 0xfffffff7;
        }
      }
      else {
        uVar3 = 0;
        if (param_2[4] == 0) {
          param_2[4] = *param_4;
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}


// === FUN_01427930 @ 0x01427930 (size=344) ===

ulong FUN_01427930(undefined8 param_1,int *param_2,int *param_3)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = *param_3;
  if (iVar1 == 2) {
    uVar2 = 0;
    if (param_3[4] != 0) {
      if (param_3[3] == 0) {
        if (*param_2 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (ulong)(param_3[1] & 2);
          if ((((uint)param_3[1] >> 1 & 1) != 0) &&
             (uVar2 = FUN_0144002c(param_1,*param_2,1,2), (int)uVar2 < 0)) {
            return uVar2;
          }
        }
        *param_2 = param_3[5];
        param_3[5] = 0;
      }
      else {
        uVar2 = (ulong)(param_3[1] & 2);
        if (((uint)param_3[1] >> 1 & 1) != 0) {
          uVar2 = FUN_0144002c(param_1,param_3[2] + -1,1,1,0);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          if ((*param_2 != 0) &&
             (uVar2 = FUN_0144002c(param_1,*param_2,1,2,param_3[4]), (int)uVar2 < 0)) {
            return uVar2;
          }
        }
        *param_2 = param_3[2] + -1;
      }
      param_3[4] = 0;
    }
  }
  else {
    uVar2 = 0;
    if (((iVar1 != 3) && (uVar2 = 0xfffffffd, iVar1 == 1)) && (uVar2 = 0, param_3[4] != 0)) {
      if (*param_2 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (ulong)(param_3[1] & 2);
        if ((((uint)param_3[1] >> 1 & 1) != 0) &&
           (uVar2 = FUN_0144002c(param_1,*param_2,1,2), (int)uVar2 < 0)) {
          return uVar2;
        }
      }
      *param_2 = param_3[5];
      param_3[5] = 0;
      param_3[4] = 0;
    }
  }
  return uVar2;
}


// === FUN_01427a88 @ 0x01427a88 (size=16) ===

void FUN_01427a88(long param_1)

{
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 2;
  return;
}


// === FUN_01427a98 @ 0x01427a98 (size=88) ===

undefined4 FUN_01427a98(long param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x1390) == 2) {
      uVar1 = FUN_014267b4(param_1,0);
    }
    *(undefined4 *)(param_1 + 0x1390) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x1390) = 1;
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_01427af0 @ 0x01427af0 (size=892) ===

ulong FUN_01427af0(long param_1,ulong param_2,uint param_3,int param_4)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined1 auStack_8 [4];
  int local_4;
  
  if (param_4 == 0) {
    return 0xfffffff7;
  }
  if ((int)param_2 != 0) {
    uVar10 = FUN_0143fbbc(param_1,param_2,1,auStack_8,&local_4);
    if ((int)uVar10 < 0) {
      return uVar10;
    }
    if (local_4 == 0) {
      return 0xfffffff7;
    }
    uVar10 = FUN_0144002c(param_1,param_2 & 0xffffffff,1,1,0);
    if ((int)uVar10 < 0) {
      return uVar10;
    }
  }
  if (*(int *)(param_1 + 0x804) == 3) {
    uVar10 = FUN_01425254(param_1,param_3,param_4,0);
    iVar6 = (int)uVar10;
  }
  else {
    uVar10 = FUN_0144002c(param_1,param_3,param_4,3,0);
    iVar6 = (int)uVar10;
  }
  if (iVar6 < 0) {
    return uVar10;
  }
  if (*(int *)(param_1 + 0x1390) == 2) {
LAB_01427e50:
    uVar10 = 0;
  }
  else {
    lVar1 = param_1 + 0x818;
    *(int *)(param_1 + 0x1378) = *(int *)(param_1 + 0x1378) + param_4;
    iVar6 = FUN_014261b4(lVar1,param_3,param_4);
    if (-1 < iVar6) {
      local_18 = 0;
      local_14 = 0;
      FUN_01425e20(lVar1,param_3,param_4,&local_18,&local_14);
      iVar6 = local_14;
      uVar11 = local_18;
      if (local_14 == 0) goto LAB_01427e50;
      bVar3 = false;
      if (local_18 < param_3) {
        iVar7 = FUN_01426338(lVar1,local_18,param_3 - local_18);
        if (iVar7 == -1) {
          bVar3 = true;
          goto LAB_01427bb4;
        }
        bVar5 = iVar7 == -2;
        uVar8 = param_4 + param_3;
        if (uVar8 < iVar6 + uVar11) {
          iVar7 = FUN_01426338(lVar1,uVar8,(iVar6 + uVar11) - uVar8);
          if (iVar7 == -1) {
            bVar3 = false;
            bVar4 = true;
            goto LAB_01427c7c;
          }
          goto LAB_01427bdc;
        }
        bVar3 = false;
        bVar4 = false;
LAB_01427c7c:
        if (bVar5) {
LAB_01427c80:
          if (*(int *)(param_1 + 0x1390) != 1) {
            uVar8 = FUN_014267b4(param_1,0);
            uVar11 = uVar8;
            if (0 < (int)uVar8) {
              uVar11 = 0;
            }
            if ((int)uVar8 < -0x77) {
              uVar11 = 0xfffffff7;
            }
            return (ulong)uVar11;
          }
          *(undefined4 *)(param_1 + 0x1390) = 2;
          goto LAB_01427e50;
        }
      }
      else {
LAB_01427bb4:
        uVar8 = param_4 + param_3;
        if (uVar8 < iVar6 + uVar11) {
          iVar7 = FUN_01426338(lVar1,uVar8,(iVar6 + uVar11) - uVar8);
          if (iVar7 != -1) {
            bVar5 = false;
LAB_01427bdc:
            bVar4 = false;
            if (iVar7 != -2) goto LAB_01427c7c;
            goto LAB_01427c80;
          }
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
      }
      iVar7 = FUN_01425f70(lVar1,uVar11,iVar6);
      lVar2 = param_1 + 0xdc8;
      iVar6 = FUN_014261b4(lVar2,uVar11,iVar6);
      if (-1 < iVar6) {
        local_c = 0;
        FUN_01425ed0(lVar1,param_3,param_4,&local_10,&local_c);
        iVar6 = local_14;
        uVar11 = local_18;
        iVar9 = FUN_01425f70(lVar1,local_18,local_14);
        if (iVar9 == 1) {
          if ((bool)(bVar3 | bVar4)) {
            iVar6 = FUN_01425fd4(lVar2,uVar11,iVar6);
            goto joined_r0x01427dac;
          }
        }
        else {
          if (bVar3) {
            iVar7 = iVar7 + -1;
            iVar6 = FUN_01425fd4(lVar2,uVar11,local_10 - uVar11);
            if (iVar6 < 0) goto LAB_01427e44;
          }
          if (bVar4) {
            iVar6 = FUN_01425fd4(lVar2,local_10 + local_c,
                                 (local_18 + local_14) - (local_10 + local_c));
joined_r0x01427dac:
            iVar7 = iVar7 + -1;
            if (iVar6 < 0) goto LAB_01427e44;
          }
        }
        *(int *)(param_1 + 0x137c) = *(int *)(param_1 + 0x137c) + iVar7;
        goto LAB_01427e50;
      }
    }
LAB_01427e44:
    uVar10 = 0xfffffff7;
  }
  return uVar10;
}


// === FUN_01427e6c @ 0x01427e6c (size=128) ===

int FUN_01427e6c(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = FUN_01427930();
  if (-1 < iVar1) {
    if (*param_3 == 2) {
      if ((param_3[3] != 0) && (iVar1 = FUN_01427af0(param_1,0,param_3[2]), 0 < iVar1)) {
        iVar1 = 0;
      }
    }
    else if ((*param_3 & 0xfffffffd) != 1) {
      iVar1 = -3;
    }
    FUN_014274dc(param_3);
  }
  return iVar1;
}


// === FUN_0142815c @ 0x0142815c (size=220) ===

undefined8
FUN_0142815c(undefined8 param_1,uint param_2,undefined4 param_3,int *param_4,uint *param_5)

{
  undefined8 uVar1;
  uint local_8;
  int local_4;
  
  uVar1 = FUN_014401bc(param_1,1,&local_4);
  if (-1 < (int)uVar1) {
    if (param_2 < 2) {
      uVar1 = 0xfffffff7;
    }
    else if (param_2 < local_4 + 2U) {
      uVar1 = FUN_0143fbbc(param_1,param_2,param_3,param_4,param_5);
      if (-1 < (int)uVar1) {
        if (*param_4 == 0) {
          uVar1 = 0xfffffff7;
        }
        else if (*param_5 == 0) {
          uVar1 = 0xfffffff7;
        }
        else {
          uVar1 = FUN_014401bc(param_1,0,&local_8);
          if ((-1 < (int)uVar1) && (uVar1 = 0, local_8 <= *param_5)) {
            *param_5 = 0;
          }
        }
      }
    }
    else {
      uVar1 = 0xfffffff7;
    }
  }
  return uVar1;
}


// === FUN_01428258 @ 0x01428258 (size=32) ===

void FUN_01428258(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_0144002c(param_1,param_2,1,2,param_3);
  return;
}


// === FUN_01428278 @ 0x01428278 (size=28) ===

void FUN_01428278(void)

{
  FUN_0144002c();
  return;
}


// === FUN_01428294 @ 0x01428294 (size=100) ===

undefined1 * FUN_01428294(int param_1)

{
  undefined1 *puVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  
  piVar3 = (int *)&DAT_01ff0040;
  lVar4 = 10;
  lVar2 = 0;
  do {
    if (*piVar3 == param_1) {
      return &DAT_01ff0040 + lVar2 * 0x14;
    }
    if (*piVar3 == 0) {
      lVar4 = lVar2;
    }
    lVar2 = lVar2 + 1;
    piVar3 = piVar3 + 5;
  } while (lVar2 != 10);
  puVar1 = &DAT_01ff0040 + lVar4 * 0x14;
  if (lVar4 == 10) {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}


// === FUN_01428350 @ 0x01428350 (size=56) ===

undefined8 FUN_01428350(undefined8 param_1,undefined4 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_01428294();
  if (lVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    *param_2 = *(undefined4 *)(lVar1 + 8);
    uVar2 = 1;
  }
  return uVar2;
}


// === FUN_01428388 @ 0x01428388 (size=56) ===

undefined8 FUN_01428388(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_01428294();
  if (lVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    *param_2 = *(undefined8 *)(lVar1 + 4);
    uVar2 = 1;
  }
  return uVar2;
}


// === FUN_014283c0 @ 0x014283c0 (size=68) ===

undefined8 FUN_014283c0(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_01428294();
  if (lVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    *param_2 = *(undefined4 *)(lVar1 + 0xc);
    *param_3 = *(undefined4 *)(lVar1 + 0x10);
    uVar2 = 1;
  }
  return uVar2;
}


// === FUN_01428404 @ 0x01428404 (size=8) ===

undefined8 FUN_01428404(void)

{
  return 1;
}


// === FUN_01428414 @ 0x01428414 (size=16) ===

undefined8 FUN_01428414(undefined8 param_1,undefined4 *param_2)

{
  *param_2 = 0x2000;
  return 1;
}


// === FUN_01428424 @ 0x01428424 (size=8) ===

undefined8 FUN_01428424(void)

{
  return 0xfffffff6;
}


// === FUN_0142842c @ 0x0142842c (size=4) ===

void FUN_0142842c(void)

{
  return;
}


// === FUN_01428430 @ 0x01428430 (size=32) ===

undefined4 FUN_01428430(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_01424cc0();
  uVar2 = 0xfffffff6;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}


// === FUN_01428450 @ 0x01428450 (size=32) ===

undefined4 FUN_01428450(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_01424de0();
  uVar2 = 0xfffffff6;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}


// === FUN_01428470 @ 0x01428470 (size=164) ===

undefined8 FUN_01428470(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  
  if (param_4 == 1) {
    puVar2 = &DAT_0191f828;
  }
  else {
    if (param_4 != 2) {
      return 0xfffffffd;
    }
    puVar2 = &DAT_0191f628;
  }
  if (param_3 != 0) {
    param_3 = param_2 + param_3;
    do {
      iVar1 = FUN_01424de0(param_1,param_2,1,puVar2);
      if (iVar1 != 0) {
        return 0xfffffff6;
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return 1;
}


// === FUN_01428514 @ 0x01428514 (size=32) ===

undefined4 FUN_01428514(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_01424f00();
  uVar2 = 0xfffffff2;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}


// === FUN_01428534 @ 0x01428534 (size=56) ===

uint FUN_01428534(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  
  pbVar2 = param_1 + 10;
  uVar1 = (uint)*param_1;
  if (uVar1 == 0xe5) {
    uVar1 = 5;
  }
  do {
    param_1 = param_1 + 1;
    uVar1 = (uint)*param_1 + ((uVar1 & 1) << 7 | uVar1 >> 1) & 0xff;
  } while (param_1 != pbVar2);
  return uVar1;
}


// === FUN_0142856c @ 0x0142856c (size=84) ===

void FUN_0142856c(long param_1,long param_2)

{
  FUN_0190b780(param_2,param_1 + 1,10);
  FUN_0190b780(param_2 + 10,param_1 + 0xe,0xc);
  FUN_0190b780(param_2 + 0x16,param_1 + 0x1c,4);
  *(undefined2 *)(param_2 + 0x1a) = 0;
  return;
}


// === FUN_014285c0 @ 0x014285c0 (size=152) ===

undefined8 FUN_014285c0(undefined8 param_1,int *param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  int local_8;
  int local_4;
  
  local_8 = *param_2;
  uVar3 = 0;
  while( true ) {
    iVar1 = local_8;
    if (local_8 == 0) {
      return 0xfffffff7;
    }
    uVar2 = FUN_0142815c(param_1,local_8,0xffffffff,&local_4,&local_8);
    if ((int)uVar2 < 0) break;
    if (param_3 < uVar3 + local_4) {
      *param_4 = (iVar1 + param_3) - uVar3;
      return 0;
    }
    uVar3 = uVar3 + local_4;
  }
  return uVar2;
}


// === FUN_01428658 @ 0x01428658 (size=428) ===

undefined8 FUN_01428658(long param_1,undefined8 *param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_210;
  uint local_20c;
  int local_208;
  uint local_204;
  char local_200 [8];
  char acStack_1f8 [8];
  undefined8 local_1f0 [62];
  
  local_210 = 0;
  uVar3 = FUN_014405e4(param_1,&local_210);
  if (-1 < (int)uVar3) {
    local_208 = *(int *)(param_1 + 0x7ec);
    if (local_208 == 0) {
      uVar8 = *(uint *)(param_1 + 0x7e8);
    }
    else {
      uVar8 = local_210 >> 5;
    }
    uVar7 = uVar8;
    if (0xf < uVar8) {
      uVar7 = 0x10;
    }
    do {
      iVar2 = local_208;
      uVar6 = 0;
      while (uVar6 < uVar8) {
        local_204 = 0;
        uVar3 = FUN_014402e4(param_1,iVar2,uVar6,uVar7,local_200,&local_204);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        if (uVar7 != 0) {
          pcVar4 = local_200;
          uVar1 = uVar6 + uVar7;
          uVar5 = 0;
          do {
            if (*pcVar4 == '\0') {
              return 0xfffffffc;
            }
            if (((local_204 >> (ulong)((uint)uVar5 & 0x1f) & 1) == 0) &&
               ((pcVar4[0xb] & 0xdfU) == 8)) {
              uVar3 = *(undefined8 *)(local_200 + uVar5 * 0x20 + 8);
              *param_2 = *(undefined8 *)(local_200 + uVar5 * 0x20);
              param_2[1] = uVar3;
              uVar3 = local_1f0[uVar5 * 4 + 1];
              param_2[2] = local_1f0[uVar5 * 4];
              param_2[3] = uVar3;
              *param_3 = iVar2;
              *param_4 = uVar6;
              return 0;
            }
            uVar5 = (ulong)((uint)uVar5 + 1);
            uVar6 = uVar6 + 1;
            pcVar4 = pcVar4 + 0x20;
          } while (uVar1 != uVar6);
          uVar6 = uVar1;
        }
      }
      if (iVar2 == 0) {
        return 0xfffffffc;
      }
      local_208 = 0;
      uVar3 = FUN_0142815c(param_1,iVar2,0x20,&local_20c,&local_208);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if (1 < local_20c) {
        local_208 = iVar2 + 1;
      }
    } while (local_208 != 0);
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}


// === FUN_01428804 @ 0x01428804 (size=416) ===

undefined8 FUN_01428804(undefined8 param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  undefined1 auStack_20 [11];
  char local_15;
  
  local_30 = 0;
  uVar4 = FUN_014405e4(param_1,&local_30);
  uVar2 = local_30;
  if (-1 < (int)uVar4) {
    uVar1 = local_30 >> 5;
    iVar5 = 0x7f;
    do {
      if (param_4 == 0) {
        local_28 = *param_2;
        if (local_28 == param_3) {
          return 0;
        }
        do {
          uVar3 = local_28;
          if (local_28 == 0) {
            return 0xfffffff7;
          }
          uVar4 = FUN_0142815c(param_1,local_28,0x20,&local_2c,&local_28);
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          if ((uVar3 < param_3) && (param_3 < uVar3 + local_2c)) {
            param_3 = param_3 - 1;
            goto LAB_014288a8;
          }
        } while (local_28 != param_3);
        param_3 = local_2c + -1 + uVar3;
LAB_014288a8:
        if (uVar2 < 0x20) {
          return 0xfffffff7;
        }
        param_4 = uVar1;
      }
      param_4 = param_4 - 1;
      local_24 = 0;
      uVar4 = FUN_014402e4(param_1,param_3,param_4,1,auStack_20,&local_24);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      if (local_24 == 1) {
        return 0;
      }
      if (local_15 != '\x0f') {
        return 0;
      }
      uVar4 = FUN_01440418(param_1,param_3,param_4,1,2);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    uVar4 = 0;
  }
  return uVar4;
}


// === FUN_014289a4 @ 0x014289a4 (size=240) ===

ulong FUN_014289a4(long param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  ulong uVar2;
  int local_34 [3];
  undefined1 auStack_28 [28];
  undefined1 auStack_c [4];
  int local_8;
  uint local_4;
  
  local_8 = 0;
  local_34[0] = param_2;
  uVar2 = FUN_0142741c(param_1,0,&local_8);
  if (-1 < (int)uVar2) {
    if (local_8 == 0) {
      uVar2 = 0xfffffffa;
    }
    else {
      local_4 = 0;
      uVar2 = FUN_014405e4(param_1,&local_4);
      if (-1 < (int)uVar2) {
        FUN_014274dc(auStack_28);
        uVar2 = FUN_014274f4(param_1,0,auStack_28,0);
        if ((((-1 < (int)uVar2) &&
             (uVar2 = FUN_01427738(param_1,auStack_28,1,param_3,auStack_c), -1 < (int)uVar2)) &&
            (uVar2 = FUN_01440418(param_1,*param_3,0,local_4 >> 5,1), -1 < (int)uVar2)) &&
           ((local_34[0] == 0 ||
            (uVar2 = FUN_0143f874(param_1,2,param_1 + 0x4a8,0), -1 < (int)uVar2)))) {
          uVar1 = FUN_01427e6c(param_1,local_34,auStack_28);
          if (0 < (int)uVar1) {
            uVar1 = 0;
          }
          uVar2 = (ulong)uVar1;
        }
      }
    }
  }
  return uVar2;
}


// === FUN_01428a94 @ 0x01428a94 (size=72) ===

undefined8 FUN_01428a94(undefined8 param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0190ca00(param_1,s_NO_NAME_0191fa28);
  if (iVar1 == 0) {
    *param_2 = 0;
  }
  else {
    FUN_0190cb00(param_2,param_1);
  }
  return 1;
}


// === FUN_01428adc @ 0x01428adc (size=152) ===

void FUN_01428adc(long param_1,long param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    FUN_0190b780(param_1,param_2,0xb);
    *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
    *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0xd);
    *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_2 + 0xe);
    *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 0x10);
    *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_2 + 0x12);
    *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 0x16);
    *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x18);
  }
  if (param_3 != (undefined4 *)0x0) {
    *(short *)(param_1 + 0x1a) = (short)*param_3;
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)((long)param_3 + 2);
    uVar1 = FUN_0143a658(*(undefined8 *)(param_3 + 2));
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
  }
  return;
}


// === FUN_01428b74 @ 0x01428b74 (size=1584) ===

undefined8
FUN_01428b74(long param_1,int *param_2,undefined8 param_3,undefined8 param_4,int *param_5,
            uint *param_6,long param_7)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint local_2ac;
  uint local_288;
  undefined1 auStack_278 [10];
  undefined1 auStack_26e [12];
  undefined1 auStack_262 [10];
  undefined1 auStack_258 [36];
  uint local_234;
  byte local_230;
  undefined1 auStack_22f [10];
  undefined1 local_225;
  undefined1 local_223;
  undefined1 auStack_222 [14];
  undefined1 auStack_214 [8];
  uint local_20c;
  int local_208;
  uint local_204;
  char local_200 [512];
  
  FUN_01428adc(auStack_258,param_3,param_4);
  uVar5 = FUN_0143a98c(param_1,*param_2);
  if (uVar5 == 0xffffffff) {
    uVar5 = 0;
  }
  FUN_0143a97c(param_1);
  local_234 = 0;
  uVar8 = FUN_014405e4(param_1,&local_234);
  if (-1 < (int)uVar8) {
    uVar12 = 1;
    if (param_7 != 0) {
      iVar6 = FUN_0143df34(param_7);
      uVar12 = iVar6 + 1;
    }
    local_208 = *param_2;
    if (local_208 == 0) {
      uVar16 = *(uint *)(param_1 + 0x7e8);
    }
    else {
      uVar16 = local_234 >> 5;
    }
    uVar15 = uVar16;
    if (0xf < uVar16) {
      uVar15 = 0x10;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar5 / uVar15;
    }
    uVar11 = uVar11 * uVar15;
    uVar5 = 0;
    do {
      iVar6 = local_208;
      uVar13 = uVar5 + uVar16;
      if (uVar11 < uVar13) {
        uVar5 = uVar11 - uVar5;
        goto LAB_01429100;
      }
      if (local_208 == 0) break;
      local_208 = 0;
      uVar8 = FUN_0142815c(param_1,iVar6,0x20,&local_20c,&local_208);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      if (1 < local_20c) {
        local_208 = iVar6 + 1;
      }
      uVar5 = uVar13;
    } while (local_208 != 0);
    local_208 = *param_2;
    uVar5 = 0;
    uVar11 = uVar13;
LAB_01429100:
    bVar3 = false;
    local_288 = 0;
    local_2ac = 0;
    iVar6 = 1;
    uVar13 = 0;
    iVar14 = local_208;
    do {
      while (iVar7 = iVar14, uVar5 < uVar16) {
        local_204 = 0;
        uVar8 = FUN_014402e4(param_1,iVar7,uVar5,uVar15,local_200,&local_204);
        if ((int)uVar8 < 0) {
          return uVar8;
        }
        iVar14 = iVar7;
        if (uVar15 != 0) {
          pcVar9 = local_200;
          uVar1 = uVar15 + uVar11;
          uVar10 = 0;
          do {
            if (*pcVar9 == '\0') {
              if (uVar13 == 0) {
                if (bVar3) {
                  iVar6 = iVar7;
                  local_2ac = uVar5;
                }
                else {
                  bVar3 = true;
                  iVar6 = iVar7;
                  local_2ac = uVar5;
                  local_288 = uVar11;
                }
              }
              if (uVar12 - uVar13 <= uVar16 - uVar5) {
                uVar13 = uVar12;
                goto LAB_01428d64;
              }
              uVar5 = uVar13 + (uVar16 - uVar5);
              uVar13 = uVar5;
              if (uVar12 <= uVar5) goto LAB_01428d64;
              if (iVar7 == 0) {
                return 0xfffffffa;
              }
              uVar15 = uVar12 - uVar5;
              iVar14 = uVar11 - uVar5;
              goto LAB_01428e34;
            }
            uVar2 = local_204 >> (ulong)(uVar10 & 0x1f);
            if ((uVar2 & 1) == 0) {
              uVar13 = uVar2 & 1;
            }
            else {
              if (uVar13 == 0) {
                if (bVar3) {
                  iVar6 = iVar7;
                  local_2ac = uVar5;
                }
                else {
                  bVar3 = true;
                  iVar6 = iVar7;
                  local_2ac = uVar5;
                  local_288 = uVar11;
                }
              }
              uVar13 = uVar13 + 1;
              if (uVar12 == uVar13) goto LAB_01428d64;
            }
            uVar11 = uVar11 + 1;
            uVar10 = uVar10 + 1;
            uVar5 = uVar5 + 1;
            pcVar9 = pcVar9 + 0x20;
          } while (uVar1 != uVar11);
          uVar11 = uVar1;
        }
      }
      if (iVar7 == 0) goto LAB_01428d64;
      local_208 = 0;
      uVar8 = FUN_0142815c(param_1,iVar7,0x20,&local_20c,&local_208);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      if (1 < local_20c) {
        local_208 = iVar7 + 1;
      }
      uVar5 = 0;
      iVar14 = local_208;
    } while (local_208 != 0);
    if (uVar13 < uVar12) {
LAB_01428d70:
      uVar15 = uVar12 - uVar13;
      iVar14 = uVar11 - uVar13;
      uVar5 = uVar13;
      while( true ) {
        local_208 = 0;
        uVar8 = FUN_014289a4(param_1,iVar7,&local_208);
        if ((int)uVar8 < 0) break;
        if (local_208 == 0) {
          if (uVar5 < uVar12) {
            return 0xfffffffa;
          }
          uVar13 = uVar5;
          goto LAB_01428ee4;
        }
        if (uVar5 == 0) {
          local_2ac = 0;
          iVar6 = local_208;
          if (!bVar3) {
            bVar3 = true;
            local_288 = iVar14 + uVar5;
          }
        }
        uVar13 = uVar12;
        if (uVar15 <= uVar16) goto LAB_01428ee4;
        uVar5 = uVar5 + uVar16;
        uVar15 = uVar15 - uVar16;
        iVar7 = local_208;
      }
    }
    else {
LAB_01428ee4:
      iVar14 = uVar13 - 1;
      if (iVar14 != 0) {
        uVar4 = FUN_01428534(auStack_258);
        if (iVar6 == 0) {
          uVar5 = *(uint *)(param_1 + 0x7e8);
        }
        else {
          uVar5 = local_234 >> 5;
        }
LAB_01428ff0:
        for (; local_2ac < uVar5; local_2ac = local_2ac + 1) {
          if (iVar14 == 0) goto LAB_01429044;
          iVar7 = FUN_0143df34(param_7);
          if (iVar7 < 1 || iVar7 < iVar14) {
            return 0xfffffffc;
          }
          func_0x0005bcc8(&local_230,0,0x20);
          local_225 = 0xf;
          local_230 = (byte)iVar14 | (iVar14 == iVar7) << 6;
          local_223 = uVar4;
          func_0x0005bcc8(auStack_278,0xff,0x1a);
          FUN_01440a0c(auStack_278,param_7 + (long)((iVar14 + -1) * 0xd) * 2,0xd);
          FUN_0190b780(auStack_22f,auStack_278,10);
          FUN_0190b780(auStack_222,auStack_26e,0xc);
          FUN_0190b780(auStack_214,auStack_262,4);
          uVar8 = FUN_014403ac(param_1,iVar6,local_2ac,1,&local_230);
          if ((int)uVar8 < 0) {
            return uVar8;
          }
          iVar14 = iVar14 + -1;
        }
        if (iVar6 != 0) {
          local_208 = 0;
          uVar8 = FUN_0142815c(param_1,iVar6,0x20,&local_20c,&local_208);
          if ((int)uVar8 < 0) {
            return uVar8;
          }
          if (1 < local_20c) {
            local_208 = iVar6 + 1;
          }
          if (local_208 != 0) {
            local_2ac = 0;
            iVar6 = local_208;
            goto LAB_01428ff0;
          }
        }
        return 0xfffffffd;
      }
LAB_01429044:
      uVar8 = FUN_014403ac(param_1,iVar6,local_2ac,1,auStack_258);
      if (-1 < (int)uVar8) {
        *param_5 = iVar6;
        *param_6 = local_2ac;
        FUN_0143a970(param_1,*param_2,local_288);
        uVar8 = 0;
      }
    }
  }
  return uVar8;
LAB_01428e34:
  uVar11 = iVar14 + uVar5;
  local_208 = 0;
  uVar8 = FUN_0142815c(param_1,iVar7,0x20,&local_20c,&local_208);
  if ((int)uVar8 < 0) {
    return uVar8;
  }
  if (1 < local_20c) {
    local_208 = iVar7 + 1;
  }
  if (local_208 == 0) {
    uVar13 = uVar5;
LAB_01428d64:
    if (uVar13 < uVar12) {
      if (iVar7 == 0) {
        return 0xfffffffa;
      }
      goto LAB_01428d70;
    }
  }
  else {
    uVar13 = uVar12;
    if (uVar16 < uVar15) goto code_r0x01428e28;
  }
  goto LAB_01428ee4;
code_r0x01428e28:
  uVar5 = uVar5 + uVar16;
  uVar15 = uVar15 - uVar16;
  iVar7 = local_208;
  goto LAB_01428e34;
}


// === FUN_014291a4 @ 0x014291a4 (size=12) ===

void FUN_014291a4(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// === FUN_014291b0 @ 0x014291b0 (size=224) ===

undefined8 FUN_014291b0(undefined8 param_1,int *param_2,int param_3)

{
  undefined8 uVar1;
  int local_8;
  int local_4;
  
  local_8 = 0;
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    if ((*param_2 != 0) && (*param_2 + param_2[1] != param_3)) {
      uVar1 = FUN_01427af0(param_1,0);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      *param_2 = 0;
      param_2[1] = 0;
    }
    uVar1 = FUN_0142815c(param_1,param_3,0xffffffff,&local_4,&local_8);
    if ((int)uVar1 < 0) break;
    if (*param_2 == 0) {
      *param_2 = param_3;
      param_2[1] = local_4;
      param_3 = local_8;
    }
    else {
      param_2[1] = param_2[1] + local_4;
      param_3 = local_8;
    }
  }
  return uVar1;
}


// === FUN_01429290 @ 0x01429290 (size=72) ===

undefined8 FUN_01429290(undefined8 param_1,int *param_2)

{
  undefined8 uVar1;
  
  if (*param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_01427af0(param_1,0,*param_2,param_2[1]);
  if (-1 < (int)uVar1) {
    *param_2 = 0;
    param_2[1] = 0;
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_014292d8 @ 0x014292d8 (size=72) ===

void FUN_014292d8(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1[1] == -1) {
    *param_2 = *param_1;
    *param_3 = 0;
  }
  else {
    *param_2 = param_1[0x83];
    uVar2 = -param_1[1];
    uVar1 = param_1[1] & 0xf;
    if (-1 < (int)uVar2) {
      uVar1 = -(uVar2 & 0xf);
    }
    *param_3 = uVar1 + param_1[0x86] * 0x10;
  }
  return;
}


// === FUN_01429320 @ 0x01429320 (size=132) ===

void FUN_01429320(long param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  *param_3 = *param_2;
  bVar3 = *(byte *)(param_3 + 0x87);
  *(byte *)(param_3 + 0x87) = bVar3 & 0xfe;
  param_3[1] = -1;
  param_3[0x83] = *param_2;
  param_3[0x84] = 0;
  param_3[0x86] = 0;
  param_3[0x85] = 0;
  *(byte *)(param_3 + 0x87) = bVar3 & 0xfa;
  if ((*(uint *)(param_1 + 0x804) < 2) && (*param_2 == 0)) {
    *(byte *)(param_3 + 0x87) = *(byte *)(param_3 + 0x87) | 2;
    iVar2 = *(int *)(param_1 + 0x7e8);
    iVar1 = iVar2 + 0xf;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    param_3[0x84] = iVar1 >> 4;
  }
  else {
    *(byte *)(param_3 + 0x87) = *(byte *)(param_3 + 0x87) & 0xfd;
  }
  return;
}


// === FUN_014293a4 @ 0x014293a4 (size=864) ===

ulong FUN_014293a4(long param_1,int *param_2,long *param_3,uint *param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_8;
  int local_4;
  
  bVar2 = *(byte *)(param_2 + 0x87);
  if ((bVar2 >> 2 & 1) != 0) {
    return 0xfffffffc;
  }
  iVar7 = *(int *)(param_1 + 0x800);
  iVar4 = param_2[1];
  if (iVar4 == -1) {
    iVar9 = 0;
  }
  else {
    iVar9 = iVar4 + 1;
    if (iVar9 < 0) goto LAB_01429534;
  }
  if ((bVar2 >> 1 & 1) == 0) {
    iVar6 = iVar7 * param_2[0x84];
  }
  else {
    iVar6 = param_2[0x84];
  }
  if (iVar4 == -1) {
    iVar8 = 0;
    if (iVar6 * 0x10 <= iVar9) goto LAB_01429428;
    iVar4 = 0;
  }
  else {
    uVar3 = iVar4 + param_2[0x86] * -0x10;
    uVar1 = uVar3 & 0xf;
    if (-1 < (int)-uVar3) {
      uVar1 = -(-uVar3 & 0xf);
    }
    iVar8 = uVar3 - uVar1;
    if ((iVar9 < iVar8) || (iVar8 + iVar6 * 0x10 <= iVar9)) {
LAB_01429428:
      if ((bVar2 & 2) != 0) goto LAB_01429534;
      if (iVar4 != iVar9) {
        if (iVar9 < iVar4) {
          iVar6 = *param_2;
          iVar8 = 0;
        }
        else {
          iVar6 = param_2[0x83];
        }
        while (iVar6 != 0) {
          uVar5 = FUN_0142815c(param_1,iVar6,0x20,&local_4,&local_8);
          if ((int)uVar5 < 0) goto LAB_014296a8;
          iVar4 = iVar7 * local_4;
          if ((iVar8 <= iVar9) && (iVar9 < iVar8 + iVar4 * 0x10)) {
            iVar7 = iVar9 + 0xf;
            if (-1 < iVar9) {
              iVar7 = iVar9;
            }
            iVar4 = iVar8 + 0xf;
            if (-1 < iVar8) {
              iVar4 = iVar8;
            }
            iVar7 = (iVar7 >> 4) - (iVar4 >> 4);
            if (iVar6 != param_2[0x83]) goto LAB_014294e0;
            goto LAB_01429594;
          }
          iVar8 = iVar8 + iVar4 * 0x10;
          iVar6 = local_8;
        }
        goto LAB_01429534;
      }
      iVar4 = iVar9;
    }
  }
  iVar6 = param_2[0x83];
  local_4 = param_2[0x84];
  local_8 = param_2[0x85];
  iVar7 = iVar9 + 0xf;
  if (-1 < iVar9) {
    iVar7 = iVar9;
  }
  iVar8 = iVar4 + 0xf;
  if (-1 < iVar4) {
    iVar8 = iVar4;
  }
  iVar7 = ((iVar7 >> 4) - (iVar8 >> 4)) + param_2[0x86];
LAB_01429594:
  if (param_2[0x86] == iVar7) {
    param_2[0x83] = iVar6;
    param_2[0x84] = local_4;
    param_2[0x85] = local_8;
    param_2[1] = iVar9;
    if ((*(byte *)(param_2 + 0x87) & 1) == 0) goto LAB_014294fc;
  }
  else {
LAB_014294e0:
    param_2[0x83] = iVar6;
    param_2[0x84] = local_4;
    param_2[0x85] = local_8;
    param_2[0x86] = iVar7;
    param_2[1] = iVar9;
LAB_014294fc:
    param_2[0x82] = 0;
    uVar5 = FUN_014402e4(param_1,iVar6,iVar7 << 4,0x10,param_2 + 2,param_2 + 0x82);
    if ((int)uVar5 < 0) {
      *(byte *)(param_2 + 0x87) = *(byte *)(param_2 + 0x87) & 0xfe;
LAB_014296a8:
      if ((int)uVar5 != -3) {
        return uVar5;
      }
      goto LAB_01429534;
    }
    *(byte *)(param_2 + 0x87) = *(byte *)(param_2 + 0x87) | 1;
  }
  *(byte *)(param_2 + 0x87) = *(byte *)(param_2 + 0x87) & 0xfb;
  uVar1 = param_2[1];
  if (uVar1 != 0xfffffffd) {
    if ((int)uVar1 < 0) {
      return (ulong)uVar1;
    }
    if ((*(byte *)(param_2 + 0x87) >> 2 & 1) != 0) {
      return 0xfffffffd;
    }
    if ((*(byte *)(param_2 + 0x87) & 1) == 0) {
      param_2[0x82] = 0;
      uVar5 = FUN_014402e4(param_1,param_2[0x83],param_2[0x86] << 4,0x10,param_2 + 2,param_2 + 0x82)
      ;
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      *(byte *)(param_2 + 0x87) = *(byte *)(param_2 + 0x87) | 1;
    }
    uVar3 = -param_2[1];
    uVar1 = param_2[1] & 0xf;
    if (-1 < (int)uVar3) {
      uVar1 = -(uVar3 & 0xf);
    }
    *param_3 = (long)param_2 +
               (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5) + 8;
    *param_4 = (uint)param_2[0x82] >> (ulong)(uVar1 & 0x1f) & 1;
    return 0;
  }
LAB_01429534:
  *(byte *)(param_2 + 0x87) = *(byte *)(param_2 + 0x87) | 4;
  return 0xfffffffc;
}


// === FUN_01429704 @ 0x01429704 (size=1028) ===

int FUN_01429704(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                undefined4 *param_6,undefined8 param_7,undefined8 param_8,int *param_9)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_548 [16];
  undefined1 auStack_538 [32];
  undefined1 auStack_518 [16];
  undefined1 auStack_508 [16];
  undefined1 auStack_4f8 [16];
  undefined1 auStack_4e8 [16];
  undefined1 *local_4d8;
  undefined1 *local_4d0;
  undefined1 *local_4c8;
  undefined1 *local_4c0;
  uint local_4b8 [32];
  short local_438 [262];
  int local_22c;
  byte *local_228;
  undefined1 auStack_220 [544];
  
  if (param_9 != (int *)0x0) {
    func_0x0005bcc8(local_4b8,0,0x80);
    local_4d8 = auStack_4e8;
    local_4d0 = auStack_4f8;
    local_4c8 = auStack_508;
    local_4c0 = auStack_518;
    FUN_0143e064(param_4,&local_4d8,4);
  }
  FUN_01429320(param_1,param_2,auStack_220);
  local_438[0] = 0;
  uVar11 = 0;
  bVar1 = false;
  bVar3 = 0;
  iVar12 = 0;
  iVar8 = -4;
LAB_0142993c:
  local_22c = 0;
  iVar7 = FUN_014293a4(param_1,auStack_220,&local_228,&local_22c);
  pbVar5 = local_228;
  if (-1 < iVar7) {
    bVar6 = *local_228;
    if (bVar6 == 0) goto LAB_01429ac4;
    if (local_22c == 1) {
      local_438[0] = 0;
      bVar1 = false;
    }
    else {
      if ((local_228[0xb] & 0xdf) == 8) {
        local_438[0] = 0;
        bVar1 = false;
        goto LAB_0142993c;
      }
      if (local_228[0xb] == 0xf) {
        if ((bVar6 >> 6 & 1) == 0) {
          if (bVar1) goto LAB_0142993c;
          if (local_438[0] == 0) {
            bVar1 = true;
            goto LAB_0142993c;
          }
          if ((local_228[0xd] != bVar3) || ((uint)bVar6 != uVar11 - 1)) {
            local_438[0] = 0;
            bVar1 = true;
          }
          uVar11 = uVar11 - 1;
        }
        else {
          local_438[0] = 0;
          bVar3 = local_228[0xd];
          uVar11 = *local_228 & 0x3f;
          bVar1 = 0x14 < uVar11;
        }
        if (!bVar1) {
          FUN_0142856c(local_228,auStack_538);
          FUN_0143e240(local_438,auStack_538);
        }
        goto LAB_0142993c;
      }
      if ((local_438[0] != 0) &&
         ((bVar1 || uVar11 != 1 || (bVar6 = FUN_01428534(local_228), bVar3 != bVar6)))) {
        local_438[0] = 0;
      }
      if ((param_9 != (int *)0x0) &&
         (iVar7 = FUN_0143e108(pbVar5,param_4 + 8,&local_4d8,4), 0 < iVar7)) {
        if (iVar7 < 0x401) {
          uVar4 = iVar7 - 1;
          uVar9 = iVar7 + 0x1e;
          if (-1 < (int)uVar4) {
            uVar9 = uVar4;
          }
          uVar2 = uVar4 & 0x1f;
          if (-1 < (int)-uVar4) {
            uVar2 = -(-uVar4 & 0x1f);
          }
          local_4b8[(int)uVar9 >> 5] = 1 << (ulong)(uVar2 & 0x1f) | local_4b8[(int)uVar9 >> 5];
        }
        if (iVar12 < iVar7) {
          iVar12 = iVar7;
        }
      }
      if (iVar8 != 0) {
        if (param_3 == 0) {
          iVar7 = func_0x0005be70(param_4,local_228,0xb);
          if (iVar7 == 0) {
            if (local_438[0] != 0) {
              FUN_0143dce0(param_4,auStack_548);
              FUN_01440d3c(auStack_548,auStack_538,0xc);
              iVar8 = FUN_01440874(local_438,auStack_538);
              if (iVar8 != 0) {
                return -3;
              }
            }
            goto LAB_014298a8;
          }
        }
        else {
          iVar7 = FUN_01440874(local_438,param_3);
          if (iVar7 == 0) {
LAB_014298a8:
            pbVar5 = local_228;
            FUN_0190b780(param_5,local_228,0xb);
            *(byte *)(param_5 + 0xb) = pbVar5[0xb];
            *(byte *)(param_5 + 0xc) = pbVar5[0xc];
            *(byte *)(param_5 + 0xd) = pbVar5[0xd];
            *(undefined2 *)(param_5 + 0xe) = *(undefined2 *)(pbVar5 + 0xe);
            *(undefined2 *)(param_5 + 0x10) = *(undefined2 *)(pbVar5 + 0x10);
            *(undefined2 *)(param_5 + 0x12) = *(undefined2 *)(pbVar5 + 0x12);
            *(undefined2 *)(param_5 + 0x16) = *(undefined2 *)(pbVar5 + 0x16);
            *(undefined2 *)(param_5 + 0x18) = *(undefined2 *)(pbVar5 + 0x18);
            if (param_6 != (undefined4 *)0x0) {
              *param_6 = CONCAT22(*(undefined2 *)(pbVar5 + 0x14),*(undefined2 *)(pbVar5 + 0x1a));
              param_6[1] = 0;
              *(ulong *)(param_6 + 2) = (ulong)*(uint *)(pbVar5 + 0x1c);
            }
            FUN_014292d8(auStack_220,param_7,param_8);
            if (param_9 == (int *)0x0) {
              return 0;
            }
            iVar8 = 0;
          }
        }
      }
      local_438[0] = 0;
      bVar1 = false;
    }
    goto LAB_0142993c;
  }
  if (iVar7 != -4) {
    return iVar7;
  }
LAB_01429ac4:
  if (param_9 == (int *)0x0) {
    return iVar8;
  }
  *param_9 = 0;
  puVar10 = local_4b8;
  iVar7 = 0;
  do {
    uVar11 = *puVar10;
    if (uVar11 != 0xffffffff) {
      if ((uVar11 & 1) != 0) {
        uVar9 = 1;
        goto LAB_01429a80;
      }
      uVar9 = 0;
      goto LAB_01429aa0;
    }
    iVar7 = iVar7 + 1;
    puVar10 = puVar10 + 1;
  } while (iVar7 != 0x20);
  goto LAB_01429af0;
LAB_01429aa0:
  iVar7 = uVar9 + iVar7 * 0x20 + 1;
  *param_9 = iVar7;
  if (iVar7 != 0) {
    return iVar8;
  }
  goto LAB_01429af0;
  while (uVar9 = uVar9 + 1, uVar9 != 0x20) {
LAB_01429a80:
    if ((1 << (ulong)(uVar9 & 0x1f) & uVar11) == 0) goto LAB_01429aa0;
  }
LAB_01429af0:
  if (iVar12 < 9999) {
    *param_9 = iVar12 + 1;
  }
  else {
    iVar8 = -3;
  }
  return iVar8;
}


// === FUN_01429b08 @ 0x01429b08 (size=488) ===

int FUN_01429b08(undefined8 param_1,undefined8 param_2,short *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 *param_6)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined1 auStack_28 [28];
  int local_c;
  byte *local_8;
  
  local_c = 0;
  local_8 = (byte *)*param_6;
  if (param_3 != (short *)0x0) {
    *param_3 = 0;
  }
  iVar5 = 0;
  uVar6 = 0;
  bVar1 = false;
  bVar7 = 0;
  do {
    pbVar2 = local_8;
    bVar3 = *local_8;
    if (bVar3 == 0) {
      return -4;
    }
    if (local_c == 1) {
      if (param_3 != (short *)0x0) {
        *param_3 = 0;
        bVar1 = false;
      }
      local_c = 0;
      iVar4 = FUN_014293a4(param_1,param_2,&local_8,&local_c);
    }
    else {
      if (local_8[0xb] != 0xf) {
        if (param_3 != (short *)0x0) {
          if (*param_3 != 0) {
            if ((!bVar1 && uVar6 == 1) && (bVar3 = FUN_01428534(local_8), bVar7 == bVar3))
            goto LAB_01429bd0;
            *param_3 = 0;
          }
          iVar4 = FUN_0143dd60(pbVar2,param_3,pbVar2[0xc]);
          if (iVar4 < 0) {
            *param_3 = 0;
          }
        }
LAB_01429bd0:
        *param_6 = local_8;
        goto LAB_01429bd8;
      }
      if (param_3 != (short *)0x0) {
        if ((bVar3 >> 6 & 1) == 0) {
          if (!bVar1) {
            if (*param_3 != 0) {
              if ((local_8[0xd] != bVar7) || ((uint)bVar3 != uVar6 - 1)) {
                *param_3 = 0;
                bVar1 = true;
              }
              uVar6 = uVar6 - 1;
              goto LAB_01429ccc;
            }
            bVar1 = true;
          }
        }
        else {
          *param_3 = 0;
          bVar7 = local_8[0xd];
          uVar6 = *local_8 & 0x3f;
          bVar1 = 0x14 < uVar6;
LAB_01429ccc:
          if (!bVar1) {
            FUN_0142856c(local_8,auStack_28);
            FUN_0143e240(param_3,auStack_28);
          }
        }
      }
      local_c = 0;
      iVar4 = FUN_014293a4(param_1,param_2,&local_8,&local_c);
    }
    iVar5 = iVar5 + 1;
  } while (-1 < iVar4);
  *param_6 = local_8;
  iVar5 = iVar4;
LAB_01429bd8:
  FUN_014292d8(param_2,param_4,param_5);
  return iVar5;
}


// === FUN_01429cf0 @ 0x01429cf0 (size=20) ===

void FUN_01429cf0(void)

{
  FUN_0143a97c();
  return;
}


// === FUN_01429d04 @ 0x01429d04 (size=196) ===

ulong FUN_01429d04(undefined8 param_1,undefined8 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  int local_22c;
  char *local_228;
  undefined1 auStack_220 [544];
  
  *param_4 = 0;
  *param_3 = 0;
  FUN_01429320(param_1,param_2,auStack_220);
  while( true ) {
    local_22c = 0;
    uVar3 = FUN_014293a4(param_1,auStack_220,&local_228,&local_22c);
    uVar2 = (uint)uVar3;
    if ((int)uVar2 < 0) {
      if (uVar2 == 0xfffffffc) {
        uVar2 = 0;
      }
      return (ulong)uVar2;
    }
    if (*local_228 == '\0') break;
    if (((*local_228 != '.' && local_22c != 1) && (bVar1 = local_228[0xb], bVar1 != 0xf)) &&
       ((bVar1 & 0xdf) != 8)) {
      if ((bVar1 >> 4 & 1) == 0) {
        *param_3 = *param_3 + 1;
      }
      else {
        *param_4 = *param_4 + 1;
      }
    }
  }
  return uVar3;
}


// === FUN_01429dc8 @ 0x01429dc8 (size=20) ===

void FUN_01429dc8(long param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x7ec);
  param_2[1] = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}


// === FUN_01429ddc @ 0x01429ddc (size=240) ===

undefined8
FUN_01429ddc(long param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined1 *param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [39];
  undefined1 uStack_11;
  undefined1 auStack_10 [16];
  
  if (*(int *)(param_1 + 0x804) == 3) {
    uVar3 = FUN_0142d9fc(param_1);
  }
  else {
    puVar1 = auStack_38;
    if (param_6 != (undefined1 *)0x0) {
      puVar1 = param_6;
    }
    uVar3 = FUN_0143e2e8(param_3,auStack_10,&uStack_11);
    iVar2 = (int)uVar3;
    if (-1 < iVar2) {
      uVar4 = 0;
      if ((iVar2 != 3) && (uVar4 = 1, iVar2 != 2)) {
        param_3 = 0;
      }
      uVar3 = FUN_01429704(param_1,param_2,param_3,auStack_10,puVar1,param_7,&local_3c,&local_40,0,
                           uVar4);
      if (-1 < (int)uVar3) {
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = local_3c;
        }
        uVar3 = 0;
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = local_40;
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}


// === FUN_01429ecc @ 0x01429ecc (size=1388) ===

ulong FUN_01429ecc(long param_1,uint *param_2,long param_3,uint param_4,uint param_5,
                  undefined1 *param_6,short *param_7,undefined4 *param_8)

{
  bool bVar1;
  undefined1 *puVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_70;
  int local_6c;
  uint local_68;
  int local_64;
  uint local_60 [8];
  byte local_40 [11];
  char local_35;
  undefined1 local_34;
  char local_33;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  uint local_24;
  undefined1 auStack_20 [32];
  
  if (*(int *)(param_1 + 0x804) == 3) {
    uVar7 = FUN_0142def0(param_1);
  }
  else {
    puVar2 = auStack_20;
    if (param_6 != (undefined1 *)0x0) {
      puVar2 = param_6;
    }
    local_70 = 0;
    uVar7 = FUN_014405e4(param_1,&local_70);
    if (-1 < (int)uVar7) {
      local_60[0] = 0;
      uVar7 = FUN_014405e4(param_1,local_60);
      uVar8 = local_60[0];
      if (-1 < (int)uVar7) {
        uVar11 = local_60[0] >> 5;
        iVar6 = 0x7f;
        uVar13 = param_4;
        uVar12 = param_5;
        do {
          uVar10 = param_4;
          uVar9 = param_5;
          if (uVar12 == 0) {
            if (uVar13 == *param_2) {
LAB_0142a36c:
              if (param_7 != (short *)0x0) {
                *param_7 = 0;
              }
              local_64 = 0;
              uVar7 = FUN_014402e4(param_1,uVar10,uVar9,1,local_40,&local_64);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              if (local_64 == 1) {
                return 0xfffffffc;
              }
              if (local_40[0] == 0) {
                return 0xfffffffc;
              }
              if (local_35 == '\x0f') {
                if ((local_40[0] >> 6 & 1) == 0) {
                  return 0xfffffffc;
                }
                uVar8 = local_40[0] & 0x3f;
                if (uVar8 < 0x15) {
                  FUN_0142856c(local_40,local_60);
                  bVar1 = false;
                  if (uVar8 == 0x14) {
                    uVar7 = FUN_01440760(local_60);
                    bVar1 = 8 < uVar7;
                  }
                  cVar4 = local_33;
                  bVar5 = param_7 != (short *)0x0;
                  bVar3 = (bool)(bVar1 ^ 1);
                  if (!bVar5) {
                    bVar3 = false;
                  }
                  if (bVar3) {
                    FUN_0143e240(param_7,local_60);
                    bVar5 = bVar3;
                  }
                }
                else {
                  bVar1 = true;
                  bVar5 = param_7 != (short *)0x0;
                  cVar4 = local_33;
                }
                if (uVar10 == 0) {
                  uVar13 = *(uint *)(param_1 + 0x7e8);
                }
                else {
                  uVar13 = local_70 >> 5;
                }
                uVar11 = 0;
                while( true ) {
                  uVar9 = uVar9 + 1;
                  if (uVar13 <= uVar9) {
                    if (uVar10 == 0) {
                      return 0xfffffffc;
                    }
                    uVar7 = FUN_0142815c(param_1,uVar10,1,&local_6c,&local_68);
                    if ((int)uVar7 < 0) {
                      return uVar7;
                    }
                    uVar9 = 0;
                    uVar10 = local_68;
                  }
                  uVar11 = uVar11 + 1;
                  if (uVar8 <= uVar11) break;
                  if (!bVar1 && bVar5) {
                    local_64 = 0;
                    uVar7 = FUN_014402e4(param_1,uVar10,uVar9,1,local_40,&local_64);
                    if ((int)uVar7 < 0) {
                      return uVar7;
                    }
                    if (local_40[0] == 0) {
                      return 0xfffffffc;
                    }
                    if ((((local_64 == 1) || (local_35 != '\x0f')) || (local_33 != cVar4)) ||
                       (bVar1 = false, (uint)local_40[0] != uVar8 - uVar11)) {
                      *param_7 = 0;
                      bVar1 = true;
                    }
                    FUN_0142856c(local_40,local_60);
                    FUN_0143e240(param_7,local_60);
                  }
                }
                local_64 = 0;
                uVar7 = FUN_014402e4(param_1,uVar10,uVar9,1,local_40,&local_64);
                if ((int)uVar7 < 0) {
                  return uVar7;
                }
                if (local_64 == 1) {
                  return 0xfffffffc;
                }
                if (local_40[0] == 0) {
                  return 0xfffffffc;
                }
                if (local_35 == '\x0f') {
                  return 0xfffffffc;
                }
              }
              FUN_0190b780(puVar2,local_40,0xb);
              puVar2[0xb] = local_35;
              puVar2[0xc] = local_34;
              puVar2[0xd] = local_33;
              *(undefined2 *)(puVar2 + 0xe) = local_32;
              *(undefined2 *)(puVar2 + 0x10) = local_30;
              *(undefined2 *)(puVar2 + 0x12) = local_2e;
              *(undefined2 *)(puVar2 + 0x16) = local_2a;
              *(undefined2 *)(puVar2 + 0x18) = local_28;
              if (param_8 != (undefined4 *)0x0) {
                *param_8 = CONCAT22(local_2c,local_26);
                param_8[1] = 0;
                *(ulong *)(param_8 + 2) = (ulong)local_24;
              }
              if (((param_7 != (short *)0x0) && (*param_7 == 0)) &&
                 (iVar6 = FUN_0143dd60(puVar2,param_7,puVar2[0xc]), iVar6 < 0)) {
                return 0xfffffffc;
              }
              if (param_3 == 0) {
                return 0;
              }
              iVar6 = FUN_01440874(param_3,param_7);
              uVar8 = 0;
              if (iVar6 != 0) {
                uVar8 = 0xfffffffc;
              }
              return (ulong)uVar8;
            }
            local_68 = *param_2;
            do {
              uVar12 = local_68;
              if (local_68 == 0) {
                return 0xfffffff7;
              }
              uVar7 = FUN_0142815c(param_1,local_68,0x20,&local_6c,&local_68);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              if ((uVar12 < uVar13) && (uVar13 < uVar12 + local_6c)) {
                uVar13 = uVar13 - 1;
                goto LAB_01429fc8;
              }
            } while (uVar13 != local_68);
            uVar13 = local_6c + -1 + uVar12;
LAB_01429fc8:
            if (uVar8 < 0x20) {
              return 0xfffffff7;
            }
            uVar12 = uVar11;
          }
          uVar12 = uVar12 - 1;
          local_64 = 0;
          uVar7 = FUN_014402e4(param_1,uVar13,uVar12,1,local_40,&local_64);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          if ((local_64 == 1) || (local_35 != '\x0f')) goto LAB_0142a36c;
          uVar10 = uVar13;
          uVar9 = uVar12;
          if ((local_40[0] >> 6 & 1) != 0) goto LAB_0142a36c;
          iVar6 = iVar6 + -1;
          uVar10 = param_4;
          uVar9 = param_5;
          if (iVar6 == 0) goto LAB_0142a36c;
        } while( true );
      }
    }
  }
  return uVar7;
}


// === FUN_0142a438 @ 0x0142a438 (size=176) ===

ulong FUN_0142a438(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  long param_5,long param_6)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [32];
  
  if (*(int *)(param_1 + 0x804) == 3) {
    uVar2 = FUN_0142cac8(param_1);
  }
  else if ((param_5 != 0 && param_6 != 0) ||
          (uVar2 = FUN_014402e4(param_1,param_3,param_4,1,auStack_20,auStack_24), -1 < (int)uVar2))
  {
    FUN_01428adc(auStack_20,param_5,param_6);
    uVar1 = FUN_014403ac(param_1,param_3,param_4,1,auStack_20);
    if (0 < (int)uVar1) {
      uVar1 = 0;
    }
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}


// === FUN_0142a4e8 @ 0x0142a4e8 (size=800) ===

int FUN_0142a4e8(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *in_x4;
  undefined8 in_x5;
  long in_x6;
  undefined4 *in_x7;
  int iVar3;
  uint in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  ulong in_stack_ffffffffffffff48;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined2 local_34;
  undefined2 local_2e;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  if (*(int *)(param_1 + 0x804) == 3) {
    iVar1 = FUN_0142dfbc(param_1);
    return iVar1;
  }
  iVar1 = FUN_0143e2e8(in_x5,in_x6,in_x6 + 0xc);
  if (iVar1 < 0) {
    return -4;
  }
  if (iVar1 == 3) {
    FUN_0143dfe8(in_x5,in_x6);
    iVar1 = FUN_01429704(param_1,in_x4,in_x5,in_x6,auStack_20,0,in_stack_00000008,in_stack_00000010,
                         &local_24,in_stack_ffffffffffffff48 & 0xffffffff00000000);
    if (iVar1 != -4) goto LAB_0142a598;
    FUN_0143df60(in_x6,local_24);
  }
  else {
    uVar2 = in_x5;
    if ((iVar1 != 2) && (uVar2 = 0, iVar1 != 1)) {
      in_x5 = 0;
    }
    if (((in_stack_00000000 & 1) == 0) &&
       (iVar1 = FUN_01429704(param_1,in_x4,uVar2,in_x6,auStack_20,0,in_stack_00000008,
                             in_stack_00000010,0,1), iVar1 != -4)) {
LAB_0142a598:
      if (iVar1 == 0) {
        iVar1 = -5;
      }
      return iVar1;
    }
  }
  if ((in_stack_00000000 >> 1 & 1) == 0) {
    iVar1 = FUN_01428b74(param_1,in_x4,in_x6,in_x7,in_stack_00000008,in_stack_00000010,in_x5);
    if (0 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_014289a4(param_1,0,in_x7);
    if (-1 < iVar1) {
      in_x7[1] = 0;
      *(undefined8 *)(in_x7 + 2) = 0;
      iVar3 = *in_x4;
      if ((*(int *)(param_1 + 0x804) == 2) && (iVar3 == *(int *)(param_1 + 0x7ec))) {
        iVar3 = 0;
      }
      FUN_01428adc(&local_48,in_x6,in_x7);
      func_0x0005bcc8(&local_48,0x20,0xb);
      local_48 = 0x2e;
      local_3c = 0;
      local_3d = 0x10;
      iVar1 = FUN_014403ac(param_1,*in_x7,0,1,&local_48);
      if (-1 < iVar1) {
        local_47 = 0x2e;
        local_2e = (undefined2)iVar3;
        local_34 = (undefined2)((uint)iVar3 >> 0x10);
        iVar1 = FUN_014403ac(param_1,*in_x7,1,1,&local_48);
        if (-1 < iVar1) {
          iVar1 = FUN_0143f874(param_1,2,param_1 + 0x4a8,0);
          if (iVar1 < 0) {
            FUN_01427af0(param_1,0,*in_x7,1);
            return iVar1;
          }
          iVar1 = FUN_0143f874(param_1,1,param_1 + 0x418,0);
          if (iVar1 < 0) {
            FUN_01427af0(param_1,0,*in_x7,1);
            return iVar1;
          }
          iVar1 = FUN_01428b74(param_1,in_x4,in_x6,in_x7,in_stack_00000008,in_stack_00000010,in_x5);
          if (iVar1 < 0) {
            FUN_01427af0(param_1,0,*in_x7,1);
            return iVar1;
          }
          return 0;
        }
        if (0 < iVar1) {
          iVar1 = 0;
        }
      }
      FUN_01427af0(param_1,0,*in_x7,1);
    }
  }
  return iVar1;
}


// === FUN_0142a808 @ 0x0142a808 (size=212) ===

int FUN_0142a808(undefined8 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  undefined4 local_4;
  
  iVar1 = FUN_01427a98(param_1,1);
  if (-1 < iVar1) {
    local_8 = param_2;
    do {
      iVar1 = local_8;
      if (local_8 == 0) {
        iVar1 = FUN_01427a98(param_1,0);
        return iVar1;
      }
      iVar2 = FUN_0142815c(param_1,local_8,0xffffffff,&local_4,&local_8);
      if (iVar2 < 0) {
        FUN_01427a98(param_1,0);
        return iVar2;
      }
      iVar1 = FUN_01427af0(param_1,param_3,iVar1,local_4);
      param_3 = 0;
    } while (-1 < iVar1);
    FUN_01427a98(param_1,0);
  }
  return iVar1;
}


// === FUN_0142a8dc @ 0x0142a8dc (size=252) ===

undefined8
FUN_0142a8dc(long param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x804) == 3) {
    uVar3 = FUN_0142d8b0(param_1);
  }
  else {
    FUN_0143a97c(param_1);
    uVar1 = *param_3;
    uVar2 = *param_4;
    uVar3 = FUN_01440418(param_1,uVar1,uVar2,1,2);
    if ((-1 < (int)uVar3) && (uVar3 = FUN_01428804(param_1,param_2,uVar1,uVar2), -1 < (int)uVar3)) {
      *param_3 = 1;
      *param_4 = 0;
      uVar3 = 0;
      if ((param_5 != (undefined4 *)0x0) &&
         (uVar3 = FUN_0142a808(param_1,*param_5,0), -1 < (int)uVar3)) {
        *param_5 = 1;
        param_5[1] = 0;
        *(undefined8 *)(param_5 + 2) = 0;
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


// === FUN_0142a9d8 @ 0x0142a9d8 (size=1240) ===

undefined8 FUN_0142a9d8(long param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  uint *in_x4;
  uint *in_x5;
  int *in_x6;
  long in_x7;
  uint uVar8;
  undefined4 *puVar9;
  undefined8 in_stack_00000000;
  long in_stack_00000008;
  undefined8 in_stack_fffffffffffffcf8;
  undefined4 uVar10;
  undefined2 *local_290;
  int local_274;
  uint local_270;
  int local_26c;
  byte local_268 [11];
  byte local_25d;
  char local_25b;
  undefined4 uStack_244;
  undefined2 local_240 [264];
  int local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  undefined1 auStack_20 [12];
  char local_14;
  
  uVar10 = (undefined4)((ulong)in_stack_fffffffffffffcf8 >> 0x20);
  if (*(int *)(param_1 + 0x804) == 3) {
    uVar6 = FUN_0142a4e8(param_1);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    uVar6 = FUN_0142a8dc(param_1,in_x4,in_x5,in_x6,0);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    *in_x5 = local_24;
    *in_x6 = local_28;
    return 0;
  }
  uVar6 = FUN_0143e2e8(in_stack_00000008,in_x7,in_x7 + 0xc);
  iVar4 = (int)uVar6;
  if (iVar4 < 0) {
    return uVar6;
  }
  lVar7 = in_stack_00000008;
  if (iVar4 == 3) {
    FUN_0143dfe8(in_stack_00000008,in_x7);
    uVar6 = 0;
    puVar9 = &uStack_244;
LAB_0142abc0:
    local_2c = 1;
    local_30 = 0;
    uVar6 = FUN_01429704(param_1,in_x4,lVar7,in_x7,auStack_20,0,&local_2c,&local_30,puVar9,
                         CONCAT44(uVar10,(int)uVar6));
    if ((int)uVar6 != -4) goto LAB_0142aa94;
    if (in_stack_00000008 == 0) goto LAB_0142ae08;
LAB_0142ac00:
    if (puVar9 != (undefined4 *)0x0) {
      FUN_0143df60(in_x7,*puVar9);
    }
    uVar6 = FUN_01428b74(param_1,in_x4,in_x7,in_stack_00000000,&local_24,&local_28,in_stack_00000008
                        );
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    uVar8 = *in_x5;
    iVar4 = *in_x6;
    uVar6 = FUN_01440418(param_1,uVar8,iVar4,1,2);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    uVar6 = FUN_01428804(param_1,in_x4,uVar8,iVar4);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    *in_x5 = local_24;
    *in_x6 = local_28;
  }
  else {
    if (iVar4 == 2) {
      uVar6 = 1;
      puVar9 = (undefined4 *)0x0;
      goto LAB_0142abc0;
    }
    puVar9 = (undefined4 *)0x0;
    lVar7 = 0;
    if (iVar4 == 1) goto LAB_0142abc0;
    local_2c = 1;
    local_30 = 0;
    uVar6 = FUN_01429704(param_1,in_x4,0,in_x7,auStack_20,0,&local_2c,&local_30,0,CONCAT44(uVar10,1)
                        );
    if ((int)uVar6 == -4) goto LAB_0142ae08;
    puVar9 = (undefined4 *)0x0;
    in_stack_00000008 = 0;
LAB_0142aa94:
    uVar8 = local_2c;
    iVar4 = local_30;
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    if (*in_x5 != local_2c) {
      return 0xfffffffb;
    }
    if (*in_x6 != local_30) {
      return 0xfffffffb;
    }
    local_240[0] = 0;
    local_274 = 0;
    uVar3 = FUN_014402e4(param_1,local_2c,local_30,1,local_268,&local_274);
    if ((int)uVar3 < 0) {
LAB_0142adbc:
      if ((int)uVar3 < 1) goto LAB_0142ade0;
      if (in_stack_00000008 != 0) {
        iVar4 = FUN_01440788(in_stack_00000008,local_240);
        if (iVar4 == 0) {
          return 0xfffffffb;
        }
        goto LAB_0142ac00;
      }
    }
    else {
      if (((local_268[0] != 0) && (local_274 != 1)) && ((local_25d & 0xdf) != 8 && local_25d != 0xf)
         ) {
        cVar2 = FUN_01428534(local_268);
        local_240[0] = 0;
        local_290 = local_240;
        uVar3 = 1;
        do {
          if (iVar4 == 0) {
            if (uVar8 == *in_x4) break;
            local_270 = *in_x4;
            do {
              uVar1 = local_270;
              if ((local_270 == 0) ||
                 (iVar4 = FUN_0142815c(param_1,local_270,0x20,&local_26c,&local_270), iVar4 < 0))
              goto LAB_0142ade0;
              if ((uVar1 < uVar8) && (uVar8 < uVar1 + local_26c)) {
                uVar8 = uVar8 - 1;
                iVar4 = *(int *)(param_1 + 0x800);
                goto LAB_0142ad14;
              }
            } while (uVar8 != local_270);
            uVar8 = local_26c + -1 + uVar1;
            iVar4 = *(int *)(param_1 + 0x800);
LAB_0142ad14:
            iVar4 = iVar4 << 4;
            if (iVar4 == 0) break;
          }
          iVar4 = iVar4 + -1;
          local_274 = 0;
          iVar5 = FUN_014402e4(param_1,uVar8,iVar4,1,local_268,&local_274);
          if (((iVar5 < 0) || (local_274 == 1)) ||
             ((local_25d != 0xf || ((local_25b != cVar2 || (uVar3 != (local_268[0] & 0x3f)))))))
          break;
          FUN_0142856c(local_268,local_290);
          if ((local_268[0] >> 6 & 1) != 0) goto LAB_0142adbc;
          uVar3 = uVar3 + 1;
          local_290 = local_290 + 0xd;
          if (uVar3 == 0x15) break;
        } while( true );
      }
LAB_0142ade0:
      if (in_stack_00000008 != 0) goto LAB_0142ac00;
      if (*(char *)(in_x7 + 0xc) == local_14) {
        return 0xfffffffb;
      }
    }
LAB_0142ae08:
    uVar6 = FUN_0142a438(param_1,in_x4,*in_x5,*in_x6,in_x7,in_stack_00000000);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    uVar6 = FUN_01428804(param_1,in_x4,*in_x5,*in_x6);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
  }
  FUN_0143a97c(param_1);
  return 0;
}


// === FUN_0142aeb0 @ 0x0142aeb0 (size=348) ===

ulong FUN_0142aeb0(long param_1,int *param_2,undefined8 param_3,undefined8 param_4,long param_5,
                  undefined4 *param_6,undefined8 param_7,undefined4 param_8,undefined4 param_9,
                  int *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [20];
  undefined2 local_c;
  undefined2 local_6;
  
  uVar3 = FUN_0142a4e8(param_1,param_7,param_8,param_9,param_10,param_11,param_5,param_6,0,param_12,
                       param_13);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  if (((*(int *)(param_1 + 0x804) != 3) && ((*(byte *)(param_5 + 0xb) >> 4 & 1) != 0)) &&
     (*param_2 != *param_10)) {
    uVar3 = FUN_014402e4(param_1,*param_6,1,1,auStack_20,auStack_24);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    iVar2 = func_0x0005be70(auStack_20,&DAT_0191fa38,2);
    if (iVar2 != 0) {
      return 0xfffffff7;
    }
    iVar2 = *param_10;
    if ((*(int *)(param_1 + 0x804) == 2) && (*(int *)(param_1 + 0x7ec) == iVar2)) {
      iVar2 = 0;
    }
    local_6 = (undefined2)iVar2;
    local_c = (undefined2)((uint)iVar2 >> 0x10);
    uVar3 = FUN_014403ac(param_1,*param_6,1,1,auStack_20);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
  }
  uVar1 = FUN_0142a8dc(param_1,param_2,param_3,param_4,0);
  if (0 < (int)uVar1) {
    uVar1 = 0;
  }
  return (ulong)uVar1;
}


// === FUN_0142b0e0 @ 0x0142b0e0 (size=120) ===

void FUN_0142b0e0(undefined8 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_8;
  int local_4;
  
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_0142815c(param_1,param_2,0xffffffff,&local_8,&local_4);
    if (iVar1 < 0) {
      return;
    }
    if (local_4 == 0) break;
    param_2 = local_4;
  }
  FUN_01428258(param_1,local_8 + -1 + param_2,param_3);
  return;
}


// === FUN_0142b158 @ 0x0142b158 (size=160) ===

undefined8 FUN_0142b158(undefined8 param_1,int *param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  int local_4;
  
  local_c = 0;
  uVar2 = FUN_014405e4(param_1,&local_c);
  if (-1 < (int)uVar2) {
    uVar3 = (ulong)local_c;
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = param_3 / uVar3;
    }
    uVar4 = (uint)uVar1;
    if (param_3 != uVar1 * uVar3) {
      uVar4 = uVar4 + 1;
    }
    local_4 = *param_2;
    if (local_4 == 0) {
      uVar2 = 0xfffffff7;
    }
    else {
      do {
        uVar2 = FUN_0142815c(param_1,local_4,uVar4,&local_8,&local_4);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        if (uVar4 <= local_8) {
          return 0;
        }
        uVar4 = uVar4 - local_8;
      } while (local_4 != 0);
      uVar2 = 0xfffffff7;
    }
  }
  return uVar2;
}


// === FUN_0142b1f8 @ 0x0142b1f8 (size=104) ===

undefined8 FUN_0142b1f8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [16];
  
  uVar2 = 0x47;
  if (*(int *)(param_1 + 0x804) != 2) {
    uVar2 = 0x2b;
  }
  uVar1 = FUN_0143eff0(param_1,0,param_1 + 0x388,0,0,uVar2,0xb,auStack_10);
  if (-1 < (int)uVar1) {
    FUN_0143e2a4(auStack_10);
    FUN_01428a94(auStack_10,param_2);
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_0142b260 @ 0x0142b260 (size=140) ===

undefined8 FUN_0142b260(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [32];
  undefined1 auStack_10 [16];
  
  if (*(int *)(param_1 + 0x804) == 3) {
    uVar1 = FUN_0142c5f4(param_1,param_2);
  }
  else {
    uVar1 = FUN_01428658(param_1,auStack_30,auStack_34,auStack_38);
    if ((int)uVar1 == -4) {
      func_0x0005bcc8(auStack_10,0,0xb);
    }
    else {
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      FUN_0190b780(auStack_10,auStack_30,0xb);
    }
    FUN_0143e2a4(auStack_10);
    FUN_01428a94(auStack_10,param_2);
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_0142b2ec @ 0x0142b2ec (size=112) ===

void FUN_0142b2ec(long param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  
  if (param_3 == 0) {
    lVar1 = param_1 + 0x20;
    do {
      param_1 = param_1 + 1;
    } while (param_1 != lVar1);
  }
  else {
    lVar1 = 0;
    do {
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x20);
  }
  return;
}


// === FUN_0142b35c @ 0x0142b35c (size=152) ===

void FUN_0142b35c(undefined1 *param_1,int param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_3 + param_2 * -0xf;
  iVar3 = iVar1;
  if (0xf < iVar1) {
    iVar3 = 0xf;
  }
  *param_1 = 0xc1;
  param_1[1] = 0;
  if (iVar1 < 1) {
    iVar3 = 0;
  }
  else {
    lVar2 = (long)(param_2 * 0xf) * 2;
    iVar4 = 0;
    do {
      *(undefined2 *)(param_1 + lVar2 + (long)(param_2 * 0xf) * -2 + 2) =
           *(undefined2 *)(*(long *)(param_3 + 2) + lVar2);
      iVar4 = iVar4 + 1;
      lVar2 = lVar2 + 2;
    } while (iVar4 < iVar3);
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    if (0xe < iVar1) {
      return;
    }
  }
  lVar2 = (long)iVar3;
  do {
    *(undefined2 *)(param_1 + lVar2 * 2 + 2) = 0;
    lVar2 = lVar2 + 1;
  } while ((int)lVar2 < 0xf);
  return;
}


// === FUN_0142b3f4 @ 0x0142b3f4 (size=160) ===

void FUN_0142b3f4(long param_1,int *param_2,long param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  
  if ((*(byte *)(param_3 + 0xb) >> 4 & 1) == 0) {
    iVar1 = *param_2;
    iVar2 = *(int *)(param_1 + 0x3c40);
    if (0 < iVar2) {
      piVar5 = (int *)(param_1 + 0x3c18);
      iVar3 = 0;
      do {
        if (iVar1 == *piVar5) {
          if (iVar3 != -1) goto LAB_0142b47c;
          break;
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 2;
      } while (iVar2 != iVar3);
      lVar4 = param_1 + (long)iVar2 * 8;
      iVar3 = iVar2;
      do {
        iVar3 = iVar3 + -1;
        *(undefined4 *)(lVar4 + 0x3c18) = *(undefined4 *)(lVar4 + 0x3c10);
        *(undefined4 *)(lVar4 + 0x3c1c) = *(undefined4 *)(lVar4 + 0x3c14);
        lVar4 = lVar4 + -8;
      } while (0 < iVar3);
    }
    if (iVar2 < 5) {
      iVar2 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x3c40) = iVar2;
    iVar3 = 0;
LAB_0142b47c:
    param_1 = param_1 + (long)iVar3 * 8;
    *(int *)(param_1 + 0x3c18) = iVar1;
    if (param_4 < 0) {
      param_4 = -1;
    }
    *(int *)(param_1 + 0x3c1c) = param_4;
  }
  return;
}


// === FUN_0142b494 @ 0x0142b494 (size=72) ===

void FUN_0142b494(long param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 8) == -1) {
    *param_2 = 1;
    *param_3 = 0;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x214);
    uVar2 = -*(uint *)(param_1 + 8);
    uVar1 = *(uint *)(param_1 + 8) & 0xf;
    if (-1 < (int)uVar2) {
      uVar1 = -(uVar2 & 0xf);
    }
    *param_3 = uVar1 + *(int *)(param_1 + 0x220) * 0x10;
  }
  return;
}


// === FUN_0142b4dc @ 0x0142b4dc (size=128) ===

void FUN_0142b4dc(long param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  *param_3 = param_2;
  bVar3 = *(byte *)((long)param_3 + 0x224);
  *(byte *)((long)param_3 + 0x224) = bVar3 & 0xfe;
  *(undefined4 *)(param_3 + 1) = 0xffffffff;
  *(int *)((long)param_3 + 0x214) = *param_2;
  *(undefined4 *)(param_3 + 0x43) = 0;
  *(undefined4 *)(param_3 + 0x44) = 0;
  *(undefined4 *)((long)param_3 + 0x21c) = 0;
  *(byte *)((long)param_3 + 0x224) = bVar3 & 0xfa;
  if ((*(uint *)(param_1 + 0x804) < 2) && (*param_2 == 0)) {
    *(byte *)((long)param_3 + 0x224) = *(byte *)((long)param_3 + 0x224) | 2;
    iVar2 = *(int *)(param_1 + 0x7e8);
    iVar1 = iVar2 + 0xf;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    *(int *)(param_3 + 0x43) = iVar1 >> 4;
  }
  else {
    *(byte *)((long)param_3 + 0x224) = *(byte *)((long)param_3 + 0x224) & 0xfd;
  }
  return;
}


// === FUN_0142b55c @ 0x0142b55c (size=132) ===

ulong FUN_0142b55c(undefined2 *param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined2 *puVar5;
  undefined2 *puVar4;
  
  if (param_2 < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    puVar4 = param_1;
    do {
      puVar5 = puVar4 + 1;
      uVar2 = FUN_01440620(*puVar4);
      uVar1 = ((uint)uVar2 & 0xff) + ((uint)(uVar3 >> 1) | ((uint)uVar3 & 1) << 0xf);
      uVar3 = (ulong)((uVar1 * 0x8000 & 0x8000 | uVar1 >> 1 & 0x7fff) +
                      ((uint)((ulong)uVar2 >> 8) & 0xff) & 0xffff);
      puVar4 = puVar5;
    } while (puVar5 != param_1 + (ulong)(param_2 - 1) + 1);
  }
  return uVar3;
}


// === FUN_0142b5e0 @ 0x0142b5e0 (size=204) ===

undefined8 FUN_0142b5e0(undefined8 param_1,long param_2,long *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_2 + 8) == -1) {
    uVar3 = 0xfffffffd;
  }
  else if ((*(byte *)(param_2 + 0x224) >> 2 & 1) == 0) {
    if ((*(byte *)(param_2 + 0x224) & 1) == 0) {
      *(undefined4 *)(param_2 + 0x210) = 0;
      uVar3 = FUN_01440514(param_1,*(undefined4 *)(param_2 + 0x214),*(int *)(param_2 + 0x220) << 4,
                           0x10,param_2 + 0x10,param_2 + 0x210);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      *(byte *)(param_2 + 0x224) = *(byte *)(param_2 + 0x224) | 1;
    }
    uVar2 = -*(uint *)(param_2 + 8);
    uVar1 = *(uint *)(param_2 + 8) & 0xf;
    if (-1 < (int)uVar2) {
      uVar1 = -(uVar2 & 0xf);
    }
    *param_3 = param_2 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5) + 0x10;
    *param_4 = *(uint *)(param_2 + 0x210) >> (ulong)(uVar1 & 0x1f) & 1;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}


// === FUN_0142b6ac @ 0x0142b6ac (size=244) ===

undefined8 FUN_0142b6ac(long param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x3c58);
  uVar2 = *(uint *)(lVar6 + 0x10);
  uVar4 = param_3 * *(int *)(param_1 + 0x800);
  if ((uVar4 & 0x7fffff) != 0) {
    uVar4 = uVar4 * 0x200;
    iVar5 = 0;
    do {
      uVar1 = uVar2;
      if (uVar4 < uVar2) {
        uVar1 = uVar4;
      }
      if (uVar2 < 0x801) {
        uVar3 = FUN_0143f904(param_1,2,param_1 + 0x4a8,1,param_2,iVar5,uVar1,
                             *(undefined8 *)(lVar6 + 8));
      }
      else {
        uVar3 = FUN_0143f904(param_1,2,param_1 + 0x4a8,3,param_2,iVar5,uVar1,
                             *(undefined8 *)(lVar6 + 8));
      }
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      iVar5 = iVar5 + uVar1;
      uVar4 = uVar4 - uVar1;
    } while (uVar4 != 0);
  }
  return 0;
}


// === FUN_0142b7a0 @ 0x0142b7a0 (size=20) ===

void FUN_0142b7a0(void)

{
  FUN_0142b4dc();
  return;
}


// === FUN_0142b7b4 @ 0x0142b7b4 (size=28) ===

ulong FUN_0142b7b4(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = (ulong)*(uint *)(param_1 + 0x800) * (ulong)*(uint *)(param_1 + 0x7fc);
  uVar1 = 0;
  if (uVar2 != 0) {
    uVar1 = (param_2 + -1 + uVar2) / uVar2;
  }
  return uVar1;
}


// === FUN_0142b7d0 @ 0x0142b7d0 (size=188) ===

undefined4 FUN_0142b7d0(undefined8 param_1,int *param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2[1] == 0) {
    uVar3 = 0xfffffffd;
  }
  else if (*(ulong *)(param_2 + 2) < param_3) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar1 = FUN_01432cac(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0142b7b4(param_1,*(undefined8 *)(param_2 + 2));
      iVar2 = FUN_0142b7b4(param_1,param_3);
      uVar3 = 0;
      if (iVar1 != iVar2) {
        uVar3 = FUN_01427af0(param_1,0,iVar2 + *param_2,iVar1 - iVar2);
      }
    }
    else {
      uVar3 = 0xfffffff2;
    }
  }
  return uVar3;
}


// === FUN_0142b88c @ 0x0142b88c (size=300) ===

undefined8
FUN_0142b88c(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_5[1] == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_01432cac();
    if (iVar1 == 0) {
      uVar2 = FUN_0142b7b4(param_1,*(undefined8 *)(param_5 + 2));
      uVar3 = FUN_0144002c(param_1,*param_5,uVar2,1,0);
      if ((-1 < (int)uVar3) && (uVar3 = FUN_0143f874(param_1,1,param_1 + 0x418,0), -1 < (int)uVar3))
      {
        param_5[1] = 0;
        uVar3 = FUN_0142a438(param_1,param_2,param_3,param_4,0,param_5);
        if (-1 < (int)uVar3) {
          if (*(int *)(param_1 + 0x15b8) == *param_5) {
            *(undefined4 *)(param_1 + 0x15bc) = 0;
          }
          uVar3 = 0;
          if (*(int *)(param_1 + 0x15a8) == *param_5) {
            *(undefined4 *)(param_1 + 0x15ac) = 0;
          }
        }
      }
    }
    else {
      uVar3 = 0xfffffff2;
    }
  }
  return uVar3;
}


// === FUN_0142b9b8 @ 0x0142b9b8 (size=168) ===

int FUN_0142b9b8(undefined8 param_1,undefined8 *param_2,uint param_3,int *param_4,
                undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_2;
  if (piVar3[1] == 0) {
    iVar2 = FUN_0142815c(param_1,param_3,1,param_5,param_4);
    if (0 < iVar2) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = FUN_0142b7b4(param_1,*(undefined8 *)(piVar3 + 2));
    uVar1 = *piVar3 + -1 + iVar2;
    if (param_3 < uVar1) {
      *param_4 = param_3 + 1;
      *param_5 = 1;
      iVar2 = 0;
    }
    else if (param_3 == uVar1) {
      *param_4 = 0;
      *param_5 = 1;
      iVar2 = 0;
    }
    else {
      iVar2 = -9;
    }
  }
  return iVar2;
}


// === FUN_0142ba60 @ 0x0142ba60 (size=620) ===

ulong FUN_0142ba60(long param_1,undefined8 *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_8;
  int local_4;
  
  iVar6 = *(int *)(param_1 + 0x800);
  if (param_4 != 0) {
    if (*(int *)(param_2 + 1) == -1) {
      param_3 = param_3 + -1;
    }
    else {
      param_3 = param_3 + *(int *)(param_2 + 1) + (*(byte *)((long)param_2 + 0x224) >> 2 & 1);
    }
  }
  if (param_3 < 0) {
    return 0xfffffffd;
  }
  if ((*(byte *)((long)param_2 + 0x224) >> 1 & 1) == 0) {
    iVar5 = iVar6 * *(int *)(param_2 + 0x43);
  }
  else {
    iVar5 = *(int *)(param_2 + 0x43);
  }
  iVar3 = *(int *)(param_2 + 1);
  if (iVar3 == -1) {
    iVar7 = 0;
    if (iVar5 * 0x10 <= param_3) goto LAB_0142baec;
    iVar3 = 0;
LAB_0142bbf4:
    iVar5 = *(int *)((long)param_2 + 0x214);
    local_8 = *(int *)(param_2 + 0x43);
    local_4 = *(int *)((long)param_2 + 0x21c);
    iVar6 = param_3 + 0xf;
    if (-1 < param_3) {
      iVar6 = param_3;
    }
    iVar7 = iVar3 + 0xf;
    if (-1 < iVar3) {
      iVar7 = iVar3;
    }
    iVar6 = ((iVar6 >> 4) - (iVar7 >> 4)) + *(int *)(param_2 + 0x44);
LAB_0142bc30:
    if (*(int *)(param_2 + 0x44) != iVar6) goto LAB_0142bba0;
    *(int *)((long)param_2 + 0x214) = iVar5;
    *(int *)(param_2 + 0x43) = local_8;
    *(int *)((long)param_2 + 0x21c) = local_4;
    *(int *)(param_2 + 1) = param_3;
    if ((*(byte *)((long)param_2 + 0x224) & 1) != 0) goto LAB_0142bc5c;
  }
  else {
    uVar2 = iVar3 + *(int *)(param_2 + 0x44) * -0x10;
    uVar1 = uVar2 & 0xf;
    if (-1 < (int)-uVar2) {
      uVar1 = -(-uVar2 & 0xf);
    }
    iVar7 = uVar2 - uVar1;
    if ((iVar7 <= param_3) && (param_3 < iVar7 + iVar5 * 0x10)) goto LAB_0142bbf4;
LAB_0142baec:
    if ((*(byte *)((long)param_2 + 0x224) & 2) != 0) {
      return 0xfffffffd;
    }
    if (iVar3 == param_3) {
      iVar3 = param_3;
      goto LAB_0142bbf4;
    }
    if (param_3 < iVar3) {
      iVar5 = *(int *)*param_2;
      iVar7 = 0;
    }
    else {
      iVar5 = *(int *)((long)param_2 + 0x214);
    }
    if (iVar5 == 0) {
      return 0xfffffffd;
    }
    while( true ) {
      uVar4 = FUN_0142b9b8(param_1,param_2,iVar5,&local_4,&local_8);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      iVar3 = iVar6 * local_8;
      if ((iVar7 <= param_3) && (param_3 < iVar7 + iVar3 * 0x10)) break;
      iVar7 = iVar7 + iVar3 * 0x10;
      iVar5 = local_4;
      if (local_4 == 0) {
        return 0xfffffffd;
      }
    }
    iVar6 = param_3 + 0xf;
    if (-1 < param_3) {
      iVar6 = param_3;
    }
    iVar3 = iVar7 + 0xf;
    if (-1 < iVar7) {
      iVar3 = iVar7;
    }
    iVar6 = (iVar6 >> 4) - (iVar3 >> 4);
    if (*(int *)((long)param_2 + 0x214) == iVar5) goto LAB_0142bc30;
LAB_0142bba0:
    *(int *)((long)param_2 + 0x214) = iVar5;
    *(int *)(param_2 + 0x43) = local_8;
    *(int *)((long)param_2 + 0x21c) = local_4;
    *(int *)(param_2 + 0x44) = iVar6;
    *(int *)(param_2 + 1) = param_3;
  }
  *(undefined4 *)(param_2 + 0x42) = 0;
  uVar4 = FUN_01440514(param_1,iVar5,iVar6 << 4,0x10,param_2 + 2,param_2 + 0x42);
  if ((int)uVar4 < 0) {
    *(byte *)((long)param_2 + 0x224) = *(byte *)((long)param_2 + 0x224) & 0xfe;
    return uVar4;
  }
  *(byte *)((long)param_2 + 0x224) = *(byte *)((long)param_2 + 0x224) | 1;
LAB_0142bc5c:
  *(byte *)((long)param_2 + 0x224) = *(byte *)((long)param_2 + 0x224) & 0xfb;
  return (ulong)*(uint *)(param_2 + 1);
}


// === FUN_0142bccc @ 0x0142bccc (size=144) ===

undefined8 FUN_0142bccc(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  if ((*(byte *)(param_2 + 0x224) >> 2 & 1) == 0) {
    uVar1 = FUN_0142ba60(param_1,param_2,1);
    if ((int)uVar1 == -3) {
      *(byte *)(param_2 + 0x224) = *(byte *)(param_2 + 0x224) | 4;
      uVar1 = 0xfffffffc;
    }
    else if (-1 < (int)uVar1) {
      uVar1 = FUN_0142b5e0(param_1,param_2,param_3,param_4);
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


// === FUN_0142bd5c @ 0x0142bd5c (size=744) ===

undefined4
FUN_0142bd5c(undefined8 param_1,undefined8 param_2,long param_3,undefined4 *param_4,uint *param_5,
            uint *param_6)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  undefined1 auStack_1c [4];
  char *local_18;
  undefined1 auStack_c [4];
  char *local_8;
  
  iVar7 = FUN_0142b5e0(param_1,param_2,&local_8,auStack_c);
  if (iVar7 < 0) {
    return 0xfffffffd;
  }
  if (*local_8 != -0x7b) {
    return 0xfffffffd;
  }
  sVar5 = *(short *)(local_8 + 2);
  bVar3 = local_8[1];
  if (param_3 != 0) {
    *(char *)(param_3 + 0xb) = (char)*(undefined2 *)(local_8 + 4);
    *(char *)(param_3 + 0xd) = local_8[0x14];
    *(short *)(param_3 + 0xe) = (short)*(undefined4 *)(local_8 + 8);
    *(undefined2 *)(param_3 + 0x10) = *(undefined2 *)(local_8 + 10);
    *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(local_8 + 0x12);
    *(short *)(param_3 + 0x16) = (short)*(undefined4 *)(local_8 + 0xc);
    *(undefined2 *)(param_3 + 0x18) = *(undefined2 *)(local_8 + 0xe);
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = (uint)bVar3;
  }
  uVar8 = FUN_0142b2ec(local_8,0,1);
  iVar7 = FUN_0142bccc(param_1,param_2,&local_8,auStack_c);
  if (iVar7 < 0) {
    return 0xfffffffd;
  }
  if (*local_8 != -0x40) {
    return 0xfffffffd;
  }
  bVar4 = local_8[3];
  uVar2 = (bVar4 + 0xe) / 0xf;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(local_8 + 0x14);
    param_4[1] = (byte)local_8[1] >> 1 & 1;
    *(undefined8 *)(param_4 + 2) = *(undefined8 *)(local_8 + 0x18);
  }
  if (param_5 == (uint *)0x0) {
    sVar6 = FUN_0142b2ec(local_8,uVar8,0);
    uVar11 = 0;
    if (bVar4 == 0) goto LAB_0142bf44;
LAB_0142bea4:
    uVar12 = 0;
    iVar7 = 0;
    do {
      iVar9 = FUN_0142bccc(param_1,param_2,&local_18,auStack_1c);
      if ((iVar9 < 0) || (*local_18 != -0x3f)) {
        return 0xfffffffd;
      }
      sVar6 = FUN_0142b2ec(local_18,sVar6,0);
      if ((param_5 != (uint *)0x0) && ((int)uVar12 < (int)uVar11)) {
        uVar10 = -(uVar12 >> 0x1f) & 0xfffffffe00000000 | uVar12 << 1;
        iVar9 = 0;
        do {
          *(undefined2 *)(*(long *)(param_5 + 2) + uVar10) =
               *(undefined2 *)(local_18 + (long)iVar9 * 2 + 2);
          uVar1 = (int)uVar12 + 1;
          uVar12 = (ulong)uVar1;
          iVar9 = iVar9 + 1;
          uVar10 = uVar10 + 2;
        } while ((iVar9 < 0xf && uVar11 != uVar1) && (0xe < iVar9 || (int)uVar1 <= (int)uVar11));
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar2);
    if (param_5 == (uint *)0x0) goto LAB_0142bf44;
  }
  else {
    uVar11 = (uint)bVar4;
    *param_5 = uVar11;
    *(undefined2 *)(param_5 + 1) = *(undefined2 *)(local_8 + 4);
    sVar6 = FUN_0142b2ec(local_8,uVar8,0);
    if (uVar11 != 0) goto LAB_0142bea4;
    uVar12 = 0;
  }
  *(undefined2 *)(*(long *)(param_5 + 2) + (long)(int)uVar12 * 2) = 0;
LAB_0142bf44:
  uVar11 = 0;
  uVar2 = (bVar3 - 1) - uVar2 & 0xff;
  if (uVar2 != 0) {
    do {
      iVar7 = FUN_0142bccc(param_1,param_2,&local_8,auStack_c);
      if (iVar7 < 0) {
        return 0xfffffffd;
      }
      if (*local_8 == -0x7b) {
        return 0xfffffffd;
      }
      sVar6 = FUN_0142b2ec(local_8,sVar6,0);
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar2);
  }
  uVar8 = 0xfffffffd;
  if (sVar5 == sVar6) {
    uVar8 = 1;
  }
  return uVar8;
}


// === FUN_0142c044 @ 0x0142c044 (size=844) ===

undefined8
FUN_0142c044(undefined8 param_1,undefined8 param_2,long param_3,undefined4 *param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined1 local_20;
  char local_1f;
  short local_1e;
  ushort local_1c;
  undefined2 local_1a;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  undefined8 local_8;
  
  local_2c = 1;
  local_30 = 0;
  iVar8 = *param_5;
  iVar2 = (iVar8 + 0xe) / 0xf;
  local_20 = 0x85;
  cVar1 = (char)iVar2 + '\x01';
  local_1e = 0;
  local_1c = (ushort)*(byte *)(param_3 + 0xb);
  local_1a = 0;
  local_18 = CONCAT44(*(undefined4 *)(param_3 + 0x16),*(undefined4 *)(param_3 + 0xe));
  local_10 = CONCAT22(*(undefined2 *)(param_3 + 0x12),*(undefined2 *)(param_3 + 0x16));
  local_c = (uint)*(byte *)(param_3 + 0xd);
  local_8 = 0;
  local_1f = cVar1;
  uVar4 = FUN_0142b2ec(&local_20,0);
  local_20 = 0xc0;
  local_1f = 3;
  if (param_4[1] == 0) {
    local_1f = 1;
  }
  local_1e = (ushort)(byte)iVar8 << 8;
  local_1c = (ushort)param_5[1];
  local_18 = *(undefined8 *)(param_4 + 2);
  local_10 = 0;
  local_c = *param_4;
  local_8 = local_18;
  uVar3 = FUN_0142b2ec(&local_20,uVar4,0);
  if (0 < iVar8) {
    iVar5 = 0;
    do {
      FUN_0142b35c(&local_20,iVar5,param_5);
      uVar3 = FUN_0142b2ec(&local_20,uVar3,0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  uVar6 = FUN_0142b5e0(param_1,param_2,&local_28,auStack_34);
  if (-1 < (int)uVar6) {
    FUN_0142b494(param_2,&local_2c,&local_30);
    *local_28 = 0x85;
    local_28[1] = cVar1;
    *(undefined2 *)(local_28 + 2) = uVar3;
    *(ushort *)(local_28 + 4) = (ushort)*(byte *)(param_3 + 0xb);
    *(undefined2 *)(local_28 + 6) = 0;
    *(undefined4 *)(local_28 + 8) = *(undefined4 *)(param_3 + 0xe);
    *(undefined4 *)(local_28 + 0xc) = *(undefined4 *)(param_3 + 0x16);
    *(uint *)(local_28 + 0x10) =
         CONCAT22(*(undefined2 *)(param_3 + 0x12),*(undefined2 *)(param_3 + 0x16));
    local_28[0x14] = *(undefined1 *)(param_3 + 0xd);
    local_28[0x15] = 0;
    local_28[0x16] = 0;
    local_28[0x17] = 0;
    *(undefined8 *)(local_28 + 0x18) = 0;
    uVar6 = FUN_014405b4(param_1,local_2c,local_30,1,local_28);
    if ((-1 < (int)uVar6) &&
       (uVar6 = FUN_0142bccc(param_1,param_2,&local_28,auStack_34), -1 < (int)uVar6)) {
      FUN_0142b494(param_2,&local_2c,&local_30);
      *local_28 = 0xc0;
      uVar7 = 3;
      if (param_4[1] == 0) {
        uVar7 = 1;
      }
      local_28[1] = uVar7;
      local_28[2] = 0;
      local_28[3] = (char)*param_5;
      *(short *)(local_28 + 4) = (short)param_5[1];
      *(undefined2 *)(local_28 + 6) = 0;
      *(undefined8 *)(local_28 + 8) = *(undefined8 *)(param_4 + 2);
      *(undefined4 *)(local_28 + 0x10) = 0;
      *(undefined4 *)(local_28 + 0x14) = *param_4;
      *(undefined8 *)(local_28 + 0x18) = *(undefined8 *)(param_4 + 2);
      uVar6 = FUN_014405b4(param_1,local_2c,local_30,1,local_28);
      if (-1 < (int)uVar6) {
        if (iVar8 < 1) {
          uVar6 = 0;
        }
        else {
          iVar8 = 0;
          do {
            uVar6 = FUN_0142bccc(param_1,param_2,&local_28,auStack_34);
            if ((int)uVar6 < 0) {
              return uVar6;
            }
            FUN_0142b494(param_2,&local_2c,&local_30);
            FUN_0142b35c(local_28,iVar8,param_5);
            iVar5 = FUN_014405b4(param_1,local_2c,local_30,1,local_28);
            if (iVar5 < 0) {
              return 0;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar2);
          uVar6 = 0;
        }
      }
    }
  }
  return uVar6;
}


// === FUN_0142c390 @ 0x0142c390 (size=340) ===

ulong FUN_0142c390(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  int local_34;
  int local_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [24];
  undefined1 auStack_10 [4];
  int local_c;
  undefined1 auStack_8 [8];
  
  local_34 = *(int *)(param_2 + 0x214) + *(int *)(param_2 + 0x218) + -1;
  local_30 = 0;
  uVar2 = FUN_0142741c(param_1,0,&local_30);
  if (-1 < (int)uVar2) {
    if (local_30 == 0) {
      uVar2 = 0xfffffffa;
    }
    else {
      FUN_014274dc(auStack_28);
      uVar2 = FUN_014274f4(param_1,0,auStack_28,0);
      if ((((-1 < (int)uVar2) &&
           (uVar2 = FUN_01427738(param_1,auStack_28,1,&local_c,auStack_2c), -1 < (int)uVar2)) &&
          (uVar2 = FUN_0142b6ac(param_1,local_c,1), -1 < (int)uVar2)) &&
         ((uVar2 = FUN_01427e6c(param_1,&local_34,auStack_28), -1 < (int)uVar2 &&
          (uVar2 = FUN_0143f874(param_1,2,param_1 + 0x4a8,0), -1 < (int)uVar2)))) {
        uVar1 = FUN_0143f874(param_1,1,param_1 + 0x418,0);
        if ((int)uVar1 < 0) {
          if (0 < (int)uVar1) {
            uVar1 = 0;
          }
          uVar2 = (ulong)uVar1;
        }
        else {
          if (*(int *)(param_2 + 0x218) + *(int *)(param_2 + 0x214) == local_c) {
            *(int *)(param_2 + 0x218) = *(int *)(param_2 + 0x218) + 1;
          }
          else {
            *(int *)(param_2 + 0x21c) = local_c;
          }
          uVar2 = 1;
          if ((*(byte *)(param_2 + 0x224) >> 2 & 1) != 0) {
            *(byte *)(param_2 + 0x224) = *(byte *)(param_2 + 0x224) & 0xfb;
            FUN_0142bccc(param_1,param_2,auStack_8,auStack_10);
            uVar2 = 1;
          }
        }
      }
    }
  }
  return uVar2;
}


// === FUN_0142c4e4 @ 0x0142c4e4 (size=160) ===

undefined8
FUN_0142c4e4(undefined8 param_1,undefined8 param_2,char param_3,undefined8 *param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [16];
  
  FUN_01429dc8(param_1,auStack_10);
  FUN_0142b4dc(param_1,auStack_10,param_2);
  while( true ) {
    uVar1 = FUN_0142bccc(param_1,param_2,param_4,auStack_14);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if (*(char *)*param_4 == '\0') break;
    if (*(char *)*param_4 == param_3) {
      FUN_0142b494(param_2,param_5,param_6);
      return 0;
    }
  }
  return 0xfffffffc;
}


// === FUN_0142c584 @ 0x0142c584 (size=112) ===

ulong FUN_0142c584(undefined8 param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auStack_238 [4];
  undefined1 auStack_234 [4];
  long local_230;
  undefined1 auStack_228 [552];
  
  uVar2 = FUN_0142c4e4(param_1,auStack_228,0xffffff81,&local_230,auStack_234,auStack_238);
  if ((int)uVar2 < 0) {
    if ((int)uVar2 == -4) {
      uVar2 = 0xfffffff7;
    }
  }
  else {
    uVar1 = FUN_01425198(param_1,*(undefined4 *)(local_230 + 0x14),*(undefined8 *)(local_230 + 0x18)
                        );
    if (0 < (int)uVar1) {
      uVar1 = 0;
    }
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}


// === FUN_0142c5f4 @ 0x0142c5f4 (size=200) ===

undefined8 FUN_0142c5f4(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_250 [4];
  undefined1 auStack_24c [4];
  long local_248;
  undefined2 local_240 [12];
  undefined1 auStack_228 [552];
  
  uVar3 = FUN_0142c4e4(param_1,auStack_228,0xffffff83,&local_248,auStack_24c,auStack_250);
  if ((int)uVar3 < 0) {
    if ((int)uVar3 == -4) {
      func_0x0005bcc8(param_2,0,0xc);
      uVar3 = 0;
    }
  }
  else {
    bVar1 = *(byte *)(local_248 + 1);
    if (bVar1 != 0) {
      lVar4 = 1;
      do {
        local_240[lVar4 + -1] = *(undefined2 *)(local_248 + lVar4 * 2);
        lVar4 = lVar4 + 1;
      } while (lVar4 != (ulong)(bVar1 - 1) + 2);
    }
    local_240[bVar1] = 0;
    iVar2 = FUN_01440708(param_2,local_240,0xb);
    if (iVar2 < 0) {
      uVar3 = 0xfffffffd;
    }
    else {
      FUN_0143e2a4(param_2);
      uVar3 = 0;
    }
  }
  return uVar3;
}


// === FUN_0142c6bc @ 0x0142c6bc (size=404) ===

ulong FUN_0142c6bc(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_264 [4];
  undefined1 auStack_260 [16];
  undefined4 local_250;
  undefined4 local_24c;
  char *local_248;
  undefined1 auStack_240 [24];
  undefined1 auStack_228 [552];
  
  local_24c = 1;
  local_250 = 0;
  func_0x0005bcc8(auStack_240,0,0x18);
  uVar3 = FUN_0190ccc0(param_2);
  if (uVar3 < 0xc) {
    FUN_014406e8(auStack_240,param_2);
    uVar4 = FUN_0142c4e4(param_1,auStack_228,0xffffff83,&local_248,&local_24c,&local_250);
    iVar1 = (int)uVar4;
    if (-1 < iVar1 || iVar1 == -4) {
      if (iVar1 == -4) {
        FUN_01429dc8(param_1,auStack_260);
        FUN_0142b4dc(param_1,auStack_260,auStack_228);
        do {
          uVar4 = FUN_0142bccc(param_1,auStack_228,&local_248,auStack_264);
          if ((int)uVar4 < 0) {
            if ((int)uVar4 != -4) {
              return uVar4;
            }
            uVar4 = FUN_0142c390(param_1,auStack_228);
            if ((int)uVar4 < 0) {
              return uVar4;
            }
            break;
          }
        } while (*local_248 < '\0');
        uVar4 = FUN_0142b5e0(param_1,auStack_228,&local_248,auStack_264);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        FUN_0142b494(auStack_228,&local_24c,&local_250);
      }
      *local_248 = -0x7d;
      local_248[1] = (char)uVar3;
      FUN_0190b780(local_248 + 2,auStack_240,0x16);
      local_248[0x18] = '\0';
      local_248[0x19] = '\0';
      local_248[0x1a] = '\0';
      local_248[0x1b] = '\0';
      local_248[0x1c] = '\0';
      local_248[0x1d] = '\0';
      local_248[0x1e] = '\0';
      local_248[0x1f] = '\0';
      uVar2 = FUN_014405b4(param_1,local_24c,local_250,1);
      if (0 < (int)uVar2) {
        uVar2 = 0;
      }
      uVar4 = (ulong)uVar2;
    }
  }
  else {
    uVar4 = 0xfffffffd;
  }
  return uVar4;
}


// === FUN_0142c850 @ 0x0142c850 (size=632) ===

undefined8 FUN_0142c850(long param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  uint local_10 [3];
  int local_4;
  
  local_10[1] = 1;
  local_10[0] = 0;
  FUN_0142b494(param_2,local_10 + 1,local_10);
  iVar2 = *(int *)(param_2 + 1);
  if ((((iVar2 == -1) || ((*(byte *)((long)param_2 + 0x224) & 1) == 0)) || (local_10[0] != param_3))
     || (param_3 >> 4 != param_4 >> 4)) {
    iVar3 = *(int *)(param_2 + 0x43);
    if (((iVar3 == 0) || (uVar6 = *(uint *)((long)param_2 + 0x214), param_3 < uVar6)) ||
       (iVar3 + uVar6 <= param_3)) {
      if ((*(byte *)((long)param_2 + 0x224) >> 1 & 1) == 0) {
        if (*(uint *)*param_2 == 0) {
          uVar5 = 0xfffffffc;
        }
        else {
          iVar7 = 0;
          uVar6 = *(uint *)*param_2;
          do {
            uVar5 = FUN_0142b9b8(param_1,param_2,uVar6,local_10 + 2,&local_4);
            if ((int)uVar5 < 0) {
              return uVar5;
            }
            if ((uVar6 <= param_3) && (param_3 < local_4 + uVar6)) {
              if ((uint)(local_4 * *(int *)(param_1 + 0x800) * 0x10) <= param_4) {
                return 0xfffffffc;
              }
              iVar7 = iVar7 + param_4;
              if (*(uint *)((long)param_2 + 0x214) == uVar6) goto LAB_0142ca50;
              goto LAB_0142c9a8;
            }
            iVar7 = iVar7 + *(int *)(param_1 + 0x800) * local_4 * 0x10;
            uVar6 = local_10[2];
          } while (local_10[2] != 0);
          uVar5 = 0xfffffffc;
        }
      }
      else {
        uVar5 = 0xfffffffb;
      }
    }
    else {
      iVar7 = 0;
      if (iVar2 != -1) {
        uVar4 = iVar2 + *(int *)(param_2 + 0x44) * -0x10;
        uVar1 = uVar4 & 0xf;
        if (-1 < (int)-uVar4) {
          uVar1 = -(-uVar4 & 0xf);
        }
        iVar7 = uVar4 - uVar1;
      }
      local_10[2] = *(uint *)((long)param_2 + 0x21c);
      if (param_4 < (uint)(iVar3 * *(int *)(param_1 + 0x800) * 0x10)) {
        iVar7 = iVar7 + param_4;
        local_4 = iVar3;
LAB_0142ca50:
        if ((*(uint *)(param_2 + 0x44) == param_4 >> 4) &&
           ((*(byte *)((long)param_2 + 0x224) & 1) != 0)) {
          *(uint *)((long)param_2 + 0x214) = uVar6;
          *(int *)(param_2 + 0x43) = local_4;
          *(uint *)((long)param_2 + 0x21c) = local_10[2];
          *(int *)(param_2 + 1) = iVar7;
        }
        else {
LAB_0142c9a8:
          *(uint *)((long)param_2 + 0x214) = uVar6;
          *(int *)(param_2 + 0x43) = local_4;
          *(uint *)((long)param_2 + 0x21c) = local_10[2];
          *(uint *)(param_2 + 0x44) = param_4 >> 4;
          *(int *)(param_2 + 1) = iVar7;
          *(undefined4 *)(param_2 + 0x42) = 0;
          uVar5 = FUN_01440514(param_1,uVar6,param_4 & 0xfffffff0,0x10,param_2 + 2,param_2 + 0x42);
          if ((int)uVar5 < 0) {
            *(byte *)((long)param_2 + 0x224) = *(byte *)((long)param_2 + 0x224) & 0xfe;
            return uVar5;
          }
          *(byte *)((long)param_2 + 0x224) = *(byte *)((long)param_2 + 0x224) | 1;
        }
        *(byte *)((long)param_2 + 0x224) = *(byte *)((long)param_2 + 0x224) & 0xfb;
        uVar5 = 0;
      }
      else {
        uVar5 = 0xfffffffc;
      }
    }
  }
  else {
    uVar5 = 0;
    if (param_3 != param_4) {
      if (param_3 < param_4) {
        *(uint *)(param_2 + 1) = (param_3 - param_4) + iVar2;
        uVar5 = 0;
      }
      else {
        *(uint *)(param_2 + 1) = (param_4 - param_3) + iVar2;
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}


// === FUN_0142cac8 @ 0x0142cac8 (size=292) ===

ulong FUN_0142cac8(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 *param_5,undefined1 *param_6)

{
  uint uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [32];
  undefined1 auStack_440 [552];
  int local_218 [2];
  undefined1 *local_210;
  int local_204;
  undefined1 auStack_200 [512];
  
  local_210 = auStack_200;
  FUN_0142b4dc(param_1,param_2,auStack_440);
  uVar2 = FUN_0142c850(param_1,auStack_440,param_3,param_4);
  if (-1 < (int)uVar2) {
    puVar3 = (undefined1 *)0x0;
    if (param_5 == (undefined1 *)0x0) {
      puVar3 = auStack_460;
      param_5 = puVar3;
    }
    puVar4 = (undefined1 *)0x0;
    if (param_6 == (undefined1 *)0x0) {
      puVar4 = auStack_470;
      param_6 = puVar4;
    }
    uVar2 = FUN_0142bd5c(param_1,auStack_440,puVar3,puVar4,local_218,&local_204);
    if (-1 < (int)uVar2) {
      if ((local_218[0] + 0xe) / 0xf + 1 == local_204) {
        uVar2 = FUN_0142c850(param_1,auStack_440,param_3,param_4);
        if (-1 < (int)uVar2) {
          uVar1 = FUN_0142c044(param_1,auStack_440,param_5,param_6,local_218);
          if (0 < (int)uVar1) {
            uVar1 = 0;
          }
          uVar2 = (ulong)uVar1;
        }
      }
      else {
        uVar2 = 0xfffffffd;
      }
    }
  }
  return uVar2;
}


// === FUN_0142cbec @ 0x0142cbec (size=252) ===

ulong FUN_0142cbec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                  undefined4 *param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 auStack_c [4];
  char *local_8;
  
  local_10 = 1;
  local_14 = 0;
  puVar1 = &local_10;
  if (param_4 != (undefined4 *)0x0) {
    puVar1 = param_4;
  }
  puVar2 = &local_14;
  if (param_5 != (undefined4 *)0x0) {
    puVar2 = param_5;
  }
  do {
    do {
      uVar3 = FUN_0142bccc(param_1,param_2,&local_8,auStack_c);
      if ((int)uVar3 < 0) {
        if (uVar3 != 0xfffffffc) {
          uVar3 = 0xfffffffd;
        }
        return (ulong)uVar3;
      }
      if (*local_8 == '\0') {
        return 0xfffffffc;
      }
    } while (*local_8 != -0x7b);
    FUN_0142b494(param_2,puVar1,puVar2);
    iVar4 = FUN_0142bd5c(param_1,param_2,param_6,param_7,param_3,0);
    if (-1 < iVar4) {
      return 0;
    }
    uVar5 = FUN_0142c850(param_1,param_2,*puVar1,*puVar2);
  } while (-1 < (int)uVar5);
  return uVar5;
}


// === FUN_0142cce8 @ 0x0142cce8 (size=156) ===

undefined4 FUN_0142cce8(undefined8 param_1,undefined8 param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_248 [11];
  byte local_23d;
  undefined1 auStack_228 [552];
  
  *param_4 = 0;
  *param_3 = 0;
  FUN_0142b4dc(param_1,param_2,auStack_228);
  while (iVar2 = FUN_0142cbec(param_1,auStack_228,0,0,0,auStack_248,0), -1 < iVar2) {
    if ((local_23d >> 4 & 1) == 0) {
      *param_3 = *param_3 + 1;
    }
    else {
      *param_4 = *param_4 + 1;
    }
  }
  uVar1 = 0xfffffffd;
  if (iVar2 == -4) {
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_0142cd84 @ 0x0142cd84 (size=1092) ===

ulong FUN_0142cd84(long param_1,undefined8 param_2,uint param_3,undefined4 param_4,
                  undefined4 *param_5,undefined8 param_6,undefined8 param_7,int *param_8,
                  undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  int local_26c;
  int local_248;
  uint local_23c;
  int local_238;
  undefined1 auStack_234 [4];
  char *local_230;
  int *local_228;
  uint local_220;
  int local_10;
  uint local_c;
  int local_8;
  byte local_4;
  
  iVar1 = (*param_8 + 0xe) / 0xf + 2;
  FUN_0142b4dc(param_1,param_5,&local_228);
  iVar3 = FUN_0143a98c(param_1,*param_5);
  local_26c = 0;
  if (0 < iVar3) {
    FUN_0142ba60(param_1,&local_228,iVar3 + -1,0);
    local_26c = iVar3;
  }
  FUN_0143a97c(param_1);
  if (iVar1 < 1) goto LAB_0142d0dc;
  bVar2 = true;
  iVar3 = 0;
  iVar5 = 0;
  while( true ) {
    uVar8 = FUN_0142bccc(param_1,&local_228,&local_230,auStack_234);
    if ((int)uVar8 < 0) break;
    if (*local_230 < '\0') {
      iVar3 = 0;
    }
    else {
      if (iVar3 == 0) {
        iVar5 = local_26c;
        if (*local_230 == '\0') {
          if (local_220 != 0xffffffff) goto LAB_0142ce7c;
          iVar3 = -4;
          goto LAB_0142ce54;
        }
        iVar3 = 1;
      }
      else {
        if (*local_230 == '\0') {
          if (local_220 == 0xffffffff) {
            local_248 = -4;
            goto LAB_0142cf54;
          }
LAB_0142ce7c:
          local_248 = 0;
          if ((local_4 >> 2 & 1) != 0) goto LAB_0142cf54;
          if ((local_4 >> 1 & 1) != 0) {
            uVar7 = local_220 & 0xf;
            if (-1 < (int)-local_220) {
              uVar7 = -(-local_220 & 0xf);
            }
            local_248 = (local_10 - local_8) * 0x10 - uVar7;
            goto LAB_0142cf54;
          }
          iVar4 = *(int *)(param_1 + 0x800);
          uVar7 = local_220 & 0xf;
          if (-1 < (int)-local_220) {
            uVar7 = -(-local_220 & 0xf);
          }
          local_248 = (iVar4 * local_10 - local_8) * 0x10 - uVar7;
          local_23c = local_c;
          if (local_228[1] == 0) {
            if (local_c != 0) goto LAB_0142cee8;
          }
          else {
            iVar6 = FUN_0142b7b4(param_1,*(undefined8 *)(local_228 + 2));
            if (local_c != 0) {
              while (local_c < (uint)(iVar6 + *local_228)) {
                local_238 = 1;
                local_248 = iVar4 * 0x10 + local_248;
                local_c = local_c + 1;
                local_23c = local_c;
              }
            }
          }
          goto LAB_0142cf54;
        }
        iVar3 = iVar3 + 1;
        if (bVar2 && 2 < iVar3) {
          FUN_0143a970(param_1,*param_5,iVar5);
          bVar2 = false;
        }
      }
      if (iVar1 <= iVar3) goto LAB_0142cf7c;
    }
    local_26c = local_26c + 1;
  }
  if ((int)uVar8 != -4) {
    return uVar8;
  }
LAB_0142ce54:
  if (0 < iVar3) goto LAB_0142cf7c;
  goto LAB_0142ce5c;
  while (local_248 = local_248 + *(int *)(param_1 + 0x800) * local_238 * 0x10, local_23c != 0) {
LAB_0142cee8:
    iVar4 = FUN_0142815c(param_1,local_23c,0x20,&local_238,&local_23c);
    if (iVar4 < 0) {
      local_248 = iVar4;
      break;
    }
  }
LAB_0142cf54:
  iVar3 = iVar3 + local_248;
  if (!bVar2 || iVar3 < 3) goto LAB_0142ce54;
  FUN_0143a970(param_1,*param_5,iVar5);
  bVar2 = false;
LAB_0142cf7c:
  local_26c = iVar5;
  iVar5 = FUN_0142ba60(param_1,&local_228,local_26c,0);
  if (iVar5 < 0) {
    return 0xfffffffd;
  }
LAB_0142ce5c:
  if (iVar3 < iVar1) {
    do {
      FUN_0143040c(param_1);
      if ((param_5[1] != 0) &&
         (uVar8 = FUN_0142b88c(param_1,param_2,param_3,param_4,param_5), (int)uVar8 < 0)) {
        return uVar8;
      }
      uVar8 = FUN_0142c390(param_1,&local_228);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      if (1 < param_3) {
        *(ulong *)(param_5 + 2) =
             *(long *)(param_5 + 2) +
             (ulong)(uint)(*(int *)(param_1 + 0x800) * *(int *)(param_1 + 0x7fc));
        uVar8 = FUN_0142a438(param_1,param_2,param_3,param_4,0,param_5);
        if ((int)uVar8 < 0) {
          return uVar8;
        }
      }
      uVar8 = FUN_0143f874(param_1,2,param_1 + 0x4a8,0);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      iVar3 = iVar3 + *(int *)(param_1 + 0x800) * *(int *)(param_1 + 0x7fc) * 0x10;
      if ((bVar2 && iVar3 != 2) && (!bVar2 || 1 < iVar3)) {
        FUN_0143a970(param_1,*param_5,local_26c);
        bVar2 = false;
      }
    } while (iVar3 < iVar1);
  }
LAB_0142d0dc:
  FUN_0142b494(&local_228,param_9,param_10);
  uVar7 = FUN_0142c044(param_1,&local_228,param_6,param_7,param_8);
  if (0 < (int)uVar7) {
    uVar7 = 0;
  }
  return (ulong)uVar7;
}


// === FUN_0142d1c8 @ 0x0142d1c8 (size=300) ===

int FUN_0142d1c8(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_8;
  uint local_4;
  
  uVar1 = *param_2;
  iVar3 = 0;
  if (1 < uVar1) {
    uVar2 = FUN_0142b7b4(param_1,*(undefined8 *)(param_2 + 2));
    if (param_2[1] == 0) {
      iVar3 = 0;
      if (uVar2 != 0) {
        iVar3 = FUN_01427a98(param_1,1);
        if (-1 < iVar3) {
          local_8 = uVar1;
          do {
            uVar1 = local_8;
            iVar3 = FUN_0142815c(param_1,local_8,uVar2,&local_4,&local_8);
            if (iVar3 < 0) {
              FUN_01427a98(param_1,0);
              return iVar3;
            }
            if (uVar2 < local_4) {
              local_4 = uVar2;
            }
            iVar3 = FUN_01427af0(param_1,0,uVar1,local_4);
            if (iVar3 < 0) {
              FUN_01427a98(param_1,0);
              return iVar3;
            }
          } while ((local_4 < uVar2) && (uVar2 = uVar2 - local_4, local_8 != 0));
          iVar3 = FUN_01427a98(param_1,0);
        }
      }
    }
    else {
      iVar3 = FUN_01427af0(param_1,0,uVar1,uVar2);
    }
  }
  return iVar3;
}


// === FUN_0142d2f4 @ 0x0142d2f4 (size=792) ===

undefined8 FUN_0142d2f4(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined8 local_18;
  undefined1 auStack_c [4];
  byte *local_8;
  
  local_28 = param_4;
  local_24 = param_3;
  uVar7 = FUN_0142c850();
  if (-1 < (int)uVar7) {
    iVar4 = FUN_0142b5e0(param_1,param_2,&local_8,auStack_c);
    if (iVar4 < 0) {
      uVar7 = 0xfffffffd;
    }
    else if (*local_8 == 0x85) {
      bVar1 = local_8[1];
      FUN_0142b494(param_2,&local_24,&local_28);
      *local_8 = *local_8 & 0x7f;
      uVar7 = FUN_014405b4(param_1,local_24,local_28,1,local_8);
      if (-1 < (int)uVar7) {
        iVar4 = FUN_0142bccc(param_1,param_2,&local_8,auStack_c);
        if (iVar4 < 0) {
          uVar7 = 0xfffffffd;
        }
        else if (*local_8 == 0xc0) {
          bVar2 = local_8[3];
          FUN_0142b494(param_2,&local_24,&local_28);
          *local_8 = *local_8 & 0x7f;
          uVar7 = FUN_014405b4(param_1,local_24,local_28,1,local_8);
          if (-1 < (int)uVar7) {
            uVar3 = (bVar2 + 0xe) / 0xf;
            if (bVar2 != 0) {
              iVar4 = 0;
              do {
                iVar5 = FUN_0142bccc(param_1,param_2,&local_8,auStack_c);
                if (iVar5 < 0) {
                  return 0xfffffffd;
                }
                if (*local_8 != 0xc1) {
                  return 0xfffffffd;
                }
                FUN_0142b494(param_2,&local_24,&local_28);
                *local_8 = *local_8 & 0x7f;
                uVar7 = FUN_014405b4(param_1,local_24,local_28,1,local_8);
                if ((int)uVar7 < 0) {
                  return uVar7;
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < (int)uVar3);
            }
            iVar4 = (uint)bVar1 - (uVar3 + 1);
            if (iVar4 < 1) {
              uVar7 = 0;
            }
            else {
              iVar5 = 0;
              do {
                iVar6 = FUN_0142bccc(param_1,param_2,&local_8,auStack_c);
                if (iVar6 < 0) {
                  return 0xfffffffd;
                }
                if ((*local_8 & 0xc0) != 0xc0) {
                  return 0xfffffffd;
                }
                if ((local_8[1] & 1) != 0) {
                  local_20 = *(undefined4 *)(local_8 + 0x14);
                  local_1c = local_8[1] >> 1 & 1;
                  local_18 = *(undefined8 *)(local_8 + 0x18);
                  uVar7 = FUN_0142d1c8(param_1,&local_20);
                  if ((int)uVar7 < 0) {
                    return uVar7;
                  }
                }
                FUN_0142b494(param_2,&local_24,&local_28);
                *local_8 = *local_8 & 0x7f;
                uVar7 = FUN_014405b4(param_1,local_24,local_28,1,local_8);
                if ((int)uVar7 < 0) {
                  return uVar7;
                }
                iVar5 = iVar5 + 1;
              } while (iVar4 != iVar5);
              uVar7 = 0;
            }
          }
        }
        else {
          uVar7 = 0xfffffffd;
        }
      }
    }
    else {
      uVar7 = 0xfffffffd;
    }
  }
  return uVar7;
}


// === FUN_0142d60c @ 0x0142d60c (size=140) ===

void FUN_0142d60c(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_228 [552];
  
  FUN_0142b4dc(param_1,param_2,auStack_228);
  iVar1 = FUN_0142c850(param_1,auStack_228,param_3,param_4);
  if ((-1 < iVar1) && (iVar1 = FUN_0142bd5c(param_1,auStack_228,0,0,0,0), -1 < iVar1)) {
    FUN_0142d2f4(param_1,auStack_228,param_3,param_4);
  }
  return;
}


// === FUN_0142d698 @ 0x0142d698 (size=300) ===

undefined4 FUN_0142d698(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined1 auStack_470 [16];
  undefined4 local_460;
  undefined4 local_45c;
  undefined1 auStack_458 [8];
  undefined1 *local_450;
  undefined1 auStack_448 [512];
  undefined1 auStack_248 [11];
  byte local_23d;
  undefined1 auStack_228 [552];
  
  local_450 = auStack_448;
  FUN_0142b4dc(param_1,param_2,auStack_228);
  iVar3 = 0;
LAB_0142d72c:
  while( true ) {
    do {
      local_45c = 1;
      local_460 = 0;
      iVar2 = FUN_0142cbec(param_1,auStack_228,auStack_458,&local_45c,&local_460,auStack_248,
                           auStack_470);
      if (iVar2 < 0) {
        uVar1 = 0xfffffffd;
        if (iVar2 == -4) {
          uVar1 = 1;
        }
        return uVar1;
      }
      lVar4 = (long)iVar3;
    } while (*(char *)(param_3[1] + (long)iVar3) == -1);
    iVar2 = FUN_01440788(*param_3 + lVar4 * 0x218 + 0x14,local_450);
    if ((local_23d & 0x10) != 0 || iVar2 != 0) goto LAB_0142d6ec;
    if (*(char *)(param_3[1] + lVar4) == '\0') break;
    iVar2 = FUN_0142d2f4(param_1,auStack_228,local_45c,local_460);
    if (iVar2 < 0) {
      return 1;
    }
    iVar2 = FUN_0142d1c8(param_1,auStack_470);
    if (iVar2 < 0) {
      return 1;
    }
    iVar3 = iVar3 + 1;
  }
  goto LAB_0142d7ac;
LAB_0142d6ec:
  if ((iVar2 == 0) && (*(char *)(param_3[1] + lVar4) == '\0')) {
LAB_0142d7ac:
    iVar3 = iVar3 + 1;
  }
  goto LAB_0142d72c;
}


// === FUN_0142d85c @ 0x0142d85c (size=84) ===

void FUN_0142d85c(long param_1)

{
  *(undefined4 *)(param_1 + 0x3c18) = 1;
  *(undefined4 *)(param_1 + 0x3c1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c20) = 1;
  *(undefined4 *)(param_1 + 0x3c24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c28) = 1;
  *(undefined4 *)(param_1 + 0x3c2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c30) = 1;
  *(undefined4 *)(param_1 + 0x3c34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c38) = 1;
  *(undefined4 *)(param_1 + 0x3c3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c40) = 0;
  FUN_0143a97c();
  return;
}


// === FUN_0142d8b0 @ 0x0142d8b0 (size=144) ===

undefined8
FUN_0142d8b0(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined8 uVar1;
  
  FUN_0142d85c();
  uVar1 = FUN_0142d60c(param_1,param_2,*param_3,*param_4);
  if (-1 < (int)uVar1) {
    *param_3 = 1;
    *param_4 = 0;
    uVar1 = 0;
    if ((param_5 != (undefined4 *)0x0) && (uVar1 = FUN_0142d1c8(param_1,param_5), -1 < (int)uVar1))
    {
      *param_5 = 1;
      param_5[1] = 0;
      *(undefined8 *)(param_5 + 2) = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}


// === FUN_0142d940 @ 0x0142d940 (size=188) ===

undefined4 FUN_0142d940(int *param_1,long param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_11;
  undefined1 auStack_10 [16];
  
  if (param_2 == 0 && param_3 == 0) {
    return 0;
  }
  if (*param_1 < 0x100) {
    if (param_2 == 0) {
      iVar1 = FUN_0143e2e8(*(undefined8 *)(param_1 + 2),auStack_10,&uStack_11);
    }
    else {
      iVar1 = FUN_0143e2e8(*(undefined8 *)(param_1 + 2),param_2,param_2 + 0xc);
    }
    if (iVar1 < 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      uVar2 = 0;
      if (iVar1 == 3) {
        if (param_3 == 0) {
          uVar2 = 0;
          if (param_2 != 0) {
            func_0x0005bcc8(param_2,0,0xb);
            *(undefined1 *)(param_2 + 0xc) = 0;
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0xfffffffd;
        }
      }
    }
  }
  else {
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}


// === FUN_0142d9fc @ 0x0142d9fc (size=1268) ===

int FUN_0142d9fc(long param_1,int *param_2,undefined8 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined1 *param_6,undefined8 param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  char cVar12;
  undefined1 auStack_6a4 [4];
  char *local_6a0;
  undefined1 auStack_698 [8];
  undefined4 local_690;
  byte local_474;
  undefined1 auStack_46c [4];
  char *local_468;
  undefined4 local_460;
  undefined4 local_45c;
  undefined1 auStack_458 [8];
  undefined1 *local_450;
  undefined1 auStack_448 [8];
  undefined4 local_440;
  byte local_224;
  undefined1 auStack_220 [32];
  undefined1 auStack_200 [512];
  
  local_45c = 1;
  local_460 = 0;
  uVar6 = FUN_01440760(param_3);
  if (0xff < (int)uVar6) {
    return -4;
  }
  sVar5 = FUN_0142b55c(param_3,uVar6);
  local_450 = auStack_200;
  puVar1 = &local_45c;
  if (param_4 != (undefined4 *)0x0) {
    puVar1 = param_4;
  }
  puVar2 = &local_460;
  if (param_5 != (undefined4 *)0x0) {
    puVar2 = param_5;
  }
  puVar3 = auStack_220;
  if (param_6 != (undefined1 *)0x0) {
    puVar3 = param_6;
  }
  if (0 < *(int *)(param_1 + 0x3c40)) {
    piVar11 = (int *)(param_1 + 0x3c18);
    iVar8 = 0;
    piVar9 = piVar11;
    do {
      if (*param_2 == *piVar9) {
        iVar7 = *(int *)(param_1 + (long)iVar8 * 8 + 0x3c1c);
        if (iVar8 != -1) {
          FUN_0142b4dc(param_1,param_2,auStack_698);
          if (0x10 < iVar7) {
            iVar7 = iVar7 + -0x11;
            if (iVar7 < 0) {
              iVar7 = -1;
            }
            FUN_0142ba60(param_1,auStack_698,iVar7,0);
          }
          iVar8 = 0;
          cVar12 = '\0';
          goto LAB_0142dc84;
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar9 = piVar9 + 2;
    } while (*(int *)(param_1 + 0x3c40) != iVar8);
  }
  goto LAB_0142dad4;
  while (iVar8 = iVar8 + 1, iVar8 != 0x1e) {
LAB_0142dc84:
    iVar7 = FUN_0142bccc(param_1,auStack_698,&local_6a0,auStack_6a4);
    if (iVar7 < 0) {
      if (iVar7 != -4) {
        iVar7 = -3;
      }
LAB_0142db50:
      if (iVar8 == 0x1e) {
        iVar7 = -4;
      }
      else if (-1 < iVar7) {
        return 0;
      }
      goto LAB_0142dcdc;
    }
    if (*local_6a0 == '\0') {
      iVar7 = -4;
      goto LAB_0142db50;
    }
    if (*local_6a0 == -0x40 && cVar12 == -0x7b) {
      if (*(short *)(local_6a0 + 4) == sVar5) {
        cVar12 = '\0';
        if (uVar6 == (byte)local_6a0[3]) {
          iVar7 = FUN_0142c850(param_1,auStack_698,*puVar1,*puVar2);
          if (iVar7 < 0) goto LAB_0142db50;
          iVar7 = FUN_0142bd5c(param_1,auStack_698,puVar3,param_7,auStack_458,0);
          if (iVar7 < 0) {
            iVar7 = FUN_0142b5e0(param_1,auStack_698,&local_6a0,auStack_6a4);
            if (iVar7 < 0) goto LAB_0142db50;
            FUN_0142b494(auStack_698,puVar1,puVar2);
            cVar12 = *local_6a0;
          }
          else {
            iVar7 = FUN_01440874(local_450,param_3);
            if (iVar7 == 0) {
              iVar7 = FUN_0142d940(auStack_458,puVar3,0);
              if (iVar7 < 0) {
                iVar7 = -4;
                goto LAB_0142db50;
              }
              if (((byte)puVar3[0xb] >> 4 & 1) == 0) {
                if ((local_474 >> 2 & 1) != 0) {
                  local_690 = 0xfffffffe;
                }
                FUN_0142b3f4(param_1,param_2,puVar3,local_690);
              }
              if (iVar8 != 0x1e) {
                return 0;
              }
              iVar7 = -4;
              goto LAB_0142dcdc;
            }
            cVar12 = '\0';
          }
        }
      }
      else {
        cVar12 = '\0';
      }
    }
    else {
      FUN_0142b494(auStack_698,puVar1,puVar2);
      cVar12 = *local_6a0;
    }
  }
  iVar7 = -4;
LAB_0142dcdc:
  iVar4 = *(int *)(param_1 + 0x3c40);
  iVar8 = 0;
  if (0 < iVar4) {
    do {
      if (*piVar11 == *param_2) {
        if (iVar8 != -1) {
          if (iVar8 < iVar4 + -1) {
            lVar10 = param_1 + (long)iVar8 * 8;
            do {
              *(undefined4 *)(lVar10 + 0x3c18) = *(undefined4 *)(lVar10 + 0x3c20);
              *(undefined4 *)(lVar10 + 0x3c1c) = *(undefined4 *)(lVar10 + 0x3c24);
              lVar10 = lVar10 + 8;
            } while (lVar10 != param_1 + 8 + ((ulong)(uint)((iVar4 + -2) - iVar8) + (long)iVar8) * 8
                    );
          }
          *(int *)(param_1 + 0x3c40) = iVar4 + -1;
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar11 = piVar11 + 2;
    } while (iVar8 != iVar4);
    if (-1 < iVar7) {
      return 0;
    }
  }
LAB_0142dad4:
  FUN_0142b4dc(param_1,param_2,auStack_448);
  cVar12 = '\0';
  while( true ) {
    while( true ) {
      do {
        while( true ) {
          while( true ) {
            iVar8 = FUN_0142bccc(param_1,auStack_448,&local_468,auStack_46c);
            if (iVar8 < 0) {
              if (iVar8 != -4) {
                iVar8 = -3;
              }
              return iVar8;
            }
            if (*local_468 == '\0') {
              return -4;
            }
            if (*local_468 == -0x40 && cVar12 == -0x7b) break;
            FUN_0142b494(auStack_448,puVar1,puVar2);
            cVar12 = *local_468;
          }
          if (*(short *)(local_468 + 4) == sVar5) break;
          cVar12 = '\0';
        }
        cVar12 = '\0';
      } while ((byte)local_468[3] != uVar6);
      iVar8 = FUN_0142c850(param_1,auStack_448,*puVar1,*puVar2);
      if (iVar8 < 0) {
        return iVar8;
      }
      iVar8 = FUN_0142bd5c(param_1,auStack_448,puVar3,param_7,auStack_458,0);
      if (-1 < iVar8) break;
      iVar8 = FUN_0142b5e0(param_1,auStack_448,&local_468,auStack_46c);
      if (iVar8 < 0) {
        return iVar8;
      }
      FUN_0142b494(auStack_448,puVar1,puVar2);
      cVar12 = *local_468;
    }
    iVar8 = FUN_01440874(local_450,param_3);
    if (iVar8 == 0) break;
    cVar12 = '\0';
  }
  iVar8 = FUN_0142d940(auStack_458,puVar3,0);
  if (iVar8 < 0) {
    return -4;
  }
  if (((byte)puVar3[0xb] >> 4 & 1) != 0) {
    return 0;
  }
  if ((local_224 >> 2 & 1) != 0) {
    local_440 = 0xfffffffe;
  }
  FUN_0142b3f4(param_1,param_2,puVar3,local_440);
  return 0;
}


// === FUN_0142def0 @ 0x0142def0 (size=204) ===

ulong FUN_0142def0(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined1 auStack_238 [8];
  undefined8 local_230;
  undefined1 auStack_228 [552];
  
  local_230 = param_7;
  FUN_0142b4dc(param_1,param_2,auStack_228);
  uVar3 = FUN_0142c850(param_1,auStack_228,param_4,param_5);
  if (-1 < (int)uVar3) {
    iVar1 = FUN_0142bd5c(param_1,auStack_228,param_6,param_8,auStack_238,0);
    if (iVar1 < 0) {
      uVar3 = 0xfffffffd;
    }
    else if ((param_3 == 0) || (iVar1 = FUN_01440874(local_230,param_3), iVar1 == 0)) {
      uVar2 = FUN_0142d940(auStack_238,param_6,0);
      if (0 < (int)uVar2) {
        uVar2 = 0;
      }
      uVar3 = (ulong)uVar2;
    }
    else {
      uVar3 = 0xfffffffc;
    }
  }
  return uVar3;
}


// === FUN_0142dfbc @ 0x0142dfbc (size=1008) ===

int FUN_0142dfbc(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined4 *param_8,
                uint param_9,undefined8 param_10,undefined8 param_11)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_40;
  uint local_3c [3];
  undefined1 auStack_30 [24];
  int local_18;
  undefined2 local_14;
  undefined8 local_10;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  local_10 = param_6;
  local_18 = FUN_01440760(param_6);
  if (local_18 < 0x100) {
    local_14 = FUN_0142b55c(local_10,local_18);
    iVar3 = FUN_0142d940(&local_18,param_7,0);
    if (iVar3 < 0) {
      iVar3 = -4;
    }
    else if (((param_9 & 1) == 0) &&
            (iVar3 = FUN_0142d9fc(param_1,param_5,param_6,auStack_4,auStack_8,0,0), iVar3 != -4)) {
      if (iVar3 == 0) {
        iVar3 = -5;
      }
    }
    else if ((param_9 >> 1 & 1) == 0) {
      iVar3 = FUN_0142cd84(param_1,param_2,param_3,param_4,param_5,param_7,param_8,&local_18,
                           param_10,param_11);
      if (0 < iVar3) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = **(int **)(param_1 + 0x3c58);
      if (iVar3 == 0) {
        uVar5 = 1;
      }
      else {
        iVar1 = (*(int **)(param_1 + 0x3c58))[1];
        if (iVar1 == 0) {
          uVar4 = iVar3 * 0x60;
        }
        else {
          uVar4 = ((iVar1 + 0xeU) / 0xf + 2) * iVar3 * 0x20;
        }
        if (uVar4 < 0x10000001) {
          uVar2 = *(int *)(param_1 + 0x7fc) * *(int *)(param_1 + 0x800);
          uVar4 = (uVar2 - 1) + uVar4;
          uVar5 = 0;
          if (uVar2 != 0) {
            uVar5 = uVar4 / uVar2;
          }
          if (uVar4 < uVar2) {
            return -3;
          }
        }
        else {
          uVar5 = 0xfffffffd;
        }
      }
      local_40 = 0;
      iVar3 = FUN_0142741c(param_1,0,&local_40);
      if (-1 < iVar3) {
        if (local_40 < uVar5) {
          iVar3 = -6;
        }
        else {
          param_8[1] = 1;
          FUN_014274dc(auStack_30);
          iVar3 = FUN_014274f4(param_1,0,auStack_30,param_8[1]);
          if (-1 < iVar3) {
            local_3c[1] = 0;
            uVar4 = uVar5;
            do {
              iVar3 = FUN_01427738(param_1,auStack_30,uVar4,local_3c + 2,local_3c);
              if (iVar3 < 0) {
LAB_0142e218:
                FUN_01427e6c(param_1,local_3c + 1,auStack_30);
                goto LAB_0142e228;
              }
              *(ulong *)(param_8 + 2) =
                   *(long *)(param_8 + 2) +
                   (ulong)*(uint *)(param_1 + 0x800) * (ulong)*(uint *)(param_1 + 0x7fc) *
                   (ulong)local_3c[0];
              iVar3 = FUN_0142b6ac(param_1,local_3c[2]);
              if (iVar3 < 0) goto LAB_0142e218;
              if (uVar4 == uVar5) {
                *param_8 = local_3c[2];
              }
              else if (param_8[1] != 0) {
                iVar3 = FUN_0144002c(param_1,*param_8,uVar5 - uVar4,2,local_3c[2]);
                if (-1 < iVar3) {
                  param_8[1] = 0;
                  iVar3 = FUN_0144002c(param_1,local_3c[2],local_3c[0],1,0);
                  if (-1 < iVar3) {
                    FUN_01427a88(auStack_30);
                    goto LAB_0142e158;
                  }
                }
                goto LAB_0142e218;
              }
LAB_0142e158:
              uVar4 = uVar4 - local_3c[0];
            } while (uVar4 != 0);
            iVar3 = FUN_01427e6c(param_1,local_3c + 1,auStack_30);
            if (iVar3 < 0) {
              FUN_0142d1c8(param_1,param_8);
            }
            else {
              iVar3 = FUN_0143f874(param_1,2,param_1 + 0x4a8,0);
              if (-1 < iVar3) {
                iVar3 = FUN_0143f874(param_1,1,param_1 + 0x418,0);
                if (0 < iVar3) {
                  iVar3 = 0;
                }
LAB_0142e228:
                if (-1 < iVar3) {
                  iVar3 = FUN_0142cd84(param_1,param_2,param_3,param_4,param_5,param_7,param_8,
                                       &local_18,param_10,param_11);
                  if (iVar3 < 0) {
                    FUN_01427af0(param_1,0,*param_8,1);
                  }
                  else {
                    iVar3 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar3 = -4;
  }
  return iVar3;
}


// === FUN_0142e3ac @ 0x0142e3ac (size=364) ===

undefined4 FUN_0142e3ac(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined1 auStack_470 [16];
  undefined4 local_460;
  undefined4 local_45c;
  undefined1 auStack_458 [8];
  undefined1 *local_450;
  undefined1 auStack_448 [512];
  undefined1 auStack_248 [8];
  undefined1 auStack_240 [3];
  byte local_23d;
  undefined1 auStack_228 [552];
  
  local_450 = auStack_448;
  FUN_0142b4dc(param_1,param_2,auStack_228);
  iVar3 = 0;
LAB_0142e474:
  while( true ) {
    do {
      do {
        local_45c = 1;
        local_460 = 0;
        iVar2 = FUN_0142cbec(param_1,auStack_228,auStack_458,&local_45c,&local_460,auStack_248,
                             auStack_470);
        if (iVar2 < 0) {
          uVar1 = 0xfffffffd;
          if (iVar2 == -4) {
            uVar1 = 1;
          }
          return uVar1;
        }
        iVar2 = FUN_0142d940(auStack_458,auStack_248,1);
      } while ((iVar2 < 0) || (lVar4 = (long)iVar3, *(char *)(param_3[1] + (long)iVar3) == -1));
      iVar2 = func_0x0005be70(*param_3 + lVar4 * 0x14,auStack_248,8);
    } while (iVar2 != 0);
    iVar2 = func_0x0005be70(*param_3 + lVar4 * 0x14 + 8,auStack_240,3);
    if ((local_23d & 0x10) != 0 || iVar2 != 0) goto LAB_0142e4f0;
    if (*(char *)(param_3[1] + lVar4) == '\0') break;
    iVar2 = FUN_0142d2f4(param_1,auStack_228,local_45c,local_460);
    if (iVar2 < 0) {
      return 1;
    }
    iVar2 = FUN_0142d1c8(param_1,auStack_470);
    if (iVar2 < 0) {
      return 1;
    }
    iVar3 = iVar3 + 1;
  }
  goto LAB_0142e500;
LAB_0142e4f0:
  if ((iVar2 == 0) && (*(char *)(param_3[1] + lVar4) == '\0')) {
LAB_0142e500:
    iVar3 = iVar3 + 1;
  }
  goto LAB_0142e474;
}


// === FUN_0142e518 @ 0x0142e518 (size=1344) ===

int FUN_0142e518(undefined8 param_1,undefined8 param_2,uint param_3,int param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined4 local_498;
  undefined4 local_494;
  int local_490 [2];
  undefined2 *local_488;
  undefined2 local_480 [256];
  undefined1 auStack_280 [4];
  undefined1 auStack_27c [4];
  byte local_278;
  int local_25c;
  undefined1 auStack_258 [8];
  undefined8 local_250;
  undefined1 auStack_248 [8];
  undefined1 auStack_240 [3];
  byte local_23d;
  undefined1 auStack_228 [552];
  
  local_488 = local_480;
  local_25c = 0;
  local_494 = 1;
  local_498 = 0;
  if (param_3 == 0xb) {
    uVar7 = 1;
    puVar8 = (undefined2 *)0x0;
    iVar5 = 2;
  }
  else if ((int)param_3 < 0xc) {
    if (param_3 == 7) {
      uVar7 = 0;
      puVar8 = local_480;
      iVar5 = 0;
    }
    else if ((int)param_3 < 8) {
      if (6 < param_3) {
        return -3;
      }
      uVar7 = 1;
      puVar8 = (undefined2 *)0x0;
      iVar5 = 0;
    }
    else {
      if (param_3 != 8) {
        return -3;
      }
      uVar7 = 0;
      puVar8 = local_480;
      iVar5 = 1;
    }
  }
  else if (param_3 == 0xc) {
    uVar7 = 0;
    puVar8 = local_480;
    iVar5 = 2;
  }
  else {
    if (param_3 != 0xd) {
      return -3;
    }
    uVar7 = 1;
    puVar8 = (undefined2 *)0x0;
    iVar5 = 1;
  }
  FUN_0142b4dc(param_1,param_2,auStack_228);
  if (param_4 < 1 && param_4 != -1) {
    iVar3 = 0;
  }
  else {
    bVar1 = false;
    iVar6 = 0;
    do {
      local_494 = 1;
      local_498 = 0;
      iVar3 = FUN_0142cbec(param_1,auStack_228,local_490,&local_494,&local_498,auStack_248,
                           auStack_258);
      if (iVar3 < 0) {
        if (iVar6 < param_4) {
          func_0x0005bcc8(auStack_280,0,0x20);
          FUN_0190b780(auStack_27c,&local_25c);
          if (bVar1) {
            local_278 = 1;
          }
          if (iVar3 != -4) {
            local_278 = local_278 | 2;
          }
          if (param_3 == 5) {
            FUN_01437114(param_1,auStack_280,0,local_494,local_498,param_5,0);
          }
          else if ((int)param_3 < 6) {
            if (param_3 == 2) {
              FUN_01437680(auStack_280,param_5);
            }
            else if ((int)param_3 < 3) {
              if (param_3 == 0) {
                FUN_01436e20(param_1,auStack_280,local_494,local_498,param_5);
              }
              else {
                if (param_3 != 1) {
                  return -3;
                }
                FUN_0143766c(auStack_280,param_5);
              }
            }
            else if (param_3 == 3) {
              FUN_01437694(auStack_280,param_5);
            }
            else {
              FUN_014376d4(auStack_280,param_5);
            }
          }
          else {
            if (0xc < (int)param_3) {
              if (param_3 != 0xd) {
                return -3;
              }
              FUN_01436ee8(param_1,auStack_280,local_494,local_498,param_5);
              if (iVar3 == -4) {
                return iVar6;
              }
              *(undefined4 *)(param_5 + 8) = 2;
              *(undefined4 *)(param_5 + 0xc) = 0;
              return iVar3;
            }
            if ((int)param_3 < 0xb) {
              if (param_3 == 6) {
                FUN_01437354(param_1,auStack_280,0,local_494,local_498,param_5,0);
              }
              else {
                if (1 < param_3 - 7) {
                  return -3;
                }
                *local_488 = 0;
                FUN_01436ea4(param_1,auStack_280,local_494,local_498,param_5,local_488,0);
              }
            }
          }
        }
        break;
      }
      if (iVar5 == 0) {
        if ((local_23d >> 4 & 1) == 0) goto LAB_0142e7e0;
        bVar1 = true;
      }
      else if ((iVar5 != 1) || ((local_23d >> 4 & 1) != 0)) {
LAB_0142e7e0:
        iVar3 = FUN_0142d940(local_490,auStack_248,uVar7);
        if ((-1 < iVar3) && ((puVar8 == (undefined2 *)0x0 || (local_490[0] < 0x100)))) {
          if (param_3 == 4) {
            FUN_014376d4(auStack_248,param_5);
            param_5 = param_5 + 0xc;
          }
          else if ((int)param_3 < 5) {
            if (param_3 == 2) {
              FUN_01437680(auStack_248,param_5);
              param_5 = param_5 + 4;
            }
            else if ((int)param_3 < 3) {
              if (param_3 == 0) {
                FUN_01436e20(param_1,auStack_248,local_494,local_498,param_5);
                param_5 = param_5 + 0x14;
              }
              else {
                if (param_3 != 1) {
                  return -3;
                }
                FUN_0143766c(auStack_248,param_5);
                param_5 = param_5 + 4;
              }
            }
            else {
              FUN_01437694(auStack_248,param_5);
              param_5 = param_5 + 0xc;
            }
          }
          else if ((int)param_3 < 9) {
            if ((int)param_3 < 7) {
              if (param_3 == 5) {
                uVar4 = FUN_0143a658(local_250);
                FUN_01437114(param_1,auStack_248,uVar4,local_494,local_498,param_5,0);
              }
              else {
                uVar4 = FUN_0143a658(local_250);
                FUN_01437354(param_1,auStack_248,uVar4,local_494,local_498,param_5,puVar8);
              }
            }
            else {
              FUN_01436ea4(param_1,auStack_248,local_494,local_498,param_5,local_488,local_490[0]);
              param_5 = param_5 + 0x218;
            }
          }
          else {
            if (param_3 != 0xd) {
              return -3;
            }
            iVar2 = FUN_0190cedc(auStack_240,s_NO_NAME_0191fa28 + 8,3);
            if (iVar2 != 0) goto LAB_0142e794;
            FUN_01436ee8(param_1,auStack_248,local_494,local_498,param_5);
            param_5 = param_5 + 0x10;
          }
          local_25c = local_25c + 1;
          iVar6 = iVar6 + 1;
        }
      }
LAB_0142e794:
    } while (param_4 == -1 || iVar6 < param_4);
    if (-1 < iVar3 || iVar3 == -4) {
      iVar3 = iVar6;
    }
  }
  return iVar3;
}


// === FUN_0142ea58 @ 0x0142ea58 (size=16) ===

void FUN_0142ea58(long param_1,long param_2)

{
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 0x15c8);
  *(long *)(param_1 + 0x15c8) = param_2;
  return;
}


// === FUN_0142ea68 @ 0x0142ea68 (size=68) ===

void FUN_0142ea68(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x15c8);
  if (*(long *)(param_1 + 0x15c8) == param_2) {
    *(undefined8 *)(param_1 + 0x15c8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = 0;
  }
  else {
    while (lVar1 != 0) {
      if (*(long *)(lVar1 + 8) == param_2) {
        *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(param_2 + 8) = 0;
        return;
      }
      lVar1 = *(long *)(lVar1 + 8);
    }
  }
  return;
}


// === FUN_0142eaac @ 0x0142eaac (size=576) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0142eaac(undefined4 *param_1,undefined8 param_2,undefined4 *param_3,undefined8 *param_4,
            int param_5,int param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined8 local_210;
  undefined1 auStack_208 [520];
  
  uVar2 = *param_1;
  uVar4 = FUN_01430938(param_1,param_2,auStack_208,&local_210);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  for (lVar5 = *(long *)(param_1 + 0x572); lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
    if (*(int *)(lVar5 + 0x228) == 1) {
      iVar3 = FUN_01440874(local_210,lVar5 + 0x14);
      if (iVar3 == 0) {
        return 0xfffffff8;
      }
    }
    else if ((*(int *)(lVar5 + 0x228) == param_5) && (*(int *)(lVar5 + 0x22c) == param_6)) {
      return 0xfffffff8;
    }
  }
  FUN_0143a2cc(0);
  if (_DAT_021b1830 == (undefined4 *)0x0) {
    if (1 < DAT_01eece30) {
LAB_0142ecdc:
      FUN_0143a2ec(0);
      return 0xfffffff9;
    }
    lVar5 = FUN_0143a3e8();
    if (lVar5 == 0) {
      puVar6 = _DAT_021b1830;
      if (_DAT_021b1830 == (undefined4 *)0x0) goto LAB_0142ecdc;
      goto LAB_0142eb14;
    }
    func_0x0005bcc8(&DAT_01ff23c8,0,0x1bf468);
    FUN_0143f75c(4,lVar5,0x20077e8,0x2007800);
    _DAT_01ff23c8 = DAT_01eece30;
    piVar7 = (int *)&DAT_01ff23c8;
    DAT_01eece30 = DAT_01eece30 + 1;
    do {
      lVar5 = lVar5 + 0x2000;
      piVar1 = piVar7 + 0x5532;
      *(int **)(piVar7 + 2) = piVar1;
      piVar7[4] = -1;
      FUN_0143f75c(4,lVar5,piVar7 + 0xaa3a,piVar7 + 0xaa40);
      iVar3 = DAT_01eece30 + 1;
      *piVar1 = DAT_01eece30;
      DAT_01eece30 = iVar3;
      piVar7 = piVar1;
    } while (piVar1 != (int *)0x219c368);
    _DAT_0219c370 = 0;
    _DAT_0219c378 = 0xffffffff;
    _DAT_021b1830 = (undefined4 *)&DAT_01ff23c8;
  }
  puVar6 = _DAT_021b1830;
LAB_0142eb14:
  _DAT_021b1830 = *(undefined4 **)(puVar6 + 2);
  *(undefined8 *)(puVar6 + 2) = 0;
  FUN_0143a2ec(0);
  *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(param_1 + 0x572);
  *(undefined4 **)(param_1 + 0x572) = puVar6;
  puVar6[4] = uVar2;
  FUN_014409e4(puVar6 + 5,local_210);
  FUN_0143f7ec(param_1,4,puVar6 + 0x550e);
  *param_3 = *puVar6;
  *param_4 = puVar6;
  return 0;
}


// === FUN_0142ecec @ 0x0142ecec (size=92) ===

undefined1 * FUN_0142ecec(int param_1)

{
  undefined1 *puVar1;
  
  FUN_0143a2cc(0);
  if (param_1 - 1U < 0x15) {
    puVar1 = &DAT_01ff23c8 + (long)(int)(param_1 - 1U) * 0x154c8;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  FUN_0143a2ec(0);
  return puVar1;
}


// === FUN_0142ed48 @ 0x0142ed48 (size=96) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0142ed48(undefined8 param_1,long param_2)

{
  *(undefined4 *)(param_2 + 0x260) = 0;
  FUN_014274dc(param_2 + 0x278);
  FUN_0142ea68(param_1,param_2);
  FUN_0143a2cc(0);
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(long *)(param_2 + 8) = _DAT_021b1830;
  _DAT_021b1830 = param_2;
  FUN_0143a2ec(0);
  return;
}


// === FUN_0142eda8 @ 0x0142eda8 (size=52) ===

void FUN_0142eda8(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x15c8);
  while (lVar1 != 0) {
    FUN_0142ed48(param_1);
    lVar1 = *(long *)(param_1 + 0x15c8);
  }
  return;
}


// === FUN_0142eddc @ 0x0142eddc (size=96) ===

long FUN_0142eddc(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 local_210;
  undefined1 auStack_208 [520];
  
  iVar1 = FUN_01430938(param_1,param_2,auStack_208,&local_210);
  if (iVar1 < 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x15c8);
    while ((lVar2 != 0 && (iVar1 = FUN_01440874(local_210,lVar2 + 0x14), iVar1 != 0))) {
      lVar2 = *(long *)(lVar2 + 8);
    }
  }
  return lVar2;
}


// === FUN_0142ee3c @ 0x0142ee3c (size=272) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0142ee3c(undefined4 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  uVar3 = *param_1;
  FUN_0143a2cc(1);
  if (_DAT_01ff23b8 == (undefined4 *)0x0) {
    if (0 < _DAT_01ff23c0) {
      FUN_0143a2ec(1);
      return 0xffffffe7;
    }
    _DAT_01ff0108 = _DAT_01ff23c0;
    piVar5 = (int *)&DAT_01ff0108;
    iVar6 = _DAT_01ff23c0 + 1;
    do {
      piVar2 = piVar5 + 0x94;
      *(int **)(piVar5 + 2) = piVar2;
      piVar5[4] = -1;
      _DAT_01ff23c0 = iVar6 + 1;
      *piVar2 = iVar6;
      piVar5 = piVar2;
      iVar6 = _DAT_01ff23c0;
    } while (piVar2 != (int *)0x1ff2168);
    _DAT_01ff2170 = 0;
    _DAT_01ff2178 = 0xffffffff;
    _DAT_01ff23b8 = (undefined4 *)&DAT_01ff0108;
  }
  puVar4 = _DAT_01ff23b8;
  puVar1 = (undefined8 *)(_DAT_01ff23b8 + 2);
  _DAT_01ff23b8 = (undefined4 *)*(undefined8 *)(_DAT_01ff23b8 + 2);
  *puVar1 = 0;
  FUN_0143a2ec(1);
  *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(param_1 + 0x574);
  *(undefined4 **)(param_1 + 0x574) = puVar4;
  puVar4[4] = uVar3;
  *param_2 = *puVar4;
  *param_3 = puVar4;
  return 0;
}


// === FUN_0142ef4c @ 0x0142ef4c (size=84) ===

undefined1 * FUN_0142ef4c(uint param_1)

{
  undefined1 *puVar1;
  
  FUN_0143a2cc(1);
  if (param_1 < 0xf) {
    puVar1 = &DAT_01ff0108 + (long)(int)param_1 * 0x250;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  FUN_0143a2ec(1);
  return puVar1;
}


// === FUN_0142efa0 @ 0x0142efa0 (size=132) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0142efa0(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x15d0);
  if (*(long *)(param_1 + 0x15d0) == param_2) {
    *(undefined8 *)(param_1 + 0x15d0) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = 0;
  }
  else {
    while (lVar1 != 0) {
      if (*(long *)(lVar1 + 8) == param_2) {
        *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(param_2 + 8) = 0;
        break;
      }
      lVar1 = *(long *)(lVar1 + 8);
    }
  }
  FUN_0143a2cc(1);
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(long *)(param_2 + 8) = _DAT_01ff23b8;
  _DAT_01ff23b8 = param_2;
  FUN_0143a2ec(1);
  return;
}


// === FUN_0142f024 @ 0x0142f024 (size=52) ===

void FUN_0142f024(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x15d0);
  while (lVar1 != 0) {
    FUN_0142efa0(param_1);
    lVar1 = *(long *)(param_1 + 0x15d0);
  }
  return;
}


// === FUN_0142f058 @ 0x0142f058 (size=160) ===

void FUN_0142f058(long param_1,uint *param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  *param_4 = param_2[1] >> 5;
  uVar1 = *param_2;
  if (uVar1 < *(uint *)(param_1 + 0x7f0)) {
    if ((uVar1 < *(uint *)(param_1 + 0x7e4)) || (1 < *(uint *)(param_1 + 0x804))) {
      *param_3 = 1;
      *param_4 = 0;
    }
    else {
      *param_3 = 0;
      *param_4 = *param_4 + (*param_2 - *(int *)(param_1 + 0x7e4)) * 0x10;
    }
  }
  else {
    uVar2 = 0;
    if (*(uint *)(param_1 + 0x800) != 0) {
      uVar2 = (uVar1 - *(uint *)(param_1 + 0x7f0)) / *(uint *)(param_1 + 0x800);
    }
    *param_3 = uVar2 + 2;
    uVar2 = *param_2 - *(int *)(param_1 + 0x7f0);
    uVar1 = *(uint *)(param_1 + 0x800);
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = uVar2 / uVar1;
    }
    *param_4 = *param_4 + (uVar2 - uVar3 * uVar1) * 0x10;
  }
  return;
}


// === FUN_0142f0f8 @ 0x0142f0f8 (size=52) ===

bool FUN_0142f0f8(long param_1,short *param_2)

{
  bool bVar1;
  
  if (*param_2 == 0) {
    bVar1 = *(int *)(param_1 + 0x15a0) == 1;
  }
  else {
    bVar1 = false;
    if (*param_2 == 0x5c) {
      bVar1 = param_2[1] == 0;
    }
  }
  return bVar1;
}


// === FUN_0142f12c @ 0x0142f12c (size=100) ===

void FUN_0142f12c(ulong *param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  
  if (param_2[2] == 0) {
    plVar2 = (long *)*param_2;
    param_2[1] = *plVar2;
    param_2[2] = plVar2[1];
    *param_2 = (long)(plVar2 + 2);
  }
  uVar3 = *param_1;
  uVar1 = param_2[2];
  if (uVar3 < (ulong)param_2[2]) {
    uVar1 = uVar3;
  }
  param_1[1] = param_2[1];
  param_1[2] = uVar1;
  *param_1 = uVar3 - uVar1;
  param_2[1] = param_2[1] + uVar1;
  param_2[2] = param_2[2] - uVar1;
  return;
}


// === FUN_0142f190 @ 0x0142f190 (size=284) ===

undefined8 FUN_0142f190(long *param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long local_30;
  undefined8 local_28;
  ulong local_20;
  long local_18;
  long lStack_10;
  long local_8;
  
  lVar6 = *param_1;
  local_18 = param_1[1];
  lStack_10 = param_1[2];
  local_8 = param_1[3];
  (**(code **)(lVar6 + 0x3c90))();
  local_28 = 0;
  local_20 = 0;
  local_30 = param_1[8];
  do {
    FUN_0142f12c(&local_30,param_1 + 1);
    iVar2 = (**(code **)(lVar6 + 0x3c88))(local_28,local_20 & 0xffffffff);
    if (iVar2 < 0) {
      param_1[1] = local_18;
      param_1[2] = lStack_10;
      param_1[3] = local_8;
      (**(code **)(lVar6 + 0x3c98))();
      return 0xffffffff;
    }
  } while (local_30 != 0);
  uVar3 = param_1[8];
  uVar5 = param_1[6];
  uVar1 = 0;
  if (uVar5 != 0) {
    uVar1 = uVar3 / uVar5;
  }
  lVar4 = uVar3 - uVar1 * uVar5;
  if (lVar4 == 0) {
    param_1[9] = uVar3;
  }
  else {
    uVar5 = uVar5 - lVar4;
    param_1[9] = uVar3 + uVar5;
    local_30 = 0;
    for (; uVar5 != 0; uVar5 = uVar5 - uVar1) {
      uVar1 = param_1[5];
      if (uVar5 < (ulong)param_1[5]) {
        uVar1 = uVar5;
      }
      iVar2 = (**(code **)(lVar6 + 0x3c88))(param_1[4],uVar1 & 0xffffffff);
      if (iVar2 < 0) {
        param_1[1] = local_18;
        param_1[2] = lStack_10;
        param_1[3] = local_8;
        (**(code **)(lVar6 + 0x3c98))();
        return 0xffffffff;
      }
    }
  }
  return 0;
}


// === FUN_0142f2ac @ 0x0142f2ac (size=140) ===

undefined8 FUN_0142f2ac(short *param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = FUN_0143deb4();
  sVar1 = *param_1;
  if (sVar1 != 0x5c) {
    if (sVar1 == 0) {
      return 0xfffffffd;
    }
    if (sVar1 == 0x2e) {
      if (param_1[1] == 0) {
        return 0xfffffffd;
      }
      if ((param_1[1] == 0x2e) && (param_1[2] == 0)) {
        return 0xfffffffd;
      }
    }
    if (0 < iVar2) {
      return 0xfffffffd;
    }
  }
  uVar3 = FUN_0143dc40(param_1,iVar2,param_2);
  return uVar3;
}


// === FUN_0142f338 @ 0x0142f338 (size=784) ===

int FUN_0142f338(long param_1,short *param_2,undefined8 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined8 *param_6)

{
  short sVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long local_460;
  long local_458;
  undefined1 auStack_450 [520];
  undefined1 auStack_248 [11];
  byte local_23d;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined4 local_218;
  undefined4 local_214;
  undefined8 local_210;
  undefined8 local_208;
  undefined1 auStack_200 [512];
  
  iVar3 = FUN_0142f0f8();
  if (iVar3 != 0) {
    return -3;
  }
  iVar3 = FUN_0143deb4(param_2);
  sVar1 = *param_2;
  if (sVar1 == 0x5c) {
    iVar4 = FUN_0143de58(param_2,auStack_450);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_0143dee0(auStack_450);
    if (*(long *)(param_1 + 0x3be8) != 0) {
      lVar2 = *(long *)(param_1 + 0x3be8);
      local_460 = param_1 + 0x39d8;
      while( true ) {
        lVar7 = lVar2;
        if ((iVar4 == *(int *)(lVar7 + 0x208)) &&
           (iVar5 = FUN_01440874(lVar7,auStack_450), iVar5 == 0)) {
          *(undefined8 *)(local_460 + 0x210) = *(undefined8 *)(lVar7 + 0x210);
          *(undefined8 *)(lVar7 + 0x210) = *(undefined8 *)(param_1 + 0x3be8);
          *(long *)(param_1 + 0x3be8) = lVar7;
          local_210 = *(undefined8 *)(lVar7 + 0x218);
          local_208 = *(undefined8 *)(lVar7 + 0x220);
          local_214 = *(undefined4 *)(lVar7 + 0x228);
          local_218 = *(undefined4 *)(lVar7 + 0x22c);
          local_228 = *(undefined8 *)(lVar7 + 0x230);
          uStack_220 = *(undefined8 *)(lVar7 + 0x238);
          goto LAB_0142f3d8;
        }
        if (*(long *)(lVar7 + 0x210) == 0) break;
        lVar2 = *(long *)(lVar7 + 0x210);
        local_460 = lVar7;
      }
    }
    local_210 = 1;
    local_208 = 0;
    local_214 = 1;
    local_218 = 0;
    FUN_01429dc8(param_1,&local_228);
    iVar4 = 1;
    if (1 < iVar3) {
      do {
        iVar5 = FUN_0143dc40(param_2,iVar4,auStack_200);
        if (iVar5 < 0) {
          return iVar5;
        }
        local_210 = local_228;
        local_208 = uStack_220;
        iVar5 = FUN_01429ddc(param_1,&local_210,auStack_200,&local_214,&local_218,auStack_248,
                             &local_228);
        if (iVar5 < 0) {
          return iVar5;
        }
        if ((local_23d >> 4 & 1) == 0) {
          return -4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar3 != iVar4);
    }
    lVar2 = *(long *)(param_1 + 0x3be8);
    local_458 = param_1 + 0x39d8;
    while (lVar7 = lVar2, *(long *)(lVar7 + 0x210) != 0) {
      lVar2 = *(long *)(lVar7 + 0x210);
      local_458 = lVar7;
    }
    *(undefined8 *)(local_458 + 0x210) = 0;
    *(undefined8 *)(lVar7 + 0x210) = *(undefined8 *)(param_1 + 0x3be8);
    *(long *)(param_1 + 0x3be8) = lVar7;
    FUN_014409e4(lVar7,auStack_450);
    uVar6 = FUN_0143dee0(auStack_450);
    *(undefined4 *)(lVar7 + 0x208) = uVar6;
    *(undefined8 *)(lVar7 + 0x218) = local_210;
    *(undefined8 *)(lVar7 + 0x220) = local_208;
    *(undefined4 *)(lVar7 + 0x228) = local_214;
    *(undefined4 *)(lVar7 + 0x22c) = local_218;
    *(undefined8 *)(lVar7 + 0x230) = local_228;
    *(undefined8 *)(lVar7 + 0x238) = uStack_220;
  }
  else {
    if (sVar1 == 0) {
      return -3;
    }
    if (sVar1 == 0x2e) {
      if (param_2[1] == 0) {
        return -3;
      }
      if ((param_2[1] == 0x2e) && (param_2[2] == 0)) {
        return -3;
      }
    }
    if (0 < iVar3) {
      return -3;
    }
    local_210 = *(undefined8 *)(param_1 + 0x15a8);
    local_208 = *(undefined8 *)(param_1 + 0x15b0);
    local_214 = *(undefined4 *)(param_1 + 0x15a0);
    local_218 = *(undefined4 *)(param_1 + 0x15a4);
    local_228 = *(undefined8 *)(param_1 + 0x15b8);
    uStack_220 = *(undefined8 *)(param_1 + 0x15c0);
  }
LAB_0142f3d8:
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = local_210;
    param_3[1] = local_208;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_214;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_218;
  }
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = local_228;
    param_6[1] = uStack_220;
  }
  return 0;
}


// === FUN_0142f648 @ 0x0142f648 (size=188) ===

undefined8
FUN_0142f648(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
            undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined1 auStack_410 [512];
  undefined8 local_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [512];
  
  uVar1 = FUN_0142f338(param_1,param_2,0,0,0,&local_210);
  if ((((-1 < (int)uVar1) && (uVar1 = FUN_0142f2ac(param_2,auStack_200), -1 < (int)uVar1)) &&
      (uVar1 = FUN_01429ecc(param_1,&local_210,auStack_200,param_4,param_5,param_6,auStack_410,
                            param_7), -1 < (int)uVar1)) && (uVar1 = 0, param_3 != (undefined8 *)0x0)
     ) {
    *param_3 = local_210;
    param_3[1] = uStack_208;
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_0142f704 @ 0x0142f704 (size=64) ===

undefined4 FUN_0142f704(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = FUN_0143a30c();
  *param_2 = lVar2;
  if (lVar2 == 0) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffffd;
    if (*(int *)(lVar2 + 0x804) != -1) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


// === FUN_0142f744 @ 0x0142f744 (size=356) ===

undefined8 FUN_0142f744(long *param_1,undefined8 param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined8 uVar4;
  
  puVar3 = (ushort *)*param_1;
  uVar1 = *puVar3;
  if (uVar1 == 0) {
    return 0xfffffffd;
  }
  if (puVar3[1] != 0x3a) {
    return 0xfffffffd;
  }
  if (uVar1 == 0x50) {
    uVar4 = 0xf;
  }
  else if (uVar1 < 0x51) {
    if (uVar1 == 0x4c) {
      uVar4 = 0xb;
    }
    else if (uVar1 < 0x4d) {
      if (uVar1 == 0x43) {
        uVar4 = 2;
      }
      else {
        uVar4 = 7;
        if ((uVar1 != 0x48) && (uVar4 = 1, uVar1 != 0x42)) {
          return 0xfffffffd;
        }
      }
    }
    else if (uVar1 == 0x4e) {
      uVar4 = 0xd;
    }
    else {
      uVar4 = 0xe;
      if ((uVar1 != 0x4f) && (uVar4 = 0xc, uVar1 != 0x4d)) {
        return 0xfffffffd;
      }
    }
  }
  else if (uVar1 == 0x57) {
    uVar4 = 0x16;
  }
  else if (uVar1 < 0x58) {
    if (uVar1 == 0x53) {
      uVar4 = 0x12;
    }
    else {
      uVar4 = 0x14;
      if ((uVar1 != 0x55) && (uVar4 = 0x11, uVar1 != 0x52)) {
        return 0xfffffffd;
      }
    }
  }
  else if (uVar1 == 0x58) {
    uVar4 = 0x17;
  }
  else {
    if (uVar1 != 0x59) {
      return 0xfffffffd;
    }
    uVar4 = 0x18;
  }
  *param_1 = (long)(puVar3 + 2);
  iVar2 = FUN_01440760();
  if (iVar2 < 0x103) {
    uVar4 = FUN_0142f704(uVar4,param_2);
  }
  else {
    uVar4 = 0xfffffffd;
  }
  return uVar4;
}


// === FUN_0142f8a8 @ 0x0142f8a8 (size=88) ===

int FUN_0142f8a8(long param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c4c) == 0) {
    return 0;
  }
  if (param_2 == 0) {
    iVar1 = FUN_0143f888(param_1,2,param_1 + 0x4a8,*(undefined4 *)(param_1 + 0x3c50));
  }
  else {
    iVar1 = FUN_0143f888(param_1,2,param_1 + 0x4a8,1);
  }
  if (0 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}


// === FUN_0142f900 @ 0x0142f900 (size=52) ===

void FUN_0142f900(long param_1)

{
  if (*(int *)(param_1 + 0x3c4c) == 0) {
    return;
  }
  FUN_0143f874(param_1,1,param_1 + 0x418,0);
  return;
}


// === FUN_0142f934 @ 0x0142f934 (size=52) ===

void FUN_0142f934(long param_1)

{
  if (*(int *)(param_1 + 0x3c4c) == 0) {
    return;
  }
  FUN_0143f874(param_1,2,param_1 + 0x4a8,0);
  return;
}


// === FUN_0142f968 @ 0x0142f968 (size=208) ===

ulong FUN_0142f968(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,uint param_7)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auStack_228 [512];
  undefined1 auStack_28 [16];
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  local_14 = 1;
  local_18 = 0;
  uVar2 = FUN_0142f338(param_1,param_2,auStack_10,&local_14,&local_18,auStack_28);
  if ((-1 < (int)uVar2) && (uVar2 = FUN_0142f2ac(param_2,auStack_228), -1 < (int)uVar2)) {
    uVar1 = param_7 | 2;
    if ((*(byte *)(param_3 + 0xb) & 0x10) == 0) {
      uVar1 = param_7;
    }
    uVar1 = FUN_0142a4e8(param_1,auStack_10,local_14,local_18,auStack_28,auStack_228,param_3,param_4
                         ,uVar1,param_5,param_6);
    if (0 < (int)uVar1) {
      uVar1 = 0;
    }
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}


// === FUN_0142fa38 @ 0x0142fa38 (size=156) ===

int FUN_0142fa38(long param_1,uint *param_2)

{
  int iVar1;
  
  if (1 < *param_2) {
    if (*(int *)(param_1 + 0x804) == 3) {
      iVar1 = FUN_0142d1c8(param_1,param_2);
      if (iVar1 < 0) {
        FUN_0143fb58(param_1);
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_0142a808(param_1,*param_2,0);
      if (iVar1 < 0) {
        FUN_0143fb58(param_1);
        return iVar1;
      }
    }
    *param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return 0;
}


// === FUN_0142fad4 @ 0x0142fad4 (size=364) ===

int FUN_0142fad4(undefined8 param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 auStack_10 [16];
  
  iVar1 = FUN_0143f874(param_1,4,param_2 + 0x15438,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((*(int *)(param_2 + 0x21c) == 0) &&
     (iVar1 = FUN_01427930(param_1,param_2 + 0x260,param_2 + 0x278), iVar1 < 0)) {
    return iVar1;
  }
  if ((*(int *)(param_2 + 0x220) == 0) && (*(int *)(param_2 + 0x228) != 1)) {
    return 0;
  }
  if (*(int *)(param_2 + 0x250) == 1) {
    *(undefined4 *)(param_2 + 0x250) = 0;
  }
  if (*(int *)(param_2 + 0x224) == 0) {
    FUN_0143a928(param_3,param_2 + 0x248,param_2 + 0x246);
    *(undefined2 *)(param_2 + 0x242) = *(undefined2 *)(param_2 + 0x248);
    if (*(int *)(param_2 + 0x228) == 1) {
      *(undefined2 *)(param_2 + 0x240) = *(undefined2 *)(param_2 + 0x248);
      *(undefined2 *)(param_2 + 0x23e) = *(undefined2 *)(param_2 + 0x246);
      goto LAB_0142fbfc;
    }
  }
  else if (*(int *)(param_2 + 0x228) == 1) {
LAB_0142fbfc:
    iVar1 = FUN_0142f968(param_1,param_2 + 0x14,param_2 + 0x230,param_2 + 0x250,param_2 + 0x228,
                         param_2 + 0x22c,1);
    if (iVar1 < 0) {
      FUN_0142fa38(param_1,param_2 + 0x250);
      return iVar1;
    }
    return 0;
  }
  iVar1 = FUN_0142f338(param_1,param_2 + 0x14,0,0,0,auStack_10);
  if ((-1 < iVar1) &&
     (iVar1 = FUN_0142a438(param_1,auStack_10,*(undefined4 *)(param_2 + 0x228),
                           *(undefined4 *)(param_2 + 0x22c),param_2 + 0x230,param_2 + 0x250),
     0 < iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}


// === FUN_0142fc40 @ 0x0142fc40 (size=80) ===

ulong FUN_0142fc40(undefined8 param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = FUN_0142fad4();
  if ((-1 < (int)uVar2) && (uVar2 = 0, *(int *)(param_2 + 0x21c) == 0)) {
    uVar1 = FUN_01427e6c(param_1,param_2 + 0x260,param_2 + 0x278);
    if (0 < (int)uVar1) {
      uVar1 = 0;
    }
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}


// === FUN_0142fc90 @ 0x0142fc90 (size=64) ===

undefined8 FUN_0142fc90(undefined8 param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_0142ecec();
  *param_2 = lVar1;
  if (lVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = FUN_0142f704(*(undefined4 *)(lVar1 + 0x10),param_3);
  }
  return uVar2;
}


// === FUN_0142fcd0 @ 0x0142fcd0 (size=204) ===

void FUN_0142fcd0(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  code *pcVar4;
  
  if (*(long *)(param_1 + 0x3ca8) == 0) {
    return;
  }
  uVar1 = 0;
  if ((*(int *)(param_1 + 0x40b8) != 0) && (*(int *)(param_1 + 0x40bc) != 0)) {
    uVar1 = FUN_0143f904(param_1,3,param_1 + 0x538,3,*(int *)(param_1 + 0x40b8),0);
  }
  pcVar4 = *(code **)(param_1 + 0x3c78);
  if ((pcVar4 != (code *)0x0) && (*(long *)(param_1 + 0x3cb0) != 0)) {
    uVar3 = 0;
    do {
      (*pcVar4)(*(undefined8 *)(param_1 + 0x3cb8 + uVar3 * 8),uVar1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ulong *)(param_1 + 0x3cb0));
  }
  (**(code **)(param_1 + 0x3ca0))();
  uVar2 = (**(code **)(param_1 + 0x3c80))();
  *(undefined8 *)(param_1 + 0x3ca8) = uVar2;
  *(undefined8 *)(param_1 + 0x3cb0) = 0;
  *(undefined4 *)(param_1 + 0x40b8) = 0;
  *(undefined4 *)(param_1 + 0x40bc) = 0;
  return;
}


// === FUN_0142fd9c @ 0x0142fd9c (size=532) ===

int FUN_0142fd9c(long param_1,long param_2,ulong param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  int local_8;
  uint local_4;
  
  uVar5 = *(ulong *)(param_2 + 0x270);
  uVar4 = (ulong)*(uint *)(param_2 + 0x268);
  uVar3 = uVar5 >> (uVar4 & 0x3f);
  uVar1 = *(uint *)(param_2 + 0x264);
  if ((uint)uVar3 < uVar1) {
    iVar2 = FUN_01425808(param_1,param_2 + 0x250,(ulong)uVar1,param_2 + 0x290,uVar3,&local_8,
                         &local_4);
    if (-1 < iVar2) {
      *param_4 = local_8;
      uVar1 = (int)(1L << ((ulong)*(uint *)(param_2 + 0x268) & 0x3f)) - 1U & (uint)uVar5;
      param_4[1] = uVar1;
      uVar3 = (ulong)local_4;
      if ((uVar3 == 0) ||
         (uVar3 << ((ulong)*(uint *)(param_2 + 0x268) & 0x3f) < *(ulong *)(param_1 + 0x40c0))) {
        uVar3 = (uVar3 << ((ulong)*(uint *)(param_2 + 0x268) & 0x3f)) - (ulong)uVar1;
      }
      else {
        uVar3 = *(ulong *)(param_1 + 0x40c0) - (ulong)uVar1;
      }
      if (param_3 < uVar3) {
        uVar3 = param_3;
      }
      *(ulong *)(param_4 + 2) = uVar3;
      iVar2 = 0;
    }
  }
  else if (*(int *)(param_2 + 0x21c) == 0) {
    if ((ulong)uVar1 << (uVar4 & 0x3f) == uVar5) {
      local_4 = 0;
      iVar2 = (int)(param_3 >> (uVar4 & 0x3f));
      if ((param_3 & (-1L << (uVar4 & 0x3f) ^ 0xffffffffffffffffU)) != 0) {
        iVar2 = iVar2 + 1;
      }
      iVar2 = FUN_01427738(param_1,param_2 + 0x278,iVar2,&local_8,&local_4);
      if (-1 < iVar2) {
        uVar1 = *(uint *)(param_2 + 0x250);
        if (uVar1 < 2) {
          *(int *)(param_2 + 0x250) = local_8;
        }
        else if ((*(int *)(param_2 + 0x254) != 0) && (uVar1 + *(int *)(param_2 + 0x264) != local_8))
        {
          iVar2 = FUN_0144002c(param_1,uVar1,*(int *)(param_2 + 0x264),2);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_0144002c(param_1,local_8,local_4,1,0);
          if (iVar2 < 0) {
            return iVar2;
          }
          *(undefined4 *)(param_2 + 0x254) = 0;
          FUN_01427a88(param_2 + 0x278);
        }
        FUN_01425b6c(param_2 + 0x290,*(undefined4 *)(param_2 + 0x264),local_8,local_4);
        *(uint *)(param_2 + 0x264) = *(int *)(param_2 + 0x264) + local_4;
        *param_4 = local_8;
        param_4[1] = 0;
        if ((local_4 == 0) ||
           (uVar3 = *(ulong *)(param_1 + 0x40c0),
           (ulong)local_4 << ((ulong)*(uint *)(param_2 + 0x268) & 0x3f) < uVar3)) {
          uVar3 = (ulong)local_4 << ((ulong)*(uint *)(param_2 + 0x268) & 0x3f);
        }
        if (param_3 < uVar3) {
          uVar3 = param_3;
        }
        *(ulong *)(param_4 + 2) = uVar3;
        iVar2 = 0;
      }
    }
    else {
      iVar2 = -9;
    }
  }
  else {
    iVar2 = -3;
  }
  return iVar2;
}


// === FUN_0142ffb0 @ 0x0142ffb0 (size=32) ===

undefined4 FUN_0142ffb0(void)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = FUN_0142eddc();
  uVar1 = 0xfffffff8;
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_0142ffd0 @ 0x0142ffd0 (size=64) ===

undefined8 FUN_0142ffd0(undefined8 param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_0142ef4c();
  *param_2 = lVar1;
  if (lVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = FUN_0142f704(*(undefined4 *)(lVar1 + 0x10),param_3);
  }
  return uVar2;
}


// === FUN_01430010 @ 0x01430010 (size=464) ===

undefined4
FUN_01430010(undefined8 param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
            int *param_7,int *param_8,int *param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_8;
  uint local_4;
  
  *param_6 = 0;
  *param_7 = 0;
  *param_8 = 0;
  *param_9 = 0;
  if (param_4 == 0 && param_2 == 0) {
    *param_7 = param_3;
    *param_9 = param_3;
    uVar2 = 1;
  }
  else {
    uVar3 = param_4 - 1;
    if (param_2 == 1) {
      *param_7 = param_3;
LAB_014300d0:
      uVar3 = param_5 - 1;
      if (param_5 == 0) {
        *param_8 = *param_6;
        *param_9 = param_3;
        uVar2 = 0;
      }
      else {
        while (iVar1 = FUN_0142815c(param_1,param_3,0xffffffff,&local_4,&local_8), -1 < iVar1) {
          if (uVar3 < local_4) {
            param_3 = param_3 + uVar3;
            *param_8 = param_3;
            local_4 = 0;
            FUN_0142815c(param_1,param_3,0xffffffff,&local_4,&local_8);
            if (local_4 == 1) {
              *param_9 = local_8;
              return 0;
            }
            *param_9 = param_3 + 1;
            return 0;
          }
          uVar3 = uVar3 - local_4;
          param_3 = local_8;
        }
        uVar2 = 0xfffffff7;
      }
    }
    else {
      while (iVar1 = FUN_0142815c(param_1,param_3,0xffffffff,&local_4,&local_8), -1 < iVar1) {
        if (uVar3 < local_4) {
          iVar1 = param_3 + uVar3;
          *param_6 = iVar1;
          local_4 = 0;
          FUN_0142815c(param_1,iVar1,0xffffffff,&local_4,&local_8);
          param_3 = local_8;
          if (local_4 != 1) {
            param_3 = iVar1 + 1;
          }
          *param_7 = param_3;
          if (param_2 == 0) {
            return 0;
          }
          goto LAB_014300d0;
        }
        uVar3 = uVar3 - local_4;
        param_3 = local_8;
      }
      uVar2 = 0xfffffff7;
    }
  }
  return uVar2;
}


// === FUN_014301e0 @ 0x014301e0 (size=188) ===

ulong FUN_014301e0(undefined8 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int local_8;
  uint local_4;
  
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    iVar1 = FUN_0142815c(param_1,param_2,param_3,&local_4,&local_8);
    if (iVar1 < 0) {
      return 0xfffffff7;
    }
    if (param_3 <= local_4) {
      uVar2 = FUN_01427af0(param_1,0,param_2,param_3);
      if (0 < (int)uVar2) {
        uVar2 = 0;
      }
      return (ulong)uVar2;
    }
    uVar3 = FUN_01427af0(param_1,0,param_2);
    if ((int)uVar3 < 0) break;
    if (local_8 == 0) {
      return 0;
    }
    param_3 = param_3 - local_4;
    param_2 = local_8;
  }
  return uVar3;
}


// === FUN_0143029c @ 0x0143029c (size=136) ===

ulong FUN_0143029c(long param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x804);
  uVar4 = 0xfff;
  if (((iVar1 != 1) && (uVar4 = 0xffff, iVar1 != 0)) && (uVar4 = 0xfffffff, iVar1 == 3)) {
    uVar4 = 0xffffffff;
  }
  uVar3 = FUN_014301e0(param_1,param_4,param_2);
  if ((-1 < (int)uVar3) && (uVar3 = 0, param_3 != 0)) {
    uVar2 = FUN_01428258(param_1,param_3,uVar4);
    if (0 < (int)uVar2) {
      uVar2 = 0;
    }
    uVar3 = (ulong)uVar2;
  }
  return uVar3;
}


// === FUN_01430324 @ 0x01430324 (size=96) ===

void FUN_01430324(long param_1,uint param_2,uint param_3,int *param_4)

{
  if (param_2 < 2) {
    if ((param_2 != 0) || (1 < *(uint *)(param_1 + 0x804))) {
      *param_4 = 0;
      param_4[1] = 0;
      return;
    }
    *param_4 = *(int *)(param_1 + 0x7e4);
  }
  else {
    *param_4 = *(int *)(param_1 + 0x7f0) + (param_2 - 2) * *(int *)(param_1 + 0x800);
  }
  *param_4 = *param_4 + (param_3 >> 4);
  param_4[1] = (param_3 & 0xf) << 5;
  return;
}


// === FUN_01430384 @ 0x01430384 (size=136) ===

void FUN_01430384(undefined8 param_1,long param_2,undefined4 param_3,undefined4 param_4,long param_5
                 )

{
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined1 *)(param_5 + 0x218) = *(undefined1 *)(param_2 + 0xb);
  *(undefined2 *)(param_5 + 0x21a) = *(undefined2 *)(param_2 + 0xe);
  *(undefined1 *)(param_5 + 0x21c) = *(undefined1 *)(param_2 + 0xd);
  *(undefined2 *)(param_5 + 0x21e) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_5 + 0x220) = *(undefined2 *)(param_2 + 0x12);
  *(undefined2 *)(param_5 + 0x222) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(param_5 + 0x224) = *(undefined2 *)(param_2 + 0x18);
  FUN_01430324(param_1,param_3,param_4,&local_8);
  *(undefined4 *)(param_5 + 0x228) = local_8;
  *(undefined4 *)(param_5 + 0x22c) = local_4;
  FUN_0190b780(param_5 + 0x204,param_2,0xb);
  return;
}


// === FUN_0143040c @ 0x0143040c (size=60) ===

void FUN_0143040c(long param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined2 *)(param_1 + 0x15d8);
  puVar3 = (undefined2 *)(param_1 + 0x39d8);
  do {
    puVar2 = puVar1;
    *(undefined2 **)(puVar3 + 0x108) = puVar2;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 0x104) = 0;
    puVar1 = puVar2 + 0x120;
    puVar3 = puVar2;
  } while (puVar2 + 0x120 != (undefined2 *)(param_1 + 0x39d8));
  *(undefined8 *)(param_1 + 0x39a8) = 0;
  return;
}


// === FUN_01430448 @ 0x01430448 (size=372) ===

ulong FUN_01430448(undefined8 param_1,undefined8 param_2,short *param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auStack_460 [512];
  undefined1 auStack_260 [512];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [11];
  byte local_35;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  if (*param_3 == 0x5c) {
    uVar2 = 0xfffffffd;
  }
  else {
    local_14 = 1;
    local_18 = 0;
    uVar2 = FUN_0142f338(param_1,param_2,auStack_10,&local_14,&local_18,auStack_50);
    if ((-1 < (int)uVar2) && (uVar2 = FUN_0142f2ac(param_2,auStack_260), -1 < (int)uVar2)) {
      local_1c = 1;
      local_20 = 0;
      if (param_4 == 0) {
        uVar2 = FUN_01429ddc(param_1,auStack_50,auStack_260,&local_1c,&local_20,auStack_40,
                             auStack_60);
      }
      else {
        FUN_0142f058(param_1,param_4,&local_1c,&local_20);
        uVar2 = FUN_01429ecc(param_1,auStack_50,auStack_260,local_1c,local_20,auStack_40,auStack_460
                             ,auStack_60);
      }
      if ((-1 < (int)uVar2) && (uVar2 = FUN_0142f2ac(param_3,auStack_260), -1 < (int)uVar2)) {
        if ((local_35 >> 4 & 1) != 0) {
          FUN_0143040c(param_1);
        }
        uVar1 = FUN_0142a9d8(param_1,auStack_10,local_14,local_18,auStack_50,&local_1c,&local_20,
                             auStack_40,auStack_60,auStack_260);
        if (0 < (int)uVar1) {
          uVar1 = 0;
        }
        uVar2 = (ulong)uVar1;
      }
    }
  }
  return uVar2;
}


// === FUN_014305bc @ 0x014305bc (size=436) ===

ulong FUN_014305bc(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 auStack_478 [512];
  undefined1 auStack_278 [4];
  undefined1 auStack_274 [4];
  undefined4 local_270 [4];
  undefined4 local_260;
  undefined4 local_25c;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [11];
  byte local_22d;
  undefined4 local_218;
  undefined4 local_214;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [512];
  
  iVar1 = FUN_01440760(param_2);
  iVar2 = FUN_01440914(param_2,param_3,(long)iVar1);
  if ((iVar2 == 0) && (*(short *)(param_3 + (long)iVar1 * 2) == 0x5c)) {
    uVar4 = 0xfffffffd;
  }
  else {
    uVar4 = FUN_0142f338(param_1,param_2,0,0,0,auStack_210);
    if ((-1 < (int)uVar4) && (uVar4 = FUN_0142f2ac(param_2,auStack_200), -1 < (int)uVar4)) {
      local_214 = 1;
      local_218 = 0;
      if (param_4 == 0) {
        uVar4 = FUN_01429ddc(param_1,auStack_210,auStack_200,&local_214,&local_218,auStack_238,
                             auStack_248);
      }
      else {
        FUN_0142f058(param_1,param_4,&local_214,&local_218);
        uVar4 = FUN_01429ecc(param_1,auStack_210,auStack_200,local_214,local_218,auStack_238,
                             auStack_478,auStack_248);
      }
      if (-1 < (int)uVar4) {
        local_270[0] = 1;
        uVar4 = FUN_0142f338(param_1,param_3,auStack_258,&local_25c,&local_260,local_270);
        if ((-1 < (int)uVar4) && (uVar4 = FUN_0142f2ac(param_3,auStack_200), -1 < (int)uVar4)) {
          if ((local_22d >> 4 & 1) != 0) {
            FUN_0143040c(param_1);
          }
          uVar3 = FUN_0142aeb0(param_1,auStack_210,&local_214,&local_218,auStack_238,auStack_248,
                               auStack_258,local_25c,local_260,local_270,auStack_200,auStack_274,
                               auStack_278);
          if (0 < (int)uVar3) {
            uVar3 = 0;
          }
          uVar4 = (ulong)uVar3;
        }
      }
    }
  }
  return uVar4;
}


// === FUN_01430770 @ 0x01430770 (size=456) ===

int FUN_01430770(long param_1,short *param_2,undefined8 *param_3,undefined4 *param_4,
                undefined4 *param_5,long param_6,undefined8 *param_7)

{
  undefined8 uVar1;
  short sVar2;
  int iVar3;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [512];
  
  iVar3 = FUN_0142f0f8();
  if (iVar3 == 0) {
    sVar2 = *param_2;
    if ((sVar2 == 0x2e) && (sVar2 = param_2[1], sVar2 == 0x2e)) {
      if (param_2[2] == 0) {
        return -3;
      }
    }
    else if (sVar2 == 0) {
      if (param_3 != (undefined8 *)0x0) {
        uVar1 = *(undefined8 *)(param_1 + 0x15b0);
        *param_3 = *(undefined8 *)(param_1 + 0x15a8);
        param_3[1] = uVar1;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(param_1 + 0x15a0);
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)(param_1 + 0x15a4);
      }
      if ((param_6 != 0) &&
         (iVar3 = FUN_01429ecc(param_1,param_1 + 0x15a8,0,*(undefined4 *)(param_1 + 0x15a0),
                               *(undefined4 *)(param_1 + 0x15a4),param_6,auStack_200,0), iVar3 < 0))
      {
        return iVar3;
      }
      if (param_7 == (undefined8 *)0x0) {
        return 0;
      }
      uVar1 = *(undefined8 *)(param_1 + 0x15c0);
      *param_7 = *(undefined8 *)(param_1 + 0x15b8);
      param_7[1] = uVar1;
      return 0;
    }
    iVar3 = FUN_0142f338(param_1,param_2,0,0,0,&local_210);
    if ((((-1 < iVar3) && (iVar3 = FUN_0142f2ac(param_2,auStack_200), -1 < iVar3)) &&
        (iVar3 = FUN_01429ddc(param_1,&local_210,auStack_200,param_4,param_5,param_6,param_7),
        -1 < iVar3)) && (iVar3 = 0, param_3 != (undefined8 *)0x0)) {
      *param_3 = local_210;
      param_3[1] = uStack_208;
    }
  }
  else {
    if (param_3 != (undefined8 *)0x0) {
      *(undefined4 *)param_3 = 1;
      *(undefined4 *)((long)param_3 + 4) = 0;
      param_3[1] = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    if (param_6 == 0) {
      iVar3 = 0;
      if (param_7 != (undefined8 *)0x0) {
        FUN_01429dc8(param_1,param_7);
      }
    }
    else {
      iVar3 = -4;
    }
  }
  return iVar3;
}


// === FUN_01430938 @ 0x01430938 (size=252) ===

undefined8 FUN_01430938(long param_1,short *param_2,long param_3,long *param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  sVar1 = *param_2;
  if (sVar1 == 0x5c) {
    iVar2 = FUN_01440760(param_2);
    if (iVar2 < 0x103) {
      *param_4 = (long)param_2;
      uVar4 = 0;
    }
    else {
      uVar4 = 0xfffffffd;
    }
  }
  else if (sVar1 == 0) {
    uVar4 = 0xfffffffd;
  }
  else {
    if (sVar1 == 0x2e) {
      if (param_2[1] == 0) {
        return 0xfffffffd;
      }
      if ((param_2[1] == 0x2e) && (param_2[2] == 0)) {
        return 0xfffffffd;
      }
    }
    FUN_014409e4(param_3,param_1 + 0x1398);
    iVar2 = FUN_01440760(param_3);
    if (1 < iVar2) {
      *(undefined2 *)(param_3 + (long)iVar2 * 2) = 0x5c;
      iVar2 = iVar2 + 1;
    }
    iVar3 = FUN_01440760(param_2);
    if (0x102 - iVar2 < iVar3) {
      uVar4 = 0xfffffffd;
    }
    else {
      FUN_014409e4(param_3 + (long)iVar2 * 2,param_2);
      *param_4 = param_3;
      uVar4 = 0;
    }
  }
  return uVar4;
}


// === FUN_01430a34 @ 0x01430a34 (size=364) ===

undefined8 FUN_01430a34(long param_1,short *param_2,int param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined4 local_218;
  int local_214;
  undefined1 *local_210;
  undefined1 auStack_208 [520];
  
  if (*param_2 == 0) {
    return 0;
  }
  if (*param_2 == 0x2e) {
    if (param_2[1] == 0) {
      return 0;
    }
    local_214 = 1;
    local_218 = 0;
    if ((param_2[1] == 0x2e) && (param_2[2] == 0)) {
      if (*(short *)(param_1 + 0x139a) == 0) {
        return 0;
      }
      uVar1 = FUN_0142f338(param_1,param_1 + 0x1398,&local_228,&local_214,&local_218,&local_238);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_0143de58(param_1 + 0x1398,auStack_208);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      local_210 = auStack_208;
      goto LAB_01430ab4;
    }
  }
  local_214 = 1;
  local_218 = 0;
  if (param_3 == 1) {
    uVar1 = FUN_01430770(param_1,param_2,&local_228,&local_214,&local_218,0,&local_238);
  }
  else {
    local_218 = param_4;
    local_214 = param_3;
    uVar1 = FUN_0142f648(param_1,param_2,&local_228,param_3,param_4,0,&local_238);
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_01430938(param_1,param_2,auStack_208,&local_210);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
LAB_01430ab4:
  FUN_014409e4(param_1 + 0x1398,local_210);
  *(int *)(param_1 + 0x15a0) = local_214;
  *(undefined4 *)(param_1 + 0x15a4) = local_218;
  *(undefined8 *)(param_1 + 0x15a8) = local_228;
  *(undefined8 *)(param_1 + 0x15b0) = uStack_220;
  *(undefined8 *)(param_1 + 0x15b8) = local_238;
  *(undefined8 *)(param_1 + 0x15c0) = uStack_230;
  return 0;
}


// === FUN_01430ba0 @ 0x01430ba0 (size=84) ===

undefined8 FUN_01430ba0(undefined8 param_1,short *param_2)

{
  undefined8 uVar1;
  long local_8;
  
  uVar1 = FUN_0142f704(param_1,&local_8);
  if (-1 < (int)uVar1) {
    *param_2 = (short)param_1 + 0x41;
    param_2[1] = 0x3a;
    FUN_014409e4(param_2 + 2,local_8 + 0x1398);
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_01430bf4 @ 0x01430bf4 (size=40) ===

undefined8 FUN_01430bf4(void)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_0143a30c();
  if (lVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    FUN_0143a550();
    uVar2 = 1;
  }
  return uVar2;
}


// === FUN_01430c1c @ 0x01430c1c (size=56) ===

undefined8 FUN_01430c1c(undefined8 param_1,uint param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((param_2 & 0x80000001) == 0) {
    return 1;
  }
  lVar1 = FUN_0143a30c();
  if (lVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    FUN_0142eda8();
    uVar2 = 1;
  }
  return uVar2;
}


// === FUN_01430c54 @ 0x01430c54 (size=340) ===

int FUN_01430c54(undefined8 param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  long local_8;
  
  iVar1 = FUN_0142f704(param_1,&local_8);
  if (-1 < iVar1) {
    piVar3 = *(int **)(local_8 + 0x15c8);
    if (piVar3 == (int *)0x0) {
      iVar1 = -3;
    }
    else {
      iVar1 = 0;
      iVar2 = 0;
      piVar4 = (int *)0x0;
      do {
        if (*piVar3 == param_2) {
          FUN_0142ea68(local_8,piVar3);
          piVar4 = piVar3;
        }
        else {
          if (iVar2 == 0) {
            iVar2 = FUN_0142fc40(local_8,piVar3,param_3);
          }
          FUN_0142ed48(local_8,piVar3);
          iVar1 = 1;
        }
        piVar3 = *(int **)(local_8 + 0x15c8);
      } while (piVar3 != (int *)0x0);
      if (piVar4 != (int *)0x0) {
        FUN_0142ea58(local_8,piVar4);
      }
      if (iVar2 < 0) {
        FUN_0143fb58(local_8);
        iVar1 = iVar2;
      }
      else if (iVar1 == 0) {
        iVar1 = -3;
      }
      else {
        iVar2 = FUN_0142f900(local_8);
        if (iVar2 < 0) {
          FUN_0143fb58(local_8);
          iVar1 = iVar2;
        }
        else {
          iVar2 = FUN_0142f934(local_8);
          if (iVar2 < 0) {
            FUN_0143fb58(local_8);
            iVar1 = iVar2;
          }
        }
      }
    }
  }
  return iVar1;
}


// === FUN_01430da8 @ 0x01430da8 (size=160) ===

int FUN_01430da8(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar1 = FUN_0142fc90(param_1,&local_8,&local_10);
  if (-1 < iVar1) {
    iVar1 = FUN_0142fc40(local_10,local_8,param_2);
    FUN_0142ed48(local_10,local_8);
    if (iVar1 < 0) {
      FUN_0143fb58(local_10);
    }
    else {
      iVar1 = FUN_0142f900(local_10);
      if (iVar1 < 0) {
        FUN_0143fb58(local_10);
      }
      else {
        iVar1 = FUN_0142f934(local_10);
        if (iVar1 < 0) {
          FUN_0143fb58(local_10);
        }
        else {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


// === FUN_01430e48 @ 0x01430e48 (size=256) ===

int FUN_01430e48(undefined8 param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long local_8;
  
  iVar1 = FUN_0142f704(param_1,&local_8);
  if (-1 < iVar1) {
    piVar3 = *(int **)(local_8 + 0x15c8);
    if (piVar3 == (int *)0x0) {
      iVar1 = -3;
    }
    else {
      iVar1 = 0;
      do {
        if (*piVar3 != param_2) {
          iVar1 = FUN_0142fad4(local_8,piVar3,param_3);
          if (iVar1 < 0) {
            FUN_0143fb58(local_8);
            return iVar1;
          }
          iVar1 = 1;
        }
        piVar3 = *(int **)(piVar3 + 2);
      } while (piVar3 != (int *)0x0);
      if (iVar1 == 0) {
        iVar1 = -3;
      }
      else {
        iVar2 = FUN_0142f900(local_8);
        if (iVar2 < 0) {
          FUN_0143fb58(local_8);
          iVar1 = iVar2;
        }
        else {
          iVar2 = FUN_0142f934(local_8);
          if (iVar2 < 0) {
            FUN_0143fb58(local_8);
            iVar1 = iVar2;
          }
        }
      }
    }
  }
  return iVar1;
}


// === FUN_01430f48 @ 0x01430f48 (size=148) ===

int FUN_01430f48(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar1 = FUN_0142fc90(param_1,&local_8,&local_10);
  if (-1 < iVar1) {
    iVar1 = FUN_0142fad4(local_10,local_8,param_2);
    if (iVar1 < 0) {
      FUN_0143fb58(local_10);
    }
    else {
      iVar1 = FUN_0142f900(local_10);
      if (iVar1 < 0) {
        FUN_0143fb58(local_10);
      }
      else {
        iVar1 = FUN_0142f934(local_10);
        if (iVar1 < 0) {
          FUN_0143fb58(local_10);
        }
        else {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


// === FUN_01430fdc @ 0x01430fdc (size=352) ===

undefined8 FUN_01430fdc(undefined4 param_1,long param_2,undefined4 param_3,int param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  long local_10;
  long local_8;
  
  uVar1 = FUN_0143a668(0,param_3);
  uVar2 = FUN_0142fc90(param_1,&local_8,&local_10);
  if (-1 < (int)uVar2) {
    uVar4 = *(ulong *)(local_8 + 0x270);
    uVar2 = 0;
    if (uVar4 < *(ulong *)(local_8 + 600)) {
      uVar2 = 0;
      if (uVar4 < *(ulong *)(local_10 + 0x40c0)) {
        uVar3 = *(ulong *)(local_8 + 600) - uVar4;
        uVar4 = *(ulong *)(local_10 + 0x40c0) - uVar4;
        if (uVar4 < uVar3) {
          uVar3 = uVar4;
        }
        if (uVar1 < uVar3) {
          uVar3 = uVar1;
        }
        if (uVar3 != 0) {
          uVar1 = 0;
          do {
            uVar2 = FUN_0142fd9c(local_10,local_8,uVar3 - uVar1,&local_20);
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            if (param_4 == 0) {
              uVar2 = FUN_0143f904(local_10,4,local_8 + 0x15438,0,local_20,local_1c,local_18,
                                   param_2 + uVar1);
            }
            else {
              uVar2 = FUN_0143f904(local_10,4,local_8 + 0x15438,4,local_20,local_1c,local_18,
                                   param_2 + uVar1);
            }
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            uVar1 = uVar1 + CONCAT44(uStack_14,local_18);
            *(long *)(local_8 + 0x270) = *(long *)(local_8 + 0x270) + CONCAT44(uStack_14,local_18);
          } while (uVar1 < uVar3);
        }
        uVar2 = FUN_0143a658(uVar3);
      }
    }
  }
  return uVar2;
}


// === FUN_01431220 @ 0x01431220 (size=112) ===

undefined8 FUN_01431220(undefined8 param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_0143a30c();
  if (lVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else if (*(long *)(lVar1 + 0x3c60) == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    if (param_2 != 0) {
      *(undefined4 *)(lVar1 + 0x40b8) = 0;
    }
    FUN_0142fcd0(lVar1);
    if (*(long *)(lVar1 + 0x3ca8) != 0) {
      (**(code **)(lVar1 + 0x3ca0))();
    }
    *(undefined8 *)(lVar1 + 0x3c60) = 0;
    *(undefined8 *)(lVar1 + 0x3ca8) = 0;
    uVar2 = 1;
  }
  return uVar2;
}


// === FUN_01431740 @ 0x01431740 (size=452) ===

undefined8 FUN_01431740(undefined4 param_1,long param_2,undefined4 param_3,int param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  long local_10;
  long local_8;
  
  uVar1 = FUN_0143a668(0,param_3);
  uVar2 = FUN_0142fc90(param_1,&local_8,&local_10);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (*(int *)(local_8 + 0x21c) != 0) {
    return 0xfffffffd;
  }
  uVar3 = *(ulong *)(local_8 + 0x270);
  if (*(ulong *)(local_10 + 0x40c0) < uVar3) {
    return 0xfffffffd;
  }
  if (*(ulong *)(local_10 + 0x40c0) - uVar3 < uVar1) {
    return 0xfffffffd;
  }
  if (*(ulong *)(local_8 + 600) < uVar3 + uVar1) {
    uVar2 = FUN_01427628(local_10,local_8 + 0x278);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    if (uVar1 != 0) goto LAB_014317c4;
  }
  else {
    if (uVar1 == 0) goto LAB_014318c0;
LAB_014317c4:
    uVar3 = 0;
    do {
      uVar2 = FUN_0142fd9c(local_10,local_8,uVar1 - uVar3,&local_20);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      if (*(long *)(local_10 + 0x3c60) != 0) {
        FUN_0142fcd0();
      }
      if (param_4 == 0) {
        uVar2 = FUN_0143f904(local_10,4,local_8 + 0x15438,1,local_20,local_1c,local_18,
                             param_2 + uVar3);
      }
      else {
        uVar2 = FUN_0143f904(local_10,4,local_8 + 0x15438,5,local_20,local_1c,local_18,
                             param_2 + uVar3);
      }
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar3 = uVar3 + CONCAT44(uStack_14,local_18);
      *(long *)(local_8 + 0x270) = *(long *)(local_8 + 0x270) + CONCAT44(uStack_14,local_18);
      *(undefined4 *)(local_8 + 0x220) = 1;
    } while (uVar3 < uVar1);
  }
  if (*(ulong *)(local_8 + 600) < *(ulong *)(local_8 + 0x270)) {
    *(ulong *)(local_8 + 600) = *(ulong *)(local_8 + 0x270);
  }
LAB_014318c0:
  uVar2 = FUN_0143a658(uVar1);
  return uVar2;
}


// === FUN_01431904 @ 0x01431904 (size=448) ===

undefined8 FUN_01431904(undefined8 param_1,int param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  uVar3 = FUN_0142fc90(param_1,&local_8,&local_10);
  lVar2 = local_8;
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  if (param_2 == 1) {
    uVar5 = *(ulong *)(local_8 + 0x270);
LAB_01431960:
    if (-1 < (long)param_3) {
      if (~uVar5 < param_3) {
        return 0xfffffff3;
      }
LAB_01431974:
      param_3 = param_3 + uVar5;
      uVar5 = *(ulong *)(local_8 + 600);
      if ((uVar5 < param_3) && (*(int *)(local_8 + 0x21c) == 0)) {
        uVar6 = param_3 - uVar5;
        uVar1 = uVar5;
        if (uVar5 < uVar6) {
          uVar1 = uVar6;
        }
        if ((*(ulong *)(local_10 + 0x40c0) < uVar1) ||
           (*(ulong *)(local_10 + 0x40c0) - uVar5 < uVar6)) {
          return 0xfffffff3;
        }
        uVar3 = FUN_01427628(local_10,local_8 + 0x278,param_3);
        if ((int)uVar3 < 0) {
          if ((int)uVar3 != 1) {
            return uVar3;
          }
        }
        else {
          uVar3 = *(undefined8 *)(lVar2 + 0x270);
          *(undefined8 *)(lVar2 + 0x270) = *(undefined8 *)(lVar2 + 600);
          if (uVar6 != 0) {
            uVar5 = 0;
            do {
              uVar4 = FUN_0142fd9c(local_10,lVar2,uVar6 - uVar5,auStack_20);
              if ((int)uVar4 < 0) {
                return uVar4;
              }
              uVar5 = uVar5 + local_18;
              uVar1 = local_18 + *(long *)(lVar2 + 0x270);
              *(ulong *)(lVar2 + 0x270) = uVar1;
              *(undefined4 *)(lVar2 + 0x220) = 1;
            } while (uVar5 < uVar6);
            if (*(ulong *)(lVar2 + 600) < uVar1) {
              *(ulong *)(lVar2 + 600) = uVar1;
            }
          }
          *(undefined8 *)(lVar2 + 0x270) = uVar3;
        }
      }
      goto LAB_01431aa0;
    }
  }
  else {
    if (param_2 == 2) {
      uVar5 = *(ulong *)(local_8 + 600);
      goto LAB_01431960;
    }
    if (param_2 != 0) {
      return 0xfffffffd;
    }
    uVar5 = 0;
    if (-1 < (long)param_3) goto LAB_01431974;
  }
  if (uVar5 < -param_3) {
    return 0xfffffff3;
  }
  param_3 = param_3 + uVar5;
LAB_01431aa0:
  *(ulong *)(local_8 + 0x270) = param_3;
  if (param_4 != (ulong *)0x0) {
    *param_4 = param_3;
  }
  return 1;
}


// === FUN_01431b2c @ 0x01431b2c (size=276) ===

undefined8 FUN_01431b2c(undefined8 param_1,undefined1 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined1 auStack_28 [11];
  undefined1 local_1d;
  byte local_1b;
  undefined1 auStack_1a [2];
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [4];
  undefined1 auStack_12 [2];
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  local_48 = param_1;
  uVar1 = FUN_0142f744(&local_48,&local_8);
  if (-1 < (int)uVar1) {
    if (param_3 == 0) {
      uVar1 = FUN_01430770(local_8,local_48,0,0,0,auStack_28,auStack_38);
    }
    else {
      local_3c = 1;
      local_40 = 0;
      FUN_0142f058(local_8,param_3,&local_3c,&local_40);
      uVar1 = FUN_0142f648(local_8,local_48,0,local_3c,local_40,auStack_28,auStack_38);
    }
    if (-1 < (int)uVar1) {
      FUN_0143a674(auStack_18,auStack_1a,param_2 + 2);
      FUN_0143a674(auStack_10,auStack_12,param_2 + 0xc);
      FUN_0143a674(auStack_16,0,param_2 + 0x16);
      if (local_1b < 100) {
        param_2[9] = local_1b;
      }
      else {
        param_2[8] = param_2[8] + '\x01';
        param_2[9] = local_1b + 0x9c;
      }
      *param_2 = local_1d;
      *(undefined8 *)(param_2 + 0x20) = local_30;
      uVar1 = 1;
    }
  }
  return uVar1;
}


// === FUN_01431c40 @ 0x01431c40 (size=24) ===

void FUN_01431c40(undefined8 param_1,undefined8 param_2)

{
  FUN_01431b2c(param_1,param_2,0);
  return;
}


// === FUN_01431c58 @ 0x01431c58 (size=436) ===

int FUN_01431c58(undefined8 param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  undefined8 local_48 [2];
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [11];
  byte local_25;
  long local_10;
  long local_8;
  
  if (param_3 == (undefined4 *)0x0) {
    return -3;
  }
  local_48[0] = param_1;
  iVar4 = FUN_0142f744(local_48,&local_8);
  lVar1 = local_8;
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_0142ee3c(local_8,param_3,&local_10);
  lVar3 = local_8;
  uVar2 = local_48[0];
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = *(int *)(lVar1 + 0x804);
  *(int *)(local_10 + 0x14) = iVar4;
  if (iVar4 == 3) {
    *(byte *)(local_10 + 0x24c) = *(byte *)(local_10 + 0x24c) | 4;
  }
  else {
    *(byte *)(local_10 + 0x244) = *(byte *)(local_10 + 0x244) | 4;
  }
  lVar1 = local_10 + 0x18;
  iVar4 = FUN_0142f0f8(local_8,local_48[0]);
  if (iVar4 == 0) {
    if (param_2 == 0) {
      iVar4 = FUN_01430770(lVar3,uVar2,0,0,0,auStack_30,lVar1);
    }
    else {
      FUN_0142f058(lVar3,param_2,&local_38,&local_34);
      iVar4 = FUN_0142f648(local_8,local_48[0],0,local_38,local_34,auStack_30,lVar1);
    }
    if (-1 < iVar4) {
      if ((local_25 >> 4 & 1) != 0) goto LAB_01431d70;
      iVar4 = -3;
    }
    FUN_0142efa0(local_8,local_10);
    *param_3 = 0xffffffff;
  }
  else {
    FUN_01429dc8(lVar3,lVar1);
LAB_01431d70:
    if (*(int *)(local_10 + 0x14) == 3) {
      FUN_0142b7a0(local_8,lVar1,local_10 + 0x28);
      iVar4 = 0;
    }
    else {
      FUN_01429320(local_8,lVar1,local_10 + 0x28);
      iVar4 = 0;
    }
  }
  return iVar4;
}


// === FUN_01431e0c @ 0x01431e0c (size=588) ===

undefined8 FUN_01431e0c(undefined8 param_1,short *param_2,undefined4 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  int local_48;
  undefined4 local_44;
  undefined4 local_40 [2];
  short *local_38;
  char *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long local_8;
  
  if (param_2 == (short *)0x0 || param_3 == (undefined4 *)0x0) {
    return 0xfffffffd;
  }
  uVar3 = FUN_0142ffd0(param_1,&local_8,&local_10);
  if (-1 < (int)uVar3) {
    if (*(int *)(local_8 + 0x14) == 3) {
      local_38 = param_2;
      do {
        local_48 = 1;
        local_44 = 0;
        uVar3 = FUN_0142cbec(local_10,local_8 + 0x28,local_40,&local_48,&local_44,&local_30,param_3)
        ;
        if ((int)uVar3 < 0) {
          *(byte *)(local_8 + 0x24c) = *(byte *)(local_8 + 0x24c) | 4;
          return uVar3;
        }
        *(undefined4 *)(param_2 + 0x100) = local_40[0];
        iVar2 = FUN_0142d940(local_40,&local_30,0);
      } while (iVar2 < 0);
      if (param_4 != (undefined8 *)0x0) {
        *param_4 = local_30;
        param_4[1] = uStack_28;
        param_4[2] = local_20;
        param_4[3] = uStack_18;
      }
      FUN_01430384(local_10,&local_30,local_48,local_44,param_2);
      *(undefined8 *)(param_2 + 0x108) = *(undefined8 *)(param_3 + 2);
      uVar3 = 1;
    }
    else {
      uVar3 = 0xfffffffc;
      if ((*(byte *)(local_8 + 0x244) >> 2 & 1) == 0) {
        do {
          do {
            do {
              uVar3 = FUN_014293a4(local_10,local_8 + 0x28,&local_30,&local_48);
              if ((int)uVar3 < 0) {
                *(byte *)(local_8 + 0x244) = *(byte *)(local_8 + 0x244) | 4;
                return uVar3;
              }
              if (*local_30 == '\0') {
                *(byte *)(local_8 + 0x244) = *(byte *)(local_8 + 0x244) | 4;
                return 0xfffffffc;
              }
            } while (*local_30 == '.' || local_48 == 1);
            local_44 = 1;
            local_40[0] = 0;
            uVar3 = FUN_01429b08(local_10,local_8 + 0x28,param_2,&local_44,local_40,&local_30);
            if ((int)uVar3 < 0) {
              *(byte *)(local_8 + 0x244) = *(byte *)(local_8 + 0x244) | 4;
              return uVar3;
            }
          } while (*param_2 == 0);
          uVar1 = FUN_01440760(param_2);
          *(undefined4 *)(param_2 + 0x100) = uVar1;
        } while (((byte)local_30[0xb] >> 3 & 1) != 0);
        if (param_4 != (undefined8 *)0x0) {
          uVar3 = *(undefined8 *)(local_30 + 8);
          *param_4 = *(undefined8 *)local_30;
          param_4[1] = uVar3;
          uVar3 = *(undefined8 *)(local_30 + 0x18);
          param_4[2] = *(undefined8 *)(local_30 + 0x10);
          param_4[3] = uVar3;
        }
        FUN_01430384(local_10,local_30,local_44,local_40[0],param_2);
        *(ulong *)(param_2 + 0x108) = (ulong)*(uint *)(local_30 + 0x1c);
        *param_3 = CONCAT22(*(undefined2 *)(local_30 + 0x14),*(undefined2 *)(local_30 + 0x1a));
        param_3[1] = 0;
        *(ulong *)(param_3 + 2) = (ulong)*(uint *)(local_30 + 0x1c);
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


// === FUN_01432058 @ 0x01432058 (size=48) ===

undefined8 FUN_01432058(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar1 = FUN_0142ffd0(param_1,&local_8,&local_10);
  if (-1 < (int)uVar1) {
    FUN_0142efa0(local_10,local_8);
    uVar1 = 0;
  }
  return uVar1;
}


// === FUN_01432088 @ 0x01432088 (size=236) ===

undefined8 FUN_01432088(undefined8 param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined1 auStack_28 [32];
  undefined8 local_8;
  
  local_58 = param_1;
  uVar2 = FUN_0142f744(&local_58,&local_8);
  if (-1 < (int)uVar2) {
    if (param_2 == 0) {
      uVar2 = FUN_01430770(local_8,local_58,auStack_50,&local_3c,&local_40,auStack_28,auStack_38);
    }
    else {
      FUN_0142f058(local_8,param_2,&local_3c,&local_40);
      uVar2 = FUN_0142f648(local_8,local_58,auStack_50,local_3c,local_40,auStack_28,auStack_38);
    }
    if (-1 < (int)uVar2) {
      FUN_01430384(local_8,auStack_28,local_3c,local_40,param_3);
      *(undefined8 *)(param_3 + 0x210) = local_30;
      uVar2 = FUN_01429ecc(local_8,auStack_50,0,local_3c,local_40,0,param_3,0);
      if (-1 < (int)uVar2) {
        uVar1 = FUN_01440760(param_3);
        *(undefined4 *)(param_3 + 0x200) = uVar1;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


// === FUN_0143217c @ 0x0143217c (size=204) ===

undefined8 FUN_0143217c(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_28 [2];
  undefined1 auStack_18 [16];
  long local_8;
  
  if (param_2 == 0 || param_3 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    local_28[0] = param_1;
    uVar2 = FUN_0142f744(local_28,&local_8);
    lVar1 = local_8;
    if ((-1 < (int)uVar2) &&
       (uVar2 = FUN_01430770(local_8,local_28[0],0,0,0,0,auStack_18), -1 < (int)uVar2)) {
      if (*(int *)(lVar1 + 0x804) == 3) {
        uVar2 = FUN_0142cce8(local_8,auStack_18,param_2,param_3);
      }
      else {
        uVar2 = FUN_01429d04(local_8,auStack_18,param_2,param_3);
      }
    }
  }
  return uVar2;
}


// === FUN_01432248 @ 0x01432248 (size=104) ===

void FUN_01432248(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  local_18 = param_1;
  iVar1 = FUN_0142f744(&local_18,&local_8);
  if (-1 < iVar1) {
    local_c = 1;
    local_10 = 0;
    if (param_2 != 0) {
      FUN_0142f058(local_8,param_2,&local_c,&local_10);
    }
    FUN_01430a34(local_8,local_18,local_c,local_10);
  }
  return;
}


// === FUN_014322b0 @ 0x014322b0 (size=24) ===

void FUN_014322b0(undefined8 param_1)

{
  FUN_01432248(param_1,0);
  return;
}


// === FUN_014322c8 @ 0x014322c8 (size=260) ===

int FUN_014322c8(undefined8 param_1,undefined8 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  long local_8;
  
  iVar1 = FUN_0142f704(param_1,&local_8);
  if (-1 < iVar1) {
    if (*(int *)(local_8 + 0x804) == 3) {
      iVar1 = FUN_0142c5f4(local_8,param_2);
      if (-1 < iVar1) {
        iVar1 = FUN_0142f900(local_8);
        if (iVar1 < 0) {
          FUN_0143fb58(local_8);
        }
        else {
          iVar1 = FUN_0142f934(local_8);
          if (iVar1 < 0) {
            FUN_0143fb58(local_8);
          }
          else {
            iVar1 = 1;
          }
        }
      }
    }
    else if (param_3 == '\x01') {
      iVar1 = FUN_0142b1f8(local_8,param_2);
      if (-1 < iVar1) {
        iVar1 = 1;
      }
    }
    else if (param_3 == '\x02') {
      iVar2 = FUN_0142b260(local_8,param_2);
      iVar1 = 1;
      if ((iVar2 < 0) && (iVar1 = FUN_0142b1f8(local_8,param_2), -1 < iVar1)) {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = -3;
      if ((param_3 == '\0') && (iVar1 = FUN_0142b260(local_8,param_2), -1 < iVar1)) {
        iVar1 = 1;
      }
    }
  }
  return iVar1;
}


// === FUN_014323dc @ 0x014323dc (size=168) ===

void FUN_014323dc(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  undefined8 local_28 [2];
  undefined1 auStack_18 [16];
  long local_8;
  
  local_28[0] = param_1;
  iVar2 = FUN_0142f744(local_28,&local_8);
  lVar1 = local_8;
  if (-1 < iVar2) {
    iVar2 = FUN_01430770(local_8,local_28[0],0,0,0,0,auStack_18);
    if (-1 < iVar2) {
      if (*(int *)(lVar1 + 0x804) == 3) {
        FUN_0142e518(local_8,auStack_18,param_4,param_3,param_2);
      }
      else {
        FUN_01437714(local_8,auStack_18,param_4,param_3,param_2);
      }
    }
  }
  return;
}


// === FUN_01432530 @ 0x01432530 (size=168) ===

void FUN_01432530(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  undefined8 local_28 [2];
  undefined1 auStack_18 [16];
  long local_8;
  
  local_28[0] = param_1;
  iVar2 = FUN_0142f744(local_28,&local_8);
  lVar1 = local_8;
  if (-1 < iVar2) {
    iVar2 = FUN_01430770(local_8,local_28[0],0,0,0,0,auStack_18);
    if (-1 < iVar2) {
      if (*(int *)(lVar1 + 0x804) == 3) {
        FUN_0142e518(local_8,auStack_18,param_4,param_3,param_2);
      }
      else {
        FUN_01437bb4(local_8,auStack_18,param_4,param_3,param_2);
      }
    }
  }
  return;
}


// === FUN_014325d8 @ 0x014325d8 (size=404) ===

ulong FUN_014325d8(undefined8 param_1,short *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  short *psVar4;
  undefined4 local_448;
  undefined4 local_444;
  undefined1 auStack_440 [16];
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [512];
  undefined8 local_220;
  undefined1 auStack_218 [520];
  undefined8 local_10;
  long local_8;
  
  psVar4 = param_2;
  if ((*param_2 != 0) && (psVar4 = param_2 + 2, param_2[1] != 0x3a)) {
    psVar4 = param_2;
  }
  uVar3 = FUN_0142fc90(param_1,&local_8,&local_10);
  if (-1 < (int)uVar3) {
    if (*(int *)(local_8 + 0x21c) == 0) {
      uVar3 = FUN_01430938(local_10,psVar4,auStack_218,&local_220);
      if (-1 < (int)uVar3) {
        iVar1 = FUN_01440874(local_220,local_8 + 0x14);
        if (iVar1 == 0) {
          iVar1 = FUN_01440788(local_220,local_8 + 0x14);
          if (iVar1 == 0) {
            return 0xfffffffb;
          }
        }
        else {
          iVar1 = FUN_0142ffb0(local_10,local_220);
          if (iVar1 < 0) {
            return 0xfffffffb;
          }
          uVar2 = FUN_01430770(local_10,psVar4,0,0,0,0,0);
          if (uVar2 != 0xfffffffc) {
            if (uVar2 == 1) {
              uVar2 = 0xfffffffb;
            }
            return (ulong)uVar2;
          }
        }
        if (*(int *)(local_8 + 0x228) != 1) {
          uVar3 = FUN_0142f338(local_10,local_8 + 0x14,auStack_430,&local_448,&local_444,auStack_440
                              );
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          uVar3 = FUN_0142f2ac(psVar4,auStack_420);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          uVar3 = FUN_0142a9d8(local_10,auStack_430,local_448,local_444,auStack_440,local_8 + 0x228,
                               local_8 + 0x22c,local_8 + 0x230,local_8 + 0x250,auStack_420);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          *(undefined4 *)(local_8 + 0x220) = 1;
        }
        FUN_014409e4(local_8 + 0x14,local_220);
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0xfffffffd;
    }
  }
  return uVar3;
}


// === FUN_0143276c @ 0x0143276c (size=652) ===

undefined8 FUN_0143276c(ulong param_1,int param_2,int *param_3)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  int local_14;
  int local_10 [2];
  long local_8;
  
  uVar2 = FUN_0142f704(param_1,&local_8);
  lVar1 = local_8;
  if (-1 < (int)uVar2) {
    if (param_3 == (int *)0x0) {
      uVar2 = 0xfffffffd;
    }
    else if (param_2 == 0x14) {
      uVar2 = FUN_0142741c(local_8,1,param_3);
    }
    else if (param_2 < 0x15) {
      if (param_2 == 0xe) {
        local_10[0] = 0;
        uVar2 = FUN_0142741c(local_8,0,local_10);
        if (-1 < (int)uVar2) {
          *param_3 = *(int *)(local_8 + 0x800) * local_10[0];
        }
      }
      else if (param_2 < 0xf) {
        if (param_2 == 1) {
          *param_3 = *(int *)(local_8 + 0x804);
        }
        else if (param_2 == 0xb) {
          *param_3 = *(int *)(local_8 + 0x808);
        }
        else {
          uVar2 = 0xfffffffd;
        }
      }
      else if (param_2 == 0xf) {
        local_10[0] = 0;
        uVar2 = FUN_014401bc(local_8,1,local_10);
        if (-1 < (int)uVar2) {
          *param_3 = *(int *)(local_8 + 0x800) * local_10[0];
        }
      }
      else {
        uVar2 = 0xfffffffd;
        if (param_2 == 0x13) {
          uVar2 = FUN_0142741c(local_8,0,param_3);
        }
      }
    }
    else if (param_2 == 0x17) {
      uVar2 = FUN_014401bc(local_8,2,param_3);
    }
    else if (param_2 < 0x18) {
      if (param_2 == 0x15) {
        uVar2 = FUN_0142741c(local_8,2,param_3);
      }
      else {
        uVar2 = 0xfffffffd;
        if (param_2 == 0x16) {
          uVar2 = FUN_014401bc(local_8,1,param_3);
        }
      }
    }
    else if (param_2 == 0x18) {
      uVar2 = FUN_014401bc(local_8,3,param_3);
    }
    else if (param_2 == 0x19) {
      uVar3 = 0;
      if (*(uint *)(local_8 + 0x800) != 0) {
        uVar3 = *(uint *)(local_8 + 0x7f4) / *(uint *)(local_8 + 0x800);
      }
      uVar3 = uVar3 + 1;
      if (*(int *)(local_8 + 0x804) == 3) {
        if (1 < uVar3) {
          do {
            uVar2 = FUN_014251f0(local_8,uVar3,local_10);
            if (((int)uVar2 < 0) || (local_10[0] != 0)) break;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 1);
        }
      }
      else if (1 < uVar3) {
        do {
          uVar2 = FUN_0143fbbc(local_8,uVar3,1,local_10,&local_14);
          if (((int)uVar2 < 0) || (local_14 != 0)) break;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 1);
      }
      if (-1 < (int)uVar2) {
        uVar2 = FUN_01428388(param_1 & 0xffffffff,local_10);
        if ((int)uVar2 == 1) {
          *param_3 = local_10[0] + *(int *)(lVar1 + 0x7f0) + (uVar3 - 1) * *(int *)(lVar1 + 0x800);
        }
        else {
          uVar2 = 0xfffffff6;
        }
      }
    }
    else {
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}


// === FUN_014329f8 @ 0x014329f8 (size=308) ===

int FUN_014329f8(undefined8 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long local_8;
  
  iVar1 = FUN_0142f704(param_1,&local_8);
  if ((-1 < iVar1) && (param_2 != 5)) {
    if (param_2 == 7) {
      if (*param_3 == 0) {
        *(undefined4 *)(local_8 + 0x3c50) = 2;
      }
      else {
        *(undefined4 *)(local_8 + 0x3c50) = 0;
      }
      iVar1 = FUN_0143f888(local_8,1,local_8 + 0x418,*(undefined4 *)(local_8 + 0x3c50));
      if (iVar1 < 0) {
        FUN_0143fb58(local_8);
      }
      else {
        iVar1 = FUN_0143f888(local_8,2,local_8 + 0x4a8,*(undefined4 *)(local_8 + 0x3c50));
        if (iVar1 < 0) {
          FUN_0143fb58(local_8);
        }
      }
    }
    else {
      iVar1 = -3;
      if (param_2 == 4) {
        iVar1 = *param_3;
        *(uint *)(local_8 + 0x3c4c) = (uint)(iVar1 != 0);
        iVar2 = FUN_0143efe8(local_8,iVar1 == 0);
        iVar3 = FUN_0142f900(local_8);
        if (iVar3 < 0) {
          iVar1 = FUN_0142f934(local_8);
          if (-1 < iVar1) {
            iVar1 = iVar3;
          }
        }
        else {
          iVar1 = FUN_0142f934(local_8);
          if (-1 < iVar1) {
            if (-1 < iVar2) {
              return iVar1;
            }
            if (0 < iVar2) {
              iVar2 = 0;
            }
            iVar1 = iVar2;
          }
        }
        FUN_0143fb58(local_8);
      }
    }
  }
  return iVar1;
}


// === FUN_01432b2c @ 0x01432b2c (size=384) ===

undefined8 FUN_01432b2c(undefined8 param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint local_20 [4];
  long local_10;
  uint *local_8;
  
  uVar2 = FUN_0142fc90(param_1,&local_10,&local_8);
  if (-1 < (int)uVar2) {
    if (param_3 == (uint *)0x0) {
      uVar2 = 0xfffffffd;
    }
    else if (param_2 == 6) {
      if ((*(int *)(local_10 + 0x220) != 0) || (uVar2 = 0, *(int *)(local_10 + 0x228) == 1)) {
        *param_3 = 1;
        uVar2 = 0;
      }
    }
    else if (param_2 < 7) {
      if (param_2 == 2) {
        iVar1 = FUN_0142fd9c(local_8,local_10,1,local_20);
        uVar2 = 0;
        if (-1 < iVar1) {
          *param_3 = local_20[0];
          uVar2 = 0;
        }
      }
      else if (param_2 == 5) {
        *param_3 = *local_8;
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfffffffd;
        if (param_2 == 1) {
          *(undefined8 *)param_3 = *(undefined8 *)(local_10 + 600);
          uVar2 = 0;
        }
      }
    }
    else if (param_2 == 8) {
      if (*(int *)(local_10 + 0x228) == 1) {
        uVar2 = 0xfffffffd;
      }
      else {
        FUN_01430384(local_8,local_10 + 0x230,*(int *)(local_10 + 0x228),
                     *(undefined4 *)(local_10 + 0x22c),param_3);
        *(undefined8 *)(param_3 + 0x84) = *(undefined8 *)(local_10 + 600);
        uVar2 = 0;
      }
    }
    else if (param_2 == 9) {
      *param_3 = (uint)(*(int *)(local_10 + 0x21c) != 0);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffd;
      if (param_2 == 7) {
        *param_3 = *local_8;
        param_3[1] = *(uint *)(local_10 + 0x228);
        param_3[2] = *(uint *)(local_10 + 0x22c);
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


// === FUN_01432cac @ 0x01432cac (size=32) ===

int FUN_01432cac(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_01428514(*param_1);
  return -(uint)(iVar1 == -0xe);
}


// === FUN_01432ccc @ 0x01432ccc (size=212) ===

ulong FUN_01432ccc(void)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = FUN_0143a30c();
  if (lVar3 == 0) {
    uVar4 = 0xfffffffd;
  }
  else {
    FUN_0143a550();
    uVar4 = FUN_0143f7b4(lVar3);
    if ((((-1 < (int)uVar4) && (uVar4 = FUN_01439ec8(lVar3), -1 < (int)uVar4)) &&
        ((*(int *)(lVar3 + 0x804) != 3 || (uVar4 = FUN_0142c584(lVar3), -1 < (int)uVar4)))) &&
       (uVar4 = FUN_014272c4(lVar3), -1 < (int)uVar4)) {
      *(undefined2 *)(lVar3 + 0x1398) = 0x5c;
      *(undefined2 *)(lVar3 + 0x139a) = 0;
      *(undefined4 *)(lVar3 + 0x15a8) = 1;
      *(undefined4 *)(lVar3 + 0x15ac) = 0;
      *(undefined8 *)(lVar3 + 0x15b0) = 0;
      *(undefined4 *)(lVar3 + 0x15a0) = 1;
      *(undefined4 *)(lVar3 + 0x15a4) = 0;
      FUN_01429dc8(lVar3,lVar3 + 0x15b8);
      iVar1 = FUN_01432cac(lVar3);
      uVar2 = 0xfffffff2;
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      uVar4 = (ulong)uVar2;
    }
  }
  return uVar4;
}


// === FUN_01432da0 @ 0x01432da0 (size=732) ===

uint FUN_01432da0(undefined8 param_1,int param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 local_68;
  long local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  ulong local_50;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined8 uStack_18;
  uint local_c;
  long local_8;
  
  local_68 = param_1;
  uVar2 = FUN_0142f744(&local_68,&local_8);
  lVar1 = local_8;
  if (-1 < (int)uVar2) {
    if (param_2 == 8) {
      uVar5 = 1;
      param_2 = 1;
    }
    else if (param_2 == 0x20 || param_2 == 1) {
      uVar5 = 0;
    }
    else {
      iVar3 = FUN_01432cac(local_8);
      uVar5 = 0;
      if (iVar3 != 0) {
        return -0xe;
      }
    }
    local_34 = 1;
    local_38 = 0;
    if (param_3 == 0) {
      uVar2 = FUN_01430770(local_8,local_68,auStack_48,&local_34,&local_38,&local_30,&local_58);
    }
    else {
      FUN_0142f058(local_8,param_3,&local_34,&local_38);
      uVar2 = FUN_0142f648(local_8,local_68,auStack_48,local_34,local_38,&local_30,&local_58);
    }
    if ((-1 < (int)uVar2) && (uVar2 = 0xfffffffb, param_2 != 0x20)) {
      if ((uStack_28._3_1_ >> 4 & 1) == 0) {
        if (*(ulong *)(local_8 + 0x40c0) < local_50) {
          uVar2 = 0xfffffffd;
        }
        else {
          uVar2 = FUN_0142eaac(local_8,local_68,&local_c,&local_60,local_34,local_38);
          if (-1 < (int)uVar2) {
            *(uint *)(local_60 + 0x21c) = (uint)(param_2 == 1);
            *(undefined4 *)(local_60 + 0x220) = 0;
            *(undefined4 *)(local_60 + 0x224) = 0;
            *(undefined4 *)(local_60 + 0x228) = local_34;
            *(undefined4 *)(local_60 + 0x22c) = local_38;
            *(undefined8 *)(local_60 + 0x230) = local_30;
            *(ulong *)(local_60 + 0x238) = CONCAT44(uStack_24,uStack_28);
            *(undefined8 *)(local_60 + 0x240) = local_20;
            *(undefined8 *)(local_60 + 0x248) = uStack_18;
            *(ulong *)(local_60 + 0x250) = CONCAT44(uStack_54,local_58);
            *(ulong *)(local_60 + 600) = local_50;
            if (param_2 != 0x10) {
              local_50 = 0;
            }
            *(ulong *)(local_60 + 0x270) = local_50;
            *(undefined4 *)(local_60 + 0x268) = 9;
            uVar2 = *(uint *)(lVar1 + 0x800) >> 1;
            if (*(uint *)(lVar1 + 0x800) >> 1 != 0) {
              iVar3 = 10;
              do {
                iVar4 = iVar3;
                uVar2 = uVar2 >> 1;
                iVar3 = iVar4 + 1;
              } while (uVar2 != 0);
              *(int *)(local_60 + 0x268) = iVar4;
            }
            iVar3 = (int)(*(ulong *)(local_60 + 600) >> ((ulong)*(uint *)(local_60 + 0x268) & 0x3f))
            ;
            if ((*(ulong *)(local_60 + 600) &
                (-1L << ((ulong)*(uint *)(local_60 + 0x268) & 0x3f) ^ 0xffffffffffffffffU)) != 0) {
              iVar3 = iVar3 + 1;
            }
            *(int *)(local_60 + 0x264) = iVar3;
            FUN_014274dc(local_60 + 0x278);
            uVar2 = FUN_0142576c(local_8,local_60 + 0x250,*(undefined4 *)(local_60 + 0x264),uVar5,
                                 local_60 + 0x290);
            if ((int)uVar2 < 0) {
              FUN_0142ed48(local_8,local_60);
            }
            else {
              if (*(int *)(local_60 + 0x21c) == 0) {
                iVar3 = FUN_01425614(local_8,local_60 + 0x250,*(undefined4 *)(local_60 + 0x264),
                                     local_60 + 0x290,local_60 + 0x260);
                if (iVar3 < 0) {
                  FUN_0142ed48(local_8,local_60);
                  return iVar3;
                }
                iVar3 = FUN_014274f4(local_8,0,local_60 + 0x278,uStack_54);
                if (iVar3 < 0) {
                  FUN_0142ed48(local_8,local_60);
                  return iVar3;
                }
              }
              uVar2 = local_c;
            }
          }
        }
      }
      else {
        uVar2 = 0xfffffffd;
      }
    }
  }
  return uVar2;
}


// === FUN_0143307c @ 0x0143307c (size=24) ===

void FUN_0143307c(undefined8 param_1,undefined8 param_2)

{
  FUN_01432da0(param_1,param_2,0);
  return;
}


// === FUN_01433094 @ 0x01433094 (size=556) ===

uint FUN_01433094(short *param_1,undefined1 param_2,uint param_3)

{
  short sVar1;
  short *psVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  short *local_48 [2];
  long local_38;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined8 uStack_18;
  uint local_c;
  long local_8;
  
  local_48[0] = param_1;
  iVar4 = FUN_0142f744(local_48,&local_8);
  lVar3 = local_8;
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_01432cac(local_8);
  psVar2 = local_48[0];
  if (iVar4 != 0) {
    return -0xe;
  }
  iVar4 = FUN_0142f0f8(local_8,local_48[0]);
  if (iVar4 != 0) {
    return -3;
  }
  sVar1 = *psVar2;
  if (sVar1 == 0) {
    return -3;
  }
  if (sVar1 == 0x2e) {
    if (psVar2[1] == 0) {
      return -3;
    }
  }
  else if (sVar1 == 0x5c) goto LAB_0143311c;
  iVar4 = FUN_0143deb4(psVar2);
  if (0 < iVar4) {
    return -3;
  }
LAB_0143311c:
  func_0x0005bcc8(&local_30,0,0x20);
  uStack_28 = CONCAT13(param_2,(undefined3)uStack_28);
  uVar8 = 0;
  if (*(int *)(lVar3 + 0x804) == 3) {
    uVar8 = (uint)((param_3 & 2) == 0);
  }
  uVar5 = FUN_0142eaac(local_8,local_48[0],&local_c,&local_38,1,0);
  if (-1 < (int)uVar5) {
    if (((param_3 >> 2 & 1) != 0) &&
       (iVar4 = FUN_0143f888(local_8,4,local_38 + 0x15438,2), iVar4 < 0)) {
      return iVar4;
    }
    *(undefined4 *)(local_38 + 0x21c) = 0;
    *(undefined4 *)(local_38 + 0x220) = 0;
    *(undefined4 *)(local_38 + 0x224) = 0;
    *(undefined4 *)(local_38 + 0x228) = 1;
    *(undefined4 *)(local_38 + 0x22c) = 0;
    *(undefined8 *)(local_38 + 0x230) = local_30;
    *(ulong *)(local_38 + 0x238) = CONCAT44(uStack_24,uStack_28);
    *(undefined8 *)(local_38 + 0x240) = local_20;
    *(undefined8 *)(local_38 + 0x248) = uStack_18;
    *(undefined4 *)(local_38 + 0x250) = 1;
    *(uint *)(local_38 + 0x254) = uVar8;
    *(undefined8 *)(local_38 + 600) = 0;
    *(undefined8 *)(local_38 + 0x270) = 0;
    *(undefined4 *)(local_38 + 0x268) = 9;
    uVar5 = *(uint *)(lVar3 + 0x800);
    uVar6 = (ulong)(uVar5 >> 1);
    if (uVar5 >> 1 != 0) {
      iVar4 = 10;
      do {
        iVar7 = iVar4;
        uVar6 = uVar6 >> 1;
        iVar4 = iVar7 + 1;
      } while ((int)uVar6 != 0);
      *(int *)(local_38 + 0x268) = iVar7;
    }
    *(undefined4 *)(local_38 + 0x264) = 0;
    FUN_014274dc(local_38 + 0x278);
    uVar5 = FUN_0142576c(local_8,local_38 + 0x250,*(undefined4 *)(local_38 + 0x264),0,
                         local_38 + 0x290);
    if ((int)uVar5 < 0) {
      FUN_0142ed48(local_8,local_38);
    }
    else {
      *(undefined4 *)(local_38 + 0x260) = 0;
      uVar5 = FUN_014274f4(local_8,param_3 & 1,local_38 + 0x278,uVar8);
      if ((int)uVar5 < 0) {
        FUN_0142ed48(local_8,local_38);
      }
      else {
        uVar5 = local_c;
      }
    }
  }
  return uVar5;
}


// === FUN_014333dc @ 0x014333dc (size=352) ===

int FUN_014333dc(undefined8 param_1,byte param_2,long param_3)

{
  int iVar1;
  undefined8 local_48;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [11];
  byte local_1d;
  undefined8 local_8;
  
  local_48 = param_1;
  iVar1 = FUN_0142f744(&local_48,&local_8);
  if (-1 < iVar1) {
    iVar1 = FUN_0142ffb0(local_8,local_48);
    if (-1 < iVar1) {
      iVar1 = FUN_01432cac(local_8);
      if (iVar1 == 0) {
        local_2c = 1;
        local_30 = 0;
        if (param_3 == 0) {
          iVar1 = FUN_01430770(local_8,local_48,auStack_40,&local_2c,&local_30,auStack_28,0);
        }
        else {
          FUN_0142f058(local_8,param_3,&local_2c,&local_30);
          iVar1 = FUN_0142f648(local_8,local_48,auStack_40,local_2c,local_30,auStack_28,0);
        }
        if (-1 < iVar1) {
          local_1d = local_1d & 0x10 | param_2 & 0xef;
          iVar1 = FUN_0142a438(local_8,auStack_40,local_2c,local_30,auStack_28,0);
          if (iVar1 < 0) {
            FUN_0143fb58(local_8);
          }
          else {
            iVar1 = FUN_0142f900(local_8);
            if (iVar1 < 0) {
              FUN_0143fb58(local_8);
            }
            else {
              iVar1 = FUN_0142f934(local_8);
              if (iVar1 < 0) {
                FUN_0143fb58(local_8);
              }
              else {
                iVar1 = 1;
              }
            }
          }
        }
      }
      else {
        iVar1 = -0xe;
      }
    }
  }
  return iVar1;
}


// === FUN_0143353c @ 0x0143353c (size=24) ===

void FUN_0143353c(undefined8 param_1,undefined8 param_2)

{
  FUN_014333dc(param_1,param_2,0);
  return;
}


// === FUN_01433554 @ 0x01433554 (size=540) ===

int FUN_01433554(undefined8 param_1,byte *param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  undefined8 local_48;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [11];
  byte local_1d;
  byte local_1b;
  undefined1 auStack_1a [2];
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [4];
  undefined1 auStack_12 [2];
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  local_48 = param_1;
  iVar2 = FUN_0142f744(&local_48,&local_8);
  if (-1 < iVar2) {
    iVar2 = FUN_01432cac(local_8);
    if (iVar2 == 0) {
      lVar3 = FUN_0142eddc(local_8,local_48);
      if (lVar3 == 0) {
        local_2c = 1;
        local_30 = 0;
        if (param_3 == 0) {
          iVar2 = FUN_01430770(local_8,local_48,auStack_40,&local_2c,&local_30,auStack_28,0);
        }
        else {
          FUN_0142f058(local_8,param_3,&local_2c,&local_30);
          iVar2 = FUN_0142f648(local_8,local_48,auStack_40,local_2c,local_30,auStack_28,0);
        }
        if (-1 < iVar2) {
          FUN_0143a714(param_2 + 2,auStack_18,auStack_1a);
          FUN_0143a714(param_2 + 0xc,auStack_10,auStack_12);
          FUN_0143a714(param_2 + 0x16,auStack_16,0);
          if ((param_2[8] & 1) == 0) {
            local_1b = param_2[9];
          }
          else {
            local_1b = param_2[9] + 100;
          }
          local_1d = local_1d & 0x10 | *param_2 & 0xef;
          iVar2 = FUN_0142a438(local_8,auStack_40,local_2c,local_30,auStack_28,0);
          if (iVar2 < 0) {
            FUN_0143fb58(local_8);
          }
          else {
            iVar2 = FUN_0142f900(local_8);
            if (iVar2 < 0) {
              FUN_0143fb58(local_8);
            }
            else {
              iVar2 = FUN_0142f934(local_8);
              if (iVar2 < 0) {
                FUN_0143fb58(local_8);
              }
              else {
                iVar2 = 1;
              }
            }
          }
        }
      }
      else {
        FUN_0143a714(param_2 + 2,lVar3 + 0x240,lVar3 + 0x23e);
        FUN_0143a714(param_2 + 0xc,lVar3 + 0x248,lVar3 + 0x246);
        FUN_0143a714(param_2 + 0x16,lVar3 + 0x242,0);
        if ((param_2[8] & 1) == 0) {
          bVar1 = param_2[9];
        }
        else {
          bVar1 = param_2[9] + 100;
        }
        *(byte *)(lVar3 + 0x23d) = bVar1;
        *(undefined4 *)(lVar3 + 0x224) = 1;
        iVar2 = -8;
      }
    }
    else {
      iVar2 = -0xe;
    }
  }
  return iVar2;
}


// === FUN_01433770 @ 0x01433770 (size=24) ===

void FUN_01433770(undefined8 param_1,undefined8 param_2)

{
  FUN_01433554(param_1,param_2,0);
  return;
}


// === FUN_01433788 @ 0x01433788 (size=524) ===

int FUN_01433788(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined8 local_48;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [11];
  byte local_1d;
  undefined1 local_1b;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_12;
  undefined2 local_10;
  undefined8 local_8;
  
  local_48 = param_1;
  iVar1 = FUN_0142f744(&local_48,&local_8);
  if (-1 < iVar1) {
    iVar1 = FUN_01432cac(local_8);
    if (iVar1 == 0) {
      lVar2 = FUN_0142eddc(local_8,local_48);
      if (lVar2 == 0) {
        if (param_2 == 0) {
          iVar1 = FUN_01430770(local_8,local_48,auStack_40,&local_2c,&local_30,auStack_28,0);
        }
        else {
          FUN_0142f058(local_8,param_2,&local_2c,&local_30);
          iVar1 = FUN_0142f648(local_8,local_48,auStack_40,local_2c,local_30,auStack_28,0);
        }
        if (-1 < iVar1) {
          local_1d = local_1d & 0x18 | *(byte *)(param_3 + 0x218) & 0x27;
          local_18 = *(undefined2 *)(param_3 + 0x21e);
          local_1a = *(undefined2 *)(param_3 + 0x21a);
          local_1b = *(undefined1 *)(param_3 + 0x21c);
          local_10 = *(undefined2 *)(param_3 + 0x224);
          local_12 = *(undefined2 *)(param_3 + 0x222);
          local_16 = *(undefined2 *)(param_3 + 0x220);
          iVar1 = FUN_0142a438(local_8,auStack_40,local_2c,local_30,auStack_28,0);
          if (iVar1 < 0) {
            FUN_0143fb58(local_8);
          }
          else {
            iVar1 = FUN_0142f900(local_8);
            if (iVar1 < 0) {
              FUN_0143fb58(local_8);
            }
            else {
              iVar1 = FUN_0142f934(local_8);
              if (iVar1 < 0) {
                FUN_0143fb58(local_8);
              }
              else {
                iVar1 = 1;
              }
            }
          }
        }
      }
      else {
        *(byte *)(lVar2 + 0x23b) =
             *(byte *)(lVar2 + 0x23b) & 0x18 | *(byte *)(param_3 + 0x218) & 0x27;
        *(undefined2 *)(lVar2 + 0x240) = *(undefined2 *)(param_3 + 0x21e);
        *(undefined2 *)(lVar2 + 0x23e) = *(undefined2 *)(param_3 + 0x21a);
        *(undefined1 *)(lVar2 + 0x23d) = *(undefined1 *)(param_3 + 0x21c);
        *(undefined2 *)(lVar2 + 0x248) = *(undefined2 *)(param_3 + 0x224);
        *(undefined2 *)(lVar2 + 0x246) = *(undefined2 *)(param_3 + 0x222);
        *(undefined2 *)(lVar2 + 0x242) = *(undefined2 *)(param_3 + 0x220);
        *(undefined4 *)(lVar2 + 0x224) = 1;
        *(undefined4 *)(lVar2 + 0x220) = 1;
        iVar1 = FUN_0142fad4(local_8,lVar2,0);
        if (iVar1 < 0) {
          FUN_0143fb58(local_8);
        }
        else {
          iVar1 = 1;
        }
      }
    }
    else {
      iVar1 = -0xe;
    }
  }
  return iVar1;
}


// === FUN_01433994 @ 0x01433994 (size=444) ===

int FUN_01433994(undefined8 param_1,undefined8 param_2,byte param_3,long param_4)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined1 auStack_28 [11];
  byte local_1d;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_12;
  undefined2 local_10 [4];
  long local_8;
  
  local_48 = param_1;
  iVar1 = FUN_0142f744(&local_48,&local_8);
  if ((-1 < iVar1) && (iVar1 = FUN_0142ffb0(local_8,local_48), -1 < iVar1)) {
    iVar1 = FUN_01432cac(local_8);
    if (iVar1 == 0) {
      func_0x0005bcc8(auStack_28,0,0x20);
      local_1d = param_3 & 0x27 | 0x10;
      FUN_0143a928(param_2,local_10,&local_12);
      local_18 = local_10[0];
      local_1a = local_12;
      local_16 = local_10[0];
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      uVar4 = *(undefined8 *)(local_8 + 0x3c58);
      if (param_4 != 0) {
        if (0xff < *(uint *)(param_4 + 4)) {
          return -3;
        }
        piVar2 = *(int **)(param_4 + 8);
        if (piVar2 == (int *)0x0) {
          return -3;
        }
        if (((ulong)piVar2 & 3) != 0) {
          return -3;
        }
        if (*piVar2 != 0) {
          return -3;
        }
        uVar3 = *(ulong *)(param_4 + 0x10);
        if (*(int *)((long)piVar2 + (uVar3 - 4)) != 0 || uVar3 == 0) {
          return -3;
        }
        if ((uVar3 & 0x1ff) != 0) {
          return -3;
        }
        *(long *)(local_8 + 0x3c58) = param_4;
      }
      iVar1 = FUN_0142f968(local_8,local_48,auStack_28,&local_38,auStack_3c,auStack_40,0);
      *(undefined8 *)(local_8 + 0x3c58) = uVar4;
      if (iVar1 != -5) {
        if (iVar1 < 0) {
          FUN_0143fb58();
        }
        else {
          iVar1 = FUN_0142f900();
          if (iVar1 < 0) {
            FUN_0143fb58(local_8);
          }
          else {
            iVar1 = FUN_0142f934(local_8);
            if (iVar1 < 0) {
              FUN_0143fb58(local_8);
            }
            else {
              iVar1 = 1;
            }
          }
        }
      }
    }
    else {
      iVar1 = -0xe;
    }
  }
  return iVar1;
}


// === FUN_01433b50 @ 0x01433b50 (size=572) ===

int FUN_01433b50(short *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  short *local_68 [2];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [11];
  byte local_25;
  int local_c;
  long local_8;
  
  local_68[0] = param_1;
  iVar2 = FUN_0142f744(local_68,&local_8);
  lVar1 = local_8;
  if (-1 < iVar2) {
    iVar2 = FUN_0142ffb0(local_8,local_68[0]);
    if (-1 < iVar2) {
      if (*local_68[0] == 0) {
        iVar2 = -3;
      }
      else if ((*local_68[0] == 0x2e) && (local_68[0][1] == 0)) {
        iVar2 = -3;
      }
      else {
        iVar2 = FUN_01432cac(local_8);
        if (iVar2 == 0) {
          local_34 = 1;
          local_38 = 0;
          if (param_2 == 0) {
            iVar2 = FUN_01430770(local_8,local_68[0],auStack_48,&local_34,&local_38,auStack_30,
                                 auStack_58);
          }
          else {
            FUN_0142f058(local_8,param_2,&local_34,&local_38);
            iVar2 = FUN_0142f648(local_8,local_68[0],auStack_48,local_34,local_38,auStack_30,
                                 auStack_58);
          }
          if (-1 < iVar2) {
            if ((local_25 >> 4 & 1) == 0) {
              iVar2 = -4;
            }
            else {
              if (*(int *)(lVar1 + 0x804) == 3) {
                iVar2 = FUN_0142cce8(local_8,auStack_58,&local_c);
              }
              else {
                iVar2 = FUN_01429d04(local_8,auStack_58,&local_c);
              }
              if (-1 < iVar2) {
                if (local_c == 0) {
                  iVar2 = FUN_0142f8a8(local_8,1);
                  if (iVar2 < 0) {
                    FUN_0143fb58(local_8);
                  }
                  else {
                    FUN_0143040c(local_8);
                    iVar2 = FUN_0142a8dc(local_8,auStack_48,&local_34,&local_38,auStack_58);
                    if (iVar2 < 0) {
                      FUN_0143fb58(local_8);
                      FUN_0142f8a8(local_8,0);
                    }
                    else {
                      iVar2 = FUN_0142f8a8(local_8,0);
                      if (iVar2 < 0) {
                        FUN_0143fb58(local_8);
                      }
                      else {
                        iVar2 = FUN_0143f874(local_8,2,local_8 + 0x4a8,0);
                        if (iVar2 < 0) {
                          FUN_0143fb58(local_8);
                        }
                        else {
                          iVar2 = FUN_0142f900(local_8);
                          if (iVar2 < 0) {
                            FUN_0143fb58(local_8);
                          }
                          else {
                            iVar2 = 0;
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  iVar2 = -5;
                }
              }
            }
          }
        }
        else {
          iVar2 = -0xe;
        }
      }
    }
  }
  return iVar2;
}


// === FUN_01433d8c @ 0x01433d8c (size=24) ===

void FUN_01433d8c(undefined8 param_1)

{
  FUN_01433b50(param_1,0);
  return;
}


// === FUN_01433da4 @ 0x01433da4 (size=448) ===

int FUN_01433da4(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  ulong local_48;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [11];
  byte local_1d;
  long local_8;
  
  local_58 = param_1;
  iVar1 = FUN_0142f744(&local_58,&local_8);
  if (-1 < iVar1) {
    iVar1 = FUN_0142ffb0(local_8,local_58);
    if (-1 < iVar1) {
      iVar1 = FUN_01432cac(local_8);
      if (iVar1 == 0) {
        local_2c = 1;
        local_30 = 0;
        if (param_2 == 0) {
          iVar1 = FUN_01430770(local_8,local_58,auStack_40,&local_2c,&local_30,auStack_28,auStack_50
                              );
        }
        else {
          FUN_0142f058(local_8,param_2,&local_2c,&local_30);
          iVar1 = FUN_0142f648(local_8,local_58,auStack_40,local_2c,local_30,auStack_28,auStack_50);
        }
        if (-1 < iVar1) {
          if ((local_1d >> 4 & 1) == 0) {
            if (*(ulong *)(local_8 + 0x40c0) < local_48) {
              iVar1 = -3;
            }
            else {
              iVar1 = FUN_0142f8a8(local_8,1);
              if (iVar1 < 0) {
                FUN_0143fb58(local_8);
              }
              else if ((local_1d & 1) == 0) {
                iVar1 = FUN_0142a8dc(local_8,auStack_40,&local_2c,&local_30,auStack_50);
                if (iVar1 < 0) {
                  FUN_0143fb58(local_8);
                  FUN_0142f8a8(local_8,0);
                }
                else {
                  iVar1 = FUN_0142f8a8(local_8,0);
                  if (iVar1 < 0) {
                    FUN_0143fb58(local_8);
                  }
                  else {
                    iVar2 = FUN_0142f900(local_8);
                    iVar1 = 0;
                    if (iVar2 < 0) {
                      FUN_0143fb58(local_8);
                      iVar1 = iVar2;
                    }
                  }
                }
              }
              else {
                FUN_0142f8a8(local_8,0);
                iVar1 = -3;
              }
            }
          }
          else {
            iVar1 = -3;
          }
        }
      }
      else {
        iVar1 = -0xe;
      }
    }
  }
  return iVar1;
}


// === FUN_01433f64 @ 0x01433f64 (size=24) ===

void FUN_01433f64(undefined8 param_1)

{
  FUN_01433da4(param_1,0);
  return;
}


// === FUN_01433f7c @ 0x01433f7c (size=232) ===

int FUN_01433f7c(undefined8 param_1,short *param_2,undefined8 param_3)

{
  int iVar1;
  short *psVar2;
  undefined8 local_18 [2];
  undefined8 local_8;
  
  local_18[0] = param_1;
  iVar1 = FUN_0142f744(local_18,&local_8);
  if (-1 < iVar1) {
    psVar2 = param_2;
    if ((*param_2 != 0) && (psVar2 = param_2 + 2, param_2[1] != 0x3a)) {
      psVar2 = param_2;
    }
    iVar1 = FUN_0142ffb0(local_8,local_18[0]);
    if (-1 < iVar1) {
      iVar1 = FUN_01432cac(local_8);
      if (iVar1 == 0) {
        iVar1 = FUN_01430448(local_8,local_18[0],psVar2,param_3);
        if (iVar1 < 0) {
          FUN_0143fb58(local_8);
        }
        else {
          iVar1 = FUN_0142f900(local_8);
          if (iVar1 < 0) {
            FUN_0143fb58(local_8);
          }
          else {
            iVar1 = FUN_0142f934(local_8);
            if (iVar1 < 0) {
              FUN_0143fb58(local_8);
            }
            else {
              iVar1 = 1;
            }
          }
        }
      }
      else {
        iVar1 = -0xe;
      }
    }
  }
  return iVar1;
}


// === FUN_01434064 @ 0x01434064 (size=24) ===

void FUN_01434064(undefined8 param_1,undefined8 param_2)

{
  FUN_01433f7c(param_1,param_2,0);
  return;
}


// === FUN_0143407c @ 0x0143407c (size=248) ===

int FUN_0143407c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 local_20;
  undefined8 local_18;
  int *local_10;
  int *local_8;
  
  local_20 = param_2;
  local_18 = param_1;
  iVar1 = FUN_0142f744(&local_18,&local_8);
  if (-1 < iVar1) {
    iVar1 = FUN_0142ffb0(local_8,local_18);
    if (-1 < iVar1) {
      iVar1 = FUN_0142f744(&local_20,&local_10);
      if (-1 < iVar1) {
        if (*local_8 == *local_10) {
          iVar1 = FUN_01432cac();
          if (iVar1 == 0) {
            iVar1 = FUN_014305bc(local_8,local_18,local_20,param_3);
            if (iVar1 < 0) {
              FUN_0143fb58(local_8);
            }
            else {
              iVar1 = FUN_0142f900(local_8);
              if (iVar1 < 0) {
                FUN_0143fb58(local_8);
              }
              else {
                iVar1 = FUN_0142f934(local_8);
                if (iVar1 < 0) {
                  FUN_0143fb58(local_8);
                }
                else {
                  iVar1 = 1;
                }
              }
            }
          }
          else {
            iVar1 = -0xe;
          }
        }
        else {
          iVar1 = -3;
        }
      }
    }
  }
  return iVar1;
}


// === FUN_01434174 @ 0x01434174 (size=24) ===

void FUN_01434174(undefined8 param_1,undefined8 param_2)

{
  FUN_0143407c(param_1,param_2,0);
  return;
}


// === FUN_0143418c @ 0x0143418c (size=840) ===

int FUN_0143418c(undefined8 param_1,ulong param_2,int param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  bool bVar6;
  uint uVar7;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 auStack_5c [4];
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  ulong local_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [11];
  byte local_25;
  undefined4 local_10;
  undefined4 local_c;
  long local_8;
  
  local_68 = param_1;
  iVar3 = FUN_0142f744(&local_68,&local_8);
  lVar2 = local_8;
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_0142ffb0(local_8,local_68);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_01432cac(local_8);
  if (iVar3 != 0) {
    return -0xe;
  }
  local_c = 1;
  local_10 = 0;
  if (param_4 == 0) {
    iVar3 = FUN_01430770(local_8,local_68,auStack_40,&local_c,&local_10,auStack_30,&local_50);
  }
  else {
    FUN_0142f058(local_8,param_4,&local_c,&local_10);
    iVar3 = FUN_0142f648(local_8,local_68,auStack_40,local_c,local_10,auStack_30,&local_50);
  }
  if (iVar3 < 0) {
    return iVar3;
  }
  if (*(ulong *)(local_8 + 0x40c0) < local_48) {
    return -3;
  }
  if ((local_25 & 0x10) != 0 || local_48 < param_2) {
    return -3;
  }
  uVar5 = (ulong)*(uint *)(lVar2 + 0x800) * (ulong)*(uint *)(lVar2 + 0x7fc);
  if (param_3 == 0) {
    uVar1 = 0;
    if (uVar5 != 0) {
      uVar1 = param_2 / uVar5;
    }
    iVar3 = (int)uVar1;
    if (param_2 != uVar1 * uVar5) {
      iVar3 = iVar3 + 1;
    }
    uVar1 = 0;
    if (uVar5 != 0) {
      uVar1 = local_48 / uVar5;
    }
    uVar7 = (uint)uVar1;
    if (local_48 != uVar1 * uVar5) {
      uVar7 = uVar7 + 1;
    }
    bVar6 = false;
  }
  else {
    if (param_3 != 1) {
      return -3;
    }
    uVar1 = 0;
    if (uVar5 != 0) {
      uVar1 = param_2 / uVar5;
    }
    uVar7 = (uint)uVar1;
    if (param_2 != uVar1 * uVar5) {
      uVar7 = uVar7 + 1;
    }
    bVar6 = uVar7 * uVar5 < local_48;
    iVar3 = 0;
    if (local_48 <= uVar7 * uVar5) {
      param_2 = 0;
    }
  }
  if ((local_4c != 0) &&
     (iVar4 = FUN_0142b88c(local_8,auStack_40,local_c,local_10,&local_50), iVar4 < 0)) {
    FUN_0143fb58(local_8);
    return iVar4;
  }
  iVar3 = FUN_01430010(local_8,bVar6,local_50,iVar3,uVar7,&local_54,&local_58,auStack_5c,&local_60);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (bVar6 == false) {
    if (local_54 == 0) {
      local_50 = 0;
    }
    local_48 = param_2;
  }
  else {
    local_50 = local_60;
    local_48 = local_48 - uVar7 * uVar5;
  }
  iVar3 = FUN_0142a438(local_8,auStack_40,local_c,local_10,0,&local_50);
  if (iVar3 < 0) {
    FUN_0143fb58(local_8);
    return iVar3;
  }
  iVar3 = FUN_0142f934(local_8);
  if (iVar3 < 0) {
    FUN_0143fb58(local_8);
    return iVar3;
  }
  if (bVar6 == false) {
    if (local_58 == 0) goto LAB_01434358;
    iVar3 = FUN_0143029c(local_8,uVar7,local_54);
  }
  else {
    iVar3 = FUN_014301e0(local_8,local_58,uVar7);
  }
  if (iVar3 < 0) {
    FUN_0143fb58(local_8);
    return iVar3;
  }
LAB_01434358:
  iVar3 = FUN_0142f900(local_8);
  if (iVar3 < 0) {
    FUN_0143fb58(local_8);
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}


// === FUN_014344d4 @ 0x014344d4 (size=24) ===

void FUN_014344d4(void)

{
  FUN_0143418c();
  return;
}


// === FUN_014344ec @ 0x014344ec (size=1980) ===

/* WARNING: Removing unreachable block (ram,0x01434838) */

int FUN_014344ec(long param_1,long param_2,ulong param_3,ulong param_4,long param_5,
                undefined8 param_6)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  undefined4 uVar11;
  ulong uVar12;
  long local_c0;
  long local_b8;
  int *local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  ulong local_a0;
  undefined1 auStack_98 [16];
  undefined4 local_88;
  int local_84;
  ulong local_80;
  undefined1 auStack_78 [16];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int *local_48;
  undefined1 auStack_40 [11];
  undefined1 local_35;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2a;
  undefined2 local_28 [4];
  undefined1 auStack_20 [11];
  byte local_15;
  undefined2 local_e;
  undefined1 auStack_a [2];
  undefined2 local_8 [4];
  
  local_c0 = param_2;
  local_b8 = param_1;
  func_0x0005bcc8(auStack_20,0,0x20);
  func_0x0005bcc8(auStack_40,0,0x20);
  local_64 = 1;
  local_68 = 0;
  local_5c = 1;
  local_60 = 0;
  if (local_b8 == 0) {
    return -3;
  }
  iVar6 = FUN_0142f744(&local_b8,&local_48);
  piVar5 = local_48;
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = FUN_0142ffb0(local_48,local_b8);
  if (iVar6 < 0) {
    return iVar6;
  }
  if (local_c0 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_0142f744(&local_c0,&local_b0);
    if (iVar6 < 0) {
      return iVar6;
    }
    if (*local_48 != *local_b0) {
      return -3;
    }
    iVar6 = FUN_0142ffb0(local_48,local_c0);
    if (iVar6 < 0) {
      return iVar6;
    }
    iVar6 = 1;
  }
  iVar7 = FUN_01432cac(local_48);
  if (iVar7 != 0) {
    return -0xe;
  }
  iVar7 = piVar5[0x200];
  iVar1 = piVar5[0x1ff];
  if (param_5 == 0) {
    iVar8 = FUN_01430770(local_48,local_b8,auStack_78,&local_64,&local_68,auStack_20,&local_88);
  }
  else {
    FUN_0142f058(local_48,param_5,&local_64,&local_68);
    iVar8 = FUN_0142f648(local_48,local_b8,auStack_78,local_64,local_68,auStack_20,&local_88);
  }
  if (iVar8 < 0) {
    return iVar8;
  }
  if ((local_15 & 0x10) != 0 || param_4 == 0) {
    return -3;
  }
  if (local_80 <= param_3) {
    return -3;
  }
  if (param_3 == 0 && local_80 <= param_4) {
    return -3;
  }
  uVar12 = local_80 - param_3;
  if (param_4 < uVar12) {
    iVar8 = 1;
    if (param_3 != 0) goto LAB_01434698;
LAB_0143469c:
    uVar2 = iVar7 * iVar1;
    if (param_4 == 0xffffffff) goto LAB_01434b1c;
    uVar12 = param_4;
    if (iVar6 != 0) {
      if (iVar8 == 2) {
        uVar10 = (ulong)uVar2;
        uVar3 = 0;
        if (uVar10 != 0) {
          uVar3 = param_3 / uVar10;
        }
        if (param_3 != uVar3 * uVar10) {
          return -3;
        }
        uVar3 = 0;
        if (uVar10 != 0) {
          uVar3 = param_4 / uVar10;
        }
        if (param_4 != uVar3 * uVar10) {
          return -3;
        }
      }
      else {
        uVar10 = (ulong)uVar2;
        uVar3 = 0;
        if (uVar10 != 0) {
          uVar3 = param_4 / uVar10;
        }
        if (param_4 != uVar3 * uVar10) {
          return -3;
        }
        iVar8 = iVar6;
      }
      goto LAB_014346cc;
    }
    if (iVar8 == 1) {
      uVar10 = (ulong)uVar2;
      uVar3 = 0;
      if (uVar10 != 0) {
        uVar3 = param_4 / uVar10;
      }
      if (param_4 != uVar3 * uVar10) {
        return -3;
      }
    }
    else {
      if (iVar8 != 2) {
        return -3;
      }
      uVar10 = (ulong)uVar2;
      uVar3 = 0;
      if (uVar10 != 0) {
        uVar3 = param_3 / uVar10;
      }
      if (param_3 != uVar3 * uVar10) {
        return -3;
      }
      uVar3 = 0;
      if (uVar10 != 0) {
        uVar3 = param_4 / uVar10;
      }
      if (param_4 != uVar3 * uVar10) {
        return -3;
      }
    }
  }
  else {
    param_4 = 0xffffffff;
    if (param_3 != 0) {
LAB_01434698:
      iVar8 = 2;
      goto LAB_0143469c;
    }
LAB_01434b1c:
    if (iVar6 == 0) {
      iVar8 = 0;
    }
    else {
      uVar10 = (ulong)(uint)(iVar7 * iVar1);
      uVar3 = 0;
      if (uVar10 != 0) {
        uVar3 = param_3 / uVar10;
      }
      if (param_3 != uVar3 * uVar10) {
        return -3;
      }
      iVar8 = 0;
LAB_014346cc:
      iVar9 = FUN_0142f338(local_48,local_c0,0,0,0,auStack_98);
      if (iVar9 < 0) {
        return iVar9;
      }
      func_0x0005bcc8(auStack_40,0,0x20);
      local_35 = 0x20;
      FUN_0143a928(param_6,local_28,&local_2a);
      local_30 = local_28[0];
      local_32 = local_2a;
      local_2e = local_28[0];
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      iVar9 = FUN_0142f968(local_48,local_c0,auStack_40,&local_a8,&local_5c,&local_60,0);
      if (iVar9 < 0) {
        return iVar9;
      }
    }
  }
  if ((local_84 != 0) &&
     (iVar9 = FUN_0142b88c(local_48,auStack_78,local_64,local_68,&local_88), iVar9 < 0)) {
    return iVar9;
  }
  uVar10 = (ulong)(uint)(iVar7 * iVar1);
  uVar3 = 0;
  if (uVar10 != 0) {
    uVar3 = uVar12 / uVar10;
  }
  uVar4 = 0;
  if (uVar10 != 0) {
    uVar4 = ((uVar10 + param_3) - 1) / uVar10;
  }
  iVar7 = FUN_01430010(local_48,iVar8,local_88,uVar4,uVar3 & 0xffffffff,&local_4c,&local_50,
                       &local_54,&local_58);
  if (iVar7 < 0) {
    return iVar7;
  }
  iVar7 = FUN_0142f8a8(local_48,1);
  piVar5 = local_48;
  if (iVar7 < 0) {
    FUN_0143fb58(local_48);
    return iVar7;
  }
  if (iVar6 == 0) {
    if (iVar8 == 1) {
      iVar7 = FUN_014301e0(local_48,local_50,uVar3 & 0xffffffff);
      local_88 = local_58;
      goto LAB_0143489c;
    }
    if (iVar8 != 2) {
      if (iVar8 != 0) goto LAB_01434bc0;
      if (local_4c == 0) {
        local_88 = 0;
      }
      iVar7 = FUN_0143029c(local_48,uVar3 & 0xffffffff,local_4c,local_50);
      goto LAB_0143489c;
    }
    iVar7 = FUN_014301e0(local_48,local_50,uVar3 & 0xffffffff);
    if (-1 < iVar7) {
      iVar7 = FUN_01428258(piVar5,local_4c,local_58);
      if (0 < iVar7) {
        iVar7 = 0;
      }
      goto LAB_0143489c;
    }
LAB_014348a0:
    FUN_0143fb58(local_48);
    FUN_0142f8a8(local_48,0);
  }
  else {
    if (iVar8 == 1) {
      iVar7 = local_48[0x201];
      uVar11 = 0xfff;
      if (((iVar7 != 1) && (uVar11 = 0xffff, iVar7 != 0)) && (uVar11 = 0xfffffff, iVar7 == 3)) {
        uVar11 = 0xffffffff;
      }
      iVar7 = FUN_01428258(local_48,local_54,uVar11);
      if (0 < iVar7) {
        iVar7 = 0;
      }
      local_a8 = local_88;
      local_88 = local_58;
LAB_0143489c:
      if (iVar7 < 0) goto LAB_014348a0;
    }
    else {
      if (iVar8 == 2) {
        iVar7 = local_48[0x201];
        uVar11 = 0xfff;
        if (((iVar7 != 1) && (uVar11 = 0xffff, iVar7 != 0)) && (uVar11 = 0xfffffff, iVar7 == 3)) {
          uVar11 = 0xffffffff;
        }
        iVar7 = FUN_01428258(local_48,local_4c,local_58);
        if ((-1 < iVar7) && (iVar7 = FUN_01428258(piVar5,local_54,uVar11), 0 < iVar7)) {
          iVar7 = 0;
        }
        local_a8 = local_50;
        goto LAB_0143489c;
      }
      if (iVar8 == 0) {
        iVar7 = local_48[0x201];
        uVar11 = 0xfff;
        if (((iVar7 != 1) && (uVar11 = 0xffff, iVar7 != 0)) && (uVar11 = 0xfffffff, iVar7 == 3)) {
          uVar11 = 0xffffffff;
        }
        iVar7 = FUN_01428258(local_48,local_4c,uVar11);
        if (0 < iVar7) {
          iVar7 = 0;
        }
        local_a8 = local_50;
        goto LAB_0143489c;
      }
    }
LAB_01434bc0:
    FUN_0143a928(param_6,local_8,auStack_a);
    local_e = local_8[0];
    local_80 = local_80 - uVar12;
    iVar7 = FUN_0142a438(local_48,auStack_78,local_64,local_68,auStack_20,&local_88);
    if (iVar7 < 0) {
      FUN_0143fb58(local_48);
      FUN_0142f8a8(local_48,0);
    }
    else {
      if (iVar6 != 0) {
        local_a0 = uVar12;
        iVar7 = FUN_0142a438(local_48,auStack_98,local_5c,local_60,0,&local_a8);
        if (iVar7 < 0) {
          FUN_0143fb58(local_48);
          FUN_0142f8a8(local_48,0);
          goto LAB_014345bc;
        }
      }
      iVar7 = FUN_0142f8a8(local_48,0);
      if (iVar7 < 0) {
        FUN_0143fb58(local_48);
      }
      else {
        iVar7 = FUN_0142f900(local_48);
        if (iVar7 < 0) {
          FUN_0143fb58(local_48);
        }
        else {
          iVar7 = 0;
        }
      }
    }
  }
LAB_014345bc:
  return iVar7;
}


// === FUN_01434ca8 @ 0x01434ca8 (size=36) ===

void FUN_01434ca8(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  FUN_014344ec(param_1,param_2,param_3,param_4,0,param_5);
  return;
}


// === FUN_01434ccc @ 0x01434ccc (size=1016) ===

int FUN_01434ccc(short *param_1,short *param_2,long param_3)

{
  ulong uVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  short *local_b0;
  short *local_a8;
  undefined4 local_a0;
  int local_9c;
  ulong local_98;
  undefined1 auStack_90 [11];
  byte local_85;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  int local_54;
  ulong local_50;
  undefined1 auStack_48 [11];
  byte local_3d;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [16];
  int *local_10;
  int *local_8;
  
  local_b0 = param_2;
  local_a8 = param_1;
  iVar3 = FUN_0142f744(&local_a8,&local_8);
  piVar2 = local_8;
  if ((-1 < iVar3) && (iVar3 = FUN_0142f744(&local_b0,&local_10), -1 < iVar3)) {
    if (*local_8 == *local_10) {
      iVar3 = FUN_0142ffb0(local_8,local_a8);
      if ((-1 < iVar3) && (iVar3 = FUN_0142ffb0(local_8,local_b0), -1 < iVar3)) {
        if (*local_a8 == 0) {
          iVar3 = -4;
        }
        else if ((*local_a8 == 0x2e) && (local_a8[1] == 0)) {
          iVar3 = -4;
        }
        else if (*local_b0 == 0) {
          iVar3 = -4;
        }
        else if ((*local_b0 == 0x2e) && (local_b0[1] == 0)) {
          iVar3 = -4;
        }
        else {
          iVar3 = FUN_01432cac(local_8);
          if (iVar3 == 0) {
            local_24 = 1;
            local_28 = 0;
            if (param_3 == 0) {
              iVar3 = FUN_01430770(local_8,local_a8,auStack_20,&local_24,&local_28,auStack_48,
                                   &local_58);
            }
            else {
              FUN_0142f058(local_8,param_3,&local_24,&local_28);
              iVar3 = FUN_0142f648(local_8,local_a8,auStack_20,local_24,local_28,auStack_48,
                                   &local_58);
            }
            if (-1 < iVar3) {
              local_6c = 1;
              local_70 = 0;
              iVar3 = FUN_01430770(local_8,local_b0,auStack_68,&local_6c,&local_70,auStack_90,
                                   &local_a0);
              if (-1 < iVar3) {
                if (((local_3d | local_85) >> 4 & 1) == 0) {
                  uVar4 = (ulong)(uint)(piVar2[0x200] * piVar2[0x1ff]);
                  uVar1 = 0;
                  if (uVar4 != 0) {
                    uVar1 = local_50 / uVar4;
                  }
                  if (local_50 == uVar1 * uVar4) {
                    if (*(ulong *)(local_8 + 0x1030) < local_50) {
                      iVar3 = -3;
                    }
                    else if (*(ulong *)(local_8 + 0x1030) - local_50 < local_98) {
                      iVar3 = -3;
                    }
                    else if ((local_98 == 0 || local_50 == 0) ||
                            (((local_54 == 0 ||
                              (iVar3 = FUN_0142b88c(local_8,auStack_20,local_24,local_28,&local_58),
                              -1 < iVar3)) &&
                             ((local_9c == 0 ||
                              (iVar3 = FUN_0142b88c(local_8,auStack_68,local_6c,local_70,&local_a0),
                              -1 < iVar3)))))) {
                      iVar3 = FUN_0142a8dc(local_8,auStack_68,&local_6c,&local_70,0);
                      if (iVar3 < 0) {
                        FUN_0143fb58(local_8);
                      }
                      else {
                        iVar3 = FUN_0142f934(local_8);
                        if (iVar3 < 0) {
                          FUN_0143fb58(local_8);
                        }
                        else {
                          if (local_50 == 0) {
                            local_54 = local_9c;
                            local_58 = local_a0;
                          }
                          else if (local_98 != 0) {
                            iVar3 = FUN_0142b0e0(local_8,local_58,local_a0);
                            if (iVar3 < 0) {
                              FUN_0143fb58(local_8);
                              return iVar3;
                            }
                            iVar3 = FUN_0142f900(local_8);
                            if (iVar3 < 0) {
                              FUN_0143fb58(local_8);
                              return iVar3;
                            }
                          }
                          local_50 = local_50 + local_98;
                          iVar3 = FUN_0142a438(local_8,auStack_20,local_24,local_28,0,&local_58);
                          if (iVar3 < 0) {
                            FUN_0143fb58(local_8);
                          }
                          else {
                            iVar3 = FUN_0142f934(local_8);
                            if (iVar3 < 0) {
                              FUN_0143fb58(local_8);
                            }
                            else {
                              iVar3 = 1;
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    iVar3 = -3;
                  }
                }
                else {
                  iVar3 = -3;
                }
              }
            }
          }
          else {
            iVar3 = -0xe;
          }
        }
      }
    }
    else {
      iVar3 = -3;
    }
  }
  return iVar3;
}


// === FUN_014350c4 @ 0x014350c4 (size=24) ===

void FUN_014350c4(undefined8 param_1,undefined8 param_2)

{
  FUN_01434ccc(param_1,param_2,0);
  return;
}


// === FUN_014350dc @ 0x014350dc (size=960) ===

int FUN_014350dc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 local_3a;
  undefined1 auStack_38 [12];
  int local_2c;
  char local_28 [11];
  char local_1d;
  undefined1 auStack_12 [2];
  undefined1 auStack_10 [8];
  long local_8;
  
  iVar4 = FUN_0142f704(param_1,&local_8);
  lVar3 = local_8;
  if (iVar4 < 0) {
    return iVar4;
  }
  if (*(int *)(local_8 + 0x804) == 3) {
    iVar4 = FUN_0142c6bc(local_8,param_2);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_0142f900(local_8);
    if (iVar4 < 0) {
      FUN_0143fb58(local_8);
      return iVar4;
    }
    iVar4 = FUN_0142f934(local_8);
    if (iVar4 < 0) {
      FUN_0143fb58(local_8);
      return iVar4;
    }
    return 1;
  }
  iVar4 = FUN_01432cac(local_8);
  if (iVar4 != 0) {
    return -0xe;
  }
  if (*(uint *)(lVar3 + 0x804) < 2) {
    iVar4 = *(int *)(lVar3 + 0x7e8);
  }
  else {
    iVar4 = *(int *)(lVar3 + 0x800) << 4;
  }
  uVar2 = *(undefined4 *)(lVar3 + 0x7ec);
  if (iVar4 < 1) {
    return -6;
  }
  iVar7 = -1;
  iVar6 = 0;
  do {
    local_2c = 0;
    iVar5 = FUN_014402e4(local_8,uVar2,iVar6,1,local_28,&local_2c);
    if (iVar5 < 0) {
      return iVar5;
    }
    if (local_28[0] == '\0') goto LAB_01435218;
    if (local_2c == 1) {
      if (iVar7 == -1) {
        iVar7 = iVar6;
      }
    }
    else if (local_1d == '\b') goto LAB_01435218;
    iVar6 = iVar6 + 1;
  } while (iVar4 != iVar6);
  iVar6 = iVar7;
LAB_01435218:
  if (iVar6 == -1) {
    return -6;
  }
  iVar4 = FUN_0190ccc0(param_2);
  if (iVar4 < 0xb) {
    FUN_0190b780(local_28,param_2,(long)iVar4);
    func_0x0005bcc8(local_28 + iVar4,0x20,(long)(0xb - iVar4));
  }
  else {
    FUN_0190b780(local_28,param_2,0xb);
  }
  local_1d = 8;
  FUN_0143a928(param_3,auStack_10,auStack_12);
  iVar4 = FUN_014403ac(local_8,uVar2,iVar6,1,local_28);
  lVar3 = local_8;
  if (iVar4 < 0) {
    FUN_0143fb58(local_8);
    return iVar4;
  }
  iVar4 = FUN_0190ccc0(param_2);
  if (iVar4 < 0xb) {
    FUN_0190b780(auStack_38,param_2,(long)iVar4);
    func_0x0005bcc8(auStack_38 + iVar4,0x20,(long)(0xb - iVar4));
  }
  else {
    FUN_0190b780(auStack_38,param_2,0xb);
  }
  if (*(int *)(lVar3 + 0x804) == 2) {
    lVar1 = lVar3 + 0x388;
    iVar4 = FUN_0143eff0(lVar3,0,lVar1,0,0,0x32,2,&local_3a);
    if ((iVar4 < 0) || (iVar4 = FUN_0143eff0(lVar3,0,lVar1,1,0,0x47,0xb,auStack_38), iVar4 < 0))
    goto LAB_01435424;
    iVar4 = FUN_0143eff0(lVar3,0,lVar1,1,local_3a,0x47,0xb,auStack_38);
  }
  else {
    iVar4 = FUN_0143eff0(lVar3,0,lVar3 + 0x388,1,0,0x2b,0xb,auStack_38);
  }
  if (-1 < iVar4) {
    iVar4 = FUN_0143f874(lVar3,0,lVar3 + 0x388,0);
    if (-1 < iVar4) {
      iVar4 = FUN_0142f900(local_8);
      if (iVar4 < 0) {
        FUN_0143fb58(local_8);
        return iVar4;
      }
      iVar4 = FUN_0142f934(local_8);
      if (iVar4 < 0) {
        FUN_0143fb58(local_8);
        return iVar4;
      }
      return 1;
    }
    if (0 < iVar4) {
      iVar4 = 0;
    }
  }
LAB_01435424:
  FUN_0143fb58(local_8);
  return iVar4;
}


// === FUN_0143549c @ 0x0143549c (size=464) ===

int FUN_0143549c(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 local_58;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 auStack_28 [11];
  byte local_1d;
  long local_8;
  
  local_58 = param_1;
  iVar4 = FUN_0142f744(&local_58,&local_8);
  lVar2 = local_8;
  if (-1 < iVar4) {
    iVar4 = FUN_01432cac(local_8);
    lVar3 = local_8;
    uVar1 = local_58;
    if (iVar4 == 0) {
      iVar4 = FUN_0142f0f8(local_8,local_58);
      if (iVar4 == 0) {
        if (param_4 == 0) {
          iVar4 = FUN_01430770(lVar3,uVar1,0,0,0,auStack_28,auStack_50);
        }
        else {
          local_3c = 1;
          local_40 = 0;
          FUN_0142f058(lVar3,param_4,&local_3c,&local_40);
          iVar4 = FUN_0142f648(local_8,local_58,0,local_3c,local_40,auStack_28,auStack_50);
        }
        if (iVar4 < 0) {
          return iVar4;
        }
        if ((local_1d >> 4 & 1) == 0) {
          return -4;
        }
      }
      else {
        FUN_01429dc8(lVar3,auStack_50);
      }
      local_38 = param_2;
      local_30 = param_3;
      if (*(int *)(lVar2 + 0x804) == 3) {
        FUN_0142d85c(local_8);
        iVar4 = FUN_0142d698(local_8,auStack_50,&local_38);
      }
      else {
        FUN_01429cf0(local_8);
        iVar4 = FUN_01436c44(local_8,auStack_50,&local_38);
      }
      if (iVar4 < 0) {
        FUN_0143fb58(local_8);
      }
      else {
        iVar5 = FUN_0142f934(local_8);
        if (iVar5 < 0) {
          FUN_0143fb58(local_8);
          iVar4 = iVar5;
        }
        else {
          iVar5 = FUN_0142f900(local_8);
          if (iVar5 < 0) {
            FUN_0143fb58(local_8);
            iVar4 = iVar5;
          }
        }
      }
    }
    else {
      iVar4 = -0xe;
    }
  }
  return iVar4;
}


// === FUN_0143566c @ 0x0143566c (size=24) ===

void FUN_0143566c(void)

{
  FUN_0143549c();
  return;
}


// === FUN_01435684 @ 0x01435684 (size=464) ===

int FUN_01435684(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 local_58;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 auStack_28 [11];
  byte local_1d;
  long local_8;
  
  local_58 = param_1;
  iVar4 = FUN_0142f744(&local_58,&local_8);
  lVar2 = local_8;
  if (-1 < iVar4) {
    iVar4 = FUN_01432cac(local_8);
    lVar3 = local_8;
    uVar1 = local_58;
    if (iVar4 == 0) {
      iVar4 = FUN_0142f0f8(local_8,local_58);
      if (iVar4 == 0) {
        if (param_4 == 0) {
          iVar4 = FUN_01430770(lVar3,uVar1,0,0,0,auStack_28,local_50);
        }
        else {
          local_3c = 1;
          local_40 = 0;
          FUN_0142f058(lVar3,param_4,&local_3c,&local_40);
          iVar4 = FUN_0142f648(local_8,local_58,0,local_3c,local_40,auStack_28,local_50);
        }
        if (iVar4 < 0) {
          return iVar4;
        }
        if ((local_1d >> 4 & 1) == 0) {
          return -4;
        }
      }
      else {
        FUN_01429dc8(lVar3,local_50);
      }
      local_38 = param_2;
      local_30 = param_3;
      if (*(int *)(lVar2 + 0x804) == 3) {
        FUN_0142d85c(local_8);
        iVar4 = FUN_0142e3ac(local_8,local_50,&local_38);
      }
      else {
        FUN_01429cf0(local_8);
        iVar4 = FUN_014365e8(local_8,local_50[0],&local_38);
      }
      if (iVar4 < 0) {
        FUN_0143fb58(local_8);
      }
      else {
        iVar5 = FUN_0142f934(local_8);
        if (iVar5 < 0) {
          FUN_0143fb58(local_8);
          iVar4 = iVar5;
        }
        else {
          iVar5 = FUN_0142f900(local_8);
          if (iVar5 < 0) {
            FUN_0143fb58(local_8);
            iVar4 = iVar5;
          }
        }
      }
    }
    else {
      iVar4 = -0xe;
    }
  }
  return iVar4;
}


// === FUN_01435854 @ 0x01435854 (size=24) ===

void FUN_01435854(void)

{
  FUN_01435684();
  return;
}


// === FUN_0143586c @ 0x0143586c (size=1552) ===

int FUN_0143586c(undefined4 param_1,undefined4 param_2)

{
  ulong uVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auStack_30 [16];
  int *local_20;
  int *local_18;
  long local_10;
  long local_8;
  
  iVar3 = FUN_0142fc90(param_2,&local_10,&local_18);
  piVar2 = local_18;
  if (iVar3 < 0) {
    return iVar3;
  }
  if (*(int *)(local_10 + 0x228) != 1) {
    if (*(int *)(local_10 + 0x21c) != 0) {
      FUN_0142ed48(local_18);
      return -3;
    }
    iVar3 = FUN_01432cac(local_18);
    if (iVar3 != 0) {
      FUN_0142ed48(local_18,local_10);
      return -0xe;
    }
    iVar3 = FUN_0142f338(local_18,local_10 + 0x14,0,0,0,auStack_30);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_0142a8dc(local_18,auStack_30,local_10 + 0x228,local_10 + 0x22c,0);
    if (iVar3 < 0) {
      FUN_0143fb58(local_18);
    }
    else {
      iVar3 = FUN_0142f934(local_18);
      if (iVar3 < 0) {
        FUN_0143fb58(local_18);
      }
      else {
        iVar3 = FUN_0143f874(local_18,4,local_10 + 0x15438,0);
        if (((-1 < iVar3) &&
            (iVar3 = FUN_01427e6c(local_18,local_10 + 0x260,local_10 + 0x278), -1 < iVar3)) &&
           (iVar3 = FUN_0142fc90(param_1,&local_8,&local_20), -1 < iVar3)) {
          if (*local_18 == *local_20) {
            if (*(int *)(local_8 + 0x21c) == 1) {
              iVar3 = -3;
            }
            else {
              uVar5 = *(ulong *)(local_8 + 600);
              uVar4 = (ulong)(uint)(piVar2[0x200] * piVar2[0x1ff]);
              uVar1 = 0;
              if (uVar4 != 0) {
                uVar1 = uVar5 / uVar4;
              }
              if (uVar5 == uVar1 * uVar4) {
                if (*(ulong *)(local_18 + 0x1030) < uVar5) {
                  iVar3 = -3;
                }
                else {
                  iVar3 = -3;
                  if ((*(ulong *)(local_10 + 600) <= *(ulong *)(local_18 + 0x1030) - uVar5) &&
                     (iVar3 = FUN_01427e6c(local_18,local_8 + 0x260,local_8 + 0x278), -1 < iVar3)) {
                    if ((*(int *)(local_10 + 0x254) != 0) &&
                       ((*(int *)(local_10 + 0x264) != 0 &&
                        (iVar3 = FUN_0144002c(local_18,*(undefined4 *)(local_10 + 0x250),
                                              *(int *)(local_10 + 0x264),1,0), iVar3 < 0)))) {
                      return iVar3;
                    }
                    if (((*(int *)(local_8 + 0x254) != 0) && (*(int *)(local_8 + 0x264) != 0)) &&
                       (iVar3 = FUN_0144002c(local_18,*(undefined4 *)(local_8 + 0x250),
                                             *(int *)(local_8 + 0x264),1,0), iVar3 < 0)) {
                      return iVar3;
                    }
                    *(undefined4 *)(local_8 + 0x254) = 0;
                    iVar3 = FUN_014274f4(local_18,0,local_8 + 0x278,0);
                    if (-1 < iVar3) {
                      if (*(long *)(local_10 + 600) != 0) {
                        if (*(long *)(local_8 + 600) == 0) {
                          *(undefined4 *)(local_8 + 0x250) = *(undefined4 *)(local_10 + 0x250);
                        }
                        else {
                          iVar3 = FUN_01428258(local_18,*(undefined4 *)(local_8 + 0x260),
                                               *(undefined4 *)(local_10 + 0x250));
                          if (iVar3 < 0) goto LAB_01435b00;
                        }
                        FUN_01425c00(local_8 + 0x290,*(undefined4 *)(local_8 + 0x264),
                                     local_10 + 0x290);
                        *(long *)(local_8 + 600) =
                             *(long *)(local_8 + 600) + *(long *)(local_10 + 600);
                        *(int *)(local_8 + 0x264) =
                             *(int *)(local_8 + 0x264) + *(int *)(local_10 + 0x264);
                        *(undefined4 *)(local_8 + 0x260) = *(undefined4 *)(local_10 + 0x260);
                        *(undefined4 *)(local_8 + 0x220) = 1;
                        *(undefined4 *)(local_10 + 0x250) = 0;
                        *(undefined8 *)(local_10 + 600) = 0;
                        *(undefined4 *)(local_10 + 0x264) = 0;
                        if (iVar3 < 0) goto LAB_01435b00;
                      }
                      FUN_0142ed48(local_18,local_10);
                      return 0;
                    }
                  }
                }
              }
              else {
                iVar3 = -3;
              }
            }
          }
          else {
            iVar3 = -3;
          }
        }
      }
    }
LAB_01435b00:
    FUN_01427e6c(local_18,local_10 + 0x260,local_10 + 0x278);
    FUN_0142fa38(local_18,local_10 + 0x250);
    FUN_0142ed48(local_18,local_10);
    return iVar3;
  }
  if (*(int *)(local_10 + 0x21c) != 0) {
    FUN_0142ed48(local_18);
    return -3;
  }
  iVar3 = FUN_01432cac(local_18);
  if (iVar3 != 0) {
    FUN_0142ed48(local_18,local_10);
    return -0xe;
  }
  iVar3 = FUN_0143f874(local_18,4,local_10 + 0x15438,0);
  if (((-1 < iVar3) &&
      (iVar3 = FUN_01427e6c(local_18,local_10 + 0x260,local_10 + 0x278), -1 < iVar3)) &&
     (iVar3 = FUN_0142fc90(param_1,&local_8,&local_20), -1 < iVar3)) {
    if (*local_18 == *local_20) {
      if (*(int *)(local_8 + 0x21c) == 0) {
        uVar5 = *(ulong *)(local_8 + 600);
        uVar4 = (ulong)(uint)(piVar2[0x200] * piVar2[0x1ff]);
        uVar1 = 0;
        if (uVar4 != 0) {
          uVar1 = uVar5 / uVar4;
        }
        if (uVar5 == uVar1 * uVar4) {
          if (*(ulong *)(local_18 + 0x1030) < uVar5) {
            iVar3 = -3;
          }
          else if (*(ulong *)(local_18 + 0x1030) - uVar5 < *(ulong *)(local_10 + 600)) {
            iVar3 = -3;
          }
          else {
            iVar3 = FUN_01427e6c(local_18,local_8 + 0x260,local_8 + 0x278);
            if (-1 < iVar3) {
              if (((*(int *)(local_10 + 0x254) != 0) && (*(int *)(local_10 + 0x264) != 0)) &&
                 (iVar3 = FUN_0144002c(local_18,*(undefined4 *)(local_10 + 0x250),
                                       *(int *)(local_10 + 0x264),1,0), iVar3 < 0)) {
                return iVar3;
              }
              if (((*(int *)(local_8 + 0x254) != 0) && (*(int *)(local_8 + 0x264) != 0)) &&
                 (iVar3 = FUN_0144002c(local_18,*(undefined4 *)(local_8 + 0x250),
                                       *(int *)(local_8 + 0x264),1,0), iVar3 < 0)) {
                return iVar3;
              }
              *(undefined4 *)(local_8 + 0x254) = 0;
              iVar3 = FUN_014274f4(local_18,0,local_8 + 0x278,0);
              if (-1 < iVar3) {
                if (*(long *)(local_10 + 600) != 0) {
                  if (*(long *)(local_8 + 600) == 0) {
                    *(undefined4 *)(local_8 + 0x250) = *(undefined4 *)(local_10 + 0x250);
                  }
                  else {
                    iVar3 = FUN_01428258(local_18,*(undefined4 *)(local_8 + 0x260),
                                         *(undefined4 *)(local_10 + 0x250));
                    if (iVar3 < 0) goto LAB_01435c04;
                  }
                  FUN_01425c00(local_8 + 0x290,*(undefined4 *)(local_8 + 0x264),local_10 + 0x290);
                  *(long *)(local_8 + 600) = *(long *)(local_8 + 600) + *(long *)(local_10 + 600);
                  *(int *)(local_8 + 0x264) = *(int *)(local_8 + 0x264) + *(int *)(local_10 + 0x264)
                  ;
                  *(undefined4 *)(local_8 + 0x260) = *(undefined4 *)(local_10 + 0x260);
                  *(undefined4 *)(local_8 + 0x220) = 1;
                  *(undefined4 *)(local_10 + 0x250) = 0;
                  *(undefined8 *)(local_10 + 600) = 0;
                  *(undefined4 *)(local_10 + 0x264) = 0;
                  if (iVar3 < 0) goto LAB_01435c04;
                }
                FUN_0142ed48(local_18,local_10);
                return 0;
              }
            }
          }
        }
        else {
          iVar3 = -3;
        }
      }
      else {
        iVar3 = -3;
      }
    }
    else {
      iVar3 = -3;
    }
  }
LAB_01435c04:
  FUN_01427e6c(local_18,local_10 + 0x260,local_10 + 0x278);
  FUN_0142fa38(local_18,local_10 + 0x250);
  FUN_0142ed48(local_18,local_10);
  return iVar3;
}


// === FUN_01435e7c @ 0x01435e7c (size=264) ===

int FUN_01435e7c(ulong param_1)

{
  int iVar1;
  undefined8 local_10;
  long local_8;
  
  iVar1 = FUN_0142fc90(param_1,&local_8,&local_10);
  if (-1 < iVar1) {
    if (*(int *)(local_8 + 0x228) == 1) {
      if (*(int *)(local_8 + 0x21c) == 0) {
        iVar1 = FUN_01432cac(local_10);
        if (iVar1 == 0) {
          iVar1 = FUN_01427e6c(local_10,local_8 + 0x260,local_8 + 0x278);
          if (iVar1 < 0) {
            FUN_0142fa38(local_10,local_8 + 0x250);
          }
          else {
            iVar1 = FUN_0142fa38(local_10,local_8 + 0x250);
            if (-1 < iVar1) {
              iVar1 = FUN_0142f900(local_10);
              if (iVar1 < 0) {
                FUN_0143fb58(local_10);
              }
              else {
                iVar1 = 1;
              }
            }
          }
          FUN_0142ed48(local_10,local_8);
        }
        else {
          FUN_0142ed48(local_10,local_8);
          iVar1 = -0xe;
        }
      }
      else {
        FUN_0142ed48(local_10);
        iVar1 = -3;
      }
    }
    else {
      FUN_01430da8(param_1 & 0xffffffff,0);
      iVar1 = -3;
    }
  }
  return iVar1;
}


// === FUN_014361c4 @ 0x014361c4 (size=228) ===

ulong FUN_014361c4(undefined8 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  uint local_18;
  int local_14;
  char local_10;
  undefined4 *local_8;
  
  uVar3 = FUN_0142f704(param_1,&local_8);
  if (-1 < (int)uVar3) {
    local_14 = local_8[0x200];
    local_10 = (char)local_8[0x201];
    uVar3 = FUN_01428350(*local_8,&local_18);
    if (-1 < (int)uVar3) {
      puVar4 = &DAT_0191fad0;
      iVar1 = 0;
      do {
        if (local_18 <= *puVar4) break;
        iVar1 = iVar1 + 1;
        puVar4 = puVar4 + 4;
      } while (iVar1 != 9);
      uVar3 = 1;
      if (local_10 == (&DAT_0191fad8)[(long)iVar1 * 0x10]) {
        if (param_2 == 1) {
          uVar3 = (ulong)(local_14 != *(int *)(&DAT_0191fad4 + (long)iVar1 * 0x10));
        }
        else if (param_2 == 2) {
          uVar3 = 0;
          if ((&DAT_0191fad8)[(long)iVar1 * 0x10] == '\x03') {
            uVar3 = (ulong)(local_14 != *(int *)(&DAT_0191fad4 + (long)iVar1 * 0x10));
          }
        }
        else {
          uVar2 = 0;
          if (param_2 != 0) {
            uVar2 = 0xfffffffd;
          }
          uVar3 = (ulong)uVar2;
        }
      }
    }
  }
  return uVar3;
}


// === FUN_01436360 @ 0x01436360 (size=504) ===

int FUN_01436360(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_290;
  undefined4 local_28c;
  undefined1 auStack_288 [11];
  byte local_27d;
  undefined1 local_27b;
  undefined2 local_27a;
  undefined2 local_278;
  undefined2 local_276;
  undefined2 local_272;
  undefined2 local_270;
  undefined1 auStack_268 [16];
  undefined8 local_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [536];
  byte local_30;
  undefined2 local_2e;
  undefined1 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined1 auStack_20 [8];
  long local_18;
  undefined8 local_10;
  undefined4 local_4;
  
  iVar1 = FUN_01431c58(param_1,param_2,&local_4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_0142ffd0(local_4,&local_18,&local_10);
  if (-1 < iVar1) {
    local_258 = *(undefined8 *)(local_18 + 0x18);
    uStack_250 = *(undefined8 *)(local_18 + 0x20);
    iVar1 = FUN_0142f8a8(local_10,1);
    if (-1 < iVar1) {
LAB_014363c0:
      do {
        iVar1 = FUN_01431e0c(local_4,auStack_248,auStack_268,auStack_288);
        if (iVar1 < 0) {
          if (iVar1 != -4) goto LAB_01436450;
          iVar2 = FUN_0142f8a8(local_10,0);
          if (-1 < iVar2) {
            FUN_0142f900(local_10);
            iVar1 = 0;
LAB_01436418:
            FUN_0143fb58(local_10);
            iVar2 = FUN_01432058(local_4);
            if (iVar2 < 0) {
              iVar1 = iVar2;
            }
            return iVar1;
          }
          goto LAB_01436464;
        }
        iVar2 = (*param_3)(auStack_248,param_4);
        if (iVar2 == 2) break;
        if (iVar2 != 3) {
          if (iVar2 == 1) {
            iVar2 = FUN_0142f8a8(local_10,0);
            if (-1 < iVar2) {
              FUN_0142f900(local_10);
              goto LAB_01436418;
            }
            goto LAB_01436464;
          }
          goto LAB_014363c0;
        }
        local_27d = local_27d & 0x18 | local_30 & 0x27;
        local_278 = local_2a;
        local_27a = local_2e;
        local_27b = local_2c;
        local_270 = local_24;
        local_272 = local_26;
        local_276 = local_28;
        FUN_0142f058(local_10,auStack_20,&local_290,&local_28c);
        iVar1 = FUN_0142a438(local_10,&local_258,local_290,local_28c,auStack_288,0);
      } while (-1 < iVar1);
      iVar2 = FUN_0142f8a8(local_10,0);
      if (-1 < iVar2) {
        iVar1 = FUN_0142f900(local_10);
        goto LAB_01436528;
      }
      goto LAB_01436464;
    }
  }
LAB_01436450:
  iVar2 = FUN_0142f8a8(local_10,0);
  if (-1 < iVar2) {
    iVar1 = FUN_0142f900(local_10);
LAB_01436528:
    FUN_0143fb58(local_10);
    return iVar1;
  }
LAB_01436464:
  FUN_0143fb58(local_10);
  return iVar2;
}


// === FUN_01436558 @ 0x01436558 (size=8) ===

undefined8 FUN_01436558(void)

{
  return 0xfffffffd;
}


// === FUN_01436560 @ 0x01436560 (size=120) ===

void FUN_01436560(undefined8 param_1,undefined8 param_2,short *param_3)

{
  ushort uVar1;
  short local_10;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;
  byte local_a;
  
  FUN_0143a674(param_1,param_2,&local_10);
  param_3[3] = (ushort)local_c;
  param_3[4] = (ushort)local_b;
  param_3[5] = (ushort)local_a;
  if (local_10 == 0) {
    local_10 = 0x7bc;
  }
  *param_3 = local_10;
  uVar1 = (ushort)local_e;
  if (local_e == 0) {
    uVar1 = 1;
  }
  param_3[1] = uVar1;
  uVar1 = (ushort)local_d;
  if (local_d == 0) {
    uVar1 = 1;
  }
  param_3[2] = uVar1;
  return;
}


// === FUN_014365e8 @ 0x014365e8 (size=1628) ===

ulong FUN_014365e8(long param_1,int param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int local_80;
  uint local_7c;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined1 auStack_58 [36];
  int local_34;
  undefined1 auStack_30 [8];
  int local_28;
  int local_24;
  char local_20 [8];
  undefined1 auStack_18 [3];
  byte local_15;
  undefined2 local_c;
  undefined2 local_6;
  
  if ((*(int *)(param_1 + 0x804) == 2) || (*(int *)(param_1 + 0x7ec) != param_2)) {
    uVar3 = FUN_0142815c(param_1,param_2,0x20,&local_24,&local_28);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    iVar7 = *(int *)(param_1 + 0x800) << 4;
  }
  else {
    local_24 = 1;
    local_28 = 0;
    iVar7 = *(int *)(param_1 + 0x7e8);
  }
  local_5c = local_28;
  local_60 = local_24;
  local_64 = local_28;
  local_68 = local_24;
  local_6c = 0;
  local_70 = 0;
  FUN_014291a4(auStack_30);
  local_80 = 0;
  uVar2 = 0;
  iVar6 = 0;
  uVar9 = 0;
  uVar5 = 0;
  uVar8 = 0;
  iVar11 = param_2;
  do {
    do {
      local_34 = 0;
      uVar3 = FUN_014402e4(param_1,iVar11,uVar9,1,local_20,&local_34);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if (local_20[0] == '\0') goto LAB_01436aac;
      if (local_34 == 1) {
        uVar8 = 0;
      }
      else if (local_15 == 0xf) {
        if (uVar8 == 0) {
          local_6c = local_64;
          local_70 = local_68;
          iVar6 = iVar11;
          uVar2 = uVar9;
        }
        uVar8 = uVar8 + 1;
      }
      else if ((local_15 & 0xdf) != 8) {
        lVar4 = (long)local_80;
        if (*(char *)(param_3[1] + (long)local_80) == -1) {
LAB_01436a18:
          local_7c = 1;
        }
        else {
          iVar1 = func_0x0005be70(*param_3 + lVar4 * 0x14,local_20,8);
          if (iVar1 != 0) goto LAB_01436a18;
          iVar1 = func_0x0005be70(*param_3 + lVar4 * 0x14 + 8,auStack_18,3);
          local_7c = (uint)(iVar1 != 0);
          if (((local_15 & 0x10) == 0 && local_7c == 0) &&
             (local_7c = 0, *(char *)(param_3[1] + lVar4) != '\0')) {
            uVar10 = 0;
            if (0 < (int)uVar8) {
              do {
                uVar3 = FUN_01440418(param_1,iVar6,uVar2,1,2);
                iVar1 = local_6c;
                if ((int)uVar3 < 0) {
                  return uVar3;
                }
                uVar2 = uVar2 + 1;
                if (iVar7 * local_70 == uVar2) {
                  if (local_6c == 0) break;
                  uVar3 = FUN_0142815c(param_1,local_6c,0x20,&local_70,&local_6c);
                  if ((int)uVar3 < 0) {
                    return uVar3;
                  }
                  uVar2 = 0;
                  iVar6 = iVar1;
                }
                uVar10 = uVar10 + 1;
              } while (uVar8 != uVar10);
            }
            uVar3 = FUN_01440418(param_1,iVar11,uVar9,1,2);
            if ((int)uVar3 < 0) {
              return uVar3;
            }
            uVar3 = FUN_014291b0(param_1,auStack_30,CONCAT22(local_c,local_6));
            if ((int)uVar3 < 0) {
              return uVar3;
            }
            local_80 = local_80 + 1;
            uVar8 = local_7c;
            goto LAB_01436990;
          }
        }
        uVar10 = 0;
        if (0 < (int)uVar8) {
          do {
            if (param_2 != iVar6 || uVar5 != uVar2) {
              uVar3 = FUN_014402e4(param_1,iVar6,uVar2,1,auStack_58,&local_34);
              if ((int)uVar3 < 0) {
                return uVar3;
              }
              uVar3 = FUN_014403ac(param_1,param_2,uVar5,1,auStack_58);
              if ((int)uVar3 < 0) {
                return uVar3;
              }
              uVar3 = FUN_01440418(param_1,iVar6,uVar2,1,0);
              if ((int)uVar3 < 0) {
                return uVar3;
              }
            }
            iVar1 = local_6c;
            uVar2 = uVar2 + 1;
            if (iVar7 * local_70 == uVar2) {
              if (local_6c == 0) {
                return 0xfffffff7;
              }
              uVar3 = FUN_0142815c(param_1,local_6c,0x20,&local_70,&local_6c);
              if ((int)uVar3 < 0) {
                return uVar3;
              }
              uVar2 = 0;
              iVar6 = iVar1;
            }
            iVar1 = local_5c;
            uVar5 = uVar5 + 1;
            if (iVar7 * local_60 == uVar5) {
              if (local_5c == 0) {
                return 0xfffffff7;
              }
              uVar3 = FUN_0142815c(param_1,local_5c,0x20,&local_60,&local_5c);
              if ((int)uVar3 < 0) {
                return uVar3;
              }
              uVar5 = 0;
              param_2 = iVar1;
            }
            uVar10 = uVar10 + 1;
          } while (uVar8 != uVar10);
        }
        if (iVar11 != param_2 || uVar9 != uVar5) {
          uVar3 = FUN_014403ac(param_1,param_2,uVar5,1,local_20);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          uVar3 = FUN_01440418(param_1,iVar11,uVar9,1,0);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
        iVar1 = local_5c;
        uVar5 = uVar5 + 1;
        if (iVar7 * local_60 == uVar5) {
          if (local_5c == 0) goto LAB_01436aac;
          uVar3 = FUN_0142815c(param_1,local_5c,0x20,&local_60,&local_5c);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          uVar5 = 0;
          param_2 = iVar1;
        }
        uVar8 = 0;
        if ((local_7c == 0) && (uVar8 = 0, *(char *)(param_3[1] + lVar4) == '\0')) {
          local_80 = local_80 + 1;
        }
      }
LAB_01436990:
      iVar1 = local_64;
      uVar9 = uVar9 + 1;
    } while (iVar7 * local_68 != uVar9);
    if (local_64 == 0) {
LAB_01436aac:
      uVar3 = FUN_01429290(param_1,auStack_30);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if ((uVar5 < (uint)(iVar7 * local_60)) &&
         (uVar3 = FUN_01440418(param_1,param_2,uVar5,iVar7 * local_60 - uVar5,1), (int)uVar3 < 0)) {
        return uVar3;
      }
      if (local_5c == 0) {
        return 0;
      }
      uVar2 = FUN_0142a808(param_1,local_5c,local_60 + -1 + param_2);
      if (0 < (int)uVar2) {
        uVar2 = 0;
      }
      return (ulong)uVar2;
    }
    uVar3 = FUN_0142815c(param_1,local_64,0x20,&local_68,&local_64);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar9 = 0;
    iVar11 = iVar1;
  } while( true );
}


// === FUN_01436c44 @ 0x01436c44 (size=476) ===

int FUN_01436c44(undefined8 param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_678 [512];
  undefined1 auStack_478 [20];
  undefined4 local_464;
  undefined4 local_460;
  int local_45c;
  char *local_458;
  undefined1 auStack_450 [8];
  undefined1 auStack_448 [3];
  byte local_445;
  undefined1 auStack_430 [544];
  short local_210 [264];
  
  FUN_01429320(param_1,param_2,auStack_430);
  iVar2 = 0;
LAB_01436d28:
  do {
    do {
      local_45c = 0;
      iVar1 = FUN_014293a4(param_1,auStack_430,&local_458,&local_45c);
      if (iVar1 < 0) {
LAB_01436df0:
        if (-1 < iVar1 || iVar1 == -4) {
          iVar1 = iVar2;
        }
        return iVar1;
      }
      if (*local_458 == '\0') {
        return iVar2;
      }
    } while (local_45c == 1);
    local_460 = 1;
    local_464 = 0;
    iVar1 = FUN_01429b08(param_1,auStack_430,local_210,&local_460,&local_464,&local_458);
    if (iVar1 < 0) goto LAB_01436df0;
    FUN_0190b780(auStack_450,local_458,0x20);
    lVar4 = (long)iVar2;
  } while (*(char *)(param_3[1] + (long)iVar2) == -1);
  lVar3 = lVar4 * 0x218;
  iVar1 = func_0x0005be70(*param_3 + lVar3,auStack_450,8);
  if ((iVar1 == 0) && (iVar1 = func_0x0005be70(*param_3 + lVar3 + 8,auStack_448,3), iVar1 == 0)) {
    if ((local_445 >> 4 & 1) == 0) goto LAB_01436cd4;
LAB_01436ddc:
    if (*(char *)(param_3[1] + lVar4) != '\0') goto LAB_01436d28;
  }
  else {
    if (local_210[0] == 0) goto LAB_01436d28;
    iVar1 = FUN_01440788(*param_3 + lVar3 + 0x14,local_210);
    if ((local_445 & 0x10) != 0 || iVar1 != 0) {
      if (iVar1 == 0) goto LAB_01436ddc;
      goto LAB_01436d28;
    }
LAB_01436cd4:
    if (*(char *)(param_3[1] + lVar4) != '\0') {
      iVar1 = FUN_01429ecc(param_1,param_2,0,local_460,local_464,0,auStack_678,auStack_478);
      if ((iVar1 < 0) ||
         (iVar1 = FUN_0142a8dc(param_1,param_2,&local_460,&local_464,auStack_478), iVar1 < 0))
      goto LAB_01436df0;
      iVar2 = iVar2 + 1;
      goto LAB_01436d28;
    }
  }
  iVar2 = iVar2 + 1;
  goto LAB_01436d28;
}


// === FUN_01436e20 @ 0x01436e20 (size=132) ===

void FUN_01436e20(undefined8 param_1,long param_2,undefined4 param_3,undefined4 param_4,long param_5
                 )

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0190b780(param_5,param_2,8);
  FUN_0190b780(param_5 + 8,param_2 + 8,3);
  *(undefined1 *)(param_5 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  FUN_01430324(param_1,param_3,param_4,&local_8);
  *(undefined4 *)(param_5 + 0xc) = local_8;
  *(undefined4 *)(param_5 + 0x10) = local_4;
  return;
}


// === FUN_01436ea4 @ 0x01436ea4 (size=68) ===

void FUN_01436ea4(void)

{
  long in_x4;
  long in_x5;
  undefined2 in_w6;
  
  FUN_01436e20();
  if (in_x5 != 0) {
    FUN_014409e4(in_x4 + 0x14,in_x5);
    *(undefined2 *)(in_x4 + 0x214) = in_w6;
  }
  return;
}


// === FUN_01436ee8 @ 0x01436ee8 (size=96) ===

void FUN_01436ee8(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0190b780(param_5,param_2,8);
  FUN_01430324(param_1,param_3,param_4,&local_8);
  *(undefined4 *)(param_5 + 0xc) = local_4;
  *(undefined4 *)(param_5 + 8) = local_8;
  return;
}


// === FUN_01436f48 @ 0x01436f48 (size=460) ===

int FUN_01436f48(undefined8 param_1,undefined8 param_2,int param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_238;
  undefined4 local_234;
  int local_230;
  int local_22c;
  char *local_228;
  undefined1 auStack_220 [544];
  
  local_22c = 0;
  FUN_01429320(param_1,param_2,auStack_220);
  iVar1 = 0;
  iVar3 = 0;
  while (iVar3 < param_3 || param_3 == -1) {
    local_230 = 0;
    iVar1 = FUN_014293a4(param_1,auStack_220,&local_228,&local_230);
    if (iVar1 < 0) {
      func_0x0005bcc8(param_4,0,8);
      FUN_0190b780(param_4 + 4,&local_22c);
      if (iVar1 == -4) {
        return iVar3;
      }
      goto LAB_014370bc;
    }
    if (*local_228 == '\0') {
      func_0x0005bcc8(param_4,0,8);
      FUN_0190b780(param_4 + 4,&local_22c);
      return iVar3;
    }
    local_22c = local_22c + 1;
    if (local_230 != 1) {
      local_234 = 1;
      local_238 = 0;
      iVar1 = FUN_01429b08(param_1,auStack_220,0,&local_234,&local_238,&local_228);
      if (iVar1 < 0) break;
      local_22c = local_22c + iVar1;
      if (((((local_228[0xb] & 0xdfU) != 8) && (((byte)local_228[0xb] >> 4 & 1) != 0)) &&
          (*local_228 != '.')) &&
         (iVar2 = FUN_0190cedc(local_228 + 8,s_NO_NAME_0191fa28 + 8,3), iVar2 == 0)) {
        FUN_01436ee8(param_1,local_228,local_234,local_238,param_4);
        param_4 = param_4 + 0x10;
        iVar3 = iVar3 + 1;
      }
    }
  }
  func_0x0005bcc8(param_4,0,8);
  FUN_0190b780(param_4 + 4,&local_22c);
LAB_014370bc:
  *(undefined4 *)(param_4 + 8) = 2;
  if (-1 < iVar1 || iVar1 == -4) {
    iVar1 = iVar3;
  }
  return iVar1;
}


// === FUN_01437114 @ 0x01437114 (size=576) ===

void FUN_01437114(undefined8 param_1,long param_2,uint param_3,undefined4 param_4,undefined4 param_5
                 ,long *param_6,long param_7)

{
  ushort uVar1;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (*param_6 != 0) {
    FUN_0190b780(*param_6,param_2,0xb);
    *(undefined1 *)(*param_6 + 0xb) = *(undefined1 *)(param_2 + 0xb);
    FUN_01430324(param_1,param_4,param_5,auStack_8);
    FUN_0190b780(*param_6 + 0xc,auStack_8,4);
    FUN_0190b780(*param_6 + 0x10,auStack_4);
    *param_6 = *param_6 + 0x14;
  }
  if ((undefined1 *)param_6[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_6[1] = *(undefined1 *)(param_2 + 0xc);
    param_6[1] = param_6[1] + 1;
  }
  if ((uint *)param_6[2] != (uint *)0x0) {
    uVar1 = *(ushort *)(param_2 + 0x10);
    *(uint *)param_6[2] = (uVar1 & 0x1e0) << 3 | uVar1 & 0x1f | ((uVar1 >> 9) + 0x7bc) * 0x10000;
    param_6[2] = param_6[2] + 4;
  }
  if ((uint *)param_6[3] != (uint *)0x0) {
    uVar1 = *(ushort *)(param_2 + 0xe);
    *(uint *)param_6[3] = (uVar1 & 0xf800) << 5 | (uVar1 & 0x7e0) << 3 | (uVar1 & 0x1f) << 1;
    param_6[3] = param_6[3] + 4;
  }
  if ((undefined1 *)param_6[4] != (undefined1 *)0x0) {
    *(undefined1 *)param_6[4] = *(undefined1 *)(param_2 + 0xd);
    param_6[4] = param_6[4] + 1;
  }
  if ((uint *)param_6[5] != (uint *)0x0) {
    uVar1 = *(ushort *)(param_2 + 0x12);
    *(uint *)param_6[5] = (uVar1 & 0x1e0) << 3 | uVar1 & 0x1f | ((uVar1 >> 9) + 0x7bc) * 0x10000;
    param_6[5] = param_6[5] + 4;
  }
  if ((uint *)param_6[6] != (uint *)0x0) {
    uVar1 = *(ushort *)(param_2 + 0x18);
    *(uint *)param_6[6] = (uVar1 & 0x1e0) << 3 | uVar1 & 0x1f | ((uVar1 >> 9) + 0x7bc) * 0x10000;
    param_6[6] = param_6[6] + 4;
  }
  if ((uint *)param_6[7] != (uint *)0x0) {
    uVar1 = *(ushort *)(param_2 + 0x16);
    *(uint *)param_6[7] = (uVar1 & 0xf800) << 5 | (uVar1 & 0x7e0) << 3 | (uVar1 & 0x1f) << 1;
    param_6[7] = param_6[7] + 4;
  }
  if ((ulong *)param_6[8] != (ulong *)0x0) {
    *(ulong *)param_6[8] = (ulong)param_3;
    param_6[8] = param_6[8] + 8;
  }
  if (param_6[9] != 0) {
    if (param_7 != 0) {
      FUN_014409e4(param_6[9],param_7);
    }
    param_6[9] = param_6[9] + 0x200;
  }
  return;
}


// === FUN_01437354 @ 0x01437354 (size=792) ===

void FUN_01437354(undefined8 param_1,long param_2,uint param_3,undefined4 param_4,undefined4 param_5
                 ,long *param_6,long param_7)

{
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (*param_6 != 0) {
    FUN_0190b780(*param_6,param_2,0xb);
    *(undefined1 *)(*param_6 + 0xb) = *(undefined1 *)(param_2 + 0xb);
    FUN_01430324(param_1,param_4,param_5,auStack_8);
    FUN_0190b780(*param_6 + 0xc,auStack_8,4);
    FUN_0190b780(*param_6 + 0x10,auStack_4);
    *param_6 = *param_6 + 0x14;
  }
  if ((undefined1 *)param_6[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_6[1] = *(undefined1 *)(param_2 + 0xc);
    param_6[1] = param_6[1] + 1;
  }
  if ((undefined2 *)param_6[2] != (undefined2 *)0x0) {
    *(undefined2 *)param_6[2] = *(undefined2 *)(param_2 + 0x10);
    param_6[2] = param_6[2] + 2;
  }
  if ((undefined2 *)param_6[3] != (undefined2 *)0x0) {
    *(undefined2 *)param_6[3] = *(undefined2 *)(param_2 + 0xe);
    param_6[3] = param_6[3] + 2;
  }
  if ((undefined1 *)param_6[4] != (undefined1 *)0x0) {
    *(undefined1 *)param_6[4] = *(undefined1 *)(param_2 + 0xd);
    param_6[4] = param_6[4] + 1;
  }
  if ((undefined2 *)param_6[5] != (undefined2 *)0x0) {
    *(undefined2 *)param_6[5] = *(undefined2 *)(param_2 + 0x12);
    param_6[5] = param_6[5] + 2;
  }
  if ((undefined2 *)param_6[6] != (undefined2 *)0x0) {
    *(undefined2 *)param_6[6] = *(undefined2 *)(param_2 + 0x18);
    param_6[6] = param_6[6] + 2;
  }
  if ((undefined2 *)param_6[7] != (undefined2 *)0x0) {
    *(undefined2 *)param_6[7] = *(undefined2 *)(param_2 + 0x16);
    param_6[7] = param_6[7] + 2;
  }
  if ((ulong *)param_6[8] != (ulong *)0x0) {
    *(ulong *)param_6[8] = (ulong)param_3;
    param_6[8] = param_6[8] + 8;
  }
  if ((short *)param_6[9] != (short *)0x0) {
    *(short *)param_6[9] = (*(ushort *)(param_2 + 0x10) >> 9) + 0x7bc;
    *(ushort *)(param_6[9] + 2) = *(ushort *)(param_2 + 0x10) >> 5 & 0xf;
    *(ushort *)(param_6[9] + 4) = *(ushort *)(param_2 + 0x10) & 0x1f;
    *(ushort *)(param_6[9] + 6) = *(ushort *)(param_2 + 0xe) >> 0xb;
    *(ushort *)(param_6[9] + 8) = *(ushort *)(param_2 + 0xe) >> 5 & 0x3f;
    *(ushort *)(param_6[9] + 10) = (*(ushort *)(param_2 + 0xe) & 0x1f) << 1;
    if (99 < *(byte *)(param_2 + 0xd)) {
      *(short *)(param_6[9] + 10) = *(short *)(param_6[9] + 10) + 1;
    }
    param_6[9] = param_6[9] + 0xc;
  }
  if ((short *)param_6[10] != (short *)0x0) {
    *(short *)param_6[10] = (*(ushort *)(param_2 + 0x12) >> 9) + 0x7bc;
    *(ushort *)(param_6[10] + 2) = *(ushort *)(param_2 + 0x12) >> 5 & 0xf;
    *(ushort *)(param_6[10] + 4) = *(ushort *)(param_2 + 0x12) & 0x1f;
    param_6[10] = param_6[10] + 0xc;
  }
  if ((short *)param_6[0xb] != (short *)0x0) {
    *(short *)param_6[0xb] = (*(ushort *)(param_2 + 0x18) >> 9) + 0x7bc;
    *(ushort *)(param_6[0xb] + 2) = *(ushort *)(param_2 + 0x18) >> 5 & 0xf;
    *(ushort *)(param_6[0xb] + 4) = *(ushort *)(param_2 + 0x18) & 0x1f;
    *(ushort *)(param_6[0xb] + 6) = *(ushort *)(param_2 + 0x16) >> 0xb;
    *(ushort *)(param_6[0xb] + 8) = *(ushort *)(param_2 + 0x16) >> 5 & 0x3f;
    *(ushort *)(param_6[0xb] + 10) = (*(ushort *)(param_2 + 0x16) & 0x1f) << 1;
    param_6[0xb] = param_6[0xb] + 0xc;
  }
  if ((undefined1 *)param_6[0xc] != (undefined1 *)0x0) {
    *(undefined1 *)param_6[0xc] = *(undefined1 *)(param_2 + 0xb);
    param_6[0xc] = param_6[0xc] + 1;
  }
  if (param_6[0xd] != 0) {
    if (param_7 != 0) {
      FUN_014409e4(param_6[0xd],param_7);
    }
    param_6[0xd] = param_6[0xd] + 0x200;
  }
  return;
}


// === FUN_0143766c @ 0x0143766c (size=20) ===

void FUN_0143766c(long param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 0x16);
  param_2[1] = *(undefined2 *)(param_1 + 0x18);
  return;
}


// === FUN_01437680 @ 0x01437680 (size=20) ===

void FUN_01437680(long param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 0xe);
  param_2[1] = *(undefined2 *)(param_1 + 0x10);
  return;
}


// === FUN_01437694 @ 0x01437694 (size=64) ===

void FUN_01437694(char *param_1,undefined8 param_2)

{
  if (*param_1 == '\0') {
    func_0x0005bcc8(param_2,0,0xc);
  }
  else {
    FUN_01436560(param_1 + 0x18,param_1 + 0x16,param_2);
  }
  return;
}


// === FUN_014376d4 @ 0x014376d4 (size=64) ===

void FUN_014376d4(char *param_1,undefined8 param_2)

{
  if (*param_1 == '\0') {
    func_0x0005bcc8(param_2,0,0xc);
  }
  else {
    FUN_01436560(param_1 + 0x10,param_1 + 0xe,param_2);
  }
  return;
}


// === FUN_01437714 @ 0x01437714 (size=1184) ===

int FUN_01437714(undefined8 param_1,undefined4 *param_2,int param_3,int param_4,undefined2 *param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_258 [4];
  undefined1 auStack_254 [4];
  byte local_250;
  undefined2 local_24a;
  undefined2 local_248;
  undefined2 local_242;
  undefined2 local_240;
  undefined4 local_238;
  undefined4 local_234;
  int local_230;
  int local_22c;
  char *local_228;
  undefined1 auStack_220 [544];
  
  local_22c = 0;
  local_228 = (char *)0x0;
  FUN_01429320(param_1,param_2,auStack_220);
  if (param_4 < 1 && param_4 != -1) {
    func_0x0005bcc8(auStack_258,0,0x20);
    FUN_0190b780(auStack_254,&local_22c);
    bVar2 = false;
    iVar5 = 0;
    iVar4 = 0;
  }
  else {
    bVar1 = false;
    bVar2 = false;
    iVar5 = 0;
    do {
      local_230 = 0;
      iVar4 = FUN_014293a4(param_1,auStack_220,&local_228,&local_230);
      if (iVar4 < 0) {
        bVar3 = iVar4 == -4;
        func_0x0005bcc8(auStack_258,0,0x20);
        FUN_0190b780(auStack_254,&local_22c);
        if (!bVar1) goto LAB_014379e4;
        goto LAB_014379dc;
      }
      if (*local_228 == '\0') {
        func_0x0005bcc8(auStack_258,0,0x20);
        FUN_0190b780(auStack_254,&local_22c);
        bVar3 = true;
        if (!bVar1) goto LAB_01437b58;
        goto LAB_014379dc;
      }
      local_22c = local_22c + 1;
      if (local_230 == 1) {
        if (!bVar2) {
          bVar2 = true;
          if (local_22c == 0) {
            FUN_0143a97c(param_1);
          }
          else {
            FUN_0143a970(param_1,*param_2);
          }
        }
      }
      else {
        local_234 = 1;
        local_238 = 0;
        iVar4 = FUN_01429b08(param_1,auStack_220,0,&local_234,&local_238,&local_228);
        if (iVar4 < 0) break;
        local_22c = local_22c + iVar4;
        if ((local_228[0xb] & 0xdfU) != 8) {
          if (param_3 == 0xb) {
            if (*local_228 != '.') {
              return -3;
            }
          }
          else if (((byte)local_228[0xb] >> 4 & 1) == 0) {
            if (param_3 == 3) {
              FUN_01437694(local_228,param_5);
              param_5 = param_5 + 6;
            }
            else if (param_3 < 4) {
              if (param_3 == 1) {
                *param_5 = *(undefined2 *)(local_228 + 0x16);
                param_5[1] = *(undefined2 *)(local_228 + 0x18);
                param_5 = param_5 + 2;
              }
              else if (param_3 == 2) {
                *param_5 = *(undefined2 *)(local_228 + 0xe);
                param_5[1] = *(undefined2 *)(local_228 + 0x10);
                param_5 = param_5 + 2;
              }
              else {
                if (param_3 != 0) {
                  return -3;
                }
                FUN_01436e20(param_1,local_228,local_234,local_238,param_5);
                param_5 = param_5 + 10;
              }
            }
            else if (param_3 == 5) {
              FUN_01437114(param_1,local_228,*(undefined4 *)(local_228 + 0x1c),local_234,local_238,
                           param_5,0);
            }
            else if (param_3 == 6) {
              FUN_01437354(param_1,local_228,*(undefined4 *)(local_228 + 0x1c),local_234,local_238,
                           param_5,0);
            }
            else {
              if (param_3 != 4) {
                return -3;
              }
              FUN_014376d4(local_228,param_5);
              param_5 = param_5 + 6;
            }
            iVar5 = iVar5 + 1;
          }
          else if (*local_228 != '.') {
            bVar1 = true;
          }
        }
      }
    } while (param_4 == -1 || iVar5 < param_4);
    func_0x0005bcc8(auStack_258,0,0x20);
    FUN_0190b780(auStack_254,&local_22c);
    if (bVar1) {
      bVar3 = false;
LAB_014379dc:
      local_250 = 1;
LAB_014379e4:
      if (bVar3) goto LAB_01437b58;
    }
  }
  local_250 = local_250 | 2;
LAB_01437b58:
  if (param_3 == 4) {
    FUN_014376d4(auStack_258,param_5);
  }
  else if (param_3 < 5) {
    if (param_3 == 2) {
      *param_5 = local_24a;
      param_5[1] = local_248;
    }
    else if (param_3 < 3) {
      if (param_3 == 0) {
        FUN_01436e20(param_1,auStack_258,1,0,param_5);
      }
      else {
        if (param_3 != 1) {
          return -3;
        }
        *param_5 = local_242;
        param_5[1] = local_240;
      }
    }
    else {
      FUN_01437694(auStack_258,param_5);
    }
  }
  else if (param_3 == 6) {
    FUN_01437354(param_1,auStack_258,0,1,0,param_5,0);
  }
  else if (param_3 != 0xb) {
    if (param_3 != 5) {
      return -3;
    }
    FUN_01437114(param_1,auStack_258,0,1,0,param_5,0);
  }
  if ((-1 < iVar4 || iVar4 == -4) && (iVar4 = iVar5, !bVar2)) {
    FUN_0143a970(param_1,*param_2,local_22c + -1);
  }
  return iVar4;
}


// === FUN_01437bb4 @ 0x01437bb4 (size=1648) ===

int FUN_01437bb4(undefined8 param_1,undefined4 *param_2,uint param_3,int param_4,undefined2 *param_5
                )

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int local_484;
  int local_474;
  short local_468 [264];
  undefined1 auStack_258 [4];
  undefined1 auStack_254 [4];
  byte local_250;
  undefined2 local_24a;
  undefined2 local_248;
  undefined2 local_242;
  undefined2 local_240;
  undefined4 local_238;
  undefined4 local_234;
  int local_230;
  int local_22c;
  char *local_228;
  undefined1 auStack_220 [544];
  
  local_22c = 0;
  local_228 = (char *)0x0;
  if ((int)param_3 < 0xb) {
    if ((int)param_3 < 9) {
      if (param_3 == 7) {
        psVar6 = local_468;
        iVar8 = 0;
      }
      else if ((int)param_3 < 8) {
        if (6 < param_3) {
          return -3;
        }
        psVar6 = (short *)0x0;
        iVar8 = 0;
      }
      else {
        psVar6 = local_468;
        iVar8 = 1;
      }
    }
    else {
      psVar6 = local_468;
      iVar8 = 0;
    }
  }
  else if (param_3 == 0xb) {
    psVar6 = (short *)0x0;
    iVar8 = 2;
  }
  else {
    if (param_3 != 0xc) {
      return -3;
    }
    psVar6 = local_468;
    iVar8 = 2;
  }
  FUN_01429320(param_1,param_2,auStack_220);
  if (param_4 < 1 && param_4 != -1) {
    func_0x0005bcc8(auStack_258,0,0x20);
    FUN_0190b780(auStack_254,&local_22c);
    local_484 = 0;
    iVar7 = 0;
    iVar5 = 0;
LAB_0143818c:
    local_250 = local_250 | 2;
  }
  else {
    local_474 = 0;
    bVar3 = false;
    local_484 = 0;
    iVar7 = 0;
    do {
      local_230 = 0;
      iVar5 = FUN_014293a4(param_1,auStack_220,&local_228,&local_230);
      if (iVar5 < 0) {
        bVar4 = iVar5 == -4;
        func_0x0005bcc8(auStack_258,0,0x20);
        FUN_0190b780(auStack_254,&local_22c);
        if (bVar3) goto LAB_01437f90;
        goto LAB_01437f98;
      }
      if (*local_228 == '\0') {
        func_0x0005bcc8(auStack_258,0,0x20);
        FUN_0190b780(auStack_254,&local_22c);
        if (!bVar3) goto LAB_01438198;
        bVar4 = true;
        goto LAB_01437f90;
      }
      local_22c = local_22c + 1;
      if (local_230 == 1) {
        if (local_484 == 0) {
          local_484 = local_230;
          if (local_22c == 0) {
            FUN_0143a97c(param_1);
          }
          else {
            FUN_0143a970(param_1,*param_2);
          }
        }
      }
      else {
        local_234 = 1;
        local_238 = 0;
        iVar5 = FUN_01429b08(param_1,auStack_220,psVar6,&local_234,&local_238,&local_228);
        if (iVar5 < 0) break;
        if ((psVar6 == (short *)0x0) || (*psVar6 != 0)) {
          local_22c = local_22c + iVar5;
          bVar2 = local_228[0xb];
          if ((bVar2 & 0xdf) != 8) {
            if (iVar8 == 0) {
              if ((bVar2 >> 4 & 1) == 0) {
LAB_01437ef0:
                if ((psVar6 == (short *)0x0) ||
                   (local_474 = FUN_01440760(psVar6), local_474 < 0x100)) {
                  if (param_3 == 4) {
                    FUN_014376d4(local_228,param_5);
                    param_5 = param_5 + 6;
                  }
                  else if ((int)param_3 < 5) {
                    if (param_3 == 2) {
                      *param_5 = *(undefined2 *)(local_228 + 0xe);
                      param_5[1] = *(undefined2 *)(local_228 + 0x10);
                      param_5 = param_5 + 2;
                    }
                    else if ((int)param_3 < 3) {
                      if (param_3 == 0) {
                        FUN_01436e20(param_1,local_228,local_234,local_238,param_5);
                        param_5 = param_5 + 10;
                      }
                      else {
                        if (param_3 != 1) {
                          return -3;
                        }
                        *param_5 = *(undefined2 *)(local_228 + 0x16);
                        param_5[1] = *(undefined2 *)(local_228 + 0x18);
                        param_5 = param_5 + 2;
                      }
                    }
                    else {
                      FUN_01437694(local_228,param_5);
                      param_5 = param_5 + 6;
                    }
                  }
                  else if ((int)param_3 < 9) {
                    if ((int)param_3 < 7) {
                      if (param_3 != 5) goto LAB_01437de8;
LAB_01437db4:
                      FUN_01437114(param_1,local_228,*(undefined4 *)(local_228 + 0x1c),local_234,
                                   local_238,param_5,psVar6);
                    }
                    else {
                      FUN_01436ea4(param_1,local_228,local_234,local_238,param_5,psVar6,local_474);
                      param_5 = param_5 + 0x10c;
                    }
                  }
                  else {
                    if (param_3 == 9) goto LAB_01437db4;
                    if (param_3 != 10) {
                      return -3;
                    }
LAB_01437de8:
                    FUN_01437354(param_1,local_228,*(undefined4 *)(local_228 + 0x1c),local_234,
                                 local_238,param_5,psVar6);
                  }
                  iVar7 = iVar7 + 1;
                }
              }
              else {
                if (*local_228 != '.') {
                  bVar3 = true;
                }
              }
            }
            else {
              if (iVar8 == 1) {
                if ((bVar2 >> 4 & 1) == 0) goto LAB_01437e38;
                cVar1 = *local_228;
              }
              else {
                cVar1 = *local_228;
              }
              if (cVar1 != '.') goto LAB_01437ef0;
            }
          }
        }
      }
LAB_01437e38:
    } while (param_4 == -1 || iVar7 < param_4);
    func_0x0005bcc8(auStack_258,0,0x20);
    FUN_0190b780(auStack_254,&local_22c);
    if (!bVar3) goto LAB_0143818c;
    bVar4 = false;
LAB_01437f90:
    local_250 = 1;
LAB_01437f98:
    if (!bVar4) goto LAB_0143818c;
  }
LAB_01438198:
  if (param_3 == 4) {
    FUN_014376d4(auStack_258,param_5);
    goto LAB_014381c4;
  }
  if ((int)param_3 < 5) {
    if (param_3 == 2) {
      *param_5 = local_24a;
      param_5[1] = local_248;
    }
    else if ((int)param_3 < 3) {
      if (param_3 == 0) {
        FUN_01436e20(param_1,auStack_258,1,0,param_5);
      }
      else {
        if (param_3 != 1) {
          return -3;
        }
        *param_5 = local_242;
        param_5[1] = local_240;
      }
    }
    else {
      FUN_01437694(auStack_258,param_5);
    }
    goto LAB_014381c4;
  }
  if (param_3 == 9) {
LAB_01438030:
    FUN_01437114(param_1,auStack_258,0,1,0,param_5,0);
  }
  else {
    if ((int)param_3 < 10) {
      if (param_3 != 6) {
        if (6 < (int)param_3) {
          if (1 < param_3 - 7) {
            return -3;
          }
          local_468[0] = 0;
          FUN_01436ea4(param_1,auStack_258,1,0,param_5,local_468,0);
          goto LAB_014381c4;
        }
        if (param_3 != 5) {
          return -3;
        }
        goto LAB_01438030;
      }
    }
    else if (param_3 != 10) {
      if (1 < param_3 - 0xb) {
        return -3;
      }
      goto LAB_014381c4;
    }
    FUN_01437354(param_1,auStack_258,0,1,0,param_5,0);
  }
LAB_014381c4:
  if ((-1 < iVar5 || iVar5 == -4) && (iVar5 = iVar7, local_484 == 0)) {
    FUN_0143a970(param_1,*param_2,local_22c + -1);
  }
  return iVar5;
}


// === FUN_01438224 @ 0x01438224 (size=168) ===

void FUN_01438224(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined8 param_5,
                 uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((0x20 < param_6) && (param_4 - 1U < 2)) {
    if (param_3 < param_6) {
      param_6 = param_3;
    }
    uVar2 = 0xff;
    if (param_4 == 1) {
      uVar2 = 0;
    }
    func_0x0005bcc8(param_5,uVar2,param_6 << 9);
    iVar1 = FUN_0143f964(param_1,param_2,param_3,param_5,param_6);
    if (iVar1 == 1) {
      return;
    }
  }
  FUN_01428470(param_1,param_2,param_3,param_4);
  return;
}


// === FUN_014382cc @ 0x014382cc (size=5988) ===

int FUN_014382cc(undefined4 param_1,int *param_2)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  long lVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  char cVar24;
  ulong uVar25;
  char cVar26;
  char *pcVar27;
  undefined1 uVar28;
  uint uVar29;
  int local_38;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14 [3];
  undefined1 *local_8;
  
  iVar11 = FUN_01428404();
  if (iVar11 != 1) {
    return iVar11;
  }
  iVar11 = *param_2;
  if (iVar11 < 3) {
    if (iVar11 < 0) {
      return -3;
    }
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    iVar11 = FUN_0143a3f4(param_1,&local_8,local_14);
    if (iVar11 != 0) {
      return -10;
    }
    if (local_14[0] < 0x600) {
      return -10;
    }
    iVar11 = FUN_014283c0(param_1,&local_1c,&local_18);
    if (iVar11 != 1) {
      return iVar11;
    }
    local_14[1] = 0;
    local_14[2] = 0;
    iVar11 = FUN_01428388(param_1,local_14 + 1);
    if (iVar11 != 1) {
      return iVar11;
    }
    iVar11 = 0xc;
    if ((*param_2 != 1) && (iVar11 = 0x10, *param_2 != 0)) {
      iVar11 = 0x20;
    }
    iVar14 = param_2[4];
    iVar17 = param_2[5];
    *local_8 = (char)param_2[6];
    local_8[1] = (char)((uint)param_2[6] >> 8);
    local_8[2] = (char)*(undefined2 *)((long)param_2 + 0x1a);
    cVar24 = ' ';
    lVar20 = 3;
    do {
      uVar7 = (uint)lVar20 & 0xffff;
      local_8[lVar20] = cVar24;
      cVar24 = *(char *)(lVar20 + 0x191fb9e);
      lVar20 = lVar20 + 1;
    } while (cVar24 != '\0');
    local_8[uVar7 + 1 & 0xffff] = 0;
    local_8[(ulong)(uVar7 + 2) & 0xffff] = 2;
    local_8[(ulong)(uVar7 + 3) & 0xffff] = (char)param_2[2];
    local_8[(ulong)(uVar7 + 4) & 0xffff] = (char)param_2[3];
    local_8[(ulong)(uVar7 + 5) & 0xffff] = (char)((uint)param_2[3] >> 8);
    uVar29 = uVar7 + 7 & 0xffff;
    local_8[(ulong)(uVar7 + 6) & 0xffff] = (char)iVar14;
    if (iVar11 == 0x20) {
      local_8[uVar29] = 0;
      local_8[(ulong)(uVar7 + 8) & 0xffff] = 0;
    }
    else {
      local_8[uVar29] = (char)*(undefined2 *)((long)param_2 + 0x1e);
      local_8[(ulong)(uVar7 + 8) & 0xffff] = *(undefined1 *)((long)param_2 + 0x1f);
    }
    uVar7 = uVar7 + 9 & 0xffff;
    uVar28 = (undefined1)(local_14[2] >> 8);
    if (local_14[2] < 0x10000) {
      local_8[uVar7] = (char)local_14[2];
      local_8[(ulong)(uVar7 + 1) & 0xffff] = uVar28;
    }
    else {
      local_8[uVar7] = 0;
      local_8[(ulong)(uVar7 + 1) & 0xffff] = 0;
    }
    uVar7 = uVar7 + 2 & 0xffff;
    uVar29 = uVar7 + 1 & 0xffff;
    local_8[uVar7] = 0xf8;
    uVar8 = (undefined1)((uint)iVar17 >> 8);
    if (iVar11 == 0x20) {
      local_8[uVar29] = 0;
      local_8[(ulong)(uVar7 + 2) & 0xffff] = 0;
    }
    else {
      local_8[uVar29] = (char)iVar17;
      local_8[(ulong)(uVar7 + 2) & 0xffff] = uVar8;
    }
    uVar7 = uVar7 + 3 & 0xffff;
    local_8[uVar7] = (char)local_18;
    local_8[(ulong)(uVar7 + 1) & 0xffff] = (char)((uint)local_18 >> 8);
    local_8[(ulong)(uVar7 + 2) & 0xffff] = (char)local_1c;
    local_8[(ulong)(uVar7 + 3) & 0xffff] = (char)((uint)local_1c >> 8);
    local_8[(ulong)(uVar7 + 4) & 0xffff] = (char)local_14[1];
    local_8[(ulong)(uVar7 + 5) & 0xffff] = (char)(local_14[1] >> 8);
    local_8[(ulong)(uVar7 + 6) & 0xffff] = (char)(local_14[1] >> 0x10);
    uVar29 = uVar7 + 8 & 0xffff;
    local_8[(ulong)(uVar7 + 7) & 0xffff] = (char)(local_14[1] >> 0x18);
    if (local_14[2] < 0x10000) {
      local_8[uVar29] = 0;
      local_8[(ulong)(uVar7 + 9) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 10) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 0xb) & 0xffff] = 0;
    }
    else {
      local_8[uVar29] = (char)local_14[2];
      local_8[(ulong)(uVar7 + 9) & 0xffff] = uVar28;
      local_8[(ulong)(uVar7 + 10) & 0xffff] = (char)(local_14[2] >> 0x10);
      local_8[(ulong)(uVar7 + 0xb) & 0xffff] = (char)(local_14[2] >> 0x18);
    }
    uVar7 = uVar7 + 0xc & 0xffff;
    if (iVar11 == 0x20) {
      local_8[uVar7] = (char)iVar17;
      local_8[(ulong)(uVar7 + 1) & 0xffff] = uVar8;
      local_8[(ulong)(uVar7 + 2) & 0xffff] = (char)((uint)iVar17 >> 0x10);
      local_8[(ulong)(uVar7 + 3) & 0xffff] = (char)((uint)iVar17 >> 0x18);
      local_8[(ulong)(uVar7 + 4) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 5) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 6) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 7) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 8) & 0xffff] = 2;
      local_8[(ulong)(uVar7 + 9) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 10) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 0xb) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 0xc) & 0xffff] = 1;
      local_8[(ulong)(uVar7 + 0xd) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 0xe) & 0xffff] = 6;
      uVar29 = uVar7 + 0x10 & 0xffff;
      uVar25 = (ulong)uVar29;
      local_8[(ulong)(uVar7 + 0xf) & 0xffff] = 0;
      if (uVar29 < 0x40) {
        uVar2 = (ushort)(uVar7 + 0x10);
        puVar21 = local_8 + uVar2;
        do {
          puVar23 = puVar21 + 1;
          *puVar21 = 0;
          puVar21 = puVar23;
        } while (puVar23 != local_8 + ((ulong)(0x2f - uVar7) & 0xffff) + (ulong)uVar2 + 1);
        uVar25 = 0x40;
      }
      local_8[uVar25] = (char)param_2[7];
      iVar18 = (int)uVar25;
      local_8[(ulong)(iVar18 + 1) & 0xffff] = 0;
      local_8[(ulong)(iVar18 + 2) & 0xffff] = 0x29;
      local_8[(ulong)(iVar18 + 3) & 0xffff] = (char)param_2[1];
      local_8[(ulong)(iVar18 + 4) & 0xffff] = (char)((uint)param_2[1] >> 8);
      local_8[(ulong)(iVar18 + 5) & 0xffff] = (char)*(undefined2 *)((long)param_2 + 6);
      uVar29 = iVar18 + 7U & 0xffff;
      local_8[(ulong)(iVar18 + 6) & 0xffff] = *(undefined1 *)((long)param_2 + 7);
      pcVar27 = s_NO_NAME_0191fb90;
      cVar24 = 'N';
      do {
        uVar25 = (ulong)uVar29;
        uVar29 = uVar29 + 1 & 0xffff;
        local_8[uVar25] = cVar24;
        pcVar27 = pcVar27 + 1;
        cVar24 = *pcVar27;
      } while (cVar24 != '\0');
      cVar24 = 'F';
      pcVar27 = &DAT_0191fb81;
      do {
        uVar25 = (ulong)uVar29;
        uVar29 = uVar29 + 1 & 0xffff;
        local_8[uVar25] = cVar24;
        cVar24 = *pcVar27;
        pcVar27 = pcVar27 + 1;
      } while (cVar24 != '\0');
    }
    else {
      local_8[uVar7] = (char)param_2[7];
      local_8[(ulong)(uVar7 + 1) & 0xffff] = 0;
      local_8[(ulong)(uVar7 + 2) & 0xffff] = 0x29;
      local_8[(ulong)(uVar7 + 3) & 0xffff] = (char)param_2[1];
      local_8[(ulong)(uVar7 + 4) & 0xffff] = (char)((uint)param_2[1] >> 8);
      local_8[(ulong)(uVar7 + 5) & 0xffff] = (char)*(undefined2 *)((long)param_2 + 6);
      uVar29 = uVar7 + 7 & 0xffff;
      local_8[(ulong)(uVar7 + 6) & 0xffff] = *(undefined1 *)((long)param_2 + 7);
      pcVar27 = s_NO_NAME_0191fb90;
      cVar24 = 'N';
      do {
        uVar25 = (ulong)uVar29;
        uVar29 = uVar29 + 1 & 0xffff;
        local_8[uVar25] = cVar24;
        pcVar27 = pcVar27 + 1;
        cVar24 = *pcVar27;
      } while (cVar24 != '\0');
      if (iVar11 == 0xc) {
        cVar24 = 'F';
        pcVar27 = &DAT_0191fb61;
        do {
          uVar25 = (ulong)uVar29;
          uVar29 = uVar29 + 1 & 0xffff;
          local_8[uVar25] = cVar24;
          cVar24 = *pcVar27;
          pcVar27 = pcVar27 + 1;
        } while (cVar24 != '\0');
      }
      else {
        cVar24 = 'F';
        pcVar27 = &DAT_0191fb71;
        do {
          uVar25 = (ulong)uVar29;
          uVar29 = uVar29 + 1 & 0xffff;
          local_8[uVar25] = cVar24;
          cVar24 = *pcVar27;
          pcVar27 = pcVar27 + 1;
        } while (cVar24 != '\0');
      }
    }
    if (uVar29 < 0x200) {
      puVar21 = local_8 + (ushort)uVar29;
      do {
        puVar23 = puVar21 + 1;
        *puVar21 = 0;
        puVar21 = puVar23;
      } while (local_8 + ((ulong)(0x1ff - uVar29) & 0xffff) + (ulong)(ushort)uVar29 + 1 != puVar23);
    }
    local_8[0x1fe] = 0x55;
    iVar18 = FUN_01428450(param_1,0,1,local_8);
    if (iVar18 != 1) {
      return iVar18;
    }
    local_8[0x1ff] = 0xaa;
    puVar21 = local_8 + 0x200;
    uVar7 = local_14[0] - 0x200 >> 9;
    if (iVar11 == 0x20) {
      puVar23 = puVar21;
      do {
        puVar22 = puVar23 + 1;
        *puVar23 = 0;
        puVar23 = puVar22;
      } while (puVar22 != local_8 + 0x600);
      local_8[0x200] = 0x52;
      local_8[0x201] = 0x52;
      local_8[0x202] = 0x61;
      local_8[0x203] = 0x41;
      local_8[0x3e4] = 0x72;
      local_8[0x3e5] = 0x72;
      local_8[0x3e6] = 0x41;
      local_8[999] = 0x61;
      local_8[1000] = 0xff;
      local_8[0x3e9] = 0xff;
      local_8[0x3ea] = 0xff;
      local_8[0x3eb] = 0xff;
      local_8[0x3ec] = 0xff;
      local_8[0x3ed] = 0xff;
      local_8[0x3ee] = 0xff;
      local_8[0x3ef] = 0xff;
      local_8[0x3fe] = 0x55;
      local_8[0x3ff] = 0xaa;
      local_8[0x5fe] = 0x55;
      local_8[0x5ff] = 0xaa;
      iVar18 = FUN_01428450(param_1,1,2,puVar21);
      if (iVar18 != 1) {
        return iVar18;
      }
      iVar18 = FUN_01428470(param_1,3,3,1);
      if (iVar18 != 1) {
        return iVar18;
      }
      iVar18 = FUN_01428450(param_1,6,1,local_8);
      if (iVar18 != 1) {
        return iVar18;
      }
      iVar18 = FUN_01428450(param_1,7,2,puVar21);
      if (iVar18 != 1) {
        return iVar18;
      }
      if ((9 < (uint)param_2[3]) &&
         (iVar18 = FUN_01438224(param_1,9,param_2[3] - 9,1,puVar21,uVar7), iVar18 != 1)) {
        return iVar18;
      }
      iVar18 = param_2[3];
      if (iVar14 * iVar17 != 0) goto LAB_01438c28;
LAB_0143901c:
      iVar11 = param_2[2];
    }
    else {
      iVar18 = param_2[3];
      if (iVar14 * iVar17 != 0) {
LAB_01438c28:
        iVar14 = iVar14 * iVar17;
        do {
          func_0x0005bcc8(puVar21,0,0x200);
          if (iVar11 == 0x10) {
            local_8[0x200] = 0xf8;
            local_8[0x201] = 0xff;
            local_8[0x202] = 0xff;
            local_8[0x203] = 0xff;
          }
          else if (iVar11 == 0x20) {
            local_8[0x200] = 0xf8;
            local_8[0x201] = 0xff;
            local_8[0x202] = 0xff;
            local_8[0x203] = 0xf;
            local_8[0x204] = 0xff;
            local_8[0x205] = 0xff;
            local_8[0x206] = 0xff;
            local_8[0x207] = 0xf;
            local_8[0x208] = 0xff;
            local_8[0x209] = 0xff;
            local_8[0x20a] = 0xff;
            local_8[0x20b] = 0xf;
          }
          else if (iVar11 == 0xc) {
            local_8[0x200] = 0xf8;
            local_8[0x201] = 0xff;
            local_8[0x202] = 0xff;
            local_8[0x203] = 0;
          }
          iVar16 = FUN_01428450(param_1,iVar18,1,puVar21);
          if (iVar16 != 1) {
            return iVar16;
          }
          if ((iVar17 != 1) &&
             (iVar16 = FUN_01438224(param_1,iVar18 + 1,iVar17 + -1,1,puVar21,uVar7), iVar16 != 1)) {
            return iVar16;
          }
          iVar18 = iVar18 + iVar17;
          iVar14 = iVar14 - iVar17;
        } while (iVar14 != 0);
        if (iVar11 == 0x20) goto LAB_0143901c;
      }
      iVar11 = (int)(uint)*(ushort *)((long)param_2 + 0x1e) >> 4;
    }
    iVar11 = FUN_01438224(param_1,iVar18,iVar11,1,puVar21,uVar7);
    if (iVar11 == 1) {
      iVar11 = FUN_01428450(param_1,0,1,local_8);
      return iVar11;
    }
    return iVar11;
  }
  if (iVar11 != 3) {
    return -3;
  }
  uVar19 = FUN_01440614();
  local_14[0] = 0;
  iVar11 = FUN_0143a3f4(param_1,&local_8,local_14);
  uVar7 = local_14[0];
  if (iVar11 != 0) {
    return -10;
  }
  if (local_14[0] < 0x1a00) {
    return -10;
  }
  local_14[1] = 0;
  local_14[2] = 0;
  iVar11 = FUN_01428388(param_1,local_14 + 1);
  if (iVar11 != 1) {
    return iVar11;
  }
  uVar15 = param_2[3];
  local_38 = param_2[5];
  uVar6 = param_2[2];
  uVar29 = uVar15;
  if (uVar15 < 0x18) {
    uVar29 = 0x18;
  }
  iVar11 = local_38 + uVar29;
  uVar9 = 0;
  if (uVar6 != 0) {
    uVar9 = (local_14[2] - iVar11) / uVar6;
  }
  uVar3 = (uint)((uVar9 & 7) != 0) + (uVar9 >> 3);
  uVar4 = (uint)((uVar3 & 0x1ff) != 0) + (uVar3 >> 9);
  uVar12 = 0;
  if (uVar6 != 0) {
    uVar12 = uVar4 / uVar6;
  }
  uVar5 = uVar4 + uVar6;
  if (uVar4 == uVar12 * uVar6) {
    uVar5 = uVar4;
  }
  uVar4 = 0;
  if (uVar6 != 0) {
    uVar4 = uVar5 / uVar6;
  }
  iVar14 = uVar4 + 3;
  iVar17 = param_2[1];
  if (uVar6 >> 1 == 0) {
    cVar24 = '\0';
  }
  else {
    cVar24 = '\0';
    uVar12 = uVar6 >> 1;
    do {
      cVar24 = cVar24 + '\x01';
      bVar1 = 1 < (int)uVar12;
      uVar12 = (int)uVar12 / 2;
    } while (bVar1);
  }
  iVar18 = param_2[7];
  uVar12 = uVar4 + 2;
  uVar28 = 0xff;
  if (uVar12 < uVar9) {
    uVar28 = 0;
    if (uVar9 != 0) {
      uVar28 = (undefined1)((uVar4 * 100 + 200) / uVar9);
    }
  }
  puVar21 = local_8 + 0x200;
  iVar16 = param_2[8];
  local_8[0x200] = (char)param_2[6];
  local_8[0x201] = (char)((uint)param_2[6] >> 8);
  local_8[0x202] = (char)*(undefined2 *)((long)param_2 + 0x1a);
  cVar26 = 'E';
  lVar20 = 4;
  do {
    iVar13 = (int)lVar20;
    local_8[lVar20 + 0x1ff] = cVar26;
    cVar26 = *(char *)(lVar20 + 0x191fbad);
    lVar20 = lVar20 + 1;
  } while (cVar26 != '\0');
  if (iVar13 < 0x40) {
    lVar20 = (long)iVar13;
    do {
      puVar21[lVar20] = 0;
      lVar20 = lVar20 + 1;
    } while ((int)lVar20 < 0x40);
    iVar13 = 0x40;
  }
  puVar21[iVar13] = (char)local_14[1];
  puVar21[iVar13 + 1] = (char)(local_14[1] >> 8);
  puVar21[iVar13 + 2] = (char)(local_14[1] >> 0x10);
  puVar21[iVar13 + 3] = (char)(local_14[1] >> 0x18);
  puVar21[iVar13 + 4] = 0;
  puVar21[iVar13 + 5] = 0;
  puVar21[iVar13 + 6] = 0;
  puVar21[iVar13 + 7] = 0;
  puVar21[iVar13 + 8] = (char)local_14[2];
  puVar21[iVar13 + 9] = (char)(local_14[2] >> 8);
  puVar21[iVar13 + 10] = (char)(local_14[2] >> 0x10);
  puVar21[iVar13 + 0xb] = (char)(local_14[2] >> 0x18);
  puVar21[iVar13 + 0xc] = 0;
  puVar21[iVar13 + 0xd] = 0;
  puVar21[iVar13 + 0xe] = 0;
  puVar21[iVar13 + 0xf] = 0;
  puVar21[iVar13 + 0x10] = (char)uVar29;
  puVar21[iVar13 + 0x11] = (char)(uVar29 >> 8);
  puVar21[iVar13 + 0x12] = (char)(uVar29 >> 0x10);
  puVar21[iVar13 + 0x13] = (char)(uVar29 >> 0x18);
  puVar21[iVar13 + 0x14] = (char)local_38;
  puVar21[iVar13 + 0x15] = (char)((uint)local_38 >> 8);
  puVar21[iVar13 + 0x16] = (char)((uint)local_38 >> 0x10);
  puVar21[iVar13 + 0x17] = (char)((uint)local_38 >> 0x18);
  puVar21[iVar13 + 0x18] = (char)iVar11;
  puVar21[iVar13 + 0x19] = (char)((uint)iVar11 >> 8);
  puVar21[iVar13 + 0x1a] = (char)((uint)iVar11 >> 0x10);
  puVar21[iVar13 + 0x1b] = (char)((uint)iVar11 >> 0x18);
  puVar21[iVar13 + 0x1c] = (char)uVar9;
  puVar21[iVar13 + 0x1d] = (char)(uVar9 >> 8);
  puVar21[iVar13 + 0x1e] = (char)(uVar9 >> 0x10);
  puVar21[iVar13 + 0x1f] = (char)(uVar9 >> 0x18);
  puVar21[iVar13 + 0x20] = (char)iVar14;
  puVar21[iVar13 + 0x21] = (char)((uint)iVar14 >> 8);
  puVar21[iVar13 + 0x22] = (char)((uint)iVar14 >> 0x10);
  puVar21[iVar13 + 0x23] = (char)((uint)iVar14 >> 0x18);
  puVar21[iVar13 + 0x24] = (char)iVar17;
  puVar21[iVar13 + 0x25] = (char)((uint)iVar17 >> 8);
  puVar21[iVar13 + 0x26] = (char)((uint)iVar17 >> 0x10);
  puVar21[iVar13 + 0x27] = (char)((uint)iVar17 >> 0x18);
  puVar21[iVar13 + 0x28] = 0;
  puVar21[iVar13 + 0x29] = 1;
  puVar21[iVar13 + 0x2a] = 0;
  puVar21[iVar13 + 0x2b] = 0;
  puVar21[iVar13 + 0x2c] = 9;
  puVar21[iVar13 + 0x2d] = cVar24;
  puVar21[iVar13 + 0x2e] = 1;
  puVar21[iVar13 + 0x2f] = (char)iVar18;
  iVar14 = iVar13 + 0x31;
  puVar21[iVar13 + 0x30] = uVar28;
  if (iVar14 < 0x78) {
    lVar20 = (long)iVar14;
    do {
      puVar21[lVar20] = 0;
      lVar20 = lVar20 + 1;
    } while ((int)lVar20 < 0x78);
    iVar14 = 0x78;
  }
  if (iVar14 < 0x1fe) {
    lVar20 = (long)iVar14;
    do {
      puVar21[lVar20] = 0xf4;
      lVar20 = lVar20 + 1;
    } while ((int)lVar20 < 0x1fe);
    local_8[0x3fe] = 0x55;
    local_8[0x3ff] = 0xaa;
    iVar14 = 0x1fe;
    iVar17 = 0x200;
LAB_01438718:
    lVar20 = (long)iVar17;
    do {
      puVar21[lVar20] = 0;
      lVar20 = lVar20 + 1;
    } while ((int)lVar20 < 0x3fe);
    iVar17 = (iVar17 - iVar14) + 0x3fc;
  }
  else {
    puVar21[iVar14] = 0x55;
    iVar17 = iVar14 + 2;
    puVar21[iVar14 + 1] = 0xaa;
    if (iVar17 < 0x3fe) goto LAB_01438718;
  }
  puVar21[iVar17] = 0x55;
  iVar14 = iVar17 + 2;
  puVar21[iVar17 + 1] = 0xaa;
  if (iVar14 < 0x1200) {
    puVar23 = local_8 + (long)iVar14 + 0x200;
    uVar9 = 0x11fdU - iVar17 >> 9;
    do {
      FUN_0190b780(puVar23,local_8 + 0x400,0x200);
      puVar23 = puVar23 + 0x200;
    } while (puVar23 != local_8 + (ulong)(uVar9 << 9) + (long)iVar17 + 0x402);
    iVar14 = iVar17 + 0x202 + uVar9 * 0x200;
  }
  if (iVar16 != 0) {
    FUN_0190b780(puVar21 + iVar14,&DAT_0191fbc0,0x10);
    puVar21[iVar14 + 0x10] = (char)iVar16;
    puVar21[iVar14 + 0x11] = (char)((uint)iVar16 >> 8);
    puVar21[iVar14 + 0x12] = (char)((uint)iVar16 >> 0x10);
    puVar21[iVar14 + 0x13] = (char)((uint)iVar16 >> 0x18);
    puVar21[iVar14 + 0x14] = 0;
    puVar21[iVar14 + 0x15] = 0;
    puVar21[iVar14 + 0x16] = 0;
    puVar21[iVar14 + 0x17] = 0;
    puVar21[iVar14 + 0x18] = 0;
    puVar21[iVar14 + 0x19] = 0;
    puVar21[iVar14 + 0x1a] = 0;
    puVar21[iVar14 + 0x1b] = 0;
    puVar21[iVar14 + 0x1c] = 0;
    puVar21[iVar14 + 0x1d] = 0;
    puVar21[iVar14 + 0x1e] = 0;
    puVar21[iVar14 + 0x1f] = 0;
    puVar21[iVar14 + 0x20] = 0;
    puVar21[iVar14 + 0x21] = 0;
    puVar21[iVar14 + 0x22] = 0;
    puVar21[iVar14 + 0x23] = 0;
    puVar21[iVar14 + 0x24] = 0;
    puVar21[iVar14 + 0x25] = 0;
    puVar21[iVar14 + 0x26] = 0;
    puVar21[iVar14 + 0x27] = 0;
    puVar21[iVar14 + 0x28] = 0;
    puVar21[iVar14 + 0x29] = 0;
    puVar21[iVar14 + 0x2a] = 0;
    puVar21[iVar14 + 0x2b] = 0;
    puVar21[iVar14 + 0x2c] = 0;
    puVar21[iVar14 + 0x2d] = 0;
    puVar21[iVar14 + 0x2e] = 0;
    puVar21[iVar14 + 0x2f] = 0;
    iVar14 = iVar14 + 0x30;
  }
  lVar20 = (long)iVar14;
  if (iVar14 < 0x1600) {
    do {
      puVar21[lVar20] = 0;
      lVar20 = lVar20 + 1;
    } while ((int)lVar20 < 0x1600);
    iVar14 = 0x1600;
  }
  lVar20 = 0;
  uVar25 = 0;
  do {
    iVar17 = (int)lVar20;
    if (iVar17 != 0x70 && (iVar17 != 0x6a && iVar17 != 0x6b)) {
      uVar25 = (ulong)((uint)(byte)puVar21[lVar20] + ((uint)uVar25 >> 1 | (uint)uVar25 << 0x1f));
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 0x1600);
  if (iVar14 < 0x1800) {
    puVar23 = local_8 + iVar14;
    do {
      puVar23[0x200] = (char)uVar25;
      puVar23[0x201] = (char)(uVar25 >> 8);
      puVar23[0x202] = (char)(uVar25 >> 0x10);
      puVar23[0x203] = (char)(uVar25 >> 0x18);
      puVar23 = puVar23 + 4;
    } while (puVar23 != local_8 + ((ulong)(0x17ff - iVar14) & 0xfffffffc) + (long)iVar14 + 4);
  }
  FUN_0190b780(local_8,puVar21,0x200);
  iVar14 = FUN_01428450(param_1,1,0xb,local_8 + 0x400);
  if (iVar14 != 1) {
    return iVar14;
  }
  iVar14 = FUN_01428450(param_1,0xc,0xc,puVar21);
  if (iVar14 != 1) {
    return iVar14;
  }
  uVar7 = uVar7 - 0x200 >> 9;
  if ((0x18 < uVar15) &&
     (iVar14 = FUN_01438224(param_1,0x18,uVar29 - 0x18,1,puVar21,uVar7), iVar14 != 1)) {
    return iVar14;
  }
  puVar23 = puVar21;
  do {
    puVar22 = puVar23 + 1;
    *puVar23 = 0;
    puVar23 = puVar22;
  } while (puVar22 != local_8 + 0x400);
  local_8[0x200] = 0xf8;
  local_8[0x201] = 0xff;
  local_8[0x202] = 0xff;
  local_8[0x203] = 0xff;
  local_8[0x204] = 0xff;
  local_8[0x205] = 0xff;
  local_8[0x206] = 0xff;
  local_8[0x207] = 0xff;
  uVar15 = 2;
  iVar14 = 8;
  while( true ) {
    while (0x1ff < iVar14) {
      if (uVar4 + 4 <= uVar15) goto LAB_01439484;
      iVar14 = FUN_01428450(param_1,uVar29,1,puVar21);
      if (iVar14 != 1) {
        return iVar14;
      }
      uVar29 = uVar29 + 1;
      local_38 = local_38 + -1;
      puVar23 = puVar21;
      do {
        puVar22 = puVar23 + 1;
        *puVar23 = 0;
        puVar23 = puVar22;
      } while (puVar22 != local_8 + 0x400);
      iVar14 = 0;
    }
    if (uVar4 + 4 <= uVar15) break;
    if (uVar15 < uVar4 + 1) {
      iVar17 = uVar15 + 1;
      puVar21[iVar14] = (char)iVar17;
      puVar21[iVar14 + 1] = (char)((uint)iVar17 >> 8);
      puVar21[iVar14 + 2] = (char)((uint)iVar17 >> 0x10);
      puVar21[iVar14 + 3] = (char)((uint)iVar17 >> 0x18);
    }
    else {
      puVar21[iVar14] = 0xff;
      puVar21[iVar14 + 1] = 0xff;
      puVar21[iVar14 + 2] = 0xff;
      puVar21[iVar14 + 3] = 0xff;
    }
    iVar14 = iVar14 + 4;
    uVar15 = uVar15 + 1;
  }
LAB_01439484:
  iVar14 = FUN_01428450(param_1,uVar29,1,puVar21);
  if (iVar14 != 1) {
    return iVar14;
  }
  if ((local_38 + -1 != 0) &&
     (iVar14 = FUN_01438224(param_1,uVar29 + 1,local_38 + -1,1,puVar21,uVar7), iVar14 != 1)) {
    return iVar14;
  }
  iVar14 = uVar6 * uVar4;
  if ((int)uVar12 < 0x1000) {
    uVar29 = uVar12;
    iVar18 = iVar11;
    iVar17 = iVar14;
  }
  else {
    iVar17 = (int)uVar12 / 0x1000;
    iVar18 = FUN_01438224(param_1,iVar11,iVar17,2,puVar21,uVar7);
    if (iVar18 != 1) {
      return iVar18;
    }
    iVar18 = iVar11 + iVar17;
    iVar17 = iVar14 - iVar17;
    uVar29 = uVar12 & 0xfff;
    if (-1 < (int)-uVar12) {
      uVar29 = -(-uVar12 & 0xfff);
    }
  }
  if (uVar29 == 0) goto LAB_01439588;
  iVar16 = (int)uVar29 / 8;
  bVar10 = 0;
  if ((int)uVar29 < 8) {
    uVar15 = uVar29 & 7;
    if (-1 < (int)-uVar29) {
      uVar15 = -(-uVar29 & 7);
    }
    iVar16 = 0;
    if (0 < (int)uVar15) goto LAB_0143951c;
    local_8[0x200] = 0;
    iVar16 = 1;
LAB_0143954c:
    lVar20 = (long)iVar16;
    do {
      puVar21[lVar20] = 0;
      lVar20 = lVar20 + 1;
    } while ((int)lVar20 < 0x200);
  }
  else {
    lVar20 = 0;
    do {
      puVar21[lVar20] = 0xff;
      lVar20 = lVar20 + 1;
    } while ((int)lVar20 < iVar16);
    if (iVar16 < 1) {
      iVar16 = 1;
    }
    uVar15 = uVar29 & 7;
    if (-1 < (int)-uVar29) {
      uVar15 = -(-uVar29 & 7);
    }
    for (; 0 < (int)uVar15; uVar15 = uVar15 - 1) {
LAB_0143951c:
      bVar10 = bVar10 * '\x02' | 1;
    }
    puVar21[iVar16] = bVar10;
    iVar16 = iVar16 + 1;
    if (iVar16 < 0x200) goto LAB_0143954c;
  }
  iVar16 = FUN_01428450(param_1,iVar18,1,puVar21);
  if (iVar16 != 1) {
    return iVar16;
  }
  iVar18 = iVar18 + 1;
  iVar17 = iVar17 + -1;
LAB_01439588:
  if ((iVar17 == 0) || (iVar17 = FUN_01438224(param_1,iVar18,iVar17,1,puVar21,uVar7), iVar17 == 1))
  {
    FUN_0190b780(puVar21,uVar19,0x16cc);
    func_0x0005bcc8(local_8 + 0x18cc,0,0x134);
    iVar17 = FUN_01428450(param_1,iVar11 + iVar14,0xc,puVar21);
    if ((iVar17 == 1) &&
       ((uVar6 - 0xc == 0 ||
        (iVar17 = FUN_01438224(param_1,iVar11 + iVar14 + 0xc,uVar6 - 0xc,1,puVar21,uVar7),
        iVar17 == 1)))) {
      iVar11 = uVar6 + iVar14 + iVar11;
      local_8[0x200] = 3;
      puVar23 = local_8 + 0x201;
      do {
        puVar22 = puVar23 + 1;
        *puVar23 = 0;
        puVar23 = puVar22;
      } while (puVar22 != local_8 + 0x220);
      local_8[0x220] = 0x81;
      for (puVar23 = local_8 + 0x221; puVar23 != local_8 + 0x234; puVar23 = puVar23 + 1) {
        *puVar23 = 0;
      }
      local_8[0x234] = 2;
      local_8[0x235] = 0;
      local_8[0x236] = 0;
      local_8[0x237] = 0;
      local_8[0x238] = (char)uVar3;
      local_8[0x239] = (char)(uVar3 >> 8);
      local_8[0x23a] = (char)(uVar3 >> 0x10);
      local_8[0x23b] = (char)(uVar3 >> 0x18);
      local_8[0x23c] = 0;
      local_8[0x23d] = 0;
      local_8[0x23e] = 0;
      local_8[0x23f] = 0;
      local_8[0x240] = 0x82;
      for (lVar20 = 0x41; (int)lVar20 < 0x44; lVar20 = lVar20 + 1) {
        puVar21[lVar20] = 0;
      }
      local_8[0x244] = 0xd;
      local_8[0x245] = 0xd3;
      local_8[0x246] = 0x19;
      local_8[0x247] = 0xe6;
      for (lVar20 = 0x48; (int)lVar20 < 0x54; lVar20 = lVar20 + 1) {
        puVar21[lVar20] = 0;
      }
      local_8[0x254] = (char)uVar4 + '\x02';
      local_8[0x255] = (char)(uVar12 >> 8);
      local_8[0x256] = (char)(uVar12 >> 0x10);
      local_8[599] = (char)(uVar12 >> 0x18);
      local_8[600] = 0xcc;
      local_8[0x259] = 0x16;
      local_8[0x25a] = 0;
      local_8[0x25b] = 0;
      local_8[0x25c] = 0;
      local_8[0x25d] = 0;
      local_8[0x25e] = 0;
      local_8[0x25f] = 0;
      for (lVar20 = 0x60; (int)lVar20 < 0x200; lVar20 = lVar20 + 1) {
        puVar21[lVar20] = 0;
      }
      iVar17 = FUN_01428450(param_1,iVar11,1,puVar21);
      if ((iVar17 == 1) &&
         ((uVar6 - 1 == 0 ||
          (iVar17 = FUN_01438224(param_1,iVar11 + 1,uVar6 - 1,1,puVar21,uVar7), iVar17 == 1)))) {
        iVar17 = FUN_01428450(param_1,0,1,local_8);
      }
    }
  }
  return iVar17;
}


// === FUN_01439a30 @ 0x01439a30 (size=32) ===

undefined2 FUN_01439a30(undefined2 *param_1)

{
  return *param_1;
}


// === FUN_01439a50 @ 0x01439a50 (size=48) ===

undefined4 FUN_01439a50(undefined4 *param_1)

{
  return *param_1;
}


// === FUN_01439a80 @ 0x01439a80 (size=1044) ===

/* WARNING: Type propagation algorithm not settling */

int FUN_01439a80(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_210;
  uint local_20c;
  uint local_208;
  undefined1 auStack_200 [11];
  char local_1f5;
  char local_1f4;
  byte local_1f3;
  ushort local_1f2;
  byte local_1f0;
  ushort local_1ef;
  undefined2 local_1ed;
  undefined1 local_1eb;
  ushort local_1ea;
  undefined4 local_1e4;
  uint local_1e0;
  undefined4 local_1dc;
  undefined1 local_1d8;
  byte local_1d7;
  byte local_1d6;
  int local_1d4;
  ushort local_1d0;
  ushort local_1ce;
  undefined1 auStack_1ca [13];
  ushort local_1bd;
  byte local_1bb;
  byte local_1ba;
  short local_2;
  
  lVar1 = param_1 + 0x388;
  iVar6 = FUN_0143eff0(param_1,0,lVar1,0,0,0,0x200,auStack_200);
  if (iVar6 < 0) {
    return iVar6;
  }
  if (local_1f5 != '\0') {
    return -9;
  }
  if (local_1f4 != '\x02') {
    return -9;
  }
  if (local_1f3 == 0) {
    return -9;
  }
  uVar8 = (uint)local_1f3;
  if (1 < uVar8) {
    uVar7 = (uint)local_1f3;
    if ((local_1f3 & 1) != 0) {
      return -9;
    }
    while (uVar2 = (int)uVar7 / 2, 3 < (int)uVar7) {
      uVar7 = uVar2;
      if ((uVar2 & 1) != 0) {
        return -9;
      }
    }
  }
  if (local_1f2 == 0) {
    return -9;
  }
  if (1 < (local_1f0 - 1 & 0xff)) {
    return -9;
  }
  if (local_2 != -0x55ab) {
    return -9;
  }
  *(undefined4 *)(param_1 + 0x7d4) = local_1e4;
  *(uint *)(param_1 + 0x7d8) = (uint)local_1f2;
  *(uint *)(param_1 + 0x7dc) = (uint)local_1f0;
  *(uint *)(param_1 + 0x7e0) = (uint)local_1ea;
  if (local_1ea == 0) {
    *(undefined4 *)(param_1 + 0x7e0) = local_1dc;
  }
  uVar7 = (uint)local_1ef;
  *(uint *)(param_1 + 0x7e8) = uVar7;
  iVar6 = (uVar7 + 0x10) * 0x20;
  iVar4 = iVar6 + -1;
  iVar6 = iVar6 + 0x1fe;
  if (-1 < iVar4) {
    iVar6 = iVar4;
  }
  iVar6 = (uint)local_1f2 + (uint)local_1f0 * *(int *)(param_1 + 0x7e0) + (iVar6 >> 9);
  *(int *)(param_1 + 0x7f0) = iVar6;
  uVar2 = (uint)local_1ed;
  if ((local_1ed == 0) && (uVar2 = local_1e0, local_1e0 == 0)) {
    return -9;
  }
  uVar3 = uVar2 - iVar6;
  *(uint *)(param_1 + 0x7f4) = uVar3;
  *(undefined4 *)(param_1 + 0x7fc) = 0x200;
  *(uint *)(param_1 + 0x800) = uVar8;
  *(undefined1 *)(param_1 + 0x80c) = local_1eb;
  *(undefined8 *)(param_1 + 0x40c0) = 0xffffffff;
  uVar5 = 0;
  if (uVar8 != 0) {
    uVar5 = uVar3 / local_1f3;
  }
  if (0xfff4 < uVar5) {
    if (uVar7 != 0) {
      return -9;
    }
    iVar6 = FUN_01432cac(param_1);
    if ((iVar6 == 0) && (local_1d0 != 0xffff)) {
      iVar6 = FUN_0143eff0(param_1,0,lVar1,0,local_1d0,0x1e4,0xc,&local_210);
      if (iVar6 < 0) {
        return iVar6;
      }
      if ((local_210 == 0x61417272) && ((local_20c & local_208) != 0xffffffff)) {
        local_20c = 0xffffffff;
        local_208 = 0xffffffff;
        iVar6 = FUN_0143eff0(param_1,0,lVar1,1,local_1d0,0x1e8,8,&local_20c);
        if (iVar6 < 0) {
          return iVar6;
        }
        if (local_1ce != 0xffff) {
          iVar6 = FUN_0143eff0(param_1,0,lVar1,0,(uint)local_1d0 + (uint)local_1ce,0x1e4,0xc,
                               &local_210);
          if (iVar6 < 0) {
            return iVar6;
          }
          if (local_210 == 0x61417272) {
            local_20c = 0xffffffff;
            local_208 = 0xffffffff;
            iVar6 = FUN_0143eff0(param_1,0,lVar1,1,(uint)local_1d0 + (uint)local_1ce,0x1e8,8,
                                 &local_20c);
            if (iVar6 < 0) {
              return iVar6;
            }
          }
        }
      }
    }
    *(undefined4 *)(param_1 + 0x804) = 2;
    *(int *)(param_1 + 0x7ec) = local_1d4;
    *(int *)(param_1 + 0x7e4) =
         *(int *)(param_1 + 0x7f0) + (local_1d4 + -2) * *(int *)(param_1 + 0x800);
    *(uint *)(param_1 + 0x808) =
         (uint)local_1bb * 0x10000 + (uint)local_1ba * 0x1000000 + (uint)local_1bd;
    return 0;
  }
  if (local_1ea == 0) {
    return -9;
  }
  if (((char)local_1ed == '\0' && local_1ed._1_1_ == '\0') && uVar2 < 0x10000) {
    return -9;
  }
  if (uVar7 == 0) {
    return -9;
  }
  iVar6 = FUN_0190cedc(auStack_1ca,s_FAT16_0191fbd0,5);
  if (iVar6 == 0) {
    if (uVar5 < 0xff5) {
      return -9;
    }
    *(undefined4 *)(param_1 + 0x804) = 0;
  }
  else {
    iVar6 = FUN_0190cedc(auStack_1ca,s_FAT12_0191fbe0,5);
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 0x804) = 1;
    }
    else {
      *(uint *)(param_1 + 0x804) = (uint)(uVar5 < 0xff5);
    }
  }
  *(undefined4 *)(param_1 + 0x7ec) = 0;
  *(int *)(param_1 + 0x7e4) =
       *(int *)(param_1 + 0x7d8) + *(int *)(param_1 + 0x7e0) * *(int *)(param_1 + 0x7dc);
  *(uint *)(param_1 + 0x808) =
       (uint)local_1d7 * 0x10000 + (uint)local_1d6 * 0x1000000 +
       (uint)CONCAT11(local_1d8,local_1dc._3_1_);
  return 0;
}


// === FUN_01439e94 @ 0x01439e94 (size=52) ===

void FUN_01439e94(long param_1)

{
  func_0x0005bcc8(param_1 + 0x7d4,0,0x44);
  *(undefined4 *)(param_1 + 0x804) = 0xffffffff;
  return;
}


// === FUN_01439ec8 @ 0x01439ec8 (size=936) ===

ulong FUN_01439ec8(long param_1)

{
  long lVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  long lVar10;
  undefined1 uStack_59;
  ulong local_58;
  uint local_50 [2];
  undefined1 local_48;
  ulong local_40;
  ulong local_38;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  undefined2 local_14;
  int local_10;
  byte local_c;
  undefined2 local_a;
  char local_8;
  
  lVar1 = param_1 + 0x388;
  FUN_0143f7ec(param_1,0,lVar1);
  lVar10 = *(long *)(param_1 + 8);
  iVar3 = FUN_0143eff0(param_1,0,lVar1,0,0,0,0x1800,lVar10);
  if (-1 < iVar3) {
    uVar4 = FUN_01439a50(lVar10 + 0x1600);
    lVar7 = 0;
    uVar5 = 0;
    do {
      iVar3 = (int)lVar7;
      if (iVar3 != 0x70 && (iVar3 != 0x6a && iVar3 != 0x6b)) {
        uVar5 = (uint)*(byte *)(lVar10 + lVar7) + (uVar5 >> 1 | uVar5 << 0x1f);
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x71);
    pbVar8 = (byte *)(lVar10 + 0x71);
    do {
      pbVar9 = pbVar8 + 1;
      uVar5 = (uint)*pbVar8 + (uVar5 >> 1 | uVar5 << 0x1f);
      pbVar8 = pbVar9;
    } while ((byte *)(lVar10 + 0x1600) != pbVar9);
    if (uVar4 == uVar5) {
      FUN_0190b780(local_50,lVar10 + 3,8);
      local_48 = 0;
      local_58 = 0;
      lVar7 = 1;
      do {
        *(undefined1 *)((long)local_50 + lVar7 + -9) = *(undefined1 *)(lVar10 + 0x3f + lVar7);
        lVar7 = lVar7 + 1;
      } while (lVar7 != 9);
      local_40 = local_58;
      local_58 = 0;
      lVar7 = 1;
      do {
        *(undefined1 *)((long)local_50 + lVar7 + -9) = *(undefined1 *)(lVar10 + 0x47 + lVar7);
        lVar7 = lVar7 + 1;
      } while (lVar7 != 9);
      local_38 = local_58;
      local_30 = FUN_01439a50(lVar10 + 0x50);
      local_2c = FUN_01439a50(lVar10 + 0x54);
      local_28 = FUN_01439a50(lVar10 + 0x58);
      local_24 = FUN_01439a50(lVar10 + 0x5c);
      local_20 = FUN_01439a50(lVar10 + 0x60);
      local_1c = FUN_01439a50(lVar10 + 100);
      local_18 = FUN_01439a30(lVar10 + 0x68);
      local_18 = local_18 & 0xffff;
      local_14 = FUN_01439a30(lVar10 + 0x6a);
      if ((*(char *)(lVar10 + 0x6c) == '\t') && (*(byte *)(lVar10 + 0x6d) < 0x11)) {
        local_10 = (int)(1L << ((ulong)*(byte *)(lVar10 + 0x6d) & 0x3f));
        local_c = *(byte *)(lVar10 + 0x6e);
        local_a = FUN_01439a30(lVar10 + 0x6f);
        local_8 = *(char *)(lVar10 + 0x70);
        iVar3 = func_0x0005be70(local_50,s_EXFAT_0191fbf0,8);
        if ((iVar3 == 0) &&
           ((sVar2 = FUN_01439a30(lVar10 + 0x1fe), sVar2 == -0x55ab && (local_38 < 0x100000000)))) {
          iVar3 = FUN_01432cac(param_1);
          if ((iVar3 == 0) && (local_8 != -1)) {
            local_58 = CONCAT71(local_58._1_7_,0xff);
            uVar6 = FUN_0143eff0(param_1,0,lVar1,1,0,0x70,1,&local_58);
            if (((int)uVar6 < 0) ||
               (uVar6 = FUN_0143eff0(param_1,0,lVar1,1,0xc,0x70,1,&local_58), (int)uVar6 < 0)) {
              if (0 < (int)uVar6) {
                return uVar6;
              }
              goto LAB_0143a254;
            }
          }
          *(int *)(param_1 + 0x7d4) = (int)local_40;
          *(undefined4 *)(param_1 + 0x7d8) = local_30;
          *(uint *)(param_1 + 0x7dc) = (uint)local_c;
          *(undefined4 *)(param_1 + 0x7e0) = local_2c;
          *(int *)(param_1 + 0x7e4) = local_28 + (local_20 + -2) * local_10;
          *(undefined4 *)(param_1 + 0x7e8) = 0;
          *(int *)(param_1 + 0x7f0) = local_28;
          *(int *)(param_1 + 0x7f4) = local_24 * local_10;
          *(undefined4 *)(param_1 + 0x7fc) = 0x200;
          *(int *)(param_1 + 0x800) = local_10;
          *(undefined4 *)(param_1 + 0x804) = 3;
          *(int *)(param_1 + 0x7ec) = local_20;
          *(undefined4 *)(param_1 + 0x808) = local_1c;
          *(undefined1 *)(param_1 + 0x80c) = 0xf8;
          *(undefined8 *)(param_1 + 0x40c0) = 0x1ffffffffff;
          goto LAB_0143a160;
        }
      }
    }
  }
LAB_0143a254:
  uVar6 = FUN_01439a80(param_1);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
LAB_0143a160:
  uVar6 = FUN_0143f874(param_1,0,lVar1,0);
  if (-1 < (int)uVar6) {
    FUN_0143f7ec(param_1,1,param_1 + 0x418);
    FUN_0143f7ec(param_1,2,param_1 + 0x4a8);
    FUN_0143f7ec(param_1,3,param_1 + 0x538);
    local_50[0] = 0;
    uVar5 = FUN_0143fbbc(param_1,0,1,&local_58,local_50);
    if ((-1 < (int)uVar5) &&
       (uVar5 = 0xfffffff7, (uint)*(byte *)(param_1 + 0x80c) == (local_50[0] & 0xff))) {
      uVar5 = 0;
    }
    if (0 < (int)uVar5) {
      uVar5 = 0;
    }
    uVar6 = (ulong)uVar5;
  }
  return uVar6;
}


// === FUN_0143a28c @ 0x0143a28c (size=64) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0143a28c(void)

{
  if (_DAT_021b1a40 != 0) {
    FUN_014250ec();
    _DAT_021b1a40 = 0;
  }
  if (_DAT_021b1a48 != 0) {
    FUN_014250ec();
    _DAT_021b1a48 = 0;
  }
  return;
}


// === FUN_0143a2cc @ 0x0143a2cc (size=32) ===

void FUN_0143a2cc(ulong param_1)

{
  FUN_014250a8(*(undefined8 *)(&DAT_021b1a40 + (param_1 & 0xffffffff) * 8));
  return;
}


// === FUN_0143a2ec @ 0x0143a2ec (size=32) ===

void FUN_0143a2ec(ulong param_1)

{
  FUN_014250cc(*(undefined8 *)(&DAT_021b1a40 + (param_1 & 0xffffffff) * 8));
  return;
}


// === FUN_0143a30c @ 0x0143a30c (size=220) ===

long FUN_0143a30c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0xe) {
    iVar1 = 3;
  }
  else if (param_1 < 0xf) {
    if (param_1 == 0xb) {
      iVar1 = 0;
    }
    else {
      iVar1 = (param_1 != 0xc) + 1;
      if (param_1 < 0xc) {
        if (param_1 < 3) {
          if (param_1 < 1) {
            return 0;
          }
          iVar1 = 3;
        }
        else {
          iVar1 = 3;
          if (param_1 != 7) {
            return 0;
          }
        }
      }
    }
  }
  else if (param_1 == 0x14) {
    iVar1 = 3;
  }
  else if (param_1 < 0x15) {
    if (param_1 - 0x11U < 2) {
      iVar1 = 3;
    }
    else {
      iVar1 = 3;
      if (param_1 != 0xf) {
        return 0;
      }
    }
  }
  else {
    if (2 < param_1 - 0x16U) {
      return 0;
    }
    iVar1 = 3;
  }
  return (long)iVar1 * 0x40c8 + 0x21b1a50;
}


// === FUN_0143a3e8 @ 0x0143a3e8 (size=12) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0143a3e8(void)

{
  return _DAT_021b1838;
}


// === FUN_0143a3f4 @ 0x0143a3f4 (size=68) ===

undefined8 FUN_0143a3f4(undefined8 param_1,undefined8 *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_0143a30c();
  if (lVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    *param_2 = *(undefined8 *)(lVar1 + 8);
    *param_3 = 0x8000;
    uVar2 = 0;
  }
  return uVar2;
}


// === FUN_0143a438 @ 0x0143a438 (size=260) ===

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0143a438(long param_1,ulong param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 local_10 [4];
  
  local_10[0] = 0xb;
  local_10[1] = 0xc;
  local_10[2] = 0xd;
  if (param_2 < 0x54600) {
    uVar3 = 0xfffffffd;
  }
  else {
    _DAT_021b1838 = param_1;
    _DAT_021b1a40 = FUN_01425088();
    if ((_DAT_021b1a40 != 0) && (_DAT_021b1a48 = FUN_01425088(), _DAT_021b1a48 != 0)) {
      lVar4 = param_1 + 0x3c600;
      lVar5 = param_1 + 0x2a000;
      puVar6 = local_10;
      do {
        uVar1 = *puVar6;
        puVar2 = (undefined4 *)FUN_0143a30c(uVar1);
        *puVar2 = uVar1;
        *(long *)(puVar2 + 2) = lVar4;
        FUN_0143fab4(puVar2,lVar5);
        FUN_01439e94(puVar2);
        *(undefined8 *)(puVar2 + 0x572) = 0;
        *(undefined8 *)(puVar2 + 0x574) = 0;
        *(undefined **)(puVar2 + 0xf16) = &DAT_01eece38;
        lVar4 = lVar4 + 0x8000;
        lVar5 = lVar5 + 0x6200;
        puVar6 = puVar6 + 1;
      } while (lVar4 != param_1 + 0x54600);
      return 0;
    }
    FUN_0143a28c();
    uVar3 = 0xfffffff6;
  }
  return uVar3;
}


// === FUN_0143a53c @ 0x0143a53c (size=20) ===

void FUN_0143a53c(void)

{
  FUN_0143a28c();
  return;
}


// === FUN_0143a550 @ 0x0143a550 (size=240) ===

void FUN_0143a550(undefined4 *param_1)

{
  int iVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_01429cf0();
  FUN_0143040c(param_1);
  FUN_01439e94(param_1);
  FUN_0142eda8(param_1);
  FUN_0142f024(param_1);
  FUN_0142518c(param_1);
  FUN_0142d85c(param_1);
  param_1[0xf13] = 1;
  param_1[0xf14] = 0;
  *(undefined **)(param_1 + 0xf16) = &DAT_01eece38;
  iVar1 = FUN_01428424(*param_1,&local_28);
  if (iVar1 == 1) {
    *(undefined8 *)(param_1 + 0xf20) = local_28;
    *(undefined8 *)(param_1 + 0xf22) = local_20;
    *(undefined8 *)(param_1 + 0xf24) = local_18;
    *(undefined8 *)(param_1 + 0xf26) = local_10;
    *(undefined8 *)(param_1 + 0xf28) = local_8;
  }
  else {
    *(undefined1 **)(param_1 + 0xf20) = &LAB_0143a270;
    *(undefined1 **)(param_1 + 0xf22) = &LAB_0143a278;
    *(undefined **)(param_1 + 0xf24) = &DAT_0143a280;
    *(undefined **)(param_1 + 0xf26) = &DAT_0143a284;
    *(undefined **)(param_1 + 0xf28) = &DAT_0143a288;
  }
  *(undefined8 *)(param_1 + 0xf18) = 0;
  *(undefined8 *)(param_1 + 0xf2a) = 0;
  *(undefined8 *)(param_1 + 0x1030) = 0;
  return;
}


// === FUN_0143a658 @ 0x0143a658 (size=16) ===

ulong FUN_0143a658(ulong param_1)

{
  if (0xffffffff < param_1) {
    param_1 = 0xffffffff;
  }
  return param_1;
}


// === FUN_0143a668 @ 0x0143a668 (size=12) ===

ulong FUN_0143a668(long param_1,ulong param_2)

{
  return param_2 & 0xffffffff | param_1 << 0x20;
}


// === FUN_0143a674 @ 0x0143a674 (size=160) ===

undefined8 FUN_0143a674(ushort *param_1,ushort *param_2,short *param_3)

{
  func_0x0005bcc8(param_3,0,10);
  if (param_1 != (ushort *)0x0) {
    *param_3 = (*param_1 >> 9) + 0x7bc;
    *(byte *)(param_3 + 1) = (byte)(*param_1 >> 5) & 0xf;
    *(byte *)((long)param_3 + 3) = (byte)*param_1 & 0x1f;
  }
  if (param_2 != (ushort *)0x0) {
    *(byte *)(param_3 + 2) = (byte)(*param_2 >> 0xb);
    *(byte *)((long)param_3 + 5) = (byte)(*param_2 >> 5) & 0x3f;
    *(byte *)(param_3 + 3) = ((byte)*param_2 & 0x1f) << 1;
    *(undefined1 *)((long)param_3 + 7) = 0;
    *(undefined1 *)(param_3 + 4) = 0;
    *(undefined1 *)((long)param_3 + 9) = 0;
  }
  return 0;
}


// === FUN_0143a714 @ 0x0143a714 (size=76) ===

undefined8 FUN_0143a714(short *param_1,ushort *param_2,ushort *param_3)

{
  if (param_2 != (ushort *)0x0) {
    *param_2 = (ushort)*(byte *)((long)param_1 + 3) | (ushort)*(byte *)(param_1 + 1) << 5 |
               (*param_1 + -0x7bc) * 0x200;
  }
  if (param_3 != (ushort *)0x0) {
    *param_3 = (ushort)*(byte *)((long)param_1 + 5) << 5 | (ushort)*(byte *)(param_1 + 2) << 0xb |
               (ushort)(*(byte *)(param_1 + 3) >> 1);
  }
  return 0;
}


// === FUN_0143a760 @ 0x0143a760 (size=456) ===

void FUN_0143a760(uint *param_1,short *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = DAT_01917000;
  uStack_28 = DAT_01917008;
  local_20 = DAT_01917010;
  uStack_18 = DAT_01917018;
  local_10 = DAT_01917020;
  uStack_8 = DAT_01917028;
  uVar1 = *param_1 + 0xed315a00;
  if (*param_1 < 0x12cea600) {
    uVar1 = 0;
  }
  uVar2 = 0;
  uVar5 = 0;
  while( true ) {
    uVar3 = uVar2 + 0x1e13380;
    iVar4 = (int)uVar5;
    uVar2 = uVar2 + 0x1e28500;
    if ((uVar5 & 3) != 0) {
      uVar2 = uVar3;
    }
    if (uVar1 < uVar2) break;
    uVar5 = (ulong)(iVar4 + 1U & 0xffff);
  }
  if (((uVar5 & 3) == 0) &&
     (((iVar4 + (int)(uVar5 / 100) * -100 & 0xffffU) != 0 ||
      ((iVar4 + (int)(uVar5 / 400) * -400 & 0xffffU) == 0)))) {
    uVar2 = uVar2 + 0xfe1d7b00;
    local_30 = CONCAT44(0x1d,(int)DAT_01917000);
  }
  else {
    uVar2 = uVar2 + 0xfe1ecc80;
  }
  if (uVar1 < uVar2) {
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    do {
      uVar2 = uVar2 + *(int *)((long)&local_30 + (long)(int)(uVar3 - 1) * 4) * 0x15180;
      uVar3 = uVar3 + 1 & 0xffff;
    } while (uVar2 <= uVar1);
  }
  uVar3 = uVar3 - 1 & 0xffff;
  uVar2 = (uVar1 - uVar2) + *(int *)((long)&local_30 + (long)(int)(uVar3 - 1) * 4) * 0x15180;
  uVar1 = uVar2 / 0x15180 + 1 & 0xffff;
  uVar2 = uVar2 + (uVar1 - 1) * -0x15180;
  uVar6 = uVar2 / 0xe10;
  uVar2 = uVar2 + (uVar6 & 0xffff) * -0xe10;
  *param_2 = (short)uVar5 + 0x7bc;
  *(char *)(param_2 + 1) = (char)uVar3;
  *(char *)((long)param_2 + 3) = (char)uVar1;
  *(char *)(param_2 + 2) = (char)uVar6;
  *(char *)((long)param_2 + 5) = (char)((ulong)uVar2 / 0x3c);
  *(char *)(param_2 + 3) = (char)(uVar2 % 0x3c);
  *(undefined1 *)((long)param_2 + 7) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined1 *)((long)param_2 + 9) = 0;
  return;
}


// === FUN_0143a928 @ 0x0143a928 (size=72) ===

void FUN_0143a928(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_10 [16];
  
  if (param_1 == 0) {
    FUN_0142842c(auStack_10);
  }
  else {
    FUN_0143a760(param_1,auStack_10);
  }
  FUN_0143a714(auStack_10,param_2,param_3);
  return;
}


// === FUN_0143a970 @ 0x0143a970 (size=12) ===

void FUN_0143a970(long param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x3c44) = param_2;
  *(undefined4 *)(param_1 + 0x3c48) = param_3;
  return;
}


// === FUN_0143a97c @ 0x0143a97c (size=16) ===

void FUN_0143a97c(long param_1)

{
  *(undefined4 *)(param_1 + 0x3c44) = 1;
  *(undefined4 *)(param_1 + 0x3c48) = 0;
  return;
}


// === FUN_0143a98c @ 0x0143a98c (size=32) ===

undefined4 FUN_0143a98c(long param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3c44) == 1 || *(int *)(param_1 + 0x3c44) != param_2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x3c48);
  }
  return uVar1;
}


// === FUN_0143a9ac @ 0x0143a9ac (size=216) ===

undefined8 FUN_0143a9ac(undefined4 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  switch(param_2) {
  case 0:
  case 1:
    *param_1 = 0;
    uVar1 = 0;
    break;
  case 0xffffffce:
    *param_1 = 4;
    uVar1 = 0xffffffff;
    break;
  default:
    *param_1 = 8;
    uVar1 = 0xffffffff;
    break;
  case 0xffffffe0:
    *param_1 = 0x40;
    uVar1 = 0xffffffff;
    break;
  case 0xffffffe5:
    *param_1 = 0x80;
    uVar1 = 0xffffffff;
    break;
  case 0xffffffe6:
  case 0xffffffe7:
  case 0xffffffe8:
  case 0xffffffea:
  case 0xffffffec:
  case 0xffffffed:
  case 0xffffffef:
  case 0xfffffff1:
  case 0xfffffff3:
  case 0xfffffff6:
  case 0xfffffff8:
  case 0xfffffffb:
  case 0xfffffffd:
  case 0xfffffffe:
    *param_1 = 8;
    uVar1 = 0xffffffff;
    break;
  case 0xffffffe9:
  case 0xffffffeb:
  case 0xfffffff0:
  case 0xfffffff5:
  case 0xfffffff7:
    *param_1 = 0x10;
    uVar1 = 0xffffffff;
    break;
  case 0xffffffee:
    *param_1 = 0x18;
    uVar1 = 0xffffffff;
    break;
  case 0xfffffff2:
    *param_1 = 0x20;
    uVar1 = 0xffffffff;
    break;
  case 0xfffffff4:
  case 0xfffffff9:
  case 0xfffffffa:
    *param_1 = 2;
    uVar1 = 0xffffffff;
    break;
  case 0xfffffffc:
    *param_1 = 1;
    uVar1 = 0xffffffff;
  }
  param_1[1] = param_2;
  return uVar1;
}


// === FUN_0143aa84 @ 0x0143aa84 (size=1352) ===

int FUN_0143aa84(undefined4 param_1,ushort *param_2,long *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  short *psVar9;
  ushort *puVar10;
  int iVar11;
  undefined1 auStack_210 [4];
  undefined1 auStack_20c [524];
  
  if (3 < param_4 - 1U) {
    return -1;
  }
  psVar9 = (short *)*param_3;
  if ((char)*psVar9 == '\0') {
    bVar7 = *(byte *)((long)param_3 + 9);
    if ((bVar7 < 4) || (*psVar9 == 0)) {
      if (param_4 - 2U < 2) {
        FUN_01430ba0(param_1,auStack_210);
        if (param_4 == 2) {
          FUN_014409e4(param_2,auStack_20c);
        }
        else {
          FUN_014409e4(param_2,auStack_210);
        }
        return param_4;
      }
      if (param_4 == 1) {
        *param_2 = 0;
        return 1;
      }
      return -1;
    }
    if (param_4 == 4) {
LAB_0143ac20:
      if (bVar7 == 5) goto LAB_0143ad64;
      if (bVar7 != 6) {
        return -1;
      }
      goto LAB_0143ac30;
    }
    bVar7 = *(byte *)((long)param_3 + 9);
LAB_0143ab8c:
    if (bVar7 == 3) {
      if (param_4 == 1) {
        return -1;
      }
      if (param_4 == 2) {
        uVar4 = FUN_0190ccc0(psVar9 + 1);
        if (uVar4 < 0x105) {
          FUN_014406e8(param_2,*param_3 + 2);
          return 2;
        }
        return -1;
      }
      if (param_4 != 3) {
        return param_4;
      }
LAB_0143abf8:
      uVar4 = FUN_0190ccc0(psVar9);
      if (uVar4 < 0x105) {
        FUN_014406e8(param_2,*param_3);
        return 3;
      }
      return -1;
    }
  }
  else {
    if (param_4 != 4) {
      bVar7 = *(byte *)((long)param_3 + 9);
      if (bVar7 == 2) {
        if (param_4 == 1) {
          return -1;
        }
        if (param_4 == 2) {
          uVar4 = FUN_0190ccc0(psVar9);
          if (uVar4 < 0x105) {
            FUN_014406e8(param_2,*param_3);
            return 2;
          }
          return -1;
        }
        if (param_4 != 3) {
          return param_4;
        }
LAB_0143aca0:
        lVar3 = FUN_0190ccc0(psVar9);
        if (lVar3 + 2U < 0x105) {
          *param_2 = (short)param_1 + 0x41;
          param_2[1] = 0x3a;
          FUN_014406e8(param_2 + 2,*param_3);
          return 3;
        }
        return -1;
      }
      goto LAB_0143ab8c;
    }
    bVar7 = *(byte *)((long)param_3 + 9);
    param_4 = 1;
    if (bVar7 < 2) goto LAB_0143ab8c;
    if (1 < (byte)(bVar7 - 2)) goto LAB_0143ac20;
    bVar7 = *(byte *)((long)param_3 + 9);
    if (bVar7 == 2) goto LAB_0143aca0;
    param_4 = 3;
    if (bVar7 == 3) goto LAB_0143abf8;
  }
  if (bVar7 == 1) {
    if (param_4 != 1) {
      return -1;
    }
    uVar4 = FUN_0190ccc0(psVar9);
    if (uVar4 < 0x105) {
      FUN_014406e8(param_2,*param_3);
      return 1;
    }
    return -1;
  }
  if (bVar7 == 5) {
    if (param_4 != 1) {
      return -1;
    }
LAB_0143ad64:
    uVar4 = FUN_01440760(psVar9);
    if (uVar4 < 0x105) {
      FUN_014409e4(param_2,*param_3);
      return 1;
    }
    return -1;
  }
  if (bVar7 != 6) {
    iVar11 = 0x104;
    if (param_4 - 2U < 2) {
      FUN_01430ba0(param_1,auStack_210);
      iVar1 = FUN_01440760(auStack_210);
      if (param_4 == 2) {
        FUN_014409e4(param_2,auStack_20c);
        iVar11 = 0x106 - iVar1;
      }
      else {
        FUN_014409e4(param_2,auStack_210);
        iVar11 = 0x104 - iVar1;
      }
      iVar2 = FUN_01440760(param_2);
      puVar10 = param_2 + iVar2;
      param_2 = puVar10;
      if (3 < iVar1) {
        iVar11 = iVar11 + -1;
        if (iVar11 < 0) {
          return -1;
        }
        param_2 = puVar10 + 1;
        *puVar10 = 0x5c;
      }
    }
    pbVar8 = (byte *)*param_3;
    pbVar6 = pbVar8 + 8;
    pbVar5 = pbVar8;
    do {
      bVar7 = *pbVar5;
      if (bVar7 == 0) goto LAB_0143aee4;
      puVar10 = param_2;
      if (bVar7 != 0x20) {
        iVar11 = iVar11 + -1;
        if (iVar11 < 0) {
          return -1;
        }
        puVar10 = param_2 + 1;
        *param_2 = (ushort)bVar7;
      }
      pbVar5 = pbVar5 + 1;
      param_2 = puVar10;
    } while (pbVar6 != pbVar5);
    if ((pbVar8[8] & 0xdf) != 0) {
      *puVar10 = 0x2e;
      iVar11 = iVar11 + -1;
      if (iVar11 < 0) {
        return -1;
      }
      puVar10 = puVar10 + 1;
      do {
        bVar7 = *pbVar6;
        param_2 = puVar10;
        if (bVar7 == 0) break;
        if (bVar7 != 0x20) {
          iVar11 = iVar11 + -1;
          if (iVar11 < 0) {
            return -1;
          }
          param_2 = puVar10 + 1;
          *puVar10 = (ushort)bVar7;
        }
        pbVar6 = pbVar6 + 1;
        puVar10 = param_2;
      } while (pbVar8 + 0xb != pbVar6);
    }
LAB_0143aee4:
    *param_2 = 0;
    return param_4;
  }
  if (param_4 == 2) {
    uVar4 = FUN_01440760(psVar9);
    if (uVar4 < 0x105) {
      FUN_014409e4(param_2,*param_3);
      return 2;
    }
    return -1;
  }
  if (param_4 != 3) {
    return -1;
  }
LAB_0143ac30:
  lVar3 = FUN_01440760(psVar9);
  if (lVar3 + 2U < 0x105) {
    *param_2 = (short)param_1 + 0x41;
    param_2[1] = 0x3a;
    FUN_014409e4(param_2 + 2,*param_3);
    iVar11 = 3;
  }
  else {
    iVar11 = -1;
  }
  return iVar11;
}


// === FUN_0143afcc @ 0x0143afcc (size=28) ===

void FUN_0143afcc(undefined8 *param_1)

{
  FUN_0143a438(*param_1,param_1[1]);
  return;
}


// === FUN_0143afe8 @ 0x0143afe8 (size=20) ===

void FUN_0143afe8(void)

{
  FUN_0143a53c();
  return;
}


// === FUN_0143affc @ 0x0143affc (size=180) ===

void FUN_0143affc(undefined4 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  uint local_8;
  int local_4;
  
  iVar1 = FUN_01432ccc();
  if ((-1 < iVar1 || iVar1 == -0xe) && (iVar1 = 1, param_3 != (undefined8 *)0x0)) {
    local_8 = 0;
    local_4 = 0;
    iVar1 = FUN_0143276c(param_1,0x18,&local_8);
    if ((-1 < iVar1) && (iVar1 = FUN_0143276c(param_1,0x16,&local_4), -1 < iVar1)) {
      *(int *)*param_3 = local_4 << (ulong)(local_8 & 0x1f);
      *(short *)param_3[1] = (short)(1L << ((ulong)local_8 & 0x3f));
    }
  }
  FUN_0143a9ac(param_5,iVar1);
  return;
}


// === FUN_0143b0dc @ 0x0143b0dc (size=56) ===

int FUN_0143b0dc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_x3;
  
  iVar1 = FUN_01430c1c();
  in_x3[1] = iVar1;
  uVar2 = 8;
  if (iVar1 >= 0) {
    uVar2 = 0;
  }
  *in_x3 = uVar2;
  return -(uint)(iVar1 < 0);
}


// === FUN_0143b114 @ 0x0143b114 (size=172) ===

undefined8 FUN_0143b114(ulong param_1,undefined8 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint local_8;
  int local_4;
  
  FUN_014329f8(param_1,5,0);
  if (param_2 != (undefined8 *)0x0) {
    local_8 = 0;
    local_4 = 0;
    iVar1 = FUN_0143276c(param_1 & 0xffffffff,0x18,&local_8);
    if ((iVar1 < 0) || (iVar1 = FUN_0143276c(param_1 & 0xffffffff,0x16,&local_4), iVar1 < 0)) {
      uVar2 = FUN_0143a9ac(param_3,iVar1);
      return uVar2;
    }
    *(int *)*param_2 = local_4 << (ulong)(local_8 & 0x1f);
    *(short *)param_2[1] = (short)(1L << ((ulong)local_8 & 0x3f));
  }
  *param_3 = 0;
  return 0;
}


// === FUN_0143b1c0 @ 0x0143b1c0 (size=48) ===

void FUN_0143b1c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_014350dc(param_1,param_2,0);
  FUN_0143a9ac(param_4,uVar1);
  return;
}


// === FUN_0143b1f0 @ 0x0143b1f0 (size=44) ===

void FUN_0143b1f0(void)

{
  undefined4 uVar1;
  undefined8 in_x3;
  
  uVar1 = FUN_014322c8();
  FUN_0143a9ac(in_x3,uVar1);
  return;
}


// === FUN_0143b21c @ 0x0143b21c (size=92) ===

undefined8 FUN_0143b21c(undefined8 param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_0143276c(param_1,0xf,param_2);
  if (iVar1 < 0) {
    uVar2 = FUN_0143a9ac(param_3,iVar1);
  }
  else {
    *param_2 = *param_2 >> 1;
    *param_3 = 0;
    param_3[1] = 1;
    uVar2 = 0;
  }
  return uVar2;
}


// === FUN_0143b2f4 @ 0x0143b2f4 (size=60) ===

void FUN_0143b2f4(undefined8 param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  uint local_4;
  
  local_4 = param_2 & 0xff;
  uVar1 = FUN_014329f8(param_1,4,&local_4);
  FUN_0143a9ac(param_3,uVar1);
  return;
}


// === FUN_0143b330 @ 0x0143b330 (size=72) ===

void FUN_0143b330(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  FUN_01430bf4();
  uVar1 = FUN_014382cc(param_1,param_2);
  FUN_0143a9ac(param_3,uVar1);
  return;
}


// === FUN_0143b378 @ 0x0143b378 (size=160) ===

void FUN_0143b378(uint *param_1,undefined4 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14 [4];
  undefined4 local_4;
  
  uVar1 = *param_1;
  uVar3 = 8;
  local_14[0] = param_2;
  if (0 < (int)uVar1) {
    if ((uVar1 >> 0x10 & 1) == 0) {
      if ((uVar1 >> 0x11 & 1) == 0) {
        uVar3 = FUN_01430da8(uVar1,local_14);
      }
      else {
        local_4 = 0xffffffff;
        iVar2 = FUN_01432b2c(uVar1 - 0x20000,5,&local_4);
        uVar3 = 0xfffffffd;
        if (-1 < iVar2) {
          uVar3 = FUN_01430c54(local_4,uVar1 - 0x20000,local_14);
        }
      }
    }
    else {
      uVar3 = FUN_01430c54(uVar1 - 0x10000,0,local_14);
    }
  }
  FUN_0143a9ac(param_3,uVar3);
  return;
}


// === FUN_0143b418 @ 0x0143b418 (size=172) ===

void FUN_0143b418(uint *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14 [4];
  undefined4 local_4;
  
  uVar1 = *param_1;
  if ((int)uVar1 < 0) {
    *param_3 = 8;
    param_3[1] = 0xffffffff;
  }
  else {
    local_14[0] = param_2;
    if ((uVar1 >> 0x10 & 1) == 0) {
      if ((uVar1 >> 0x11 & 1) == 0) {
        uVar3 = FUN_01430f48(uVar1,local_14);
      }
      else {
        local_4 = 0xffffffff;
        iVar2 = FUN_01432b2c(uVar1 - 0x20000,5,&local_4);
        uVar3 = 0xfffffffd;
        if (-1 < iVar2) {
          uVar3 = FUN_01430e48(local_4,uVar1 - 0x20000,local_14);
        }
      }
    }
    else {
      uVar3 = FUN_01430e48(uVar1 - 0x10000,0,local_14);
    }
    FUN_0143a9ac(param_3,uVar3);
  }
  return;
}


// === FUN_0143b4c4 @ 0x0143b4c4 (size=136) ===

void FUN_0143b4c4(undefined8 param_1,long param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int local_240;
  undefined4 local_23c;
  undefined1 auStack_210 [528];
  
  iVar1 = FUN_0143aa84(param_1,auStack_210,param_2,4);
  if (iVar1 < 0) {
    *param_4 = 8;
    param_4[1] = 0xffffffff;
  }
  else {
    if (*(int *)(param_2 + 0xc) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      local_23c = *(undefined4 *)(param_2 + 0x10);
      piVar2 = &local_240;
      local_240 = *(int *)(param_2 + 0xc);
    }
    iVar1 = FUN_01433da4(auStack_210,piVar2);
    if (-1 < iVar1) {
      iVar1 = 1;
    }
    FUN_0143a9ac(param_4,iVar1);
  }
  return;
}


// === FUN_0143b54c @ 0x0143b54c (size=112) ===

void FUN_0143b54c(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  *(undefined8 *)(param_1 + 4) = 0;
  iVar2 = FUN_01430fdc(uVar1,param_2,param_3,0);
  if (-1 < iVar2) {
    *(long *)(param_1 + 4) = (long)iVar2;
    FUN_01431904(uVar1,1,0,param_1 + 2);
    iVar2 = 1;
  }
  FUN_0143a9ac(param_4,iVar2);
  return;
}


// === FUN_0143b5bc @ 0x0143b5bc (size=100) ===

void FUN_0143b5bc(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
  *(undefined8 *)(param_1 + 4) = 0;
  iVar1 = FUN_01431740(*param_1,param_2,param_3,0);
  if (-1 < iVar1) {
    *(long *)(param_1 + 4) = (long)iVar1;
    FUN_01431904(*param_1,1,0,param_1 + 2);
    iVar1 = 1;
  }
  FUN_0143a9ac(param_4,iVar1);
  return;
}


// === FUN_0143b6ac @ 0x0143b6ac (size=44) ===

void FUN_0143b6ac(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_01431220();
  FUN_0143a9ac(param_3,uVar1);
  return;
}


// === FUN_0143b6d8 @ 0x0143b6d8 (size=112) ===

void FUN_0143b6d8(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 local_8;
  
  uVar1 = *param_1;
  iVar2 = FUN_01430fdc(uVar1,param_2,param_3,1);
  if (-1 < iVar2) {
    local_8 = 0;
    FUN_01431904(uVar1,1,0,&local_8);
    *(undefined8 *)(param_1 + 2) = local_8;
    iVar2 = 1;
  }
  FUN_0143a9ac(param_4,iVar2);
  return;
}


// === FUN_0143b7b4 @ 0x0143b7b4 (size=148) ===

void FUN_0143b7b4(undefined4 *param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  if (param_3 == 1) {
    iVar2 = FUN_01431904(uVar1,1,param_2,param_1 + 2);
  }
  else if (param_3 == 2) {
    iVar2 = FUN_01431904(uVar1,2,param_2,param_1 + 2);
  }
  else {
    iVar2 = -3;
    if (param_3 != 0) goto LAB_0143b804;
    iVar2 = FUN_01431904(uVar1,0,param_2,param_1 + 2);
  }
  if (-1 < iVar2) {
    iVar2 = 1;
  }
LAB_0143b804:
  FUN_0143a9ac(param_4,iVar2);
  return;
}


// === FUN_0143b848 @ 0x0143b848 (size=44) ===

void FUN_0143b848(long param_1,char param_2,undefined8 param_3)

{
  if (param_2 == '\0') {
    *(ulong *)(param_1 + 8) = (ulong)*(uint *)(param_1 + 8);
  }
  FUN_0143b7b4(param_1,*(undefined8 *)(param_1 + 8),param_2,param_3);
  return;
}


// === FUN_0143b874 @ 0x0143b874 (size=76) ===

void FUN_0143b874(undefined4 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 local_8;
  
  local_8 = 0;
  FUN_01431904(*param_1,1,0,&local_8);
  *param_2 = local_8;
  FUN_0143a9ac(param_3,1);
  return;
}


// === FUN_0143b8c0 @ 0x0143b8c0 (size=668) ===

int FUN_0143b8c0(undefined8 param_1,long param_2,int *param_3,uint param_4,undefined8 param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_240;
  undefined4 local_23c;
  undefined1 auStack_210 [528];
  
  param_4 = param_4 & 0xff;
  iVar3 = FUN_0143aa84(param_1,auStack_210,param_2,4);
  iVar4 = 8;
  if (iVar3 < 0) goto LAB_0143b8fc;
  if (*(int *)(param_2 + 0xc) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    local_23c = *(undefined4 *)(param_2 + 0x10);
    piVar5 = &local_240;
    local_240 = *(int *)(param_2 + 0xc);
  }
  *param_3 = -1;
  if (param_4 == 3) {
    iVar4 = FUN_01432da0(auStack_210,0x10,piVar5);
    if (-1 < iVar4) {
      *param_3 = iVar4;
      iVar4 = 1;
    }
    goto LAB_0143b8fc;
  }
  if (param_4 < 4) {
    if (param_4 == 1) {
      iVar4 = FUN_01432da0(auStack_210,0x20,piVar5);
      if (iVar4 == -5) {
        iVar4 = 1;
      }
      goto LAB_0143b8fc;
    }
    if (param_4 != 2) {
      iVar4 = -3;
      if ((param_4 == 0) && (iVar4 = FUN_01432da0(auStack_210,1,piVar5), -1 < iVar4)) {
        *param_3 = iVar4;
        iVar4 = 1;
      }
      goto LAB_0143b8fc;
    }
    goto LAB_0143ba18;
  }
  if (param_4 == 6) {
    iVar4 = FUN_01432da0(auStack_210,8,piVar5);
    if (-1 < iVar4) {
      *param_3 = iVar4;
      iVar4 = 1;
    }
    goto LAB_0143b8fc;
  }
  if (param_4 < 7) {
    if (param_4 != 4) {
      iVar4 = -3;
      if ((param_4 == 5) &&
         (iVar4 = FUN_014333dc(auStack_210,*(undefined1 *)(param_2 + 8)), -1 < iVar4)) {
        iVar4 = 1;
      }
      goto LAB_0143b8fc;
    }
LAB_0143ba68:
    if (param_4 != 0x5a && param_4 != 9) {
      if (param_4 == 0x50 || param_4 == 8) {
        iVar4 = FUN_01432da0(auStack_210,0x20,piVar5);
joined_r0x0143bad8:
        if (iVar4 != -4) goto LAB_0143b8fc;
      }
      bVar1 = 0x13 < param_4 | 2;
      if (param_4 != 0x46 && param_4 != 7) {
        bVar1 = 0x13 < param_4;
      }
      bVar2 = bVar1 | 4;
      if (param_4 != 10) {
        bVar2 = bVar1;
      }
      iVar4 = FUN_01433094(auStack_210,*(undefined1 *)(param_2 + 8),bVar2);
      if (-1 < iVar4) {
        *param_3 = iVar4;
        iVar4 = -4;
      }
      goto LAB_0143b8fc;
    }
    iVar4 = FUN_01432da0(auStack_210,4,piVar5);
    if (iVar4 < 0) goto LAB_0143b8fc;
  }
  else {
    if (0x5a < param_4) {
      iVar4 = -3;
      goto LAB_0143b8fc;
    }
    if (0x27 < param_4) {
      if ((1L << ((ulong)(param_4 - 0x28) & 0x3f) & 0x4010040000001U) == 0) {
        iVar4 = -3;
        goto LAB_0143b8fc;
      }
      goto LAB_0143ba68;
    }
    if (param_4 < 0xb) {
      if (param_4 != 2 && param_4 != 0x14) goto LAB_0143ba68;
    }
    else {
      iVar4 = -3;
      if (param_4 != 0x14) goto LAB_0143b8fc;
    }
LAB_0143ba18:
    iVar4 = FUN_01432da0(auStack_210,4,piVar5);
    if (iVar4 < 0) {
      if (param_4 == 0x5a || param_4 == 9) goto LAB_0143b8fc;
      goto joined_r0x0143bad8;
    }
  }
  *param_3 = iVar4;
  iVar4 = 1;
LAB_0143b8fc:
  iVar4 = FUN_0143a9ac(param_5,iVar4);
  if (iVar4 == 0) {
    FUN_0143b874(param_3,param_3 + 2,param_5);
  }
  return iVar4;
}


// === FUN_0143bb5c @ 0x0143bb5c (size=28) ===

void FUN_0143bb5c(long param_1,undefined8 param_2)

{
  FUN_0143b874(param_1,param_1 + 8,param_2);
  return;
}


// === FUN_0143bb78 @ 0x0143bb78 (size=76) ===

undefined8 FUN_0143bb78(undefined4 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 local_8;
  
  local_8 = 0;
  FUN_01432b2c(*param_1,1,&local_8);
  *param_2 = local_8;
  *param_3 = 0;
  param_3[1] = 1;
  return 0;
}


// === FUN_0143bbc4 @ 0x0143bbc4 (size=164) ===

void FUN_0143bbc4(ulong param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 auStack_420 [528];
  undefined1 auStack_210 [528];
  
  iVar1 = FUN_0143aa84(param_1,auStack_210,param_2,4);
  if (iVar1 < 0) {
    *param_4 = 8;
    param_4[1] = 0xffffffff;
  }
  else {
    iVar1 = FUN_0143aa84(param_1 & 0xffffffff,auStack_420,param_3,4);
    if (iVar1 < 0) {
      *param_4 = 8;
      param_4[1] = 0xffffffff;
    }
    else {
      iVar1 = FUN_01434064(auStack_210,auStack_420);
      if (-1 < iVar1) {
        iVar1 = 1;
      }
      FUN_0143a9ac(param_4,iVar1);
    }
  }
  return;
}


// === FUN_0143c448 @ 0x0143c448 (size=160) ===

void FUN_0143c448(ulong param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_420 [528];
  undefined1 auStack_210 [528];
  
  iVar1 = FUN_0143aa84(param_1,auStack_210,param_2,3);
  if (iVar1 < 0) {
    *param_4 = 8;
    param_4[1] = 0xffffffff;
  }
  else {
    iVar1 = FUN_0143aa84(param_1 & 0xffffffff,auStack_420,param_3,3);
    if (iVar1 < 0) {
      *param_4 = 8;
      param_4[1] = 0xffffffff;
    }
    else {
      uVar2 = FUN_014350c4(auStack_210,auStack_420);
      FUN_0143a9ac(param_4,uVar2);
    }
  }
  return;
}


// === FUN_0143c4e8 @ 0x0143c4e8 (size=256) ===

void FUN_0143c4e8(ulong param_1,long param_2,ulong param_3,char param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint local_244;
  int local_240;
  undefined4 local_23c;
  undefined1 auStack_210 [528];
  
  local_244 = 0;
  iVar1 = FUN_0143276c(param_1,0x17,&local_244);
  if (iVar1 < 0) {
    FUN_0143a9ac(param_5,iVar1);
  }
  else if ((param_4 == '\x01') &&
          ((param_3 & (-1L << ((ulong)local_244 & 0x3f) ^ 0xffffffffffffffffU)) != 0)) {
    *param_5 = 8;
    param_5[1] = 0xffffffff;
  }
  else {
    iVar1 = FUN_0143aa84(param_1 & 0xffffffff,auStack_210,param_2,4);
    if (iVar1 < 0) {
      *param_5 = 8;
      param_5[1] = 0xffffffff;
    }
    else {
      if (*(int *)(param_2 + 0xc) == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        local_23c = *(undefined4 *)(param_2 + 0x10);
        piVar3 = &local_240;
        local_240 = *(int *)(param_2 + 0xc);
      }
      uVar2 = FUN_0143418c(auStack_210,param_3,param_4,piVar3);
      FUN_0143a9ac(param_5,uVar2);
    }
  }
  return;
}


// === FUN_0143c7f8 @ 0x0143c7f8 (size=152) ===

void FUN_0143c7f8(undefined8 param_1,long param_2,undefined4 param_3,undefined4 *param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_234 [3];
  undefined4 local_228;
  undefined4 local_224;
  undefined8 local_220;
  undefined8 local_218;
  undefined1 auStack_210 [528];
  
  local_234[0] = param_3;
  iVar1 = FUN_0143aa84(param_1,auStack_210,param_2,4);
  uVar2 = 0xfffffffd;
  if (-1 < iVar1) {
    puVar3 = (undefined4 *)0x0;
    if (param_4 != (undefined4 *)0x0) {
      local_228 = *param_4;
      local_224 = param_4[1];
      local_220 = *(undefined8 *)(param_4 + 2);
      local_218 = *(undefined8 *)(param_4 + 4);
      puVar3 = &local_228;
    }
    uVar2 = FUN_01433994(auStack_210,local_234,*(undefined1 *)(param_2 + 8),puVar3);
  }
  FUN_0143a9ac(param_5,uVar2);
  return;
}


// === FUN_0143c890 @ 0x0143c890 (size=28) ===

void FUN_0143c890(void)

{
  FUN_0143c7f8();
  return;
}


// === FUN_0143c8ac @ 0x0143c8ac (size=136) ===

void FUN_0143c8ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 auStack_210 [528];
  
  iVar1 = FUN_0143aa84(param_1,auStack_210,param_2,4);
  if (iVar1 < 0) {
    *param_4 = 8;
    param_4[1] = 0xffffffff;
  }
  else {
    iVar1 = FUN_01433d8c(auStack_210);
    if (iVar1 < 0) {
      if (iVar1 == -5) {
        iVar1 = -6;
      }
      else if (iVar1 == -9) {
        iVar1 = -0x19;
      }
    }
    else {
      iVar1 = -0x32;
    }
    FUN_0143a9ac(param_4,iVar1);
  }
  return;
}


// === FUN_0143cc90 @ 0x0143cc90 (size=88) ===

void FUN_0143cc90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_210 [528];
  
  FUN_01430ba0(param_1,auStack_210);
  uVar1 = FUN_01435854(auStack_210,param_2,param_3);
  FUN_0143a9ac(param_5,uVar1);
  return;
}


// === FUN_0143cda8 @ 0x0143cda8 (size=84) ===

void FUN_0143cda8(undefined8 param_1,undefined1 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = FUN_0143276c(param_1,1,local_4);
  if (iVar1 < 0) {
    FUN_0143a9ac(param_3,iVar1);
  }
  else {
    *param_2 = local_4[0];
    FUN_0143a9ac(param_3,1);
  }
  return;
}


// === FUN_0143ce8c @ 0x0143ce8c (size=52) ===

void FUN_0143ce8c(undefined4 *param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_01435e7c(*param_1);
  if (-1 < iVar1) {
    iVar1 = 1;
  }
  FUN_0143a9ac(param_2,iVar1);
  return;
}


// === FUN_0143cec0 @ 0x0143cec0 (size=104) ===

void FUN_0143cec0(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 auStack_210 [528];
  
  iVar1 = FUN_0143aa84(param_1,auStack_210,param_3,4);
  if (iVar1 < 0) {
    *param_4 = 8;
    param_4[1] = 0xffffffff;
  }
  else {
    iVar1 = FUN_014325d8(*param_2,auStack_210);
    if (-1 < iVar1) {
      iVar1 = 1;
    }
    FUN_0143a9ac(param_4,iVar1);
  }
  return;
}


// === FUN_0143cf5c @ 0x0143cf5c (size=416) ===

void FUN_0143cf5c(ulong param_1,byte param_2,undefined8 *param_3,undefined8 param_4)

{
  int iVar1;
  uint local_8;
  uint local_4;
  
  if (param_2 == 5) {
    iVar1 = FUN_0143276c(param_1,0x14);
  }
  else if (param_2 < 6) {
    if (param_2 == 3) {
      iVar1 = FUN_0143276c(param_1,0x16);
    }
    else {
      if (param_2 < 4) {
        if (param_2 == 1) {
          local_8 = 0;
          local_4 = 0;
          iVar1 = FUN_0143276c(param_1,0x18,&local_8);
          if ((iVar1 < 0) || (iVar1 = FUN_0143276c(param_1 & 0xffffffff,0x16,&local_4), iVar1 < 0))
          goto LAB_0143d0ac;
          *(uint *)*param_3 = local_4 << (ulong)(local_8 & 0x1f);
          *(short *)param_3[1] = (short)(1L << ((ulong)local_8 & 0x3f));
        }
        else {
          if (param_2 != 2) {
            iVar1 = -3;
            goto LAB_0143d0b4;
          }
          local_4 = 0;
          iVar1 = FUN_0143276c(param_1,0x17,&local_4);
          if (iVar1 < 0) goto LAB_0143d0b4;
          *(int *)param_3 = (int)(1L << ((ulong)local_4 & 0x3f));
        }
        iVar1 = 1;
        goto LAB_0143d0b4;
      }
      iVar1 = FUN_0143276c(param_1,0x13);
    }
  }
  else if (param_2 == 9) {
    iVar1 = FUN_0143276c(param_1,0x17);
  }
  else if (param_2 < 10) {
    if (param_2 == 7) {
      iVar1 = FUN_0143276c(param_1,0x15);
    }
    else {
      if (param_2 != 8) {
        iVar1 = -3;
        goto LAB_0143d0b4;
      }
      iVar1 = FUN_0143276c(param_1,0xb);
    }
  }
  else {
    if (param_2 != 10) {
      iVar1 = -3;
      goto LAB_0143d0b4;
    }
    iVar1 = FUN_0143276c(param_1,0x19);
  }
LAB_0143d0ac:
  if (-1 < iVar1) {
    iVar1 = 1;
  }
LAB_0143d0b4:
  FUN_0143a9ac(param_4,iVar1);
  return;
}


// === FUN_0143d600 @ 0x0143d600 (size=44) ===

void FUN_0143d600(void)

{
  undefined4 uVar1;
  undefined8 in_x3;
  
  uVar1 = FUN_01436558();
  FUN_0143a9ac(in_x3,uVar1);
  return;
}


// === FUN_0143d62c @ 0x0143d62c (size=144) ===

void FUN_0143d62c(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_240;
  undefined4 local_23c;
  undefined1 auStack_210 [528];
  
  iVar1 = FUN_0143aa84(param_1,auStack_210,param_2,4);
  if (iVar1 < 0) {
    FUN_0143a9ac(param_4,0xffffffe7);
  }
  else {
    if (*(int *)(param_2 + 0xc) == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      local_23c = *(undefined4 *)(param_2 + 0x10);
      piVar3 = &local_240;
      local_240 = *(int *)(param_2 + 0xc);
    }
    uVar2 = FUN_01431c58(auStack_210,piVar3,param_3);
    FUN_0143a9ac(param_4,uVar2);
  }
  return;
}


// === FUN_0143d6f0 @ 0x0143d6f0 (size=44) ===

void FUN_0143d6f0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_01432058();
  FUN_0143a9ac(param_2,uVar1);
  return;
}


// === FUN_0143d71c @ 0x0143d71c (size=144) ===

void FUN_0143d71c(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_240;
  undefined4 local_23c;
  undefined1 auStack_210 [528];
  
  iVar1 = FUN_0143aa84(param_1,auStack_210,param_2,4);
  if (iVar1 < 0) {
    FUN_0143a9ac(param_4,0xffffffe7);
  }
  else {
    if (*(int *)(param_2 + 0xc) == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      local_23c = *(undefined4 *)(param_2 + 0x10);
      piVar3 = &local_240;
      local_240 = *(int *)(param_2 + 0xc);
    }
    uVar2 = FUN_01432088(auStack_210,piVar3,param_3);
    FUN_0143a9ac(param_4,uVar2);
  }
  return;
}


// === FUN_0143d840 @ 0x0143d840 (size=152) ===

void FUN_0143d840(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_240;
  undefined4 local_23c;
  undefined1 auStack_210 [528];
  
  iVar1 = FUN_0143aa84(param_1,auStack_210,param_2,4);
  if (iVar1 < 0) {
    FUN_0143a9ac(param_5,0xffffffe7);
  }
  else {
    if (*(int *)(param_2 + 0xc) == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      local_23c = *(undefined4 *)(param_2 + 0x10);
      piVar3 = &local_240;
      local_240 = *(int *)(param_2 + 0xc);
    }
    uVar2 = FUN_01436360(auStack_210,piVar3,param_3,param_4);
    FUN_0143a9ac(param_5,uVar2);
  }
  return;
}


// === FUN_0143db30 @ 0x0143db30 (size=92) ===

void FUN_0143db30(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 auStack_210 [528];
  
  FUN_01430ba0(param_1,auStack_210);
  iVar1 = FUN_01432530(&DAT_0191fc60,param_2,10000,8,0);
  if (-1 < iVar1) {
    iVar1 = 1;
  }
  FUN_0143a9ac(param_3,iVar1);
  return;
}


// === FUN_0143db8c @ 0x0143db8c (size=92) ===

undefined8 FUN_0143db8c(uint param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 2) {
    uVar1 = FUN_0143ea9c(2);
  }
  else if (param_1 < 3) {
    if (param_1 == 0) {
      uVar1 = FUN_0143ea9c(0);
    }
    else {
      uVar1 = FUN_0143ea9c(1);
    }
  }
  else if (param_1 == 3) {
    uVar1 = FUN_0143ea9c(3);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// === FUN_0143dbe8 @ 0x0143dbe8 (size=88) ===

int FUN_0143dbe8(byte *param_1,int param_2)

{
  int iVar1;
  
  if ((*param_1 & 0xdf) == 0) {
    iVar1 = 0;
  }
  else if (param_2 < 7) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 1;
      if ((*param_1 & 0xdf) == 0) {
        return iVar1;
      }
    } while (7 - param_2 != iVar1);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


// === FUN_0143dc40 @ 0x0143dc40 (size=160) ===

int FUN_0143dc40(short *param_1,int param_2,short *param_3)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  
  sVar2 = *param_1;
  if (param_2 == 0 || sVar2 == 0) {
    if (sVar2 == 0) {
      iVar4 = -4;
    }
    else {
      if (param_2 != 0) {
LAB_0143dc74:
        param_1 = param_1 + 1;
      }
      sVar2 = *param_1;
      if (sVar2 == 0x5c || sVar2 == 0) {
LAB_0143dcc4:
        *param_3 = 0;
        iVar4 = 0;
      }
      else {
        psVar1 = param_1 + 0xff;
        psVar3 = param_3;
        do {
          param_3 = psVar3 + 1;
          *psVar3 = sVar2;
          param_1 = param_1 + 1;
          sVar2 = *param_1;
          if (sVar2 == 0x5c || sVar2 == 0) goto LAB_0143dcc4;
          psVar3 = param_3;
        } while (param_1 != psVar1);
        iVar4 = -3;
      }
      if (0 < iVar4) {
        iVar4 = 0;
      }
    }
  }
  else {
    iVar4 = 0;
    do {
      if ((sVar2 == 0x5c) && (iVar4 = iVar4 + 1, param_2 <= iVar4)) goto LAB_0143dc74;
      param_1 = param_1 + 1;
      sVar2 = *param_1;
    } while (sVar2 != 0);
    iVar4 = -4;
  }
  return iVar4;
}


// === FUN_0143dce0 @ 0x0143dce0 (size=128) ===

undefined8 FUN_0143dce0(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  lVar1 = 0;
  do {
    iVar2 = (int)lVar1;
    if (*(char *)(param_1 + lVar1) == ' ') break;
    *(char *)(param_2 + lVar1) = *(char *)(param_1 + lVar1);
    iVar2 = iVar2 + 1;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 8);
  if (*(char *)(param_1 + 8) == ' ') {
    *(undefined1 *)(param_2 + iVar2) = 0;
  }
  else {
    *(undefined1 *)(param_2 + iVar2) = 0x2e;
    iVar3 = iVar2 + 1;
    lVar1 = 8;
    do {
      if (*(char *)(param_1 + lVar1) == ' ') break;
      *(char *)(param_2 + iVar2 + -7 + lVar1) = *(char *)(param_1 + lVar1);
      iVar3 = iVar3 + 1;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0xb);
    *(undefined1 *)(param_2 + iVar3) = 0;
  }
  return 0;
}


// === FUN_0143dd60 @ 0x0143dd60 (size=248) ===

undefined8 FUN_0143dd60(byte *param_1,undefined8 param_2,uint param_3)

{
  byte *pbVar1;
  undefined1 auStack_20 [16];
  byte local_10 [8];
  byte local_8 [8];
  
  pbVar1 = param_1;
  do {
    if ((char)*pbVar1 < '\0') {
      return 0xffffffff;
    }
    pbVar1 = pbVar1 + 1;
  } while (pbVar1 != param_1 + 0xb);
  if ((param_3 & 0x18) != 0) {
    FUN_0190b780(local_10,param_1,0xb);
    if (((param_3 & 0xff) >> 3 & 1) != 0) {
      pbVar1 = local_10;
      do {
        if ((byte)(*pbVar1 + 0xbf) < 0x1a) {
          *pbVar1 = *pbVar1 | 0x20;
        }
        pbVar1 = pbVar1 + 1;
      } while (pbVar1 != local_8);
    }
    param_1 = local_10;
    if (((param_3 & 0xff) >> 4 & 1) != 0) {
      pbVar1 = local_10;
      do {
        if ((byte)(pbVar1[8] + 0xbf) < 0x1a) {
          pbVar1[8] = pbVar1[8] | 0x20;
        }
        pbVar1 = pbVar1 + 1;
      } while (pbVar1 != local_10 + 3);
      param_1 = local_10;
    }
  }
  FUN_0143dce0(param_1,auStack_20);
  FUN_014406e8(param_2,auStack_20);
  return 0;
}


// === FUN_0143de58 @ 0x0143de58 (size=92) ===

undefined8 FUN_0143de58(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined8 uVar2;
  
  FUN_014409e4(param_2,param_1);
  puVar1 = (undefined2 *)FUN_01440a74(param_2,0x5c);
  if (puVar1 == (undefined2 *)0x0) {
    uVar2 = 0xfffffffc;
  }
  else if (param_2 == puVar1) {
    puVar1[1] = 0;
    uVar2 = 0;
  }
  else {
    *puVar1 = 0;
    uVar2 = 0;
  }
  return uVar2;
}


// === FUN_0143deb4 @ 0x0143deb4 (size=44) ===

int FUN_0143deb4(short *param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = *param_1;
  if (sVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      if (sVar2 == 0x5c) {
        iVar1 = iVar1 + 1;
      }
      param_1 = param_1 + 1;
      sVar2 = *param_1;
    } while (sVar2 != 0);
  }
  return iVar1;
}


// === FUN_0143dee0 @ 0x0143dee0 (size=84) ===

uint FUN_0143dee0(short *param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*param_1 == 0) {
    uVar2 = 0x20120207;
  }
  else {
    uVar2 = 0x20120207;
    do {
      uVar1 = FUN_01440620();
      uVar2 = ((uVar2 >> 0x1b | uVar2 << 5) - uVar2) + (uVar1 & 0xffff);
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
  }
  return uVar2;
}


// === FUN_0143df34 @ 0x0143df34 (size=44) ===

int FUN_0143df34(void)

{
  int iVar1;
  
  iVar1 = FUN_01440760();
  return (iVar1 + 0xc) / 0xd;
}


// === FUN_0143df60 @ 0x0143df60 (size=136) ===

undefined8 FUN_0143df60(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_10 [16];
  
  FUN_0190c928(auStack_10,&DAT_0191fc68,param_2);
  iVar1 = FUN_0190ccc0(auStack_10);
  iVar2 = FUN_0143dbe8(param_1,iVar1);
  *(undefined1 *)(param_1 + 7) = 0x20;
  FUN_0190d098(param_1 + iVar2,&DAT_0191fc70,1);
  FUN_0190d098(param_1 + (long)iVar2 + 1,auStack_10,(long)iVar1);
  return 1;
}


// === FUN_0143dfe8 @ 0x0143dfe8 (size=124) ===

void FUN_0143dfe8(undefined8 param_1,char *param_2)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  
  uVar3 = FUN_0143dee0();
  pcVar4 = param_2;
  do {
    uVar1 = (int)uVar3 + (int)((uVar3 & 0xffffffff) / 0x24) * -0x24;
    uVar3 = (uVar3 & 0xffffffff) / 0x24;
    cVar2 = (char)uVar1;
    if (uVar1 < 10) {
      *pcVar4 = cVar2 + '0';
    }
    else {
      *pcVar4 = cVar2 + '7';
    }
    pcVar4 = pcVar4 + 1;
  } while (pcVar4 != param_2 + 6);
  param_2[6] = ' ';
  param_2[7] = ' ';
  return;
}


// === FUN_0143e064 @ 0x0143e064 (size=164) ===

undefined8 FUN_0143e064(undefined8 param_1,long param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  
  if (param_3 < 1) {
    return 0;
  }
  uVar2 = 1;
  param_2 = param_2 + -8;
  do {
    iVar1 = FUN_0143dbe8(param_1,uVar2 & 0xffffffff);
    FUN_0190d098(*(undefined8 *)(param_2 + uVar2 * 8),param_1,(long)iVar1);
    *(undefined1 *)(*(long *)(param_2 + uVar2 * 8) + (long)iVar1) = 0x7e;
    *(undefined1 *)(*(long *)(param_2 + uVar2 * 8) + (long)iVar1 + 1) = 0;
    iVar1 = (int)uVar2;
    uVar2 = uVar2 + 1;
  } while ((iVar1 < 5 && param_3 != iVar1) && (4 < iVar1 || iVar1 <= param_3));
  return 0;
}


// === FUN_0143e108 @ 0x0143e108 (size=312) ===

int FUN_0143e108(long param_1,undefined8 param_2,long param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  char local_10 [16];
  
  iVar7 = param_4;
  if (4 < param_4) {
    iVar7 = 4;
  }
  if (0 < param_4) {
    lVar5 = 0;
    do {
      iVar2 = FUN_0190cedc(param_1 + 8,param_2,3);
      if (iVar2 == 0) {
        iVar2 = FUN_0190ccc0(*(undefined8 *)(param_3 + lVar5 * 8));
        iVar3 = FUN_0190cedc(*(undefined8 *)(param_3 + lVar5 * 8),param_1,(long)iVar2);
        if (iVar3 == 0) {
          FUN_0190d098(local_10,param_1 + iVar2,(long)(8 - iVar2));
          local_10[8 - iVar2] = '\0';
          iVar3 = FUN_0190ae18();
          pcVar6 = local_10;
          iVar2 = 0;
          while ((iVar4 = FUN_0190ccc0(local_10), iVar2 < iVar4 && (cVar1 = *pcVar6, cVar1 != ' ')))
          {
            pcVar6 = pcVar6 + 1;
            if (9 < (byte)(cVar1 - 0x30U)) goto LAB_0143e158;
            iVar2 = iVar2 + 1;
          }
          if (iVar3 != 0) {
            return iVar3;
          }
        }
      }
LAB_0143e158:
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar7);
  }
  return 0;
}


// === FUN_0143e240 @ 0x0143e240 (size=100) ===

void FUN_0143e240(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = FUN_01440760(param_2);
  lVar2 = FUN_01440760(param_1);
  FUN_0190b900(param_1 + lVar1 * 2,param_1,(lVar2 + 1) * 2);
  FUN_0190b780(param_1,param_2,lVar1 * 2);
  return;
}


// === FUN_0143e2a4 @ 0x0143e2a4 (size=68) ===

void FUN_0143e2a4(long param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = 0xb;
  do {
    if (*(char *)(param_1 + lVar2) == ' ' && iVar1 == 0xb) {
      iVar1 = (int)lVar2;
    }
    else if (*(char *)(param_1 + lVar2) != ' ') {
      iVar1 = 0xb;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xb);
  *(undefined1 *)(param_1 + iVar1) = 0;
  return;
}


// === FUN_0143e2e8 @ 0x0143e2e8 (size=1096) ===

int FUN_0143e2e8(ushort *param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  ushort uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  ushort *puVar13;
  ushort *puVar14;
  
  *param_3 = 0;
  uVar2 = *param_1;
  if (uVar2 == 0) {
    return -4;
  }
  iVar8 = 0;
  if (uVar2 == 0x2e) {
    if (param_1[1] == 0) {
      return -4;
    }
    if ((param_1[1] == 0x2e) && (param_1[2] == 0)) {
      return -4;
    }
    do {
      param_1 = param_1 + 1;
      uVar2 = *param_1;
    } while (uVar2 == 0x2e);
    if (uVar2 != 0) {
      iVar8 = 3;
      goto LAB_0143e344;
    }
    iVar8 = 3;
  }
  else {
LAB_0143e344:
    iVar12 = 0;
    puVar11 = param_1;
    puVar14 = param_1;
    do {
      if (uVar2 == 0x2e || uVar2 == 0x20) {
        if (iVar12 == 0) {
          puVar14 = puVar11;
        }
        iVar12 = iVar12 + 1;
      }
      else {
        iVar12 = 0;
      }
      puVar11 = puVar11 + 1;
      uVar2 = *puVar11;
    } while (uVar2 != 0);
    if (iVar12 == 0) {
      puVar14 = puVar11;
    }
    else {
      iVar8 = 3;
    }
    if (param_1 < puVar14) {
      puVar13 = (ushort *)0x0;
      puVar11 = param_1;
      do {
        uVar2 = *puVar11;
        if (uVar2 < 0x80) {
          if (((int)(uint)(byte)(&DAT_0191fc78)[(int)(uVar2 >> 3 & 0x1f)] >> (uVar2 & 7) & 1U) != 0)
          {
            return -4;
          }
          if (uVar2 == 0x2e) {
            puVar13 = puVar11;
          }
        }
        puVar11 = puVar11 + 1;
      } while (puVar11 < puVar14);
      func_0x0005bcc8(param_2,0x20,0xb);
      if (puVar13 != (ushort *)0x0 && puVar13 <= param_1) {
        bVar4 = false;
        bVar5 = false;
      }
      else {
        bVar4 = false;
        bVar5 = false;
        iVar12 = 0;
        pbVar9 = param_2;
        do {
          uVar2 = *param_1;
          uVar10 = (uint)uVar2;
          if (uVar10 < 0x80) {
            if (uVar2 == 0x20 || uVar2 == 0x2e) {
              iVar8 = 3;
            }
            else {
              uVar1 = uVar10 - 0x2b & 0xffff;
              if ((uVar1 < 0x33) && ((0x5000000050003U >> ((ulong)uVar1 & 0x3f) & 1) != 0)) {
                *pbVar9 = 0x5f;
                iVar12 = iVar12 + 1;
                iVar8 = 3;
                pbVar9 = pbVar9 + 1;
              }
              else {
                bVar3 = (byte)uVar2;
                if ((uVar10 