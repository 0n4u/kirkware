/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04da60
 * RVA: 0x44DA60
 * Ghidra symbol: FUN_1e5dd04da60
 * Signature: undefined FUN_1e5dd04da60(void)
 */

void FUN_1e5dd04da60(longlong param_1,undefined2 param_2,int param_3)

{
  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x164) & 0x8000) == 0) {
    if (*(char *)(param_1 + 0x287) == '\0') {
      if (*(byte *)(param_1 + 0x288) < 8) {
        FUN_1e5dd044a20(param_1,"png_set_filler is invalid for low bit depth gray output");
        return;
      }
      *(undefined1 *)(param_1 + 0x28c) = 2;
    }
    else {
      if (*(char *)(param_1 + 0x287) != '\x02') {
        FUN_1e5dd044a20(param_1,"png_set_filler: inappropriate color type");
        return;
      }
      *(undefined1 *)(param_1 + 0x28c) = 4;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x292) = param_2;
  }
  *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) | 0x8000;
  if (param_3 == 1) {
    *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | 0x80;
    return;
  }
  *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) & 0xffffff7f;
  return;
}

