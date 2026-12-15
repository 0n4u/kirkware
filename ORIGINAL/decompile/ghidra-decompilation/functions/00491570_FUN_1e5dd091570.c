/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091570
 * RVA: 0x491570
 * Ghidra symbol: FUN_1e5dd091570
 * Signature: undefined FUN_1e5dd091570(void)
 */

undefined8 FUN_1e5dd091570(undefined4 *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar1 = 0;
  uVar4 = uVar1;
  do {
    if (*(ulonglong *)((longlong)&DAT_1e5dd1cb940 + uVar1) == *param_2) {
      lVar2 = uVar4 * 0x38;
      if (lVar2 != -0x1e5dd1cb940) {
        if (*(code **)(&UNK_1e5dd1cb960 + lVar2) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd0915d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (**(code **)(&UNK_1e5dd1cb960 + lVar2))(param_1,param_2[1]);
          return uVar3;
        }
        *param_1 = *(undefined4 *)(&UNK_1e5dd1cb968 + lVar2);
        return 0;
      }
      break;
    }
    uVar4 = uVar4 + 1;
    uVar1 = uVar1 + 0x38;
  } while (uVar1 < 0x2a0);
  uVar3 = 0xb;
  if (*param_2 < 0x8000000000000000) {
    uVar3 = 8;
  }
  return uVar3;
}

