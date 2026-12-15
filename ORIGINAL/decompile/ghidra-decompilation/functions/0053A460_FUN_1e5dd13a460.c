/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13a460
 * RVA: 0x53A460
 * Ghidra symbol: FUN_1e5dd13a460
 * Signature: undefined FUN_1e5dd13a460(void)
 */

void FUN_1e5dd13a460(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                    undefined4 param_5,uint param_6,longlong param_7)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  longlong lVar7;
  
  uVar4 = 1;
  uVar3 = FUN_1e5dd13df80(param_5);
  puVar5 = &DAT_1e5dd2180b0;
  lVar7 = 0x1d;
  do {
    pcVar6 = "does not exist";
    uVar1 = *puVar5;
    if ((param_6 & uVar4) != 0) {
      pcVar6 = "exists";
    }
    uVar2 = FUN_1e5dd1382f0(uVar1);
    if (param_7 == 0) {
      FUN_1e5dd1599b0(param_1,param_2,param_3,param_4,"%s: %s(%u) extension %s.",uVar3,
                      (&PTR_s_unrecognized_1e5dd2f9d20)[uVar2],uVar1,pcVar6);
    }
    else {
      FUN_1e5dd1599b0(param_1,param_2,param_3,param_4,"%s: %s(%u) extension %s %s.",uVar3,
                      (&PTR_s_unrecognized_1e5dd2f9d20)[uVar2],uVar1,pcVar6,param_7);
    }
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    puVar5 = puVar5 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  return;
}

