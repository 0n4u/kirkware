/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002d70
 * RVA: 0x402D70
 * Ghidra symbol: FUN_1e5dd002d70
 * Signature: undefined FUN_1e5dd002d70(void)
 */

ulonglong FUN_1e5dd002d70(longlong param_1,int param_2)

{
  longlong *in_RAX;
  
  if (param_1 != 0) {
    for (in_RAX = *(longlong **)(param_1 + 0x268 + (longlong)param_2 * 8); in_RAX != (longlong *)0x0
        ; in_RAX = (longlong *)in_RAX[1]) {
      if ((*(uint *)(*in_RAX + 8) & 4) != 0) {
        return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
      }
      if ((*(uint *)(*in_RAX + 8) & 3) != 0) break;
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

