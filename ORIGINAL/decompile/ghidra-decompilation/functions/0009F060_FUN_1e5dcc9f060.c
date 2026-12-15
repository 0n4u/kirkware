/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9f060
 * RVA: 0x9F060
 * Ghidra symbol: FUN_1e5dcc9f060
 * Signature: undefined FUN_1e5dcc9f060(void)
 */

undefined4 FUN_1e5dcc9f060(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  double dVar5;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  iVar1 = (int)dVar5;
  if ((-1 < iVar1) && (iVar2 = FUN_1e5dcccec70(&DAT_1e5dd3d5fb8), iVar1 < iVar2)) {
    FUN_1e5dcc29aa0(local_30,&DAT_1e5dd2faa80);
    uVar3 = FUN_1e5dcc0e880(&DAT_1e5dd3d5fb8,local_28);
    puVar4 = (undefined8 *)FUN_1e5dcccec40(uVar3,local_20,(longlong)iVar1);
    FUN_1e5dcccec90(&DAT_1e5dd3d5fb8,local_18,*puVar4);
    FUN_1e5dcc29a90(local_30);
    return 0;
  }
  (*DAT_1e5dd3ea218)(param_1,"invalid ui element index");
  return 0;
}

