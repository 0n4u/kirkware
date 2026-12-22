/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda482d4
 * RVA: 0xE482D4
 * Ghidra symbol: FUN_1e5dda482d4
 * Signature: undefined FUN_1e5dda482d4(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc0 : 0x01e5dd9cc47f */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda482d4(undefined8 param_1)

{
  undefined4 in_EAX;
  longlong unaff_RBX;
  longlong unaff_RBP;
  
  *(int *)(unaff_RBX + 0x1661f322) = *(int *)(unaff_RBX + 0x1661f322) + 1;
  *(int *)(unaff_RBP + 0x470f4899) =
       (int)CONCAT71((int7)((ulonglong)param_1 >> 8),(char)param_1 + (char)((ulonglong)param_1 >> 8)
                    );
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd99b586(in_EAX);
  return;
}

