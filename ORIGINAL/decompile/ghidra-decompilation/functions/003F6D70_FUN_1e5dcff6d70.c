/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff6d70
 * RVA: 0x3F6D70
 * Ghidra symbol: FUN_1e5dcff6d70
 * Signature: undefined FUN_1e5dcff6d70(void)
 */

undefined8 FUN_1e5dcff6d70(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = FUN_1e5dcf4e2f0();
  *(undefined1 **)(param_2 + 0x4058) = &LAB_1e5dcff7920;
  *(undefined1 **)(param_2 + 0x4060) = &LAB_1e5dcff7930;
  lVar2 = 0;
  do {
    lVar5 = lVar2;
    bVar1 = (&DAT_1e5dd1b0e10)[lVar5];
    if (*(byte *)(lVar4 + lVar5) != bVar1) goto LAB_1e5dcff6dca;
    lVar2 = lVar5 + 1;
  } while (lVar5 + 1 != 8);
  bVar1 = (&DAT_1e5dd1b0e10)[lVar5];
LAB_1e5dcff6dca:
  if (*(byte *)(lVar4 + lVar5) < bVar1) {
    FUN_1e5dcfe90a0(param_1,"too old zlib version: %s",lVar4);
    return 2;
  }
  iVar3 = FUN_1e5dcf49d00(param_2 + 0x4028,0x2f,"1.3.1");
  if (iVar3 != 0) {
    if (*(longlong *)(param_2 + 0x4048) != 0) {
      FUN_1e5dcfe90a0(param_1,"Error while processing content unencoding: %s");
      return 0x3d;
    }
    FUN_1e5dcfe90a0(param_1,
                    "Error while processing content unencoding: Unknown failure within decompression software."
                   );
    return 0x3d;
  }
  *(undefined4 *)(param_2 + 0x20) = 4;
  return 0;
}

