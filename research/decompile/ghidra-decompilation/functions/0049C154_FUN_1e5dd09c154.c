/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c154
 * RVA: 0x49C154
 * Ghidra symbol: FUN_1e5dd09c154
 * Signature: undefined FUN_1e5dd09c154(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd09c1e1) */
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

ulonglong FUN_1e5dd09c154(longlong param_1)

{
  ulonglong uVar1;
  uint7 uVar2;
  IMAGE_SECTION_HEADER *pIVar3;
  
  uVar1 = 0;
  for (pIVar3 = &IMAGE_SECTION_HEADER_1e5dcc00188;
      pIVar3 != (IMAGE_SECTION_HEADER *)&DAT_1e5dcc002f0; pIVar3 = pIVar3 + 1) {
    if (((ulonglong)(uint)pIVar3->VirtualAddress <= param_1 - 0x1e5dcc00000U) &&
       (uVar1 = (ulonglong)((pIVar3->Misc).PhysicalAddress + pIVar3->VirtualAddress),
       param_1 - 0x1e5dcc00000U < uVar1)) goto LAB_1e5dd09c1ca;
  }
  pIVar3 = (IMAGE_SECTION_HEADER *)0x0;
LAB_1e5dd09c1ca:
  if (pIVar3 == (IMAGE_SECTION_HEADER *)0x0) {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar2 = (uint7)(uVar1 >> 8);
    if ((int)pIVar3->Characteristics < 0) {
      uVar1 = (ulonglong)uVar2 << 8;
    }
    else {
      uVar1 = CONCAT71(uVar2,1);
    }
  }
  return uVar1;
}

