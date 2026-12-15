/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd043cb0
 * RVA: 0x443CB0
 * Ghidra symbol: FUN_1e5dd043cb0
 * Signature: undefined FUN_1e5dd043cb0(void)
 */

void FUN_1e5dd043cb0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  
  if ((param_1 != (longlong *)0x0) && (lVar1 = *param_1, lVar1 != 0)) {
    FUN_1e5dd0475d0(lVar1,param_3);
    FUN_1e5dd0475d0(lVar1,param_2);
    *param_1 = 0;
    FUN_1e5dd047430(lVar1);
    FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 0x420));
    *(undefined8 *)(lVar1 + 0x420) = 0;
    FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 0x498));
    *(undefined8 *)(lVar1 + 0x498) = 0;
    FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 0x480));
    *(undefined8 *)(lVar1 + 0x480) = 0;
    FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 0x398));
    *(undefined8 *)(lVar1 + 0x398) = 0;
    FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 0x3a0));
    *(undefined8 *)(lVar1 + 0x3a0) = 0;
    if ((*(uint *)(lVar1 + 0x3cc) & 0x1000) != 0) {
      thunk_FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 0x270));
      *(undefined8 *)(lVar1 + 0x270) = 0;
    }
    *(uint *)(lVar1 + 0x3cc) = *(uint *)(lVar1 + 0x3cc) & 0xffffefff;
    if ((*(uint *)(lVar1 + 0x3cc) & 0x2000) != 0) {
      FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 0x308));
      *(undefined8 *)(lVar1 + 0x308) = 0;
    }
    *(uint *)(lVar1 + 0x3cc) = *(uint *)(lVar1 + 0x3cc) & 0xffffdfff;
    FUN_1e5dcf4b870(lVar1 + 0x178);
    FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 0x350));
    *(undefined8 *)(lVar1 + 0x350) = 0;
    FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 0x460));
    *(undefined8 *)(lVar1 + 0x460) = 0;
    FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 1000));
    *(undefined8 *)(lVar1 + 1000) = 0;
    FUN_1e5dd04de40(lVar1,*(undefined8 *)(lVar1 + 0x3f8));
    *(undefined8 *)(lVar1 + 0x3f8) = 0;
    FUN_1e5dd04ddb0(lVar1);
  }
  return;
}

