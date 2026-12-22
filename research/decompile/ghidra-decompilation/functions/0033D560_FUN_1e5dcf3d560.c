/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3d560
 * RVA: 0x33D560
 * Ghidra symbol: FUN_1e5dcf3d560
 * Signature: undefined FUN_1e5dcf3d560(void)
 */

undefined8 * FUN_1e5dcf3d560(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 local_20 [24];
  
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x18);
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined4 *)(puVar2 + 1) = 1;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  *puVar2 = &PTR_FUN_1e5dd282a08;
  iVar1 = FUN_1e5dcf00360();
  if (iVar1 == 0) {
    *param_1 = puVar2 + 2;
    param_1[1] = puVar2;
    return param_1;
  }
  FUN_1e5dcc17090(local_20,"Failed to initialize minhook");
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_20,&DAT_1e5dd2f2438);
}

