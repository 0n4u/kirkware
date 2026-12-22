/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd173800
 * RVA: 0x573800
 * Ghidra symbol: FUN_1e5dd173800
 * Signature: undefined FUN_1e5dd173800(void)
 */

undefined8 FUN_1e5dd173800(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_2 + 0xf0);
  *(undefined8 *)(param_2 + 0xf0) = *(undefined8 *)(lVar1 + 0x30);
  uVar2 = FUN_1e5dccd9b70(param_2 + 0x50,0x66);
  if (*(longlong *)(lVar1 + 0xc0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d5fc();
  }
  (**(code **)(**(longlong **)(lVar1 + 0xc0) + 0x10))
            (*(longlong **)(lVar1 + 0xc0),uVar2,param_2 + 0xf0);
  return 0;
}

