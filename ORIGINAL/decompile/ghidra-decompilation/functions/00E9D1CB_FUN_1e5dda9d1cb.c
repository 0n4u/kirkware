/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9d1cb
 * RVA: 0xE9D1CB
 * Ghidra symbol: FUN_1e5dda9d1cb
 * Signature: undefined FUN_1e5dda9d1cb(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5dda9d2d3 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda9d1cb(undefined8 param_1,char *param_2)

{
  char cVar1;
  undefined8 in_RAX;
  longlong unaff_RDI;
  char in_AF;
  float10 in_ST0;
  
  *param_2 = *param_2 + (char)((ulonglong)param_2 >> 8);
  *(short *)(param_2 + unaff_RDI * 4 + 0x55) = (short)ROUND(in_ST0);
  cVar1 = (byte)in_RAX + 0x88;
  if (cVar1 != '\0') {
    return;
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd997586
            (0xffffffffffffffe2,
             (int)CONCAT62((int6)((ulonglong)in_RAX >> 0x10),
                           CONCAT11((cVar1 < '\0') << 7 | (cVar1 == '\0') << 6 | in_AF << 4 |
                                    ((POPCOUNT(cVar1) & 1U) == 0) << 2 | 2U | 0x77 < (byte)in_RAX,
                                    cVar1)) >> 0x1f);
  return;
}

