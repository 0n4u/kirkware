/* Ghidra decompilation of payload RVA 0xEF20.
   Recorded boundary 152 bytes; Ghidra body 152 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_0000ef20(longlong param_1,byte *param_2)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)
           (((((((ulonglong)*param_2 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_2[1])
               * 0x100000001b3 ^ (ulonglong)param_2[2]) * 0x100000001b3 ^ (ulonglong)param_2[3]) *
             0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18))
  ;
  lVar3 = plVar4[1];
  if (lVar3 != *(longlong *)(param_1 + 8)) {
    iVar1 = *(int *)(lVar3 + 0x10);
    while (*(int *)param_2 != iVar1) {
      if (lVar3 == *plVar4) goto LAB_0000efac;
      lVar3 = *(longlong *)(lVar3 + 8);
      iVar1 = *(int *)(lVar3 + 0x10);
    }
    if (lVar3 != 0) {
      return lVar3 + 0x14;
    }
  }
LAB_0000efac:
  FUN_0049d664(0x643908);
  pcVar2 = (code *)swi(3);
  lVar3 = (*pcVar2)();
  return lVar3;
}

