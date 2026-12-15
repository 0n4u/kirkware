/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8acf0
 * RVA: 0x8ACF0
 * Ghidra symbol: FUN_1e5dcc8acf0
 * Signature: undefined FUN_1e5dcc8acf0(void)
 */

undefined8 FUN_1e5dcc8acf0(longlong param_1)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  if (((*(uint *)(param_1 + 0x80) >> 0x1b & 1) == 0) && (*(int *)(param_1 + 0x7c) == 0x29)) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc88f10(param_1,5);
  }
  if (((*(uint *)(param_1 + 0x80) & 0x20) == 0) || (*(int *)(param_1 + 0x7c) != 0x3f)) {
    if ((*(uint *)(param_1 + 0x70) & 0x200) == 0) {
      uVar5 = *(int *)(param_1 + 0x18) + 1;
      *(uint *)(param_1 + 0x18) = uVar5;
      if (999 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d688(0xc);
      }
      puVar2 = (undefined8 *)FUN_1e5dd09bee4();
      puVar2[2] = 0;
      puVar2[3] = 0;
      *puVar2 = &PTR_FUN_1e5dd263900;
      puVar2[1] = 0xd;
      *(uint *)(puVar2 + 4) = uVar5;
      lVar3 = FUN_1e5dcc8a290(param_1 + 0x40,puVar2);
      FUN_1e5dcc89130(param_1);
      FUN_1e5dcc89390(param_1 + 0x40,lVar3);
      FUN_1e5dcc8b640(param_1 + 0x20,*(int *)(param_1 + 0x18) + 1);
      uVar4 = (ulonglong)(*(uint *)(lVar3 + 0x20) >> 5);
      *(uint *)(*(longlong *)(param_1 + 0x20) + uVar4 * 4) =
           *(uint *)(*(longlong *)(param_1 + 0x20) + uVar4 * 4) |
           1 << (*(uint *)(lVar3 + 0x20) & 0x1f);
      goto LAB_1e5dcc8ad46;
    }
  }
  else {
    FUN_1e5dcc89c80();
    iVar1 = *(int *)(param_1 + 0x7c);
    FUN_1e5dcc89c80(param_1);
    if (iVar1 != 0x3a) {
      if (iVar1 == 0x21) {
        FUN_1e5dcc8c080(param_1,1);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
        return 0;
      }
      if (iVar1 == 0x3d) {
        FUN_1e5dcc8c080(param_1,0);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc88f10();
    }
  }
  FUN_1e5dcc8c010(param_1);
LAB_1e5dcc8ad46:
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  return 1;
}

