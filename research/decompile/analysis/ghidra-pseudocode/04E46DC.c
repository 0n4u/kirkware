/* Ghidra decompilation of payload RVA 0x4E46DC.
   Recorded boundary 203 bytes; Ghidra body 203 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004e46dc(byte param_1,undefined8 *param_2,longlong param_3)

{
  char cVar1;
  
  FUN_004d3c04(param_2);
  if ((*(uint *)((longlong)param_2 + 0x14) & 6) == 0) {
    *(undefined4 *)(param_3 + 0x2c) = 9;
  }
  else {
    if ((*(uint *)((longlong)param_2 + 0x14) >> 0xc & 1) == 0) {
      if ((*(uint *)((longlong)param_2 + 0x14) & 1) != 0) {
        cVar1 = FUN_004e4654(param_2);
        *(undefined4 *)(param_2 + 2) = 0;
        if (cVar1 == '\0') goto LAB_004e470e;
        *param_2 = param_2[1];
        LOCK();
        *(uint *)((longlong)param_2 + 0x14) = *(uint *)((longlong)param_2 + 0x14) & 0xfffffffe;
        UNLOCK();
      }
      LOCK();
      *(uint *)((longlong)param_2 + 0x14) = *(uint *)((longlong)param_2 + 0x14) | 2;
      UNLOCK();
      LOCK();
      *(uint *)((longlong)param_2 + 0x14) = *(uint *)((longlong)param_2 + 0x14) & 0xfffffff7;
      UNLOCK();
      *(undefined4 *)(param_2 + 2) = 0;
      if (((*(uint *)((longlong)param_2 + 0x14) & 0x4c0) == 0) &&
         (cVar1 = FUN_004e1ef0(param_2), cVar1 == '\0')) {
        FUN_004e4c8c(param_2);
      }
      cVar1 = FUN_004e455c(param_1,param_2,param_3);
      if (cVar1 != '\0') {
        return (ulonglong)param_1;
      }
      goto LAB_004e470e;
    }
    *(undefined4 *)(param_3 + 0x2c) = 0x22;
  }
  *(undefined1 *)(param_3 + 0x30) = 1;
LAB_004e470e:
  LOCK();
  *(uint *)((longlong)param_2 + 0x14) = *(uint *)((longlong)param_2 + 0x14) | 0x10;
  UNLOCK();
  return 0xffffffff;
}

