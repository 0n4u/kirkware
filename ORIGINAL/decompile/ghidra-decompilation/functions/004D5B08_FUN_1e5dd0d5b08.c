/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d5b08
 * RVA: 0x4D5B08
 * Ghidra symbol: FUN_1e5dd0d5b08
 * Signature: undefined FUN_1e5dd0d5b08(void)
 */

int FUN_1e5dd0d5b08(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 uVar4;
  longlong lVar5;
  
  uVar1 = param_1[1];
  uVar2 = *(undefined8 *)*param_1;
  uVar4 = FUN_1e5dd0e1f3c(uVar2);
  lVar5 = FUN_1e5dd0cc1ec(*(undefined8 *)param_1[2],1,*(undefined8 *)param_1[3],
                          *(undefined8 *)*param_1,param_1[1]);
  lVar3 = *(longlong *)param_1[3];
  FUN_1e5dd0e2004(CONCAT71((int7)((ulonglong)param_1[3] >> 8),uVar4),uVar2,uVar1);
  return -(uint)(lVar5 != lVar3);
}

