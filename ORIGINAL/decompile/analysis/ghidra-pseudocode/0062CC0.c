/* Ghidra decompilation of payload RVA 0x62CC0.
   Recorded boundary 418 bytes; Ghidra body 418 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong *
FUN_00062cc0(longlong *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = param_3[2];
  uVar3 = param_4[2];
  uVar1 = uVar2 + uVar3;
  if ((param_3[3] - uVar2 < uVar3) || ((ulonglong)param_3[3] < (ulonglong)param_4[3])) {
    if (param_4[3] - uVar3 < uVar2) {
      if (0x7fffffffffffffff - uVar2 < uVar3) {
        FUN_00005ce0();
        pcVar4 = (code *)swi(3);
        plVar10 = (longlong *)(*pcVar4)();
        return plVar10;
      }
      uVar8 = uVar1 | 0xf;
      uVar11 = 0x7fffffffffffffff;
      if ((uVar8 < 0x8000000000000000) && (uVar11 = uVar8, uVar8 < 0x16)) {
        uVar11 = 0x16;
      }
      lVar9 = FUN_000108e0(uVar11 + 1);
      *param_1 = lVar9;
      param_1[2] = uVar1;
      param_1[3] = uVar11;
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      FUN_0056b4d0(lVar9,param_3,uVar2);
      if (0xf < (ulonglong)param_4[3]) {
        param_4 = (undefined8 *)*param_4;
      }
      FUN_0056b4d0(lVar9 + uVar2,param_4,uVar3 + 1);
    }
    else {
      uVar5 = *(undefined4 *)((longlong)param_4 + 4);
      uVar6 = *(undefined4 *)(param_4 + 1);
      uVar7 = *(undefined4 *)((longlong)param_4 + 0xc);
      *(undefined4 *)param_1 = *(undefined4 *)param_4;
      *(undefined4 *)((longlong)param_1 + 4) = uVar5;
      *(undefined4 *)(param_1 + 1) = uVar6;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar7;
      uVar5 = *(undefined4 *)((longlong)param_4 + 0x14);
      uVar6 = *(undefined4 *)(param_4 + 3);
      uVar7 = *(undefined4 *)((longlong)param_4 + 0x1c);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_4 + 2);
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar5;
      *(undefined4 *)(param_1 + 3) = uVar6;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar7;
      *(undefined1 *)param_4 = 0;
      param_4[2] = 0;
      param_4[3] = 0xf;
      lVar9 = *param_1;
      FUN_0056b4d0(lVar9 + uVar2,lVar9,uVar3 + 1);
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      FUN_0056b4d0(lVar9,param_3,uVar2);
      param_1[2] = uVar1;
    }
  }
  else {
    uVar5 = *(undefined4 *)((longlong)param_3 + 4);
    uVar6 = *(undefined4 *)(param_3 + 1);
    uVar7 = *(undefined4 *)((longlong)param_3 + 0xc);
    *(undefined4 *)param_1 = *(undefined4 *)param_3;
    *(undefined4 *)((longlong)param_1 + 4) = uVar5;
    *(undefined4 *)(param_1 + 1) = uVar6;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar7;
    uVar5 = *(undefined4 *)((longlong)param_3 + 0x14);
    uVar6 = *(undefined4 *)(param_3 + 3);
    uVar7 = *(undefined4 *)((longlong)param_3 + 0x1c);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar5;
    *(undefined4 *)(param_1 + 3) = uVar6;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar7;
    *(undefined1 *)param_3 = 0;
    param_3[2] = 0;
    param_3[3] = 0xf;
    plVar10 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      plVar10 = (longlong *)*param_1;
    }
    if (0xf < (ulonglong)param_4[3]) {
      param_4 = (undefined8 *)*param_4;
    }
    FUN_0056b4d0((longlong)plVar10 + uVar2,param_4,uVar3 + 1);
    param_1[2] = uVar1;
  }
  return param_1;
}

