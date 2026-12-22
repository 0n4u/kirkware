/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fec80
 * RVA: 0x4FEC80
 * Ghidra symbol: FUN_1e5dd0fec80
 * Signature: undefined FUN_1e5dd0fec80(void)
 */

undefined8 FUN_1e5dd0fec80(longlong *param_1,int param_2,longlong param_3,ulonglong param_4)

{
  byte bVar1;
  undefined8 uVar2;
  
  if ((((param_2 != 0) || (param_4 != 0)) && (param_3 == 0)) || (*param_1 == 0)) {
    return 0xffffc180;
  }
  if (param_4 == 0) {
    uVar2 = FUN_1e5dd101e70(param_2);
    bVar1 = FUN_1e5dd101b90(uVar2);
    param_4 = (ulonglong)bVar1;
    if (bVar1 == 0) {
      return 0xffffc180;
    }
  }
  if (*(code **)(*param_1 + 0x28) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd0fecff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0xffffc100;
}

