/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf21f50
 * RVA: 0x321F50
 * Ghidra symbol: FUN_1e5dcf21f50
 * Signature: undefined FUN_1e5dcf21f50(void)
 */

void FUN_1e5dcf21f50(void)

{
  HMODULE hModule;
  longlong unaff_GS_OFFSET;
  CHAR local_38 [56];
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd781378) {
    FUN_1e5dd09be68(&DAT_1e5dd781378);
    if (DAT_1e5dd781378 == -1) {
      local_38[0x10] = 'K';
      local_38[0x11] = 'e';
      local_38[0x12] = 'y';
      local_38[0x13] = 'V';
      local_38[0x14] = 'a';
      local_38[0x15] = 'l';
      local_38[0x16] = 'u';
      local_38[0x17] = 'e';
      local_38[0x18] = 's';
      local_38[0x19] = 'S';
      local_38[0x1a] = 'y';
      local_38[0x1b] = 's';
      local_38[0x1c] = 't';
      local_38[0x1d] = 'e';
      local_38[0x1e] = 'm';
      local_38[0x1f] = '\0';
      local_38[0x20] = -0x33;
      local_38[0x21] = '>';
      local_38[0x22] = -0x23;
      local_38[0x23] = -0x19;
      local_38[0x24] = -7;
      local_38[0x25] = '/';
      local_38[0x26] = -0x6b;
      local_38[0x27] = '3';
      local_38[0x28] = -0x66;
      local_38[0x29] = -0x4f;
      local_38[0x2a] = 'p';
      local_38[0x2b] = 'D';
      local_38[0x2c] = '(';
      local_38[0x2d] = 'R';
      local_38[0x2e] = '\"';
      local_38[0x2f] = -1;
      builtin_memcpy(local_38,"vstdlib.dll",0xc);
      local_38[0xc] = '\0';
      local_38[0xd] = '\0';
      local_38[0xe] = '\0';
      local_38[0xf] = '\0';
      hModule = GetModuleHandleA(local_38);
      DAT_1e5dd7813a0 = GetProcAddress(hModule,local_38 + 0x10);
      _Init_thread_footer(&DAT_1e5dd781378);
    }
  }
  if (DAT_1e5dd7813a0 != (FARPROC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcf21f87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1e5dd7813a0)();
    return;
  }
  return;
}

