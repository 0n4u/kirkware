/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfbaf0
 * RVA: 0x1FBAF0
 * Ghidra symbol: FUN_1e5dcdfbaf0
 * Signature: undefined FUN_1e5dcdfbaf0(void)
 */

void FUN_1e5dcdfbaf0(longlong param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4,
                    undefined4 *param_5,uint param_6,undefined4 param_7)

{
  if ((param_6 & 0xff000000) != 0) {
    FUN_1e5dcddf1a0(param_1 + 0x78);
    FUN_1e5dcdf9740(param_1 + 0x78,
                    *(undefined4 *)
                     (*(longlong *)(param_1 + 0x80) + -8 + (longlong)*(int *)(param_1 + 0x78) * 8),
                    *(undefined4 *)
                     (*(longlong *)(param_1 + 0x80) + -4 + (longlong)*(int *)(param_1 + 0x78) * 8),
                    *param_3,param_3[1],*param_4,param_4[1],*param_5,param_5[1],
                    *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x14),0);
    FUN_1e5dcdf7b00(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_6,
                    0,param_7);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

