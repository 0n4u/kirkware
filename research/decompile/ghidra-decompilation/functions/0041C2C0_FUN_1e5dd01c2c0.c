/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01c2c0
 * RVA: 0x41C2C0
 * Ghidra symbol: FUN_1e5dd01c2c0
 * Signature: undefined FUN_1e5dd01c2c0(void)
 */

ulonglong FUN_1e5dd01c2c0(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong local_res8;
  char *local_res10;
  
  uVar6 = 0;
  uVar2 = FUN_1e5dcc0eab0(*(longlong *)(param_1 + 0x18) + 0x6f8);
  local_res8 = 0;
  if (param_3 != 0x2a) {
    FUN_1e5dd0070b0(param_1,0xffffffffffffffff);
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0;
    return 0x4e;
  }
  lVar3 = FUN_1e5dd16bb50(uVar2,0x7b,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x720));
  if ((((lVar3 == 0) || (iVar1 = FUN_1e5dd014aa0(lVar3 + 1,&local_res10,10,&local_res8), iVar1 != 0)
       ) || ((longlong)local_res10 - lVar3 < 2)) || (*local_res10 != '}')) {
    FUN_1e5dcfe90a0(param_1,"Failed to parse FETCH response.");
    uVar6 = 8;
  }
  else {
    FUN_1e5dcfe9190(param_1,"Found %lld bytes to download",local_res8);
    FUN_1e5dd0070b0(param_1,local_res8);
    uVar5 = *(ulonglong *)(param_2 + 0x718);
    if (uVar5 != 0) {
      FUN_1e5dcfe8600(param_2 + 0x6f8,uVar5);
      *(undefined8 *)(param_2 + 0x720) = 0;
      if ((local_res8 < uVar5) && (uVar5 = local_res8, local_res8 == 0)) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0;
        return 0;
      }
      uVar2 = FUN_1e5dcc0eab0(param_2 + 0x6f8);
      uVar4 = FUN_1e5dcfe71b0(param_1,1,uVar2,uVar5);
      uVar6 = uVar4 & 0xffffffff;
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      FUN_1e5dcfe9190(param_1,"Written %zu bytes, %llu bytes are left for transfer",uVar5,
                      local_res8 - uVar5);
      if (uVar5 < *(ulonglong *)(param_2 + 0x718)) {
        *(ulonglong *)(param_2 + 0x718) = *(ulonglong *)(param_2 + 0x718) - uVar5;
        FUN_1e5dcfe8600();
      }
      else {
        *(undefined8 *)(param_2 + 0x718) = 0;
        FUN_1e5dcfe85c0(param_2 + 0x6f8);
      }
    }
    if (*(ulonglong *)(param_1 + 0x110) == local_res8) {
      FUN_1e5dd0337a0();
    }
    else {
      *(ulonglong *)(param_1 + 0x108) = local_res8;
      *(undefined1 *)(param_1 + 0x1353) = 1;
      FUN_1e5dd033720(param_1,1);
    }
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0;
  return uVar6;
}

