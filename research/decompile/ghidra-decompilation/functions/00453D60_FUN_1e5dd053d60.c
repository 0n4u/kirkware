/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd053d60
 * RVA: 0x453D60
 * Ghidra symbol: FUN_1e5dd053d60
 * Signature: undefined FUN_1e5dd053d60(void)
 */

void FUN_1e5dd053d60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    int param_5)

{
  code *pcVar1;
  
  if (param_5 - 1U < 4) {
    if (*(longlong *)(param_1 + 0x4a0) == 0) {
      *(undefined1 **)(param_1 + 0x4a0) = &LAB_1e5dd054090;
      *(undefined1 **)(param_1 + 0x4a8) = &LAB_1e5dd0540d0;
      *(undefined1 **)(param_1 + 0x4b0) = &LAB_1e5dd053e30;
      pcVar1 = FUN_1e5dd053e90;
      if (*(byte *)(param_1 + 0x28a) + 7 >> 3 != 1) {
        pcVar1 = FUN_1e5dd053f30;
      }
      *(code **)(param_1 + 0x4b8) = pcVar1;
      FUN_1e5dd0547b0(param_1);
    }
    (**(code **)(param_1 + 0x498 + (longlong)param_5 * 8))(param_2,param_3,param_4);
  }
  return;
}

