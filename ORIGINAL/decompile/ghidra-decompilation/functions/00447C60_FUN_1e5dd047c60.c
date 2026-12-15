/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd047c60
 * RVA: 0x447C60
 * Ghidra symbol: FUN_1e5dd047c60
 * Signature: undefined FUN_1e5dd047c60(void)
 */

undefined8
FUN_1e5dd047c60(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,byte *param_5,
               byte param_6)

{
  char *pcVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = (((uint)*param_5 * 0x100 + (uint)param_5[1]) * 0x100 + (uint)param_5[2]) * 0x100 +
          (uint)param_5[3];
  if (uVar3 != param_4) {
    pcVar1 = "length does not match profile";
    goto LAB_1e5dd047f46;
  }
  if ((3 < param_5[8]) && ((param_4 & 3) != 0)) {
    pcVar1 = "invalid length";
    uVar3 = param_4;
    goto LAB_1e5dd047f46;
  }
  uVar3 = (((uint)param_5[0x80] * 0x100 + (uint)param_5[0x81]) * 0x100 + (uint)param_5[0x82]) *
          0x100 + (uint)param_5[0x83];
  if ((0x1555554a < uVar3) || (param_4 < (uVar3 + 0xb) * 0xc)) {
    pcVar1 = "tag count too large";
    goto LAB_1e5dd047f46;
  }
  uVar3 = (((uint)param_5[0x40] * 0x100 + (uint)param_5[0x41]) * 0x100 + (uint)param_5[0x42]) *
          0x100 + (uint)param_5[0x43];
  if (0xfffe < uVar3) {
    pcVar1 = "invalid rendering intent";
    goto LAB_1e5dd047f46;
  }
  if (3 < uVar3) {
    FUN_1e5dd048150(param_1,0,param_3,uVar3,"intent outside defined range");
  }
  uVar3 = (((uint)param_5[0x24] * 0x100 + (uint)param_5[0x25]) * 0x100 + (uint)param_5[0x26]) *
          0x100 + (uint)param_5[0x27];
  if (uVar3 != 0x61637370) {
    pcVar1 = "invalid signature";
    goto LAB_1e5dd047f46;
  }
  if ((*(longlong *)(param_5 + 0x44) != 0x100d6f60000) || (*(int *)(param_5 + 0x4c) != 0x2dd30000))
  {
    FUN_1e5dd048150(param_1,0,param_3,0,"PCS illuminant is not D50");
  }
  uVar3 = (((uint)param_5[0x10] * 0x100 + (uint)param_5[0x11]) * 0x100 + (uint)param_5[0x12]) *
          0x100 + (uint)param_5[0x13];
  if (uVar3 == 0x47524159) {
    if ((param_6 & 2) != 0) {
      pcVar1 = "Gray color space not permitted on RGB PNG";
      uVar3 = 0x47524159;
      goto LAB_1e5dd047f46;
    }
  }
  else {
    if (uVar3 != 0x52474220) {
      pcVar1 = "invalid ICC profile color space";
      goto LAB_1e5dd047f46;
    }
    if ((param_6 & 2) == 0) {
      pcVar1 = "RGB color space not permitted on grayscale PNG";
      uVar3 = 0x52474220;
      goto LAB_1e5dd047f46;
    }
  }
  uVar3 = (((uint)param_5[0xc] * 0x100 + (uint)param_5[0xd]) * 0x100 + (uint)param_5[0xe]) * 0x100 +
          (uint)param_5[0xf];
  if (uVar3 < 0x6e6d636d) {
    if (uVar3 == 0x6e6d636c) {
      pcVar1 = "unexpected NamedColor ICC profile class";
      uVar3 = 0x6e6d636c;
    }
    else {
      if (uVar3 == 0x61627374) {
        pcVar1 = "invalid embedded Abstract ICC profile";
        uVar3 = 0x61627374;
        goto LAB_1e5dd047f46;
      }
      if (uVar3 == 0x6c696e6b) {
        pcVar1 = "unexpected DeviceLink ICC profile class";
        uVar3 = 0x6c696e6b;
        goto LAB_1e5dd047f46;
      }
      bVar4 = uVar3 == 0x6d6e7472;
LAB_1e5dd047ed9:
      if (bVar4) goto LAB_1e5dd047ef7;
      pcVar1 = "unrecognized ICC profile class";
    }
    FUN_1e5dd048150(param_1,0,param_3,uVar3,pcVar1);
  }
  else if ((uVar3 != 0x70727472) && (uVar3 != 0x73636e72)) {
    bVar4 = uVar3 == 0x73706163;
    goto LAB_1e5dd047ed9;
  }
LAB_1e5dd047ef7:
  uVar3 = (((uint)param_5[0x14] * 0x100 + (uint)param_5[0x15]) * 0x100 + (uint)param_5[0x16]) *
          0x100 + (uint)param_5[0x17];
  if ((uVar3 == 0x4c616220) || (uVar3 == 0x58595a20)) {
    return 1;
  }
  pcVar1 = "unexpected ICC PCS encoding";
LAB_1e5dd047f46:
  uVar2 = FUN_1e5dd048150(param_1,param_2,param_3,uVar3,pcVar1);
  return uVar2;
}

