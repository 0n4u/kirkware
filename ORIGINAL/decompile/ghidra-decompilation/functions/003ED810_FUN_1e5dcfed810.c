/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed810
 * RVA: 0x3ED810
 * Ghidra symbol: FUN_1e5dcfed810
 * Signature: undefined FUN_1e5dcfed810(void)
 */

undefined8 FUN_1e5dcfed810(undefined *param_1)

{
  longlong *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if (PTR_DAT_1e5dd2f6fc8 == &DAT_1e5dd1af100) {
    if (param_1 != (undefined *)0x0) {
      PTR_DAT_1e5dd2f6fc8 = param_1;
      return 0;
    }
    if (PTR_DAT_1e5dd2f7048 != (undefined *)0x0) {
      lVar5 = FUN_1e5dd010a30("CURL_SSL_BACKEND");
      puVar3 = PTR_DAT_1e5dd2f7048;
      if (lVar5 != 0) {
        uVar6 = 0;
        uVar7 = uVar6;
        puVar2 = PTR_DAT_1e5dd2f7048;
        while (puVar3 = PTR_DAT_1e5dd2f7048, puVar2 != (undefined *)0x0) {
          iVar4 = FUN_1e5dcfe83b0(lVar5,*(undefined8 *)(puVar2 + 8));
          if (iVar4 != 0) {
            puVar3 = (&PTR_DAT_1e5dd2f7048)[(int)uVar7];
            break;
          }
          plVar1 = &DAT_1e5dd2f7050 + uVar6;
          uVar6 = uVar6 + 1;
          uVar7 = (ulonglong)((int)uVar7 + 1);
          puVar2 = (undefined *)*plVar1;
        }
      }
      PTR_DAT_1e5dd2f6fc8 = puVar3;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar5);
      return 0;
    }
  }
  return 1;
}

