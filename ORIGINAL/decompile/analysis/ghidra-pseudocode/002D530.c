/* Ghidra decompilation of payload RVA 0x2D530.
   Recorded boundary 31 bytes; Ghidra body 31 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_0002d530(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar8 = 0xffffffffffffffff;
  do {
    uVar8 = uVar8 + 1;
  } while (*(char *)(param_2 + uVar8) != '\0');
  uVar2 = param_1[3];
  if (uVar2 < uVar8) {
    if (0x7fffffffffffffff < uVar8) {
      FUN_00005ce0();
      pcVar3 = (code *)swi(3);
      plVar5 = (longlong *)(*pcVar3)();
      return plVar5;
    }
    uVar6 = uVar8 | 0xf;
    uVar7 = 0x7fffffffffffffff;
    if (((uVar6 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) &&
       (uVar1 = uVar2 + (uVar2 >> 1), uVar7 = uVar6, uVar6 < uVar1)) {
      uVar7 = uVar1;
    }
    lVar4 = FUN_000108e0(uVar7 + 1);
    param_1[2] = uVar8;
    param_1[3] = uVar7;
    FUN_0056b4d0(lVar4,param_2,uVar8);
    *(undefined1 *)(lVar4 + uVar8) = 0;
    if (0xf < uVar2) {
      FUN_00011830(param_1,*param_1,uVar2);
    }
    *param_1 = lVar4;
  }
  else {
    plVar5 = param_1;
    if (0xf < uVar2) {
      plVar5 = (longlong *)*param_1;
    }
    param_1[2] = uVar8;
    FUN_0056b4d0(plVar5);
    *(undefined1 *)((longlong)plVar5 + uVar8) = 0;
  }
  return param_1;
}

