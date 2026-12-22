/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04f2a0
 * RVA: 0x44F2A0
 * Ghidra symbol: FUN_1e5dd04f2a0
 * Signature: undefined FUN_1e5dd04f2a0(void)
 */

undefined8 FUN_1e5dd04f2a0(longlong param_1,uint param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = (ulonglong)param_2;
  if (*(longlong *)(param_1 + 0x460) != 0) {
    FUN_1e5dd04de40(param_1,*(longlong *)(param_1 + 0x460));
    *(undefined8 *)(param_1 + 0x460) = 0;
  }
  lVar2 = 0;
  uVar1 = *(ulonglong *)(param_1 + 0x450);
  uVar4 = 0xffffffffffffffff;
  if ((uVar1 != 0) && (uVar1 != 0xffffffffffffffff)) {
    uVar4 = uVar1;
  }
  if (uVar3 <= uVar4) {
    *(undefined1 *)(param_1 + 0x458) = *(undefined1 *)(param_1 + 0x23b);
    *(undefined1 *)(param_1 + 0x459) = *(undefined1 *)(param_1 + 0x23a);
    *(undefined1 *)(param_1 + 0x45a) = *(undefined1 *)(param_1 + 0x239);
    *(undefined1 *)(param_1 + 0x45b) = *(undefined1 *)(param_1 + 0x238);
    *(undefined1 *)(param_1 + 0x470) = *(undefined1 *)(param_1 + 0x164);
    *(undefined1 *)(param_1 + 0x45c) = 0;
    *(ulonglong *)(param_1 + 0x468) = uVar3;
    if (param_2 == 0) {
      *(undefined8 *)(param_1 + 0x460) = 0;
      goto LAB_1e5dd04f3b3;
    }
    lVar2 = FUN_1e5dd04df60(param_1,uVar3);
    *(longlong *)(param_1 + 0x460) = lVar2;
  }
  if (param_2 != 0) {
    if (lVar2 == 0) {
      FUN_1e5dd04f980(param_1,param_2);
      FUN_1e5dd044ac0(param_1,"unknown chunk exceeds memory limits");
      return 0;
    }
    FUN_1e5dd04db90(param_1,lVar2,uVar3);
    FUN_1e5dd0460f0(param_1,lVar2,uVar3);
  }
LAB_1e5dd04f3b3:
  FUN_1e5dd04f980(param_1,0);
  return 1;
}

