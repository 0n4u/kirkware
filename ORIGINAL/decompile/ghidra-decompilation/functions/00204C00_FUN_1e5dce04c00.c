/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce04c00
 * RVA: 0x204C00
 * Ghidra symbol: FUN_1e5dce04c00
 * Signature: undefined FUN_1e5dce04c00(void)
 */

undefined8 FUN_1e5dce04c00(void)

{
  HCURSOR pHVar1;
  LPCSTR lpCursorName;
  
  if ((*(byte *)(DAT_1e5dd3ea8c8 + 8) & 0x20) != 0) {
    return 0;
  }
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4eb8) != -1) && (*(char *)(DAT_1e5dd3ea8c8 + 0x58) == '\0')) {
    lpCursorName = &DAT_00007f00;
    switch(*(int *)(DAT_1e5dd3ea8c8 + 0x4eb8)) {
    case 1:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f01);
      SetCursor(pHVar1);
      return 1;
    case 2:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f86);
      SetCursor(pHVar1);
      return 1;
    case 3:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f85);
      SetCursor(pHVar1);
      return 1;
    case 4:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f84);
      SetCursor(pHVar1);
      return 1;
    case 5:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f83);
      SetCursor(pHVar1);
      return 1;
    case 6:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f82);
      SetCursor(pHVar1);
      return 1;
    case 7:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f89);
      SetCursor(pHVar1);
      return 1;
    case 8:
      lpCursorName = &DAT_00007f88;
    }
    pHVar1 = LoadCursorA((HINSTANCE)0x0,lpCursorName);
    SetCursor(pHVar1);
    return 1;
  }
  SetCursor((HCURSOR)0x0);
  return 1;
}

