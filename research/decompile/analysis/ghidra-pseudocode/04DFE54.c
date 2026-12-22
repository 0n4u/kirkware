/* Ghidra decompilation of payload RVA 0x4DFE54.
   Recorded boundary 507 bytes; Ghidra body 507 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dfe54(undefined8 param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  longlong lVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [8];
  longlong alStack_a0 [2];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_006f8b80 ^ (ulonglong)auStack_c8;
  FUN_0056b110(param_1,0,0x1ca);
  uVar8 = 0;
  plVar7 = alStack_a0;
  uVar6 = uVar8;
  uVar9 = uVar8;
  do {
    while( true ) {
      do {
        uVar5 = uVar6;
        if (3 < uVar5) goto LAB_004e0028;
        if ((int)uVar9 == 2) {
          lVar3 = -1;
          do {
            lVar3 = lVar3 + 1;
          } while (param_2[lVar3] != 0);
        }
        else {
          lVar3 = FUN_004ebe40(param_2,0x5f74d0);
        }
        plVar7[-1] = (longlong)param_2;
        uVar6 = uVar5 + 1;
        *plVar7 = lVar3;
        sVar1 = param_2[lVar3];
        param_2 = param_2 + lVar3 + 1;
        *(int *)(plVar7 + 1) = (int)uVar9;
        plVar7 = plVar7 + 3;
        if (sVar1 == 0) goto LAB_004dff06;
        uVar9 = uVar8;
      } while (sVar1 == 0x2d);
      if (sVar1 != 0x2e) break;
      uVar9 = 2;
    }
  } while (sVar1 == 0x5f);
LAB_004dff06:
  if (uVar5 == 0) {
    FUN_004e0098(param_1,auStack_a8);
  }
  else {
    if (uVar5 == 1) {
      cVar2 = FUN_004e0098(param_1,auStack_a8);
      if (((cVar2 == '\0') || (cVar2 = FUN_004e0218(param_1,auStack_90), cVar2 != '\0')) ||
         (cVar2 = FUN_004e0124(param_1,auStack_90), cVar2 != '\0')) goto LAB_004e0028;
      puVar4 = auStack_90;
    }
    else if (uVar5 == 2) {
      cVar2 = FUN_004e0098(param_1,auStack_a8);
      if ((cVar2 == '\0') ||
         (((cVar2 = FUN_004e0218(param_1,auStack_90), cVar2 != '\0' &&
           ((cVar2 = FUN_004e0124(param_1,auStack_78), cVar2 != '\0' ||
            (cVar2 = FUN_004e0050(param_1,auStack_78), cVar2 != '\0')))) ||
          (cVar2 = FUN_004e0124(param_1,auStack_90), cVar2 == '\0')))) goto LAB_004e0028;
      puVar4 = auStack_78;
    }
    else {
      if (((uVar5 != 3) || (cVar2 = FUN_004e0098(param_1,auStack_a8), cVar2 == '\0')) ||
         ((cVar2 = FUN_004e0218(param_1,auStack_90), cVar2 == '\0' ||
          (cVar2 = FUN_004e0124(param_1,auStack_78), cVar2 == '\0')))) goto LAB_004e0028;
      puVar4 = auStack_60;
    }
    FUN_004e0050(param_1,puVar4);
  }
LAB_004e0028:
  FUN_0049c9b0(uStack_48 ^ (ulonglong)auStack_c8);
  return;
}

