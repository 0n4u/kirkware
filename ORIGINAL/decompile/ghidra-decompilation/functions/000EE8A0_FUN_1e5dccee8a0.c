/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccee8a0
 * RVA: 0xEE8A0
 * Ghidra symbol: FUN_1e5dccee8a0
 * Signature: undefined FUN_1e5dccee8a0(void)
 */

ulonglong FUN_1e5dccee8a0(ushort param_1)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(ulonglong)param_1;
  uVar1 = (uint)param_1;
  if (uVar1 < 0x191) {
    if (uVar1 == 400) {
switchD_1e5dccee8f2_caseD_0:
      return CONCAT71((int7)((ulonglong)pcVar2 >> 8),1);
    }
    uVar1 = uVar1 - 100;
    pcVar2 = (char *)(ulonglong)uVar1;
    if (uVar1 < 0xd1) {
      pcVar2 = IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
               (&switchD_1e5dccee8f2::switchdataD_1e5dccee930)
               [(&switchD_1e5dccee8f2::switchdataD_1e5dccee980)[(int)uVar1]];
      switch(uVar1) {
      case 0:
      case 1:
      case 2:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      case 200:
      case 0xc9:
      case 0xca:
      case 0xcb:
      case 0xcc:
      case 0xcd:
      case 0xcf:
      case 0xd0:
        goto switchD_1e5dccee8f2_caseD_0;
      }
    }
  }
  else {
    uVar1 = uVar1 - 0x191;
    pcVar2 = (char *)(ulonglong)uVar1;
    if (uVar1 < 0x6f) {
      pcVar2 = IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
               (&switchD_1e5dccee922::switchdataD_1e5dcceea54)
               [(&switchD_1e5dccee922::switchdataD_1e5dcceead4)[(int)uVar1]];
      switch(uVar1) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x1b:
      case 0x1c:
      case 0x1e:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x6a:
      case 0x6e:
        goto switchD_1e5dccee8f2_caseD_0;
      }
    }
  }
  return (ulonglong)pcVar2 & 0xffffffffffffff00;
}

