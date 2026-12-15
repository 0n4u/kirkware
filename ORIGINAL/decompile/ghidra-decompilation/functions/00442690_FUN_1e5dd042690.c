/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd042690
 * RVA: 0x442690
 * Ghidra symbol: FUN_1e5dd042690
 * Signature: undefined FUN_1e5dd042690(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd042690(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char *pcVar5;
  char local_28 [32];
  
  pcVar5 = (char *)*param_1;
  lVar3 = 0;
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  lVar2 = lVar3;
  lVar4 = lVar3;
  while( true ) {
    while( true ) {
      while( true ) {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (9 < lVar2) {
          return 0;
        }
        if ((int)lVar4 == 0) break;
        if ((int)lVar4 == 1) {
          if (cVar1 != ']') {
            return 0;
          }
          *param_1 = pcVar5;
          lVar2 = lVar3;
          while (lVar4 = lVar2, lVar2 = lVar3, local_28[lVar4] == "digit"[lVar4]) {
            lVar2 = lVar4 + 1;
            if (lVar4 + 1 == 6) {
              *(undefined1 *)(param_2 + 0x102) = 1;
              return (int)lVar4 + -4;
            }
          }
          while (lVar4 = lVar2, lVar2 = lVar3, local_28[lVar4] == "alnum"[lVar4]) {
            lVar2 = lVar4 + 1;
            if (lVar4 + 1 == 6) {
              *(undefined1 *)(param_2 + 0x101) = 1;
              return (int)lVar4 + -4;
            }
          }
          while (lVar4 = lVar2, lVar2 = lVar3, local_28[lVar4] == "alpha"[lVar4]) {
            lVar2 = lVar4 + 1;
            if (lVar4 + 1 == 6) {
              *(undefined1 *)(param_2 + 0x104) = 1;
              return (int)lVar4 + -4;
            }
          }
          while (lVar4 = lVar2, lVar2 = lVar3, local_28[lVar4] == (&DAT_1e5dd263574)[lVar4]) {
            lVar2 = lVar4 + 1;
            if (lVar4 + 1 == 7) {
              *(undefined1 *)(param_2 + 0x103) = 1;
              return (int)lVar4 + -5;
            }
          }
          while (lVar4 = lVar2, lVar2 = lVar3, local_28[lVar4] == "print"[lVar4]) {
            lVar2 = lVar4 + 1;
            if (lVar4 + 1 == 6) {
              *(undefined1 *)(param_2 + 0x105) = 1;
              return (int)lVar4 + -4;
            }
          }
          while (lVar4 = lVar2, lVar2 = lVar3, local_28[lVar4] == "graph"[lVar4]) {
            lVar2 = lVar4 + 1;
            if (lVar4 + 1 == 6) {
              *(undefined1 *)(param_2 + 0x108) = 1;
              return (int)lVar4 + -4;
            }
          }
          while (lVar4 = lVar2, lVar2 = lVar3, local_28[lVar4] == "space"[lVar4]) {
            lVar2 = lVar4 + 1;
            if (lVar4 + 1 == 6) {
              *(undefined1 *)(param_2 + 0x109) = 1;
              return (int)lVar4 + -4;
            }
          }
          while (lVar4 = lVar2, lVar2 = lVar3, local_28[lVar4] == "blank"[lVar4]) {
            lVar2 = lVar4 + 1;
            if (lVar4 + 1 == 6) {
              *(undefined1 *)(param_2 + 0x106) = 1;
              return (int)lVar4 + -4;
            }
          }
          while (lVar4 = lVar2, local_28[lVar4] == "upper"[lVar4]) {
            lVar2 = lVar4 + 1;
            if (lVar4 + 1 == 6) {
              *(undefined1 *)(param_2 + 0x10a) = 1;
              return (int)lVar4 + -4;
            }
          }
          do {
            lVar2 = lVar3;
            if (local_28[lVar2] != "lower"[lVar2]) {
              return 0;
            }
            lVar3 = lVar2 + 1;
          } while (lVar2 + 1 != 6);
          *(undefined1 *)(param_2 + 0x107) = 1;
          return (int)lVar2 + -4;
        }
        lVar2 = lVar2 + 1;
      }
      if (0x19 < (byte)(cVar1 + 0x9fU)) break;
      local_28[lVar2] = cVar1;
      lVar2 = lVar2 + 1;
    }
    if (cVar1 != ':') break;
    lVar4 = 1;
    lVar2 = lVar2 + 1;
  }
  return 0;
}

