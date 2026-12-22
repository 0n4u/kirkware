/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0520
 * RVA: 0x4A0520
 * Ghidra symbol: FUN_1e5dd0a0520
 * Signature: undefined FUN_1e5dd0a0520(void)
 */

void FUN_1e5dd0a0520(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  DWORD DVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined *puVar6;
  
  puVar6 = &DAT_1e5dd3e4970;
  iVar2 = FUN_1e5dd0a02c8(&DAT_1e5dd2f8c00);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2f8c4c == 0x7fffffff) {
    DAT_1e5dd2f8c4c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  do {
    do {
      if (*(int *)(puVar6 + 800) != 0x14) {
        lVar4 = 0;
        plVar5 = (longlong *)(puVar6 + 0x10);
        goto LAB_1e5dd0a05a5;
      }
      puVar1 = (undefined8 *)(puVar6 + 0x328);
      puVar6 = (undefined *)*puVar1;
    } while (puVar6 != (undefined *)0x0);
    puVar6 = (undefined *)_calloc_base(1,0x330);
    *puVar1 = puVar6;
  } while (puVar6 != (undefined *)0x0);
  goto LAB_1e5dd0a05dd;
  while( true ) {
    lVar4 = lVar4 + 1;
    plVar5 = plVar5 + 5;
    if (0x13 < lVar4) break;
LAB_1e5dd0a05a5:
    if (*plVar5 == 0) {
      DVar3 = GetCurrentThreadId();
      *(DWORD *)(puVar6 + lVar4 * 0x28 + 8) = DVar3;
      *(undefined8 *)(puVar6 + lVar4 * 0x28 + 0x10) = param_2;
      *(undefined8 *)(puVar6 + lVar4 * 0x28 + 0x18) = param_1;
      *(undefined8 *)(puVar6 + lVar4 * 0x28 + 0x20) = param_3;
      *(int *)(puVar6 + 800) = *(int *)(puVar6 + 800) + 1;
      break;
    }
  }
LAB_1e5dd0a05dd:
  FUN_1e5dd0a02d0(&DAT_1e5dd2f8c00);
  return;
}

