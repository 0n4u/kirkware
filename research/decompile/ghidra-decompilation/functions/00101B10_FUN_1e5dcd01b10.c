/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd01b10
 * RVA: 0x101B10
 * Ghidra symbol: FUN_1e5dcd01b10
 * Signature: undefined FUN_1e5dcd01b10(void)
 */

longlong * FUN_1e5dcd01b10(longlong param_1,longlong *param_2,byte *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar1 = *(longlong *)(param_1 + 8);
  plVar3 = (longlong *)
           (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
             0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18))
  ;
  lVar2 = plVar3[1];
  if (lVar2 != lVar1) {
    if (*(short *)param_3 == *(short *)(lVar2 + 0x10)) goto LAB_1e5dcd01b83;
    while (lVar2 != *plVar3) {
      lVar2 = *(longlong *)(lVar2 + 8);
      if (*(short *)param_3 == *(short *)(lVar2 + 0x10)) {
        if (lVar2 == 0) {
          lVar2 = lVar1;
        }
        *param_2 = lVar2;
        return param_2;
      }
    }
  }
  lVar2 = 0;
LAB_1e5dcd01b83:
  if (lVar2 == 0) {
    lVar2 = lVar1;
  }
  *param_2 = lVar2;
  return param_2;
}

