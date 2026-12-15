/* Ghidra decompilation of payload RVA 0x29E30.
   Recorded boundary 286 bytes; Ghidra body 286 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00029e30(longlong *param_1,undefined1 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    if (0xf < uVar3) {
      param_1 = (longlong *)*param_1;
    }
    *(undefined1 *)(uVar2 + (longlong)param_1) = param_2;
    *(undefined1 *)(uVar2 + 1 + (longlong)param_1) = 0;
    return;
  }
  if (uVar2 != 0x7fffffffffffffff) {
    uVar7 = uVar2 + 1 | 0xf;
    uVar8 = 0x7fffffffffffffff;
    if (((uVar7 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = uVar3 + (uVar3 >> 1), uVar8 = uVar7, uVar7 < uVar1)) {
      uVar8 = uVar1;
    }
    lVar6 = FUN_000108e0(uVar8 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar8;
    if (uVar3 < 0x10) {
      FUN_0056b4d0(lVar6,param_1,uVar2);
      *(undefined1 *)(uVar2 + lVar6) = param_2;
      *(undefined1 *)(uVar2 + 1 + lVar6) = 0;
    }
    else {
      lVar4 = *param_1;
      FUN_0056b4d0(lVar6,lVar4,uVar2);
      *(undefined1 *)(uVar2 + lVar6) = param_2;
      *(undefined1 *)(uVar2 + 1 + lVar6) = 0;
      FUN_00011830(param_1,lVar4,uVar3);
    }
    *param_1 = lVar6;
    return;
  }
  FUN_00005ce0();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

