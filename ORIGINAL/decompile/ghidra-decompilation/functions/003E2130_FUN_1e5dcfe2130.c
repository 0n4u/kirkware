/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe2130
 * RVA: 0x3E2130
 * Ghidra symbol: FUN_1e5dcfe2130
 * Signature: undefined FUN_1e5dcfe2130(void)
 */

undefined4 FUN_1e5dcfe2130(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  *param_1 = 0;
  if (param_2 != (undefined8 *)0x0) {
    if (8000000 < (ulonglong)param_2[1]) {
      return 0x2b;
    }
    uVar5 = param_2[1];
    if ((*(byte *)(param_2 + 2) & 1) == 0) {
      uVar5 = 0;
    }
    plVar4 = (longlong *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(uVar5 + 0x18);
    if (plVar4 == (longlong *)0x0) {
      return 0x1b;
    }
    uVar1 = *(undefined4 *)((longlong)param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 1);
    uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(undefined4 *)plVar4 = *(undefined4 *)param_2;
    *(undefined4 *)((longlong)plVar4 + 4) = uVar1;
    *(undefined4 *)(plVar4 + 1) = uVar2;
    *(undefined4 *)((longlong)plVar4 + 0xc) = uVar3;
    plVar4[2] = param_2[2];
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      *plVar4 = (longlong)(plVar4 + 3);
      FUN_1e5dd16b4d0(plVar4 + 3,*param_2,param_2[1]);
    }
    *param_1 = plVar4;
  }
  return 0;
}

