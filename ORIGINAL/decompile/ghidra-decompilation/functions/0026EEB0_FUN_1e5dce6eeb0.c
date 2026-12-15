/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6eeb0
 * RVA: 0x26EEB0
 * Ghidra symbol: FUN_1e5dce6eeb0
 * Signature: undefined FUN_1e5dce6eeb0(void)
 */

undefined8 FUN_1e5dce6eeb0(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = param_1 + 0x10;
  if ((*(uint *)(*param_1 + 0x28) & 0xa03) == 0x800) {
    cVar2 = FUN_1e5dce6c570(param_1[1],*(undefined1 *)*plVar1,
                            *(undefined4 *)((longlong)param_1 + 0x54));
    if (cVar2 != '\0') goto LAB_1e5dce6eef9;
  }
  FUN_1e5dce72800(param_1,*(undefined1 *)*plVar1);
LAB_1e5dce6eef9:
  *plVar1 = *plVar1 + 1;
  return 1;
}

