/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce05430
 * RVA: 0x205430
 * Ghidra symbol: FUN_1e5dce05430
 * Signature: undefined FUN_1e5dce05430(void)
 */

void FUN_1e5dce05430(void)

{
  longlong lVar1;
  longlong lVar2;
  SHORT SVar3;
  BOOL BVar4;
  int iVar5;
  HWND pHVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  tagPOINT local_res8;
  tagPOINT local_res10;
  LARGE_INTEGER local_res18;
  tagRECT local_28;
  
  lVar1 = DAT_1e5dd3ea8c8;
  puVar7 = (undefined8 *)0x0;
  puVar8 = puVar7;
  if (DAT_1e5dd3ea8c8 != 0) {
    puVar8 = *(undefined8 **)(DAT_1e5dd3ea8c8 + 0x90);
  }
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  GetClientRect((HWND)*puVar8,&local_28);
  local_res18.QuadPart = 0;
  *(float *)(lVar1 + 0x10) = (float)(local_28.right - local_28.left);
  *(float *)(lVar1 + 0x14) = (float)(local_28.bottom - local_28.top);
  QueryPerformanceCounter(&local_res18);
  lVar2 = DAT_1e5dd3ea8c8;
  *(float *)(lVar1 + 0x18) = (float)(local_res18.QuadPart - puVar8[3]) / (float)(longlong)puVar8[4];
  ((LARGE_INTEGER *)(puVar8 + 3))->QuadPart = (LONGLONG)local_res18;
  if (lVar2 != 0) {
    puVar7 = *(undefined8 **)(lVar2 + 0x90);
  }
  pHVar6 = GetForegroundWindow();
  if (pHVar6 == (HWND)*puVar7) {
    if (*(char *)(lVar2 + 0xcd) != '\0') {
      local_res8.x = (LONG)*(float *)(lVar2 + 0xe48);
      local_res8.y = (LONG)*(float *)(lVar2 + 0xe4c);
      BVar4 = ClientToScreen((HWND)*puVar7,&local_res8);
      if (BVar4 != 0) {
        SetCursorPos(local_res8.x,local_res8.y);
      }
      if (*(char *)(lVar2 + 0xcd) != '\0') goto LAB_1e5dce0557d;
    }
    if (((*(int *)(puVar7 + 2) == 0) && (BVar4 = GetCursorPos(&local_res10), BVar4 != 0)) &&
       (BVar4 = ScreenToClient((HWND)*puVar7,&local_res10), BVar4 != 0)) {
      FUN_1e5dcdc5f60(lVar2 + 8);
    }
  }
LAB_1e5dce0557d:
  if (((*(char *)(DAT_1e5dd3ea8c8 + 0x2f6c) != '\0') &&
      (*(char *)(DAT_1e5dd3ea8c8 + 0x41b8) == '\0')) &&
     (SVar3 = GetKeyState(0xa0), lVar2 = DAT_1e5dd3ea8c8, -1 < SVar3)) {
    if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
      FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x210,0,0);
    }
    *(undefined4 *)(lVar2 + 0x370) = 0x210;
    *(undefined4 *)(lVar2 + 0x930) = 0xa0;
  }
  if (((*(char *)(DAT_1e5dd3ea8c8 + 0x2fac) != '\0') &&
      (*(char *)(DAT_1e5dd3ea8c8 + 0x41e8) == '\0')) &&
     (SVar3 = GetKeyState(0xa1), lVar2 = DAT_1e5dd3ea8c8, -1 < SVar3)) {
    if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
      FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x214,0,0);
    }
    *(undefined4 *)(lVar2 + 0x374) = 0x214;
    *(undefined4 *)(lVar2 + 0x940) = 0xa1;
  }
  if (((*(char *)(DAT_1e5dd3ea8c8 + 0x2f8c) != '\0') &&
      (*(char *)(DAT_1e5dd3ea8c8 + 0x41d0) == '\0')) &&
     (SVar3 = GetKeyState(0x5b), lVar2 = DAT_1e5dd3ea8c8, -1 < SVar3)) {
    if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
      FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x212,0,0);
    }
    *(undefined4 *)(lVar2 + 0x25c) = 0x212;
    *(undefined4 *)(lVar2 + 0x938) = 0x5b;
  }
  if (((*(char *)(DAT_1e5dd3ea8c8 + 0x2fcc) != '\0') &&
      (*(char *)(DAT_1e5dd3ea8c8 + 0x4200) == '\0')) &&
     (SVar3 = GetKeyState(0x5c), lVar2 = DAT_1e5dd3ea8c8, -1 < SVar3)) {
    if (*(char *)(DAT_1e5dd3ea8c8 + 0x38d9) != '\0') {
      FUN_1e5dcdc5db0(DAT_1e5dd3ea8c8 + 8,0x216,0,0);
    }
    *(undefined4 *)(lVar2 + 0x260) = 0x216;
    *(undefined4 *)(lVar2 + 0x948) = 0x5c;
  }
  if (*(char *)(lVar1 + 0x58) == '\0') {
    iVar5 = *(int *)(DAT_1e5dd3ea8c8 + 0x4eb8);
  }
  else {
    iVar5 = -1;
  }
  if (*(int *)(puVar8 + 5) != iVar5) {
    *(int *)(puVar8 + 5) = iVar5;
    FUN_1e5dce04c00();
  }
  FUN_1e5dce04de0();
  return;
}

