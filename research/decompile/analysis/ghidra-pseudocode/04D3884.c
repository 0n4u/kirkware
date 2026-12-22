/* Ghidra decompilation of payload RVA 0x4D3884.
   Recorded boundary 90 bytes; Ghidra body 90 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004d3884(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 & 0x80000003;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
  }
  if ((uVar1 == 0) && (param_1 != ((int)param_1 / 100) * 100)) {
    return CONCAT71((uint7)((ulonglong)((longlong)(int)param_1 * 0x51eb851f) >> 8) & 0xffffff,1);
  }
  iVar2 = ((int)(param_1 + 0x76c) / 400) * 400;
  return (ulonglong)CONCAT31((int3)((uint)iVar2 >> 8),param_1 + 0x76c == iVar2);
}

