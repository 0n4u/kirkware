/* Ghidra decompilation of payload RVA 0x49C9B0.
   Recorded boundary 30 bytes; Ghidra body 30 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049c9b0(longlong param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  if ((param_1 == _DAT_006f8b80) && ((short)((ulonglong)param_1 >> 0x30) == 0)) {
    return;
  }
  puVar3 = auStack_38;
  iVar2 = (*_DAT_0058f738)(0x17);
  if (iVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x49ca2f;
  FUN_0049cbfc(0x7e42c0);
  _DAT_007e4230 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_007e4358 = puVar3 + 0x40;
  _DAT_007e4340 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_007e4220 = 0xc0000409;
  _DAT_007e4224 = 1;
  _DAT_007e4238 = 1;
  uRam00000000007e4240 = 2;
  *(longlong *)(puVar3 + 0x20) = _DAT_006f8b80;
  *(undefined8 *)(puVar3 + 0x28) = _DAT_006f8bc0;
  *(undefined8 *)(puVar3 + -8) = 0x49cad1;
  _DAT_007e43b8 = _DAT_007e4230;
  FUN_0049c9d0(0x5d1e70);
  return;
}

