/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccef8a0
 * RVA: 0xEF8A0
 * Ghidra symbol: FUN_1e5dccef8a0
 * Signature: undefined FUN_1e5dccef8a0(void)
 */

undefined8 FUN_1e5dccef8a0(undefined8 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  double dVar5;
  undefined1 local_50 [40];
  undefined1 local_28 [40];
  
  uVar3 = FUN_1e5dcc0ca20(local_28,"serve.response");
  puVar4 = (undefined1 *)FUN_1e5dcc580a0(param_1,1,uVar3);
  if ((puVar4 != (undefined1 *)0x0) && (puVar4 != (undefined1 *)0x0)) {
    dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,2);
    uVar2 = (undefined2)(int)dVar5;
    cVar1 = FUN_1e5dccee8a0(uVar2);
    if (cVar1 == '\0') {
      (*DAT_1e5dd3ea218)(param_1,"invalid status code %d",uVar2);
    }
    else {
      uVar3 = FUN_1e5dcceeb50(local_50,uVar2);
      FUN_1e5dccdf9d0(puVar4 + 8,uVar3);
      FUN_1e5dcc07670(local_50);
      *puVar4 = 1;
    }
  }
  return 0;
}

