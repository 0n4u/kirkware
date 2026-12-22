/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccca750
 * RVA: 0xCA750
 * Ghidra symbol: FUN_1e5dccca750
 * Signature: undefined FUN_1e5dccca750(void)
 */

undefined8 FUN_1e5dccca750(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_50 [16];
  undefined1 local_40 [48];
  
  uVar1 = FUN_1e5dcc0ca20(local_40,"cusercmd");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  FUN_1e5dcc05bf0(local_50,0,0,0);
  puVar4 = local_50;
  puVar5 = (undefined1 *)(lVar2 + 0x14);
  for (lVar3 = 0xc; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return 0;
}

