/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79c10
 * RVA: 0x379C10
 * Ghidra symbol: FUN_1e5dcf79c10
 * Signature: undefined FUN_1e5dcf79c10(void)
 */

undefined8 FUN_1e5dcf79c10(longlong param_1,uint param_2)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  short *psVar7;
  
  if ((param_1 == 0) || ((*(byte *)(param_1 + 8) & 2) == 0)) {
    return 0x23;
  }
  if ((-1 < (int)param_2) && ((int)param_2 < *(int *)(param_1 + 0x28))) {
    lVar1 = *(longlong *)(param_1 + 0x80);
    UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x18) + 0xa0);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcf79c7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*UNRECOVERED_JUMPTABLE)(lVar1);
      return uVar4;
    }
    psVar7 = (short *)((ulonglong)param_2 * 0x10 + *(longlong *)(param_1 + 0x30));
    *(short *)(lVar1 + 0x18) = (short)(*(int *)(psVar7 + 4) + 0x20 >> 6);
    *(short *)(lVar1 + 0x1a) = (short)(*(int *)(psVar7 + 6) + 0x20 >> 6);
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      *(undefined4 *)(lVar1 + 0x1c) = 0x10000;
      *(undefined4 *)(lVar1 + 0x20) = 0x10000;
      *(undefined4 *)(lVar1 + 0x24) = *(undefined4 *)(psVar7 + 6);
      *(undefined4 *)(lVar1 + 0x28) = 0;
      *(int *)(lVar1 + 0x2c) = (int)*psVar7 << 6;
      uVar5 = *(uint *)(psVar7 + 4);
    }
    else {
      iVar2 = FUN_1e5dcf753e0(*(undefined4 *)(psVar7 + 4),*(undefined2 *)(param_1 + 0x68));
      *(int *)(lVar1 + 0x1c) = iVar2;
      iVar3 = FUN_1e5dcf753e0(*(undefined4 *)(psVar7 + 6),*(undefined2 *)(param_1 + 0x68));
      *(int *)(lVar1 + 0x20) = iVar3;
      lVar6 = (longlong)iVar3;
      *(uint *)(lVar1 + 0x24) =
           (int)((ulonglong)(*(short *)(param_1 + 0x6a) * lVar6 + 0x8000) >> 0x10) + 0x3fU &
           0xffffffc0;
      *(uint *)(lVar1 + 0x28) =
           (uint)((ulonglong)(*(short *)(param_1 + 0x6c) * lVar6 + 0x8000) >> 0x10) & 0xffffffc0;
      *(uint *)(lVar1 + 0x2c) =
           (int)((ulonglong)(*(short *)(param_1 + 0x6e) * lVar6 + 0x8000) >> 0x10) + 0x20U &
           0xffffffc0;
      uVar5 = (int)((ulonglong)((longlong)*(short *)(param_1 + 0x70) * (longlong)iVar2 + 0x8000) >>
                   0x10) + 0x20U & 0xffffffc0;
    }
    *(uint *)(lVar1 + 0x30) = uVar5;
    return 0;
  }
  return 6;
}

