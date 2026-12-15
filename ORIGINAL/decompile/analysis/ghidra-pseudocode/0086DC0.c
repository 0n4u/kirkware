/* Ghidra decompilation of payload RVA 0x86DC0.
   Recorded boundary 564 bytes; Ghidra body 564 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00086dc0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  byte *pbVar5;
  code *pcVar6;
  uint uVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  param_1[2] = 0;
  param_1[3] = 0xf;
  plVar9 = (longlong *)*param_2;
  do {
    if ((char)param_2[1] == '\0') {
      FUN_00089470(param_2);
      plVar9 = (longlong *)*param_2;
    }
    if ((char)param_3[1] == '\0') {
      FUN_00089470(param_3);
    }
    if (plVar9 == (longlong *)0x0) {
      if (*param_3 == 0) goto LAB_00086e3d;
    }
    else if (*param_3 != 0) {
LAB_00086e3d:
      plVar9 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        plVar9 = (longlong *)*param_1;
      }
      *(undefined1 *)((longlong)plVar9 + param_1[2]) = 0;
      return;
    }
    uVar12 = param_1[3];
    uVar10 = param_1[2];
    if (uVar10 == uVar12) {
      if (uVar10 == 0x7fffffffffffffff) {
        FUN_00005ce0();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      plVar9 = param_1;
      if (0xf < uVar12) {
        plVar9 = (longlong *)*param_1;
      }
      uVar10 = uVar10 + 1 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar12 >> 1) < uVar12) {
          uVar12 = 0x7fffffffffffffff;
        }
        else {
          uVar1 = uVar12 + (uVar12 >> 1);
          uVar12 = uVar10;
          if (uVar10 < uVar1) {
            uVar12 = uVar1;
          }
        }
      }
      else {
        uVar12 = 0x7fffffffffffffff;
      }
      lVar8 = FUN_000108e0(uVar12 + 1);
      FUN_0056b4d0(lVar8,plVar9,param_1[2]);
      if (0xf < (ulonglong)param_1[3]) {
        lVar3 = *param_1;
        lVar11 = lVar3;
        if ((0xfff < param_1[3] + 1U) &&
           (lVar11 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar11) - 8U)) {
          FUN_004c2024(0,0,0,0,0);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        FUN_0049c290(lVar11);
      }
      *param_1 = lVar8;
      param_1[3] = uVar12;
    }
    plVar9 = param_1;
    if (0xf < uVar12) {
      plVar9 = (longlong *)*param_1;
    }
    if ((char)param_2[1] == '\0') {
      plVar4 = (longlong *)*param_2;
      if (plVar4 != (longlong *)0x0) {
        if ((*(byte **)plVar4[7] == (byte *)0x0) || (*(int *)plVar4[10] < 1)) {
          uVar7 = (**(code **)(*plVar4 + 0x30))();
        }
        else {
          uVar7 = (uint)**(byte **)plVar4[7];
        }
        if (uVar7 != 0xffffffff) {
          *(char *)((longlong)param_2 + 9) = (char)uVar7;
          goto LAB_00086f72;
        }
      }
      *param_2 = 0;
    }
LAB_00086f72:
    *(undefined1 *)((longlong)plVar9 + param_1[2]) = *(undefined1 *)((longlong)param_2 + 9);
    param_1[2] = param_1[2] + 1;
    plVar9 = (longlong *)*param_2;
    if (plVar9 == (longlong *)0x0) {
LAB_00086fcc:
      *param_2 = 0;
      *(undefined1 *)(param_2 + 1) = 1;
      plVar9 = (longlong *)0x0;
    }
    else {
      if (*(longlong *)plVar9[7] == 0) {
LAB_00086fb5:
        uVar7 = (**(code **)(*plVar9 + 0x38))(plVar9);
      }
      else {
        iVar2 = *(int *)plVar9[10];
        if (iVar2 < 1) goto LAB_00086fb5;
        *(int *)plVar9[10] = iVar2 + -1;
        pbVar5 = *(byte **)plVar9[7];
        *(byte **)plVar9[7] = pbVar5 + 1;
        uVar7 = (uint)*pbVar5;
      }
      if (uVar7 == 0xffffffff) goto LAB_00086fcc;
      *(undefined1 *)(param_2 + 1) = 0;
    }
  } while( true );
}

