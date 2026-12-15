/* Ghidra decompilation of payload RVA 0x4C1F1C.
   Recorded boundary 182 bytes; Ghidra body 182 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c1f1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong *puVar3;
  byte bVar4;
  
  lVar2 = FUN_004c1c50(param_6);
  if (((lVar2 == 0) || (*(longlong *)(lVar2 + 0x3b8) == 0)) &&
     (puVar3 = (ulonglong *)FUN_004c1cbc(0x7e5868,param_6), bVar4 = (byte)_DAT_006f8b80 & 0x3f,
     (*puVar3 ^ _DAT_006f8b80) >> bVar4 == 0 && (*puVar3 ^ _DAT_006f8b80) << 0x40 - bVar4 == 0)) {
    FUN_004c2024(param_1,param_2,param_3,param_4,param_5);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_0056b0d0(param_1,param_2,param_3,param_4,param_5);
  return;
}

