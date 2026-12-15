/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f0b0
 * RVA: 0x10F0B0
 * Ghidra symbol: FUN_1e5dcd0f0b0
 * Signature: undefined FUN_1e5dcd0f0b0(void)
 */

void FUN_1e5dcd0f0b0(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char local_res10 [24];
  int local_18 [2];
  undefined8 uStack_10;
  
  local_res10[0] = '\x01';
  local_res10[1] = '\0';
  local_res10[2] = '\0';
  local_res10[3] = '\0';
  if (*(SOCKET *)(*param_2 + 8) != 0xffffffffffffffff) {
    iVar1 = setsockopt(*(SOCKET *)(*param_2 + 8),0xffff,4,local_res10,4);
    if (iVar1 != 0) {
      uVar2 = FUN_1e5dccd6340();
      local_18[0] = WSAGetLastError();
      uStack_10 = uVar2;
      if (local_18[0] != 0) goto LAB_1e5dcd0f13d;
    }
    return;
  }
  local_18[0] = 0x2719;
  uStack_10 = FUN_1e5dccd6340();
LAB_1e5dcd0f13d:
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd6310(local_18,"set_option");
}

