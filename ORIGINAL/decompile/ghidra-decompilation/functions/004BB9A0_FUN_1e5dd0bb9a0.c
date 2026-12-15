/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bb9a0
 * RVA: 0x4BB9A0
 * Ghidra symbol: FUN_1e5dd0bb9a0
 * Signature: undefined FUN_1e5dd0bb9a0(void)
 */

undefined8 FUN_1e5dd0bb9a0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  iVar3 = FUN_1e5dd0a02c8();
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x7c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x7c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  puVar1 = (undefined8 *)(param_1 + 8);
  uVar7 = *(ulonglong *)(param_1 + 0x20);
  uVar8 = uVar7 + *(longlong *)(param_1 + 0x28);
  puVar5 = (undefined8 *)0x0;
  puVar6 = puVar5;
  if (puVar1 != (undefined8 *)0x0) {
    puVar6 = (undefined8 *)*puVar1;
  }
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)*puVar6;
  }
  if (uVar7 != uVar8) {
    do {
      if (*(longlong *)
           (*(longlong *)(puVar5[1] + (uVar7 >> 1 & puVar5[2] - 1) * 8) +
           (ulonglong)((uint)uVar7 & 1) * 8) == param_2) goto LAB_1e5dd0bbacd;
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar8);
  }
  if (((uVar8 & 1) == 0) &&
     (*(ulonglong *)(param_1 + 0x18) <= *(longlong *)(param_1 + 0x28) + 2U >> 1)) {
    FUN_1e5dd0bb660(puVar1,1);
  }
  *(ulonglong *)(param_1 + 0x20) =
       *(ulonglong *)(param_1 + 0x20) & *(longlong *)(param_1 + 0x18) * 2 - 1U;
  uVar7 = *(longlong *)(param_1 + 0x20) + *(longlong *)(param_1 + 0x28);
  uVar8 = uVar7 >> 1;
  lVar2 = (*(longlong *)(param_1 + 0x18) - 1U & uVar8) * 8;
  if (*(longlong *)(lVar2 + *(longlong *)(param_1 + 0x10)) == 0) {
    uVar4 = FUN_1e5dd09bee4(0x10);
    *(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x10)) = uVar4;
  }
  *(longlong *)
   (*(longlong *)(*(longlong *)(param_1 + 0x10) + (*(longlong *)(param_1 + 0x18) - 1U & uVar8) * 8)
   + (ulonglong)((uint)uVar7 & 1) * 8) = param_2;
  *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + 1;
LAB_1e5dd0bbacd:
  SetEvent(*(HANDLE *)(param_1 + 0x80));
  FUN_1e5dd0a02d0(param_1 + 0x30);
  return 1;
}

