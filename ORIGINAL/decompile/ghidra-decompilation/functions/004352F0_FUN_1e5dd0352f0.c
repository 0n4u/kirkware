/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0352f0
 * RVA: 0x4352F0
 * Ghidra symbol: FUN_1e5dd0352f0
 * Signature: undefined FUN_1e5dd0352f0(void)
 */

ulonglong FUN_1e5dd0352f0(longlong param_1,longlong param_2,byte param_3,undefined8 param_4,
                         longlong param_5)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong local_res10;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  if ((param_3 & 1) == 0) {
    uVar3 = FUN_1e5dcfe7a40(param_1,*(undefined8 *)(param_2 + 8));
    return uVar3;
  }
  local_res10 = 0;
  uVar2 = FUN_1e5dd0359e0(param_1,lVar1 + 0x20,*(undefined8 *)(param_2 + 8),param_4,param_5,
                          &local_res10);
  uVar3 = (ulonglong)uVar2;
  if (uVar2 == 0) {
    if (*(int *)(lVar1 + 0x28) == 8) {
      *(undefined1 *)(param_1 + 0x1dc) = 1;
      if (param_5 - local_res10 != 0) {
        FUN_1e5dcfe9190(param_1,"Leftovers after chunking: %zu bytes",param_5 - local_res10);
      }
    }
    else if (((char)param_3 < '\0') && (*(char *)(param_1 + 0x1ea) == '\0')) {
      FUN_1e5dcfe90a0(param_1,"transfer closed with outstanding read data remaining");
      return 0x12;
    }
    uVar3 = 0;
  }
  else if (*(int *)(lVar1 + 0x2c) == 6) {
    FUN_1e5dcfe90a0(param_1,"Failed reading the chunked-encoded stream");
  }
  else {
    switch(*(int *)(lVar1 + 0x2c)) {
    case 1:
      pcVar4 = "Too long hexadecimal number";
      break;
    case 2:
      pcVar4 = "Illegal or missing hexadecimal sequence";
      break;
    case 3:
      pcVar4 = "Malformed encoding found";
      break;
    case 4:
      pcVar4 = "Bad content-encoding found";
      break;
    case 5:
      pcVar4 = "Out of memory";
      break;
    default:
      pcVar4 = "OK";
    }
    FUN_1e5dcfe90a0(param_1,"%s in chunked-encoding",pcVar4);
  }
  return uVar3;
}

