/* Ghidra decompilation of payload RVA 0x1C70C0.
   Recorded boundary 170 bytes; Ghidra body 170 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001c70c0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = param_1 >> 8 & 0xff;
  uVar1 = param_1 >> 0x10 & 0xff;
  fVar3 = (float)(param_2 >> 0x18) / _DAT_00683684;
  return ((int)((float)(int)((param_2 >> 8 & 0xff) - uVar2) * fVar3 + (float)uVar2) |
         ((int)((float)(int)((param_2 >> 0x10 & 0xff) - uVar1) * fVar3 + (float)uVar1) | 0xff00U) <<
         8) << 8 | (int)((float)(int)((param_2 & 0xff) - (param_1 & 0xff)) * fVar3 +
                        (float)(param_1 & 0xff));
}

