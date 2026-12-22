/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2b890
 * RVA: 0x2B890
 * Ghidra symbol: FUN_1e5dcc2b890
 * Signature: undefined FUN_1e5dcc2b890(void)
 */

undefined8 * FUN_1e5dcc2b890(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1e5dcc06cb0(param_1,"m_angEyeAngles[0]");
  if (lVar2 == 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    return param_2;
  }
  uVar1 = *(undefined4 *)(lVar2 + 8 + param_1);
  *param_2 = *(undefined8 *)(lVar2 + param_1);
  *(undefined4 *)(param_2 + 1) = uVar1;
  return param_2;
}

