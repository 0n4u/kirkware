/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d357c
 * RVA: 0x4D357C
 * Ghidra symbol: FUN_1e5dd0d357c
 * Signature: undefined FUN_1e5dd0d357c(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd0d357c(undefined8 *param_1)

{
  byte bVar1;
  undefined *puVar2;
  
  if (DAT_1e5dd3e58c0 != '\0') {
    return;
  }
  LOCK();
  DAT_1e5dd3e58b0 = 1;
  UNLOCK();
  if (*(int *)*param_1 == 0) {
    if (DAT_1e5dd3e58b8 != DAT_1e5dd2f8b80) {
      bVar1 = (byte)DAT_1e5dd2f8b80 & 0x3f;
      (*(code *)((DAT_1e5dd2f8b80 ^ DAT_1e5dd3e58b8) >> bVar1 |
                (DAT_1e5dd2f8b80 ^ DAT_1e5dd3e58b8) << 0x40 - bVar1))(0,0,0);
    }
    puVar2 = &DAT_1e5dd3e59f8;
  }
  else {
    if (*(int *)*param_1 != 1) goto LAB_1e5dd0d35eb;
    puVar2 = &DAT_1e5dd3e5a10;
  }
  FUN_1e5dd0d93e4(puVar2);
LAB_1e5dd0d35eb:
  if (*(int *)*param_1 == 0) {
    FUN_1e5dd0d9644(&DAT_1e5dd190360,&DAT_1e5dd190380);
  }
  FUN_1e5dd0d9644(&DAT_1e5dd190388,&DAT_1e5dd190398);
  if (*(int *)param_1[1] == 0) {
    DAT_1e5dd3e58c0 = '\x01';
    *(undefined1 *)param_1[2] = 1;
  }
  return;
}

