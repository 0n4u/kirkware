/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4ee20
 * RVA: 0x4EE20
 * Ghidra symbol: FUN_1e5dcc4ee20
 * Signature: undefined FUN_1e5dcc4ee20(void)
 */

int FUN_1e5dcc4ee20(undefined8 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_res10 [8];
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  
  uVar5 = 0xc;
  local_14 = 8;
  local_18 = 0xc;
  puVar4 = &local_18;
  local_10 = 4;
  uVar2 = *(uint *)((longlong)param_1 + 0x14);
  iVar6 = 0;
  while( true ) {
    param_1[4] = param_1[4] + 1;
    param_1[5] = param_1[5] + 1;
    if (*(char *)(param_1 + 3) == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (uint)*pbVar1;
        *param_1 = pbVar1 + 1;
      }
      *(uint *)((longlong)param_1 + 0x14) = uVar2;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 0;
    }
    if (uVar2 != 0xffffffff) {
      local_res10[0] = (undefined1)uVar2;
      FUN_1e5dcc4f570(param_1 + 7,local_res10);
    }
    uVar2 = *(uint *)((longlong)param_1 + 0x14);
    if (uVar2 == 10) {
      param_1[6] = param_1[6] + 1;
      param_1[5] = 0;
      return -1;
    }
    if (uVar2 - 0x30 < 10) {
      iVar3 = uVar2 - 0x30;
    }
    else if (uVar2 - 0x41 < 6) {
      iVar3 = uVar2 - 0x37;
    }
    else {
      if (5 < uVar2 - 0x61) {
        return -1;
      }
      iVar3 = uVar2 - 0x57;
    }
    puVar4 = puVar4 + 1;
    iVar6 = iVar6 + (iVar3 << ((byte)uVar5 & 0x1f));
    if (puVar4 == (undefined4 *)&stack0xfffffffffffffff8) break;
    uVar5 = *puVar4;
  }
  return iVar6;
}

