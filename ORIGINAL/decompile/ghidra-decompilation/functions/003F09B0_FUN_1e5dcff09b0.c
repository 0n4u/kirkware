/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff09b0
 * RVA: 0x3F09B0
 * Ghidra symbol: FUN_1e5dcff09b0
 * Signature: undefined FUN_1e5dcff09b0(void)
 */

undefined8
FUN_1e5dcff09b0(longlong param_1,undefined8 param_2,int param_3,uint *param_4,undefined8 *param_5)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (param_3 == 2) {
    if ((char)piVar1[0x54] != '\0') {
      local_28 = piVar1[0x42];
      iStack_24 = piVar1[0x43];
      iStack_20 = piVar1[0x44];
      iStack_1c = piVar1[0x45];
      local_18 = piVar1[0x4a];
      iStack_14 = piVar1[0x4b];
      iStack_10 = piVar1[0x4c];
      iStack_c = piVar1[0x4d];
      lVar3 = FUN_1e5dd010b70(&local_18,&local_28);
      uVar4 = 0x7fffffff;
      if (lVar3 < 0x7fffffff) {
        uVar4 = (uint)lVar3;
      }
      *param_4 = uVar4;
      return 0;
    }
    *param_4 = 0xffffffff;
    return 0;
  }
  if (param_3 == 3) {
    *param_5 = *(undefined8 *)(piVar1 + 0x26);
    return 0;
  }
  if (param_3 == 4) {
    if (((*piVar1 == 4) || (*piVar1 == 5)) && ((char)piVar1[0x54] != '\0')) {
      uVar2 = *(undefined8 *)(piVar1 + 0x4c);
      *param_5 = *(undefined8 *)(piVar1 + 0x4a);
      param_5[1] = uVar2;
      return 0;
    }
    uVar2 = *(undefined8 *)(piVar1 + 0x48);
    *param_5 = *(undefined8 *)(piVar1 + 0x46);
    param_5[1] = uVar2;
    return 0;
  }
  if (param_3 == 8) {
    *param_4 = (uint)(piVar1[2] == 0x17);
    uVar2 = *(undefined8 *)(piVar1 + 0x2a);
    *param_5 = *(undefined8 *)(piVar1 + 0x28);
    param_5[1] = uVar2;
    uVar2 = *(undefined8 *)(piVar1 + 0x2e);
    param_5[2] = *(undefined8 *)(piVar1 + 0x2c);
    param_5[3] = uVar2;
    uVar2 = *(undefined8 *)(piVar1 + 0x32);
    param_5[4] = *(undefined8 *)(piVar1 + 0x30);
    param_5[5] = uVar2;
    uVar2 = *(undefined8 *)(piVar1 + 0x36);
    param_5[6] = *(undefined8 *)(piVar1 + 0x34);
    param_5[7] = uVar2;
    uVar2 = *(undefined8 *)(piVar1 + 0x3a);
    param_5[8] = *(undefined8 *)(piVar1 + 0x38);
    param_5[9] = uVar2;
    uVar2 = *(undefined8 *)(piVar1 + 0x3e);
    param_5[10] = *(undefined8 *)(piVar1 + 0x3c);
    param_5[0xb] = uVar2;
    *(int *)(param_5 + 0xc) = piVar1[0x40];
    return 0;
  }
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcff09f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x70))();
    return uVar2;
  }
  return 0x30;
}

