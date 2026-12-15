/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e61cc
 * RVA: 0x4E61CC
 * Ghidra symbol: FUN_1e5dd0e61cc
 * Signature: undefined FUN_1e5dd0e61cc(void)
 */

undefined8 FUN_1e5dd0e61cc(char *param_1,ulonglong param_2,uint *param_3)

{
  uint uVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  
  if ((((((param_1 == (char *)0x0) || (param_2 == 0)) || (*param_1 = '\0', param_2 < 0x1a)) ||
       (((param_3 == (uint *)0x0 || ((int)param_3[5] < 0)) ||
        ((0xb < param_3[4] || ((0x17 < param_3[2] || (0x3b < param_3[1])))))))) || (0x3c < *param_3)
      ) || ((uVar1 = param_3[6], 6 < uVar1 || ((int)param_3[3] < 1)))) {
LAB_1e5dd0e6388:
    puVar6 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar6 = 0x16;
    FUN_1e5dd0c1fd4();
    uVar4 = 0x16;
  }
  else {
    if (*(int *)(&DAT_1e5dd1f8614 + (longlong)(int)param_3[4] * 4) -
        *(int *)(&DAT_1e5dd1f8610 + (longlong)(int)param_3[4] * 4) < (int)param_3[3]) {
      cVar2 = __crt_time_is_leap_year<>();
      if (((cVar2 == '\0') || (param_3[4] != 1)) || (0x1d < (int)param_3[3])) goto LAB_1e5dd0e6388;
    }
    lVar7 = (longlong)(int)(uVar1 * 3);
    for (pcVar8 = "SunMonTueWedThuFriSat" + lVar7; pcVar8 != "SunMonTueWedThuFriSat" + lVar7 + 3;
        pcVar8 = pcVar8 + 1) {
      *param_1 = *pcVar8;
      param_1 = param_1 + 1;
    }
    *param_1 = ' ';
    uVar1 = param_3[4];
    for (pcVar8 = "JanFebMarAprMayJunJulAugSepOctNovDec" + (int)(uVar1 * 3); pcVar9 = param_1 + 1,
        pcVar8 != "JanFebMarAprMayJunJulAugSepOctNovDec" + (longlong)(int)(uVar1 * 3) + 3;
        pcVar8 = pcVar8 + 1) {
      *pcVar9 = *pcVar8;
      param_1 = pcVar9;
    }
    *pcVar9 = ' ';
    puVar3 = (undefined1 *)FUN_1e5dd0e63ac(param_1 + 2,param_3[3],0);
    *puVar3 = 0x20;
    puVar3 = (undefined1 *)FUN_1e5dd0e63ac(puVar3 + 1,param_3[2],1);
    *puVar3 = 0x3a;
    puVar3 = (undefined1 *)FUN_1e5dd0e63ac(puVar3 + 1,param_3[1]);
    *puVar3 = 0x3a;
    puVar3 = (undefined1 *)FUN_1e5dd0e63ac(puVar3 + 1,*param_3);
    *puVar3 = 0x20;
    uVar4 = FUN_1e5dd0e63ac(puVar3 + 1,(int)(param_3[5] + 0x76c) / 100,1);
    puVar5 = (undefined2 *)FUN_1e5dd0e63ac(uVar4,(int)(param_3[5] + 0x76c) % 100);
    *puVar5 = 10;
    uVar4 = 0;
  }
  return uVar4;
}

