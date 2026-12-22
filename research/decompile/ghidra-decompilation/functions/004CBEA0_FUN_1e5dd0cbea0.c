/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cbea0
 * RVA: 0x4CBEA0
 * Ghidra symbol: FUN_1e5dd0cbea0
 * Signature: undefined FUN_1e5dd0cbea0(void)
 */

undefined8 FUN_1e5dd0cbea0(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  undefined *puVar6;
  
  lVar1 = 0;
  lVar5 = 3;
  if (DAT_1e5dd3e5878 == 0) {
    iVar4 = 0x200;
  }
  else {
    iVar4 = 3;
    if (2 < DAT_1e5dd3e5878) goto LAB_1e5dd0cbedd;
  }
  DAT_1e5dd3e5878 = iVar4;
LAB_1e5dd0cbedd:
  DAT_1e5dd3e5880 = _calloc_base((longlong)DAT_1e5dd3e5878,8);
  FUN_1e5dd0e06e0(0);
  if (DAT_1e5dd3e5880 == 0) {
    DAT_1e5dd3e5878 = 3;
    DAT_1e5dd3e5880 = _calloc_base(3,8);
    FUN_1e5dd0e06e0(0);
    if (DAT_1e5dd3e5880 == 0) {
      return 0xffffffff;
    }
  }
  puVar3 = &DAT_1e5dd2f9078;
  puVar6 = &DAT_1e5dd2f9060;
  lVar2 = lVar1;
  do {
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(puVar6 + 0x30),4000,0);
    *(undefined **)(lVar1 + DAT_1e5dd3e5880) = puVar6;
    if (*(longlong *)
         ((&DAT_1e5dd3e5cd0)[lVar2 >> 6] + 0x28 + (ulonglong)((uint)lVar2 & 0x3f) * 0x48) + 2U < 3)
    {
      *puVar3 = 0xfffffffe;
    }
    lVar2 = lVar2 + 1;
    puVar6 = puVar6 + 0x58;
    lVar1 = lVar1 + 8;
    puVar3 = puVar3 + 0x16;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return 0;
}

