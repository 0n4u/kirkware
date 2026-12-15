/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc84eb0
 * RVA: 0x84EB0
 * Ghidra symbol: FUN_1e5dcc84eb0
 * Signature: undefined FUN_1e5dcc84eb0(void)
 */

longlong * FUN_1e5dcc84eb0(longlong *param_1,undefined8 *param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 local_68 [16];
  undefined1 local_58 [48];
  
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  *param_1 = (longlong)&DAT_1e5dd2638f0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x16] = (longlong)&PTR_FUN_1e5dd1911d8;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911e8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  param_1[1] = 0;
  FUN_1e5dcc3b850((longlong)*(int *)(*param_1 + 4) + (longlong)param_1,param_1 + 2,0);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0xb0;
  FUN_1e5dcc880f0(param_1 + 2);
  lVar2 = FUN_1e5dcc88d60(param_1 + 2,param_2,param_3 | 1);
  if (lVar2 == 0) {
    lVar2 = (longlong)*(int *)(*param_1 + 4);
    uVar1 = 4;
    if (*(longlong *)(lVar2 + 0x48 + (longlong)param_1) != 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 | *(uint *)(lVar2 + 0x10 + (longlong)param_1) & 0x15 | 2;
    *(uint *)(lVar2 + 0x10 + (longlong)param_1) = uVar1;
    uVar1 = uVar1 & *(uint *)(lVar2 + 0x14 + (longlong)param_1);
    if (uVar1 != 0) {
      if ((uVar1 & 4) == 0) {
        pcVar4 = "ios_base::failbit set";
        if ((uVar1 & 2) == 0) {
          pcVar4 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar4 = "ios_base::badbit set";
      }
      uVar3 = FUN_1e5dcc2e9d0(local_68,1);
      FUN_1e5dcc2f1b0(local_58,pcVar4,uVar3);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_58,&DAT_1e5dd2f17d0);
    }
  }
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0xb0;
  return param_1;
}

