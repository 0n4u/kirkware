/* Ghidra decompilation of payload RVA 0x1E9F0.
   Recorded boundary 222 bytes; Ghidra body 222 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0001e9f0(undefined8 *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar2 = param_1[3];
  if (uVar2 < param_2) {
    lVar3 = param_1[2];
    if (0x7fffffffffffffffU - lVar3 < param_2 - lVar3) {
      FUN_00005ce0();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    uVar7 = param_2 | 0xf;
    uVar8 = 0x7fffffffffffffff;
    if (((uVar7 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) &&
       (uVar1 = uVar2 + (uVar2 >> 1), uVar8 = uVar7, uVar7 < uVar1)) {
      uVar8 = uVar1;
    }
    uVar6 = FUN_000108e0(uVar8 + 1);
    param_1[2] = param_2;
    param_1[3] = uVar8;
    if (uVar2 < 0x10) {
      FUN_0056b4d0(uVar6,param_1,lVar3 + 1);
    }
    else {
      uVar4 = *param_1;
      FUN_0056b4d0(uVar6,uVar4,lVar3 + 1);
      FUN_00011830(param_1,uVar4,uVar2);
    }
    *param_1 = uVar6;
    param_1[2] = lVar3;
  }
  return;
}

