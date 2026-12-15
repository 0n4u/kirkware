/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44c20
 * RVA: 0x244C20
 * Ghidra symbol: FUN_1e5dce44c20
 * Signature: undefined FUN_1e5dce44c20(void)
 */

undefined8 * FUN_1e5dce44c20(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  undefined8 *puVar5;
  char *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  pcVar6 = "NUL";
  uVar7 = 0;
  lVar8 = -1;
  uVar1 = param_2[3];
  sVar2 = param_2[2];
  while( true ) {
    sVar4 = 0xffffffffffffffff;
    do {
      sVar4 = sVar4 + 1;
    } while (pcVar6[sVar4] != '\0');
    puVar5 = param_2;
    if (0xf < uVar1) {
      puVar5 = (undefined8 *)*param_2;
    }
    if ((sVar2 == sVar4) && ((sVar2 == 0 || (iVar3 = memcmp(puVar5,pcVar6,sVar2), iVar3 == 0))))
    break;
    uVar7 = (ulonglong)((int)uVar7 + 1);
    pcVar6 = (&PTR_DAT_1e5dd271740)[uVar7];
    if (*pcVar6 == '\0') {
      pcVar6 = "ae";
      uVar7 = 0;
      uVar1 = param_2[3];
      sVar2 = param_2[2];
      while( true ) {
        sVar4 = 0xffffffffffffffff;
        do {
          sVar4 = sVar4 + 1;
        } while (pcVar6[sVar4] != '\0');
        puVar5 = param_2;
        if (0xf < uVar1) {
          puVar5 = (undefined8 *)*param_2;
        }
        if ((sVar2 == sVar4) && ((sVar2 == 0 || (iVar3 = memcmp(puVar5,pcVar6,sVar2), iVar3 == 0))))
        break;
        uVar7 = (ulonglong)((int)uVar7 + 1);
        pcVar6 = (&PTR_DAT_1e5dd271680)[uVar7];
        if (*pcVar6 == '\0') {
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0xf;
          *(undefined1 *)param_1 = 0;
          return param_1;
        }
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      do {
        lVar8 = lVar8 + 1;
      } while (pcVar6[lVar8] != '\0');
      FUN_1e5dcc0ca90(param_1,pcVar6,lVar8);
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 0xf;
  *(char *)param_1 = (char)uVar7;
  *(undefined1 *)((longlong)param_1 + 1) = 0;
  return param_1;
}

