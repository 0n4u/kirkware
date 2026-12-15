/* Ghidra decompilation of payload RVA 0x1C9FD0.
   Recorded boundary 163 bytes; Ghidra body 163 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_001c9fd0(longlong *param_1,ulonglong param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = ~*(uint *)(param_1[0x1f] + -4 + (longlong)(int)param_1[0x1e] * 4);
  iVar1 = (int)param_2;
  uVar2 = uVar2 >> 8 ^ *(uint *)(((ulonglong)(uVar2 & 0xff) ^ param_2 & 0xff) * 4 + 0x656440);
  uVar2 = uVar2 >> 8 ^ *(uint *)((ulonglong)(iVar1 >> 8 & 0xffU ^ uVar2 & 0xff) * 4 + 0x656440);
  uVar2 = uVar2 >> 8 ^ *(uint *)((ulonglong)(iVar1 >> 0x10 & 0xffU ^ uVar2 & 0xff) * 4 + 0x656440);
  uVar2 = ~(uVar2 >> 8 ^
           *(uint *)(((ulonglong)(iVar1 >> 0x18 & 0xff) ^ (ulonglong)uVar2 & 0xff) * 4 + 0x656440));
  if (*(uint *)(*param_1 + 0x4090) == uVar2) {
    FUN_001de8a0(uVar2,4,(longlong)iVar1);
  }
  return uVar2;
}

