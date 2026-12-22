/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf19050
 * RVA: 0x319050
 * Ghidra symbol: FUN_1e5dcf19050
 * Signature: undefined FUN_1e5dcf19050(void)
 */

undefined4 * FUN_1e5dcf19050(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  lVar1 = FUN_1e5dd09bee4(0x58);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(param_1 + 2) = lVar1;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  FUN_1e5dcc11280(param_1 + 6,*(longlong *)(param_2 + 8) - *(longlong *)(param_2 + 6) >> 3,
                  *(undefined8 *)(param_1 + 2));
  FUN_1e5dcf1a000(param_1,**(undefined8 **)(param_2 + 2));
  return param_1;
}

