/* Ghidra decompilation of payload RVA 0x2A700.
   Recorded boundary 230 bytes; Ghidra body 230 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_0002a700(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = param_1[3];
  if (uVar2 < param_3) {
    if (0x7fffffffffffffff < param_3) {
      FUN_00005ce0();
      pcVar3 = (code *)swi(3);
      plVar5 = (longlong *)(*pcVar3)();
      return plVar5;
    }
    uVar6 = param_3 | 0xf;
    uVar7 = 0x7fffffffffffffff;
    if (((uVar6 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) &&
       (uVar1 = uVar2 + (uVar2 >> 1), uVar7 = uVar6, uVar6 < uVar1)) {
      uVar7 = uVar1;
    }
    lVar4 = FUN_000108e0(uVar7 + 1);
    param_1[2] = param_3;
    param_1[3] = uVar7;
    FUN_0056b4d0(lVar4,param_2,param_3);
    *(undefined1 *)(lVar4 + param_3) = 0;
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
    param_1[2] = param_3;
    FUN_0056b4d0(plVar5);
    *(undefined1 *)((longlong)plVar5 + param_3) = 0;
  }
  return param_1;
}

