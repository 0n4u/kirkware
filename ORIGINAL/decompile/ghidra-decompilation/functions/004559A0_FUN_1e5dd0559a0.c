/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0559a0
 * RVA: 0x4559A0
 * Ghidra symbol: FUN_1e5dd0559a0
 * Signature: undefined FUN_1e5dd0559a0(void)
 */

void FUN_1e5dd0559a0(undefined8 param_1,longlong *param_2,undefined8 param_3,longlong param_4,
                    ulonglong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                    undefined8 param_9)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = -1;
  if (0x1f < param_5) {
    iVar1 = FUN_1e5dd055a40(param_1,param_3,param_4,param_5 - 0x20,(param_5 - 0x20) + param_4,
                            param_6,param_7,param_8,param_9);
  }
  if (param_2 != (longlong *)0x0) {
    lVar2 = param_5 - 0x20;
    if (iVar1 != 0) {
      lVar2 = 0;
    }
    *param_2 = lVar2;
  }
  return;
}

