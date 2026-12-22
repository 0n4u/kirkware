/* Ghidra decompilation of payload RVA 0x56BF60.
   Recorded boundary 168 bytes; Ghidra body 168 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


char * FUN_0056bf60(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  
  lVar3 = -(longlong)param_1;
  uVar1 = (ulonglong)param_1 & 7;
  while (uVar1 != 0) {
    uVar1 = *param_1;
    param_1 = (ulonglong *)((longlong)param_1 + 1);
    if ((char)uVar1 == '\0') goto LAB_0056bfd8;
    uVar1 = (ulonglong)param_1 & 7;
  }
  do {
    do {
      puVar2 = param_1;
      param_1 = puVar2 + 1;
    } while (((~*puVar2 ^ *puVar2 + 0x7efefefefefefeff) & 0x8101010101010100) == 0);
    uVar1 = *puVar2;
    if ((char)uVar1 == '\0') {
      return (char *)((longlong)puVar2 + lVar3);
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (char *)((longlong)puVar2 + lVar3 + 1);
    }
    if ((char)(uVar1 >> 0x10) == '\0') {
      return (char *)((longlong)puVar2 + lVar3 + 2);
    }
    if ((char)(uVar1 >> 0x18) == '\0') {
      return (char *)((longlong)puVar2 + lVar3 + 3);
    }
    if ((char)(uVar1 >> 0x20) == '\0') {
      return (char *)((longlong)puVar2 + lVar3 + 4);
    }
    if ((char)(uVar1 >> 0x28) == '\0') {
      return (char *)((longlong)puVar2 + lVar3 + 5);
    }
    if ((char)(uVar1 >> 0x30) == '\0') {
      return (char *)((longlong)puVar2 + lVar3 + 6);
    }
  } while ((char)(uVar1 >> 0x38) != '\0');
LAB_0056bfd8:
  return (char *)((longlong)param_1 + lVar3 + -1);
}

