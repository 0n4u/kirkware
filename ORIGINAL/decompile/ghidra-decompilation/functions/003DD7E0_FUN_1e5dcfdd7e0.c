/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdd7e0
 * RVA: 0x3DD7E0
 * Ghidra symbol: FUN_1e5dcfdd7e0
 * Signature: undefined FUN_1e5dcfdd7e0(void)
 */

ulonglong FUN_1e5dcfdd7e0(undefined8 param_1)

{
  char cVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  uint local_res10 [2];
  char local_res18;
  char local_res19;
  char local_res1a;
  byte local_res1b;
  
  uVar3 = FUN_1e5dcf7aad0(param_1,0);
  local_res10[0] = (uint)uVar3;
  if (local_res10[0] == 0) {
    uVar3 = FUN_1e5dcf7a320(param_1,&local_res18,4);
    local_res10[0] = (uint)uVar3;
    if (local_res10[0] == 0) {
      if ((((local_res18 == '\x1f') && (local_res19 == -0x75)) && (local_res1a == '\b')) &&
         ((local_res1b & 0xe0) == 0)) {
        uVar3 = FUN_1e5dcf7ab30(param_1,6);
        local_res10[0] = (uint)uVar3;
        if ((local_res1b & 4) != 0) {
          uVar2 = FUN_1e5dcf7a9e0(param_1,local_res10);
          if (local_res10[0] != 0) {
            return (ulonglong)local_res10[0];
          }
          uVar3 = FUN_1e5dcf7ab30(param_1,uVar2);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          local_res10[0] = 0;
        }
        if ((local_res1b & 8) != 0) {
          cVar1 = FUN_1e5dcf7a430(param_1,local_res10);
          uVar3 = 0;
          if (local_res10[0] != 0) {
            return (ulonglong)local_res10[0];
          }
          while (cVar1 != '\0') {
            cVar1 = FUN_1e5dcf7a430(param_1,local_res10);
            uVar3 = (ulonglong)local_res10[0];
            if (local_res10[0] != 0) {
              return uVar3;
            }
          }
        }
        if ((local_res1b & 0x10) != 0) {
          cVar1 = FUN_1e5dcf7a430(param_1,local_res10);
          uVar3 = 0;
          if (local_res10[0] != 0) {
            return (ulonglong)local_res10[0];
          }
          while (cVar1 != '\0') {
            cVar1 = FUN_1e5dcf7a430(param_1,local_res10);
            uVar3 = (ulonglong)local_res10[0];
            if (local_res10[0] != 0) {
              return uVar3;
            }
          }
        }
        if ((local_res1b & 2) != 0) {
          uVar3 = FUN_1e5dcf7ab30(param_1,2);
          return uVar3;
        }
      }
      else {
        uVar3 = 3;
      }
    }
  }
  return uVar3;
}

