/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13a300
 * RVA: 0x53A300
 * Ghidra symbol: FUN_1e5dd13a300
 * Signature: undefined FUN_1e5dd13a300(void)
 */

void FUN_1e5dd13a300(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,longlong param_7,longlong param_8)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined **ppuVar4;
  
  if ((param_7 == 0) || (param_8 == 0)) {
    if (param_7 != 0) {
      param_8 = param_7;
    }
    uVar1 = FUN_1e5dd1382f0(param_6);
    uVar3 = (ulonglong)uVar1;
    uVar2 = FUN_1e5dd13df80(param_5);
    if (param_8 == 0) {
      FUN_1e5dd1599b0(param_1,param_2,param_3,param_4,"%s: %s(%u) extension.",uVar2,
                      (&PTR_s_unrecognized_1e5dd2f9d20)[uVar3],param_6);
    }
    else {
      FUN_1e5dd1599b0(param_1,param_2,param_3,param_4,"%s: %s(%u) extension %s.",uVar2,
                      (&PTR_s_unrecognized_1e5dd2f9d20)[uVar3],param_6,param_8);
    }
  }
  else {
    uVar1 = FUN_1e5dd1382f0(param_6);
    ppuVar4 = &PTR_s_unrecognized_1e5dd2f9d20;
    uVar3 = (ulonglong)uVar1;
    uVar2 = FUN_1e5dd13df80(param_5);
    FUN_1e5dd1599b0(param_1,param_2,param_3,param_4,"%s: %s(%u) extension %s %s.",uVar2,
                    ppuVar4[uVar3],param_6,param_7,param_8);
  }
  return;
}

