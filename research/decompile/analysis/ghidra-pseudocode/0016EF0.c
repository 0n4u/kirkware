/* Ghidra decompilation of payload RVA 0x16EF0.
   Recorded boundary 209 bytes; Ghidra body 209 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00016ef0(longlong *param_1,ulonglong param_2,char param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 < 0x8000000000000000) {
    if (param_2 < 0x10) {
      param_1[2] = param_2;
      param_1[3] = 0xf;
      FUN_0056b110(0,(int)param_3,param_2);
      *(undefined1 *)(param_2 + (longlong)param_1) = 0;
    }
    else {
      uVar2 = param_2 | 0xf;
      uVar5 = 0x7fffffffffffffff;
      if ((uVar2 < 0x8000000000000000) && (uVar5 = uVar2, uVar2 < 0x16)) {
        uVar5 = 0x16;
      }
      lVar3 = FUN_000108e0(uVar5 + 1);
      *param_1 = lVar3;
      param_1[2] = param_2;
      param_1[3] = uVar5;
      FUN_0056b110(lVar3,(int)param_3,param_2);
      *(undefined1 *)(lVar3 + param_2) = 0;
    }
    return param_1;
  }
  FUN_00005ce0();
  pcVar1 = (code *)swi(3);
  plVar4 = (longlong *)(*pcVar1)();
  return plVar4;
}

