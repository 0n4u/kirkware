/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fdc10
 * RVA: 0x4FDC10
 * Ghidra symbol: FUN_1e5dd0fdc10
 * Signature: undefined FUN_1e5dd0fdc10(void)
 */

undefined4 FUN_1e5dd0fdc10(uint param_1,ushort *param_2,byte *param_3)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar4;
  
  uVar1 = *param_2;
  if ((param_1 & 0x7f000000) == 0x3000000) {
    uVar5 = param_1 & 0x7fc00000;
    bVar2 = (byte)(uVar1 >> 8);
    if (uVar5 == 0x3800000) {
      if (uVar1 != 0x1100) {
        return 0xffffff79;
      }
    }
    else {
      if (uVar5 != 0x3c00000) {
        return 0xffffff79;
      }
      if ((uVar1 & 0x7000) != 0x2000) {
        return 0xffffff79;
      }
      if ((uint)(1 << (bVar2 & 7)) < 2) {
        return 0xffffff79;
      }
    }
    uVar7 = 0;
    uVar8 = 0x40;
    if ((param_1 & 0x3f0000) == 0) {
      uVar4 = uVar7;
      if (uVar5 == 0x3800000) {
        uVar6 = param_1 & 0xff | 0x2000000;
        if (uVar6 == 0x2000003) {
          uVar4 = 0x10;
        }
        else if (uVar6 == 0x2000004) {
          uVar4 = 0x14;
        }
        else if (uVar6 == 0x2000005) {
          uVar4 = 0x14;
        }
        else if (uVar6 == 0x2000008) {
          uVar4 = 0x1c;
        }
        else if (uVar6 == 0x2000009) {
          uVar4 = 0x20;
        }
        else if (uVar6 == 0x200000a) {
          uVar4 = 0x30;
        }
        else {
          uVar4 = uVar8;
          if (uVar6 != 0x200000b) {
            if (uVar6 == 0x200000c) {
              uVar4 = 0x1c;
            }
            else if (uVar6 == 0x200000d) {
              uVar4 = 0x20;
            }
            else if (uVar6 == 0x2000010) {
              uVar4 = 0x1c;
            }
            else if (uVar6 == 0x2000011) {
              uVar4 = 0x20;
            }
            else if (uVar6 == 0x2000012) {
              uVar4 = 0x30;
            }
            else {
              uVar4 = uVar7;
              if (uVar6 == 0x2000013) {
                uVar4 = uVar8;
              }
            }
          }
        }
      }
      else if ((uVar5 == 0x3c00000) && ((uVar1 & 0x7000) == 0x2000)) {
        uVar4 = 1 << (bVar2 & 7);
      }
    }
    else {
      uVar4 = param_1 >> 0x10 & 0x3f;
    }
    bVar3 = (byte)uVar4;
    *param_3 = bVar3;
    if (bVar3 < 4) {
      return 0xffffff7a;
    }
    uVar6 = uVar7;
    if (uVar5 == 0x3800000) {
      uVar5 = param_1 & 0xff | 0x2000000;
      uVar6 = 0x10;
      if (uVar5 != 0x2000003) {
        if (uVar5 == 0x2000004) {
          uVar6 = 0x14;
        }
        else if (uVar5 == 0x2000005) {
          uVar6 = 0x14;
        }
        else if (uVar5 == 0x2000008) {
          uVar6 = 0x1c;
        }
        else if (uVar5 == 0x2000009) {
          uVar6 = 0x20;
        }
        else if (uVar5 == 0x200000a) {
          uVar6 = 0x30;
        }
        else {
          uVar6 = uVar8;
          if (uVar5 != 0x200000b) {
            if (uVar5 == 0x200000c) {
              uVar6 = 0x1c;
            }
            else if (uVar5 == 0x200000d) {
              uVar6 = 0x20;
            }
            else if (uVar5 == 0x2000010) {
              uVar6 = 0x1c;
            }
            else if (uVar5 == 0x2000011) {
              uVar6 = 0x20;
            }
            else if (uVar5 == 0x2000012) {
              uVar6 = 0x30;
            }
            else {
              uVar6 = uVar7;
              if (uVar5 == 0x2000013) {
                uVar6 = uVar8;
              }
            }
          }
        }
      }
    }
    else if ((uVar5 == 0x3c00000) && ((uVar1 & 0x7000) == 0x2000)) {
      uVar6 = 1 << (bVar2 & 7);
    }
    if ((uVar4 & 0xff) <= uVar6) {
      if (0x40 < bVar3) {
        return 0xffffff7a;
      }
      return 0;
    }
  }
  return 0xffffff79;
}

