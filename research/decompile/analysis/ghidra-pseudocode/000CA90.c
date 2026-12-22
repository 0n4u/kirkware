/* Ghidra decompilation of payload RVA 0xCA90.
   Recorded boundary 183 bytes; Ghidra body 183 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0000ca90(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_3 < 0x8000000000000000) {
    if (param_3 < 0x10) {
      param_1[2] = param_3;
      param_1[3] = 0xf;
      FUN_0056b4d0();
      *(undefined1 *)(param_3 + (longlong)param_1) = 0;
    }
    else {
      uVar2 = param_3 | 0xf;
      uVar4 = 0x7fffffffffffffff;
      if ((uVar2 < 0x8000000000000000) && (uVar4 = uVar2, uVar2 < 0x16)) {
        uVar4 = 0x16;
      }
      lVar3 = FUN_000108e0(uVar4 + 1);
      *param_1 = lVar3;
      param_1[2] = param_3;
      param_1[3] = uVar4;
      FUN_0056b4d0(lVar3,param_2,param_3);
      *(undefined1 *)(lVar3 + param_3) = 0;
    }
    return;
  }
  FUN_00005ce0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

