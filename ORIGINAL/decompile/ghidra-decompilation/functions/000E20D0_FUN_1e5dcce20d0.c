/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce20d0
 * RVA: 0xE20D0
 * Ghidra symbol: FUN_1e5dcce20d0
 * Signature: undefined FUN_1e5dcce20d0(void)
 */

undefined8 * FUN_1e5dcce20d0(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined1 local_18 [16];
  
  *(undefined1 *)(param_2 + 2) = 0;
  uVar1 = param_1[0xd];
  if (uVar1 < (ulonglong)((param_1[1] - *param_1 >> 3) * 0x6db6db6db6db6db7)) {
    piVar4 = (int *)(*param_1 + uVar1 * 0x38);
    if (*piVar4 == 0) {
      puVar3 = (undefined8 *)FUN_1e5dcce2260(param_1,local_18);
      if (*(char *)(param_2 + 2) != '\x01') {
        *(undefined1 *)(param_2 + 2) = 0xff;
        uVar2 = puVar3[1];
        *param_2 = *puVar3;
        param_2[1] = uVar2;
        *(undefined1 *)(param_2 + 2) = 1;
        return param_2;
      }
      uVar2 = puVar3[1];
      *param_2 = *puVar3;
      param_2[1] = uVar2;
    }
    else {
      param_1[0xd] = uVar1 + 1;
      *param_2 = *(undefined8 *)(piVar4 + 4);
      param_2[1] = param_1 + 0x11;
      if (*(char *)(param_2 + 2) != '\x02') {
        *(undefined1 *)(param_2 + 2) = 2;
        return param_2;
      }
    }
  }
  return param_2;
}

