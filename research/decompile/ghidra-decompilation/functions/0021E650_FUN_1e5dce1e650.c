/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1e650
 * RVA: 0x21E650
 * Ghidra symbol: FUN_1e5dce1e650
 * Signature: undefined FUN_1e5dce1e650(void)
 */

void FUN_1e5dce1e650(void)

{
  char *pcVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (((((*(short *)(lVar2 + 0xc2) == *(short *)(lVar2 + 0xc4)) &&
        (*(int *)(DAT_1e5dd3ea8c8 + 0x4bb8) == 0)) && (*(char *)(DAT_1e5dd3ea8c8 + 0x4ba9) != '\0'))
      && ((*(int *)(DAT_1e5dd3ea8c8 + 0x4bf8) == 0 && (*(int *)(DAT_1e5dd3ea8c8 + 0x4c78) == 0))))
     && ((*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) != 0 &&
         ((*(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) + 0x390) == lVar2 &&
          (*(int *)(*(longlong *)(lVar2 + 0x368) + 0x1b4) == 1)))))) {
    FUN_1e5dcdd8280(*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) + -1,
                    CONCAT71((int7)((ulonglong)lVar2 >> 8),1));
    lVar2 = DAT_1e5dd3ea8c8;
    pcVar1 = (char *)(DAT_1e5dd3ea8c8 + 0x4b65);
    *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x4ba8) = 0;
    *(bool *)(lVar2 + 0x4b64) = *pcVar1 != '\0';
  }
  FUN_1e5dcdd8650();
  return;
}

