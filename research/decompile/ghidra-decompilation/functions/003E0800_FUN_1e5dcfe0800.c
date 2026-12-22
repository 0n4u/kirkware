/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe0800
 * RVA: 0x3E0800
 * Ghidra symbol: FUN_1e5dcfe0800
 * Signature: undefined FUN_1e5dcfe0800(void)
 */

longlong * FUN_1e5dcfe0800(longlong param_1)

{
  longlong *plVar1;
  
  if (param_1 == 0) {
    return (longlong *)0x0;
  }
  plVar1 = (longlong *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(0x1b8);
  if (plVar1 != (longlong *)0x0) {
    plVar1[1] = 0;
    plVar1[2] = 0;
    plVar1[3] = 0;
    plVar1[4] = 0;
    plVar1[5] = 0;
    plVar1[6] = 0;
    plVar1[7] = 0;
    plVar1[8] = 0;
    plVar1[9] = 0;
    plVar1[10] = 0;
    plVar1[0xb] = 0;
    plVar1[0xc] = 0;
    plVar1[0xd] = 0;
    plVar1[0xe] = 0;
    FUN_1e5dd16b110((longlong)plVar1 + 0x7c,0,0x134);
    plVar1[0x36] = 1;
    *(undefined4 *)(plVar1 + 0xf) = 0;
    plVar1[0x10] = 0;
    plVar1[0x11] = 0;
    *plVar1 = param_1;
    if (*(longlong *)(param_1 + 0x10) != 0) {
      *(longlong **)(*(longlong *)(param_1 + 0x10) + 8) = plVar1;
      *(longlong **)(param_1 + 0x10) = plVar1;
      return plVar1;
    }
    *(longlong **)(param_1 + 8) = plVar1;
    *(longlong **)(param_1 + 0x10) = plVar1;
  }
  return plVar1;
}

