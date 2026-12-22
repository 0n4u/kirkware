/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9ed50
 * RVA: 0x39ED50
 * Ghidra symbol: FUN_1e5dcf9ed50
 * Signature: undefined FUN_1e5dcf9ed50(void)
 */

undefined8 FUN_1e5dcf9ed50(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  lVar1 = *(longlong *)(param_1 + 1000);
  if (((*(byte *)(param_1 + 8) & 8) != 0) && (*(longlong *)(param_1 + 0x2d0) != 0)) {
    uVar2 = FUN_1e5dcf75b70(*(undefined8 *)(*(longlong *)(param_1 + 0x90) + 8),&DAT_1e5dd1979c4);
    puVar3 = (undefined8 *)FUN_1e5dcf7cfc0(uVar2,"postscript-font-name",0);
    if ((puVar3 != (undefined8 *)0x0) && ((code *)*puVar3 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcf9edb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)*puVar3)(param_1);
      return uVar2;
    }
  }
  if (lVar1 != 0) {
    return *(undefined8 *)(lVar1 + 0x5b0);
  }
  return 0;
}

