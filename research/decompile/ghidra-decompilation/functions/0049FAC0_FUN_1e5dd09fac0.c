/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fac0
 * RVA: 0x49FAC0
 * Ghidra symbol: FUN_1e5dd09fac0
 * Signature: undefined FUN_1e5dd09fac0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd09fac0(undefined1 (*param_1) [32],undefined1 (*param_2) [32])

{
  undefined1 uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  ulonglong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  auVar6 = _DAT_1e5dd1d4ac0;
  uVar7 = (longlong)param_2 - (longlong)param_1;
  if ((0x3f < uVar7) && (((byte)DAT_1e5dd2f8bdc & 0x20) != 0)) {
    puVar4 = *param_1;
    do {
      auVar2 = vpermq_avx2(*param_1,0x4e);
      param_2 = param_2 + -1;
      auVar2 = vpshufb_avx2(auVar2,auVar6);
      auVar3 = vpermq_avx2(*param_2,0x4e);
      auVar3 = vpshufb_avx2(auVar3,auVar6);
      *param_1 = auVar3;
      param_1 = param_1 + 1;
      *param_2 = auVar2;
    } while (param_1 != (undefined1 (*) [32])(puVar4 + (uVar7 >> 1 & 0x7fffffffffffffe0)));
  }
  auVar5 = _DAT_1e5dd1c1270;
  uVar7 = (longlong)param_2 - (longlong)param_1;
  if ((0x1f < uVar7) && (((byte)DAT_1e5dd2f8bdc & 4) != 0)) {
    puVar4 = *param_1;
    do {
      param_2 = (undefined1 (*) [32])(param_2[-1] + 0x10);
      auVar9 = pshufb(*(undefined1 (*) [16])*param_1,auVar5);
      auVar8 = pshufb(*(undefined1 (*) [16])*param_2,auVar5);
      *(undefined1 (*) [16])*param_1 = auVar8;
      param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
      *(undefined1 (*) [16])*param_2 = auVar9;
    } while (param_1 != (undefined1 (*) [32])(puVar4 + (uVar7 >> 1 & 0x7ffffffffffffff0)));
  }
  if (param_1 != param_2) {
    do {
      param_2 = (undefined1 (*) [32])(param_2[-1] + 0x1f);
      if (param_1 == param_2) {
        return;
      }
      uVar1 = (*param_1)[0];
      (*param_1)[0] = (*param_2)[0];
      param_1 = (undefined1 (*) [32])(*param_1 + 1);
      (*param_2)[0] = uVar1;
    } while (param_1 != param_2);
  }
                    /* WARNING: Read-only address (ram,0x01e5dd1c1270) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd1d4ac0) is written */
  return;
}

