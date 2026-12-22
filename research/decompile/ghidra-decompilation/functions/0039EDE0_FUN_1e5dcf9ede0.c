/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9ede0
 * RVA: 0x39EDE0
 * Ghidra symbol: FUN_1e5dcf9ede0
 * Signature: undefined FUN_1e5dcf9ede0(void)
 */

undefined8 FUN_1e5dcf9ede0(longlong *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (((undefined *)param_1[2] == &DAT_1e5dd1989f0) || ((undefined *)param_1[2] == &DAT_1e5dd198a40)
     ) {
    return 0x96;
  }
  uVar1 = FUN_1e5dcf75b70(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),&DAT_1e5dd1979c4);
  puVar2 = (undefined8 *)FUN_1e5dcf7cfc0(uVar1,"tt-cmaps",0);
  if ((puVar2 != (undefined8 *)0x0) && ((code *)*puVar2 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcf9ee55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)*puVar2)(param_1,param_2);
    return uVar1;
  }
  return 0;
}

