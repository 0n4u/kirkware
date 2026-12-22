/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08c6a0
 * RVA: 0x48C6A0
 * Ghidra symbol: FUN_1e5dd08c6a0
 * Signature: undefined FUN_1e5dd08c6a0(void)
 */

undefined8 FUN_1e5dd08c6a0(undefined8 *param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  char cVar5;
  
  if ((code *)param_1[2] != FUN_1e5dd08c6a0) {
    FUN_1e5dd087a70();
  }
  param_1[2] = FUN_1e5dd08c6a0;
  lVar2 = FUN_1e5dd08a410(param_3);
  if ((lVar2 == 0) || (*(longlong *)(param_3 + 6) + 0x8000000000000000U < 0x7fffffffffffffff)) {
    uVar4 = 0xb;
  }
  else {
    puVar3 = (undefined4 *)*param_1;
    cVar5 = '\0';
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_1e5dd087470(0xf8,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        return 5;
      }
      *param_1 = puVar3;
      param_1[3] = FUN_1e5dd08c3c0;
      param_1[4] = FUN_1e5dd08c670;
      *(undefined8 *)(puVar3 + 2) = 0;
      *(undefined8 *)(puVar3 + 4) = 0xffffffffffffffff;
      *(undefined8 *)(puVar3 + 6) = 0;
      *(undefined8 *)(puVar3 + 8) = 0;
      *(undefined8 *)(puVar3 + 10) = 0;
      *(undefined8 *)(puVar3 + 0xc) = 0;
      *(undefined8 *)(puVar3 + 0xe) = 0;
      *(undefined8 *)(puVar3 + 0x10) = 0;
      *(undefined8 *)(puVar3 + 0x12) = 0;
      *(undefined8 *)(puVar3 + 0x14) = 0;
    }
    *puVar3 = 0;
    *(int **)(puVar3 + 0x16) = param_3;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x1a) = 0;
    lVar2 = *(longlong *)(param_3 + 4);
    if (lVar2 == -1) {
      uVar1 = FUN_1e5dd08b880(param_3[2]);
      lVar2 = (0x7ffffffffffffffc - (ulonglong)(uint)param_3[1]) - (ulonglong)uVar1;
    }
    *(longlong *)(puVar3 + 0x1c) = lVar2;
    lVar2 = *(longlong *)(param_3 + 6);
    *(undefined8 *)(puVar3 + 0x20) = 0;
    if (lVar2 == -1) {
      lVar2 = 0x7fffffffffffffff;
    }
    *(longlong *)(puVar3 + 0x1e) = lVar2;
    FUN_1e5dd08b830(puVar3 + 0x22,param_3[2]);
    if (*param_3 != 0) {
      cVar5 = (char)param_3[0x32];
    }
    *(bool *)(puVar3 + 0x3c) = cVar5 != '\0';
    uVar4 = FUN_1e5dd08b990(puVar3 + 2,param_2,*(undefined8 *)(param_3 + 8));
  }
  return uVar4;
}

