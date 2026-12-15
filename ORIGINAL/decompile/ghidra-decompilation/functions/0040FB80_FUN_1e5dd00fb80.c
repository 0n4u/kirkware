/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00fb80
 * RVA: 0x40FB80
 * Ghidra symbol: FUN_1e5dd00fb80
 * Signature: undefined FUN_1e5dd00fb80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd00fb80(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  HMODULE hModule;
  FARPROC pFVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined1 auStack_2a8 [32];
  uint local_288;
  undefined8 local_280;
  undefined4 *local_278;
  undefined4 local_270;
  longlong local_268;
  undefined4 *local_260;
  longlong *local_258;
  longlong local_250;
  int local_248 [2];
  longlong local_240;
  undefined8 local_238;
  int *local_230;
  ulonglong local_228;
  undefined8 local_220;
  undefined4 local_218;
  undefined4 local_214;
  undefined8 *local_210;
  undefined4 local_208;
  undefined4 local_204;
  ulonglong *local_200;
  undefined1 local_1f8 [36];
  int local_1d4;
  int local_1c8 [2];
  ushort local_1c0;
  undefined1 local_1be [118];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2a8;
  lVar1 = *(longlong *)(param_1 + 0x10);
  plVar2 = *(longlong **)(lVar1 + 0x40);
  lVar6 = FUN_1e5dcfec4e0();
  lVar7 = FUN_1e5dcfec4c0(param_1,param_2);
  local_288 = 1;
  local_240 = 0;
  cVar3 = FUN_1e5dd016060(5,1,0,2);
  if (cVar3 != '\0') {
    FUN_1e5dcfe9190(param_2,
                    "schannel: Windows version is old and may not be able to connect to some servers due to lack of SNI, algorithms, etc."
                   );
  }
  if (*(longlong *)(lVar1 + 0x38) == 0) {
LAB_1e5dd00fc54:
    uVar4 = 0;
  }
  else {
    hModule = GetModuleHandleW(L"ntdll");
    pFVar8 = GetProcAddress(hModule,"wine_get_version");
    if (pFVar8 != (FARPROC)0x0) goto LAB_1e5dd00fc54;
    local_288 = 3;
    cVar3 = FUN_1e5dd016060(6,3,0,2);
    if (cVar3 == '\0') goto LAB_1e5dd00fc54;
    uVar4 = 1;
  }
  *(undefined1 *)((longlong)plVar2 + 0x6b) = uVar4;
  if ((*(longlong *)(lVar6 + 8) == 0) && (*(longlong *)(lVar6 + 0x48) == 0)) {
    uVar4 = 0;
  }
  else {
    local_288 = 3;
    cVar3 = FUN_1e5dd016060(6,1,0);
    if (cVar3 == '\0') {
      FUN_1e5dcfe90a0(param_2,
                      "schannel: this version of Windows is too old to support certificate verification via CA bundle file."
                     );
      return 0x4d;
    }
    uVar4 = 1;
  }
  *(undefined1 *)((longlong)plVar2 + 0x6c) = uVar4;
  *plVar2 = 0;
  if (*(char *)(lVar7 + 0x6c) != '\0') {
    FUN_1e5dd0115b0(param_2);
    cVar3 = FUN_1e5dd011500(param_1,param_2,*(undefined8 *)(lVar1 + 0x20),&local_240);
    if (cVar3 != '\0') {
      *plVar2 = local_240;
      *(int *)(local_240 + 0x28) = *(int *)(local_240 + 0x28) + 1;
    }
    FUN_1e5dd0115e0(param_2);
    if (*plVar2 != 0) goto LAB_1e5dd00fd17;
  }
  uVar9 = FUN_1e5dd00ecd0(param_1,param_2);
  local_248[0] = (int)uVar9;
  if (local_248[0] != 0) {
    return uVar9;
  }
  lVar6 = *(longlong *)(lVar1 + 0x18);
  if (lVar6 == 0) {
    lVar6 = *(longlong *)(lVar1 + 8);
  }
  uVar9 = FUN_1e5dcfe7d20(lVar6);
  *(undefined8 *)(*plVar2 + 0x18) = uVar9;
  if (*(longlong *)(*plVar2 + 0x18) == 0) {
    return 0x1b;
  }
LAB_1e5dd00fd17:
  if (*(int *)(lVar1 + 0x28) != 0) {
    FUN_1e5dcfe9190(param_2,"schannel: using IP address, SNI is not supported by OS.");
  }
  if (*(char *)((longlong)plVar2 + 0x6b) == '\0') {
    local_210 = &local_238;
    local_238 = 0;
    local_230 = (int *)0x0;
    local_218 = 0;
    local_214 = 1;
  }
  else {
    local_1c8[1] = 2;
    local_248[0] = FUN_1e5dcfebd00(local_1f8,*(undefined8 *)(lVar1 + 0x38));
    if (local_248[0] != 0) {
      FUN_1e5dcfe90a0(param_2,"Error setting ALPN");
      return 0x23;
    }
    FUN_1e5dd16b4d0(local_1be,local_1f8,(longlong)local_1d4);
    local_1c0 = FUN_1e5dcfe84c0(local_1d4);
    local_1c8[0] = local_1c0 + 6;
    local_230 = local_1c8;
    local_210 = &local_238;
    local_238 = CONCAT44(0x12,local_1d4 + 10);
    local_218 = 0;
    local_214 = 1;
    FUN_1e5dcfebdc0(local_1f8,*(undefined8 *)(lVar1 + 0x38));
    FUN_1e5dcfe9190(param_2,"ALPN: curl offers %s",local_1f8);
  }
  local_228 = 0;
  local_200 = &local_228;
  local_220 = 0;
  local_208 = 0;
  local_204 = 1;
  *(undefined4 *)((longlong)plVar2 + 0x5c) = 0x811c;
  if (*(char *)(lVar7 + 0xb8) == '\0') {
    *(undefined4 *)((longlong)plVar2 + 0x5c) = 0x819c;
  }
  local_268 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  plVar2[1] = local_268;
  if (local_268 == 0) {
    FUN_1e5dcfe90a0(param_2,"schannel: unable to allocate memory");
    return 0x1b;
  }
  local_258 = plVar2 + 0xc;
  local_250 = local_268 + 0x10;
  local_260 = &local_208;
  local_278 = &local_218;
  if (*(char *)((longlong)plVar2 + 0x6b) == '\0') {
    local_278 = (undefined4 *)0x0;
  }
  local_270 = 0;
  local_280 = (int *)((ulonglong)local_280._4_4_ << 0x20);
  local_288 = 0;
  iVar5 = (**(code **)(DAT_1e5dd3e4128 + 0x30))
                    (*plVar2,0,*(undefined8 *)(*plVar2 + 0x18),
                     *(undefined4 *)((longlong)plVar2 + 0x5c));
  if (iVar5 == 0x90312) {
    local_280 = local_248;
    local_288 = local_288 & 0xffffff00;
    uVar10 = FUN_1e5dd002560(*(undefined8 *)(param_1 + 8),param_2,local_220,local_228 & 0xffffffff);
    (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_220);
    if ((local_248[0] == 0) && ((local_228 & 0xffffffff) == uVar10)) {
      *(undefined4 *)((longlong)plVar2 + 100) = 0;
      *(undefined2 *)(plVar2 + 0xd) = 0;
      *(undefined1 *)((longlong)plVar2 + 0x6a) = 0;
      *(undefined1 *)(plVar2 + 0xb) = 0;
      *(undefined4 *)(lVar1 + 0xbc) = 1;
      return 0;
    }
    FUN_1e5dcfe90a0(param_2,"schannel: failed to send initial handshake data: sent %zd of %lu bytes"
                    ,uVar10);
    return 0x23;
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar2[1]);
  plVar2[1] = 0;
  uVar9 = FUN_1e5dd011f70(iVar5,local_148,0x100);
  if (iVar5 == -0x7ff6fd00) {
    FUN_1e5dcfe90a0(param_2,"schannel: initial InitializeSecurityContext failed: %s",uVar9);
    return 0x1b;
  }
  if (iVar5 == -0x7ff6fcde) {
    FUN_1e5dcfe90a0(param_2,"schannel: SNI or certificate check failed: %s",uVar9);
    return 0x3c;
  }
  FUN_1e5dcfe90a0(param_2,"schannel: initial InitializeSecurityContext failed: %s",uVar9);
  return 0x23;
}

