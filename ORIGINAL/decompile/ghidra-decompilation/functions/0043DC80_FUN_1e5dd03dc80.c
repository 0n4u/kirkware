/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03dc80
 * RVA: 0x43DC80
 * Ghidra symbol: FUN_1e5dd03dc80
 * Signature: undefined FUN_1e5dd03dc80(void)
 */

undefined8 * FUN_1e5dd03dc80(undefined8 *param_1,byte *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte local_res8 [8];
  
  uVar4 = (ulonglong)param_3;
  puVar2 = (undefined8 *)
           (*(code *)PTR__malloc_base_1e5dd2f6d98)
                     ((ulonglong)*(uint *)(param_1 + 4) + 0x18 +
                      (ulonglong)(uint)(*(int *)(param_1 + 3) * 2));
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar2 = param_1;
  puVar2[1] = puVar2 + 3;
  puVar2[2] = (ulonglong)*(uint *)(param_1 + 3) + (longlong)(puVar2 + 3);
  puVar1 = param_1 + 1;
  if (*(uint *)((longlong)param_1 + 0x1c) < param_3) {
    (*(code *)*param_1)();
    (*(code *)*puVar1)(puVar2[1],param_2,uVar4);
    param_2 = (byte *)((ulonglong)*(uint *)(param_1 + 3) + puVar2[2]);
    (*(code *)param_1[2])(param_2,puVar2[1]);
    uVar4 = (ulonglong)*(uint *)(param_1 + 4);
  }
  (*(code *)*param_1)(puVar2[1]);
  (*(code *)*param_1)(puVar2[2]);
  uVar3 = 0;
  for (uVar5 = uVar4; uVar5 != 0; uVar5 = uVar5 - 1) {
    local_res8[0] = *param_2 ^ 0x36;
    (*(code *)*puVar1)(puVar2[1],local_res8,1);
    local_res8[0] = *param_2 ^ 0x5c;
    param_2 = param_2 + 1;
    (*(code *)*puVar1)(puVar2[2],local_res8,1);
    uVar3 = uVar4;
  }
  if (uVar3 < *(uint *)((longlong)param_1 + 0x1c)) {
    do {
      (*(code *)param_1[1])(puVar2[1],&DAT_1e5dd1be34c,1);
      (*(code *)param_1[1])(puVar2[2],&DAT_1e5dd1be34d,1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((longlong)param_1 + 0x1c));
  }
  return puVar2;
}

