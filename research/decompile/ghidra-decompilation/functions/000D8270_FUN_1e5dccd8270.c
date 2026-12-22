/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8270
 * RVA: 0xD8270
 * Ghidra symbol: FUN_1e5dccd8270
 * Signature: undefined FUN_1e5dccd8270(void)
 */

SOCKET FUN_1e5dccd8270(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  SOCKET s;
  undefined8 uVar2;
  char local_18 [4];
  undefined4 uStack_14;
  
  s = WSASocketW(param_1,param_2,param_3,0,0,1);
  if (s != 0xffffffffffffffff) {
    *(undefined4 *)param_4 = 0;
    if ((int)param_1 == 0x17) {
      local_18[0] = '\0';
      local_18[1] = '\0';
      local_18[2] = '\0';
      local_18[3] = '\0';
      setsockopt(s,0x29,0x1b,local_18,4);
    }
    return s;
  }
  uVar2 = FUN_1e5dccd6340();
  iVar1 = WSAGetLastError();
  *param_4 = CONCAT44(uStack_14,iVar1);
  param_4[1] = uVar2;
  return 0xffffffffffffffff;
}

