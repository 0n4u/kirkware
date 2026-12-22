/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb6530
 * RVA: 0x3B6530
 * Ghidra symbol: FUN_1e5dcfb6530
 * Signature: undefined FUN_1e5dcfb6530(void)
 */

undefined8 FUN_1e5dcfb6530(undefined8 *param_1,ulonglong param_2)

{
  longlong lVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  int local_res8 [2];
  
  lVar1 = param_1[2];
  local_res8[0] = 0;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1[2];
  if (param_2 <= SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x7fffffff)) / auVar3,0)) {
    uVar4 = FUN_1e5dcf7cd80(*param_1,1,*(undefined4 *)(param_1 + 5),lVar1 * param_2 & 0xffffffff,
                            param_1[6],local_res8);
    param_1[6] = uVar4;
    if (local_res8[0] == 0) {
      param_1[3] = param_2;
      param_1[5] = lVar1 * param_2;
      if (param_2 < (ulonglong)param_1[4]) {
        piVar2 = (int *)param_1[1];
        if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
          *piVar2 = 0x82;
        }
        param_1[4] = param_2;
        return 0;
      }
      return 1;
    }
  }
  piVar2 = (int *)param_1[1];
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
    *piVar2 = 0x40;
  }
  return 0;
}

