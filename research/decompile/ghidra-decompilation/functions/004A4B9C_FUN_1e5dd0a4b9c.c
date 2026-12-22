/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a4b9c
 * RVA: 0x4A4B9C
 * Ghidra symbol: FUN_1e5dd0a4b9c
 * Signature: undefined FUN_1e5dd0a4b9c(void)
 */

undefined8 FUN_1e5dd0a4b9c(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined1 local_78 [112];
  
  bVar4 = false;
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x10);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      lVar1 = *(longlong *)(param_2 + 8);
      if (lVar1 == 0) {
        puVar3 = &DAT_1e5dd243c45;
      }
      else {
        puVar3 = *(undefined1 **)(lVar1 + 0x28);
        if (puVar3 == (undefined1 *)0x0) {
          puVar3 = (undefined1 *)(lVar1 + 0x30);
        }
      }
      FUN_1e5dcc17300(local_78,puVar3);
      bVar4 = true;
      *(undefined4 *)(puVar2 + 1) = 0;
      *puVar2 = &PTR_FUN_1e5dd1f2f60;
    }
    *param_1 = (longlong)puVar2;
    if (bVar4) {
      FUN_1e5dcc17380(local_78);
    }
  }
  return 4;
}

