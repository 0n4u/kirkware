/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5dc7c
 * RVA: 0xE5DC7C
 * Ghidra symbol: FUN_1e5dda5dc7c
 * Signature: undefined FUN_1e5dda5dc7c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda5dc7c(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 unaff_BL;
  undefined7 unaff_00000019;
  
  (**(code **)(CONCAT71(unaff_00000019,unaff_BL) + -0x14d313d9))();
  LOCK();
  puVar1 = (undefined1 *)(CONCAT71(unaff_00000019,unaff_BL) + 0x4a214777);
  uVar2 = *puVar1;
  *puVar1 = unaff_BL;
  UNLOCK();
  *(byte *)CONCAT71(unaff_00000019,uVar2) =
       *(byte *)CONCAT71(unaff_00000019,uVar2) >> 2 | *(char *)CONCAT71(unaff_00000019,uVar2) << 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

