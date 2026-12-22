/* Ghidra decompilation of payload RVA 0x36B40.
   Recorded boundary 323 bytes; Ghidra body 323 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00036b40(longlong *param_1,ulonglong param_2,char param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  
  uVar3 = param_1[3];
  lVar4 = param_1[2];
  iVar11 = (int)param_3;
  if (uVar3 - lVar4 < param_2) {
    if (0x7fffffffffffffffU - lVar4 < param_2) {
      FUN_00005ce0();
      pcVar6 = (code *)swi(3);
      plVar8 = (longlong *)(*pcVar6)();
      return plVar8;
    }
    uVar9 = lVar4 + param_2 | 0xf;
    uVar10 = 0x7fffffffffffffff;
    if (((uVar9 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = uVar3 + (uVar3 >> 1), uVar10 = uVar9, uVar9 < uVar1)) {
      uVar10 = uVar1;
    }
    lVar7 = FUN_000108e0(uVar10 + 1);
    param_1[2] = lVar4 + param_2;
    param_1[3] = uVar10;
    lVar2 = lVar4 + lVar7;
    if (uVar3 < 0x10) {
      FUN_0056b4d0(lVar7,param_1,lVar4);
      FUN_0056b110(lVar2,iVar11,param_2);
      *(undefined1 *)(param_2 + lVar2) = 0;
    }
    else {
      lVar5 = *param_1;
      FUN_0056b4d0(lVar7,lVar5,lVar4);
      FUN_0056b110(lVar2,iVar11,param_2);
      *(undefined1 *)(param_2 + lVar2) = 0;
      FUN_00011830(param_1,lVar5,uVar3);
    }
    *param_1 = lVar7;
  }
  else {
    param_1[2] = lVar4 + param_2;
    plVar8 = param_1;
    if (0xf < uVar3) {
      plVar8 = (longlong *)*param_1;
    }
    FUN_0056b110(lVar4 + (longlong)plVar8,iVar11,param_2);
    *(undefined1 *)(lVar4 + (longlong)plVar8 + param_2) = 0;
  }
  return param_1;
}

