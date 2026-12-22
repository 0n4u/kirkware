/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fbe90
 * RVA: 0x4FBE90
 * Ghidra symbol: FUN_1e5dd0fbe90
 * Signature: undefined FUN_1e5dd0fbe90(void)
 */

bool FUN_1e5dd0fbe90(ushort param_1,uint param_2,ulonglong param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar8 = (ulonglong)param_2;
  uVar7 = (uint)param_3;
  if (uVar7 == param_2) {
    return true;
  }
  uVar5 = uVar7 & 0xffffff00;
  if ((((((uVar5 + 0xf9fffe00 & 0xffffeeff) == 0) && (uVar5 != 0x6001200)) ||
       ((uVar7 & 0xfffffe00) == 0x6000600)) ||
      ((uVar5 == 0x6000900 || ((uVar7 & 0xfffffe00) == 0x6000400)))) &&
     ((((uVar3 = param_2 & 0xffffff00, (uVar3 + 0xf9fffe00 & 0xffffeeff) == 0 &&
        (uVar3 != 0x6001200)) ||
       ((((param_2 & 0xfffffe00) == 0x6000600 || (uVar3 == 0x6000900)) ||
        ((param_2 & 0xfffffe00) == 0x6000400)))) &&
      (((char)param_2 != '\0' && ((param_2 & 0xff | 0x2000000) == 0x20000ff)))))) {
    return uVar3 == uVar5;
  }
  uVar5 = param_2 & 0x7f000000;
  if (uVar5 == 0x5000000) {
    if ((((uVar7 & 0x7f000000) == 0x5000000) && (((param_2 ^ uVar7) & 0xffc07fff) == 0)) &&
       ((param_2 >> 0xf & 1) != 0)) {
      return ((byte)(param_2 >> 0x10) & 0x3f) <= ((byte)(param_3 >> 0x10) & 0x3f);
    }
  }
  else if (uVar5 == 0x3000000) {
    if ((((uVar7 & 0x7f000000) == 0x3000000) && (((param_2 ^ uVar7) & 0xffc07fff) == 0)) &&
       (iVar2 = FUN_1e5dd0fdf40(param_2,param_1), iVar2 == 0)) {
      uVar5 = (uint)param_3;
      uVar7 = uVar5 & 0x7fc00000;
      uVar3 = 0;
      bVar1 = (byte)(param_1 >> 8);
      if ((param_3 & 0x3f0000) == 0) {
        if (uVar7 == 0x3800000) {
          uVar4 = uVar5 & 0xff | 0x2000000;
          if (uVar4 == 0x2000003) {
            uVar3 = 0x10;
          }
          else if (uVar4 == 0x2000004) {
            uVar3 = 0x14;
          }
          else if (uVar4 == 0x2000005) {
            uVar3 = 0x14;
          }
          else if (uVar4 == 0x2000008) {
            uVar3 = 0x1c;
          }
          else if (uVar4 == 0x2000009) {
            uVar3 = 0x20;
          }
          else if (uVar4 == 0x200000a) {
            uVar3 = 0x30;
          }
          else if (uVar4 == 0x200000b) {
            uVar3 = 0x40;
          }
          else if (uVar4 == 0x200000c) {
            uVar3 = 0x1c;
          }
          else if (uVar4 == 0x200000d) {
            uVar3 = 0x20;
          }
          else if (uVar4 == 0x2000010) {
            uVar3 = 0x1c;
          }
          else if (uVar4 == 0x2000011) {
            uVar3 = 0x20;
          }
          else if (uVar4 == 0x2000012) {
            uVar3 = 0x30;
          }
          else if (uVar4 == 0x2000013) {
            uVar3 = 0x40;
          }
        }
        else if ((uVar7 == 0x3c00000) && ((param_1 & 0x7000) == 0x2000)) {
          uVar3 = 1 << (bVar1 & 7);
        }
        uVar6 = param_3 >> 0x10 & 0xffff;
      }
      else {
        uVar6 = param_3 >> 0x10 & 0xffff;
        uVar3 = (uint)uVar6 & 0x3f;
      }
      if (uVar7 == 0x3800000) {
        uVar5 = uVar5 & 0xff | 0x2000000;
        uVar7 = 0x10;
        if (uVar5 != 0x2000003) {
          if (uVar5 == 0x2000004) {
            uVar7 = 0x14;
          }
          else if (uVar5 == 0x2000005) {
            uVar7 = 0x14;
          }
          else if (uVar5 == 0x2000008) {
            uVar7 = 0x1c;
          }
          else if (uVar5 == 0x2000009) {
            uVar7 = 0x20;
          }
          else if (uVar5 == 0x200000a) {
            uVar7 = 0x30;
          }
          else {
            uVar7 = 0x40;
            if (uVar5 != 0x200000b) {
              if (uVar5 == 0x200000c) {
                uVar7 = 0x1c;
              }
              else if (uVar5 == 0x200000d) {
                uVar7 = 0x20;
              }
              else if (uVar5 == 0x2000010) {
                uVar7 = 0x1c;
              }
              else if (uVar5 == 0x2000011) {
                uVar7 = 0x20;
              }
              else if (uVar5 == 0x2000012) {
                uVar7 = 0x30;
              }
              else {
                uVar7 = 0;
                if (uVar5 == 0x2000013) {
                  uVar7 = 0x40;
                }
              }
            }
          }
        }
      }
      else if ((uVar7 == 0x3c00000) && ((param_1 & 0x7000) == 0x2000)) {
        uVar7 = 1 << (bVar1 & 7);
      }
      else {
        uVar7 = 0;
      }
      if ((uVar8 & 0x3f0000) == 0) {
        return uVar3 == uVar7;
      }
      uVar5 = (uint)(uVar8 >> 0x10);
      if (((uVar6 & 0x3f) == 0) && ((uVar5 & 0x3f) == uVar7)) {
        return true;
      }
      if (((uint)uVar8 >> 0xf & 1) != 0) {
        return (uVar5 & 0x3f) <= uVar3;
      }
    }
  }
  else if (((uVar5 == 0x9000000) && ((param_2 & 0xfe00ffff | 0x8000000) == 0x8000000)) &&
          ((uVar7 & 0x7f000000) == 0x9000000)) {
    return (uVar7 & 0xffff0000) == param_2;
  }
  return false;
}

