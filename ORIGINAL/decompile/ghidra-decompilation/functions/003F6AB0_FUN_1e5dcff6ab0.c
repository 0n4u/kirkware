/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff6ab0
 * RVA: 0x3F6AB0
 * Ghidra symbol: FUN_1e5dcff6ab0
 * Signature: undefined FUN_1e5dcff6ab0(void)
 */

undefined1 FUN_1e5dcff6ab0(undefined8 param_1,longlong *param_2)

{
  if (*param_2 != 0) {
    FUN_1e5dcff9a50(param_2[1]);
    return 1;
  }
  if ((*(char *)((longlong)param_2 + 0x1e) != '\0') && (*(char *)((longlong)param_2 + 0x1f) == '\0')
     ) {
    *(undefined1 *)((longlong)param_2 + 0x1b) = 0;
    *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
    return 0;
  }
  if ((*(char *)((longlong)param_2 + 0x1d) != '\0') && (*(char *)(param_2[1] + 0xa68) != '\0')) {
    FUN_1e5dcfe9190(param_2[1],"Found pending candidate for reuse and CURLOPT_PIPEWAIT is set");
    *(undefined1 *)((longlong)param_2 + 0x1b) = 1;
  }
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return 0;
}

