/* Ghidra decompilation of payload RVA 0x17E580.
   Recorded boundary 139 bytes; Ghidra body 139 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_0017e580(undefined8 *param_1,ulonglong *param_2,char param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  
  uVar2 = *param_2;
  if (uVar2 < (ulonglong)param_1[2]) {
    do {
      puVar3 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar3 = (undefined8 *)*param_1;
      }
      iVar1 = FUN_004cb390(*(undefined1 *)(uVar2 + (longlong)puVar3));
      if (iVar1 == 0) break;
      *param_2 = *param_2 + 1;
      uVar2 = *param_2;
    } while (uVar2 < (ulonglong)param_1[2]);
  }
  uVar2 = *param_2;
  if (uVar2 < (ulonglong)param_1[2]) {
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    if (*(char *)(uVar2 + (longlong)param_1) == param_3) {
      *param_2 = uVar2 + 1;
      return CONCAT71((int7)(uVar2 + 1 >> 8),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}

