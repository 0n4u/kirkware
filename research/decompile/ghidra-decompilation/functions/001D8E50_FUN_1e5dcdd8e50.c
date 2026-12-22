/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd8e50
 * RVA: 0x1D8E50
 * Ghidra symbol: FUN_1e5dcdd8e50
 * Signature: undefined FUN_1e5dcdd8e50(void)
 */

void FUN_1e5dcdd8e50(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  char *pcVar3;
  
  lVar1 = DAT_1e5dd3ea8c8;
  lVar2 = DAT_1e5dd3ea8c8;
  if (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) != param_1) {
    if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 2) != 0) {
      if (param_1 == 0) {
        pcVar3 = "<NULL>";
      }
      else {
        pcVar3 = *(char **)(param_1 + 8);
      }
      FUN_1e5dcdde510("[focus] SetNavWindow(\"%s\")\n",pcVar3);
    }
    lVar2 = DAT_1e5dd3ea8c8;
    *(longlong *)(lVar1 + 0x4b18) = param_1;
    *(undefined8 *)(lVar1 + 0x4b58) = 0xffffffffffffffff;
  }
  *(undefined2 *)(lVar1 + 0x4ba8) = 0;
  *(undefined1 *)(lVar1 + 0x4b65) = 0;
  if ((*(char *)(lVar2 + 0x4ba9) == '\0') && (*(char *)(lVar2 + 0x4b65) == '\0')) {
    *(undefined1 *)(lVar2 + 0x4b64) = 0;
    return;
  }
  *(undefined1 *)(lVar2 + 0x4b64) = 1;
  return;
}

