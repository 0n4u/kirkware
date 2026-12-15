/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006840
 * RVA: 0x406840
 * Ghidra symbol: FUN_1e5dd006840
 * Signature: undefined FUN_1e5dd006840(void)
 */

undefined8 FUN_1e5dd006840(longlong param_1,int param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = 0;
  for (puVar3 = *(undefined8 **)(param_1 + 0x20); puVar3 != (undefined8 *)0x0;
      puVar3 = (undefined8 *)*puVar3) {
    lVar1 = FUN_1e5dcc0eaa0(puVar3 + 1);
    lVar4 = lVar4 + lVar1;
  }
  if ((ulonglong)(lVar4 + param_4) < 0x4000001) {
    puVar3 = *(undefined8 **)(param_1 + 0x20);
    if (((puVar3 == (undefined8 *)0x0) || (*(int *)(puVar3 + 5) != param_2)) || (param_2 == 2)) {
      puVar3 = (undefined8 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
      if (puVar3 == (undefined8 *)0x0) {
        return 0x1b;
      }
      *(int *)(puVar3 + 5) = param_2;
      FUN_1e5dcfe85a0(puVar3 + 1,0x4000000);
      *puVar3 = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 **)(param_1 + 0x20) = puVar3;
    }
    uVar2 = thunk_FUN_1e5dcfe86d0(puVar3 + 1,param_3,param_4);
  }
  else {
    uVar2 = 100;
  }
  return uVar2;
}

