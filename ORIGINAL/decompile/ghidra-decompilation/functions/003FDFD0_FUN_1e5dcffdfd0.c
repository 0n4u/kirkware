/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffdfd0
 * RVA: 0x3FDFD0
 * Ghidra symbol: FUN_1e5dcffdfd0
 * Signature: undefined FUN_1e5dcffdfd0(void)
 */

undefined4 FUN_1e5dcffdfd0(longlong param_1,undefined8 *param_2)

{
  char cVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  
  lVar2 = *(longlong *)(param_1 + 0xd48);
  *param_2 = 0;
  if (lVar2 == 0) {
    uVar3 = 6;
  }
  else {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(lVar2 + 0x18));
    cVar1 = *(char *)(lVar2 + 0x20);
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(lVar2 + 0x18));
    if (cVar1 == '\0') {
      local_38 = *(undefined4 *)(param_1 + 0xb68);
      uStack_34 = *(undefined4 *)(param_1 + 0xb6c);
      uStack_30 = *(undefined4 *)(param_1 + 0xb70);
      uStack_2c = *(undefined4 *)(param_1 + 0xb74);
      puVar5 = (undefined4 *)FUN_1e5dd010ae0(local_18);
      local_28 = *puVar5;
      uStack_24 = puVar5[1];
      uStack_20 = puVar5[2];
      uStack_1c = puVar5[3];
      lVar6 = FUN_1e5dd010b70(&local_28,&local_38);
      lVar7 = 0;
      if (-1 < lVar6) {
        lVar7 = lVar6;
      }
      uVar4 = *(uint *)(lVar2 + 8);
      if (uVar4 == 0) {
        *(undefined4 *)(lVar2 + 8) = 1;
        uVar4 = 1;
      }
      else {
        if (*(longlong *)(lVar2 + 0x10) <= lVar7) {
          uVar4 = uVar4 * 2;
          *(uint *)(lVar2 + 8) = uVar4;
        }
        if (0xfa < uVar4) {
          *(undefined4 *)(lVar2 + 8) = 0xfa;
          uVar4 = 0xfa;
        }
      }
      *(longlong *)(lVar2 + 0x10) = (ulonglong)uVar4 + lVar7;
      FUN_1e5dcff9af0(param_1,(ulonglong)uVar4,1);
    }
    else {
      lVar2 = *(longlong *)(param_1 + 0xd48);
      FUN_1e5dd037120(param_1,*(undefined4 *)(lVar2 + 0x48),*(undefined8 *)(lVar2 + 0x50));
      *(undefined8 *)(lVar2 + 0x50) = 0;
      if (*(longlong *)(param_1 + 0xd40) == 0) {
        uVar3 = FUN_1e5dd014600(param_1);
        FUN_1e5dcffe230(param_1 + 0xd38);
        return uVar3;
      }
      FUN_1e5dcffe230(param_1 + 0xd38);
      *param_2 = *(undefined8 *)(param_1 + 0xd40);
    }
    uVar3 = 0;
  }
  return uVar3;
}

