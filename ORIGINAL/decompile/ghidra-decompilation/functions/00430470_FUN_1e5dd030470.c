/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd030470
 * RVA: 0x430470
 * Ghidra symbol: FUN_1e5dd030470
 * Signature: undefined FUN_1e5dd030470(void)
 */

undefined8 FUN_1e5dd030470(undefined8 param_1,char *param_2,longlong param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_3 == 0) {
    return 0xe;
  }
  if (*param_2 == '[') {
    uVar1 = FUN_1e5dd0306f0();
    return uVar1;
  }
  lVar2 = FUN_1e5dd0c72a0(param_2," \r\n\t/:#?!@{}[]\\$\'\"^`*<>=;,+&()%");
  uVar1 = 0;
  if (param_3 != lVar2) {
    uVar1 = 0x15;
  }
  return uVar1;
}

