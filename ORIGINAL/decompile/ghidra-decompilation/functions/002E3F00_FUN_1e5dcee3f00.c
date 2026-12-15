/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee3f00
 * RVA: 0x2E3F00
 * Ghidra symbol: FUN_1e5dcee3f00
 * Signature: undefined FUN_1e5dcee3f00(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcee3f45) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcee3f00(undefined8 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  LOCK();
  UNLOCK();
  if (DAT_1e5dd40a940 == 0) {
    DAT_1e5dd40a948 = *param_2;
    _DAT_1e5dd40a950 = *(undefined8 *)(param_2 + 8);
    DAT_1e5dd40a940 = 0;
    return;
  }
  iVar2 = 1;
LAB_1e5dcee3f20:
  do {
    iVar1 = iVar2;
    if (iVar2 != 0) {
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      if (0x3f < iVar2) {
        iVar2 = 0x40;
        goto LAB_1e5dcee3f20;
      }
    }
    iVar2 = iVar2 * 2;
  } while( true );
}

