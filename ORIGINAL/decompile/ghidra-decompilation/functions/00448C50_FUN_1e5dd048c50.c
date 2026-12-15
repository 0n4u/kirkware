/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd048c50
 * RVA: 0x448C50
 * Ghidra symbol: FUN_1e5dd048c50
 * Signature: undefined FUN_1e5dd048c50(void)
 */

void FUN_1e5dd048c50(longlong param_1,undefined4 param_2)

{
  if (*(longlong *)(param_1 + 0x198) == 0) {
    switch(param_2) {
    default:
      *(char **)(param_1 + 0x198) = "unexpected zlib return code";
      break;
    case 1:
      *(char **)(param_1 + 0x198) = "unexpected end of LZ stream";
      return;
    case 2:
      *(char **)(param_1 + 0x198) = "missing LZ dictionary";
      return;
    case 0xfffffff9:
      *(char **)(param_1 + 0x198) = "unexpected zlib return";
      return;
    case 0xfffffffa:
      *(char **)(param_1 + 0x198) = "unsupported zlib version";
      return;
    case 0xfffffffb:
      *(char **)(param_1 + 0x198) = "truncated";
      return;
    case 0xfffffffc:
      *(char **)(param_1 + 0x198) = "insufficient memory";
      return;
    case 0xfffffffd:
      *(char **)(param_1 + 0x198) = "damaged LZ stream";
      return;
    case 0xfffffffe:
      *(char **)(param_1 + 0x198) = "bad parameters to zlib";
      return;
    case 0xffffffff:
      *(char **)(param_1 + 0x198) = "zlib IO error";
      return;
    }
  }
  return;
}

