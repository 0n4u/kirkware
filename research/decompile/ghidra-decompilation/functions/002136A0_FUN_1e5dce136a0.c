/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce136a0
 * RVA: 0x2136A0
 * Ghidra symbol: FUN_1e5dce136a0
 * Signature: undefined FUN_1e5dce136a0(void)
 */

void FUN_1e5dce136a0(longlong param_1,longlong param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_4;
  puVar1 = (undefined2 *)FUN_1e5dce147b0(param_2 + 0x20,param_3,param_4,0);
  if ((puVar1 != (undefined2 *)0x0) && (0 < param_4)) {
    puVar2 = puVar1;
    do {
      *puVar2 = *(undefined2 *)
                 ((longlong)puVar2 +
                 *(longlong *)(param_1 + 0x20) + ((longlong)param_3 * 2 - (longlong)puVar1));
      lVar3 = lVar3 + -1;
      puVar2 = puVar2 + 1;
    } while (lVar3 != 0);
  }
  FUN_1e5dce13130(param_1,param_3,param_4);
  *(undefined1 *)(param_2 + 0x16) = 0;
  return;
}

