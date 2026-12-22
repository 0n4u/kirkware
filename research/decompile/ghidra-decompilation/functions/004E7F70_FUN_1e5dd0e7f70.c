/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e7f70
 * RVA: 0x4E7F70
 * Ghidra symbol: FUN_1e5dd0e7f70
 * Signature: undefined FUN_1e5dd0e7f70(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd0e7ff0) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0e7fe2) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0e7f87) */

undefined8 FUN_1e5dd0e7f70(void)

{
  longlong lVar1;
  int *piVar2;
  undefined8 uVar3;
  byte in_XCR0;
  
  DAT_1e5dd3e62b4 = 0;
  DAT_1e5dd3e62b8 = 0;
  lVar1 = cpuid_Version_info(1);
  if ((*(uint *)(lVar1 + 0xc) & 0x18001000) == 0x18001000) {
    uVar3 = xinuse(0);
    if ((in_XCR0 & (byte)uVar3 & 6) == 6) {
      DAT_1e5dd3e62b4 = 1;
      DAT_1e5dd3e62b8 = 1;
    }
    else {
      DAT_1e5dd3e62b4 = 0;
    }
  }
  if ((DAT_1e5dd3e62b4 != 0) && (piVar2 = (int *)cpuid_basic_info(0), 6 < *piVar2)) {
    lVar1 = cpuid_Extended_Feature_Enumeration_info(7);
    if ((*(uint *)(lVar1 + 4) & 0x20) != 0) {
      DAT_1e5dd3e62b8 = 3;
      DAT_1e5dd3e62b4 = 3;
      return 0;
    }
  }
  return 0;
}

