/* Ghidra decompilation of payload RVA 0x4C83FC.
   Recorded boundary 69 bytes; Ghidra body 69 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004c83fc(char *param_1,undefined8 *param_2)

{
  char cVar1;
  char *in_RAX;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = 0;
  lVar3 = lVar2;
  do {
    cVar1 = *param_1;
    in_RAX = (char *)CONCAT71((int7)((ulonglong)in_RAX >> 8),cVar1);
    if ((cVar1 != *(char *)(lVar3 + 0x5f6008)) && (cVar1 != *(char *)(lVar3 + 0x5f6010)))
    goto LAB_004c843d;
    lVar3 = lVar3 + 1;
    cVar1 = *(char *)*param_2;
    in_RAX = (char *)*param_2 + 1;
    *param_2 = in_RAX;
    *param_1 = cVar1;
  } while (lVar3 != 5);
  lVar2 = 1;
LAB_004c843d:
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)lVar2);
}

