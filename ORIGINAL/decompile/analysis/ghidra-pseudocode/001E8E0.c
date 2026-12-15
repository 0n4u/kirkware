/* Ghidra decompilation of payload RVA 0x1E8E0.
   Recorded boundary 156 bytes; Ghidra body 156 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_0001e8e0(longlong param_1,longlong *param_2,byte *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar1 = *(longlong *)(param_1 + 8);
  plVar3 = (longlong *)
           (((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
               * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
             0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18))
  ;
  lVar2 = plVar3[1];
  if (lVar2 != lVar1) {
    if (*(int *)param_3 == *(int *)(lVar2 + 0x10)) goto LAB_0001e96e;
    while (lVar2 != *plVar3) {
      lVar2 = *(longlong *)(lVar2 + 8);
      if (*(int *)param_3 == *(int *)(lVar2 + 0x10)) {
        if (lVar2 == 0) {
          lVar2 = lVar1;
        }
        *param_2 = lVar2;
        return param_2;
      }
    }
  }
  lVar2 = 0;
LAB_0001e96e:
  if (lVar2 == 0) {
    lVar2 = lVar1;
  }
  *param_2 = lVar2;
  return param_2;
}

