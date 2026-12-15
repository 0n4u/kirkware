/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0750
 * RVA: 0x4A0750
 * Ghidra symbol: FUN_1e5dd0a0750
 * Signature: undefined FUN_1e5dd0a0750(void)
 */

void FUN_1e5dd0a0750(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  _Lockit local_res8 [32];
  
  std::_Lockit::_Lockit(local_res8,2);
  *(undefined8 *)(param_1 + 8) = 1;
  uVar2 = 1;
  do {
    lVar1 = *(longlong *)(uVar2 * 8 + 0x1e5dd3e4cb0);
    if ((lVar1 == 0) || (lVar1 == param_1)) break;
    uVar2 = uVar2 + 1;
    *(ulonglong *)(param_1 + 8) = uVar2;
  } while (uVar2 < 8);
  (&DAT_1e5dd3e4d00)[uVar2] = (&DAT_1e5dd3e4d00)[uVar2] + '\x01';
  *(longlong *)(uVar2 * 8 + 0x1e5dd3e4cb0) = param_1;
  std::_Lockit::~_Lockit(local_res8);
  return;
}

