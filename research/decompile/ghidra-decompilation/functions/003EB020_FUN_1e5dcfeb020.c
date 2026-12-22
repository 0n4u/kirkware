/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeb020
 * RVA: 0x3EB020
 * Ghidra symbol: FUN_1e5dcfeb020
 * Signature: undefined FUN_1e5dcfeb020(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcfeb020(undefined1 *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  longlong lVar4;
  char *pcVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 *puVar8;
  bool bVar9;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  undefined1 *local_130;
  undefined1 *local_128;
  undefined1 *local_118;
  undefined1 *local_110;
  undefined1 local_108 [208];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  pcVar5 = &DAT_1e5dd3e4030;
  puVar3 = PTR_DAT_1e5dd2f6fc8;
  if (PTR_DAT_1e5dd2f6fc8 == &DAT_1e5dd1af100) {
    puVar3 = PTR_DAT_1e5dd2f7048;
  }
  if (puVar3 != DAT_1e5dd3e4028) {
    puVar6 = &DAT_1e5dd3e4030;
    DAT_1e5dd3e4030 = 0;
    DAT_1e5dd3e4028 = puVar3;
    if (PTR_DAT_1e5dd2f7048 != (undefined *)0x0) {
      lVar7 = 0;
      puVar3 = PTR_DAT_1e5dd2f7048;
      local_118 = param_1;
      local_110 = param_2;
      do {
        bVar9 = DAT_1e5dd3e4028 != puVar3;
        lVar4 = (**(code **)(puVar3 + 0x30))(local_108,200);
        if (lVar4 != 0) {
          local_128 = &DAT_1e5dd243c45;
          if (bVar9) {
            local_128 = &DAT_1e5dd25fc48;
          }
          local_138 = &DAT_1e5dd243c45;
          puVar8 = &DAT_1e5dd243c45;
          if (bVar9) {
            local_138 = &DAT_1e5dd273200;
          }
          local_130 = local_108;
          if (puVar6 != &DAT_1e5dd3e4030) {
            puVar8 = &DAT_1e5dd261c38;
          }
          iVar2 = FUN_1e5dcfe9aa0(puVar6,(longlong)&DAT_1e5dd3e40f8 - (longlong)puVar6,"%s%s%s%s",
                                  puVar8);
          puVar6 = puVar6 + iVar2;
        }
        puVar3 = (undefined *)(&DAT_1e5dd2f7050)[lVar7];
        lVar7 = lVar7 + 1;
        param_1 = local_118;
        param_2 = local_110;
      } while (puVar3 != (undefined *)0x0);
    }
    DAT_1e5dd3e40f8 = puVar6 + -0x1e5dd3e4030;
  }
  if (param_2 != (undefined1 *)0x0) {
    if (DAT_1e5dd3e40f8 < param_2) {
      do {
        cVar1 = *pcVar5;
        pcVar5[(longlong)(param_1 + -0x1e5dd3e4030)] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    else {
      *param_1 = 0;
    }
  }
  return 0;
}

