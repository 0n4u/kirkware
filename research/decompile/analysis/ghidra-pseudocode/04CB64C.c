/* Ghidra decompilation of payload RVA 0x4CB64C.
   Recorded boundary 22 bytes; Ghidra body 22 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004cb64c(byte param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = param_2 + 2;
  *(int *)plVar1 = (int)*plVar1 + -1;
  if (-1 < (int)*plVar1) {
    *(byte *)*param_2 = param_1;
    *param_2 = *param_2 + 1;
    return (ulonglong)param_1;
  }
  FUN_004d3c04(param_2);
  if ((*(uint *)((longlong)param_2 + 0x14) & 6) == 0) {
    *(undefined4 *)(param_3 + 0x2c) = 9;
  }
  else {
    if ((*(uint *)((longlong)param_2 + 0x14) >> 0xc & 1) == 0) {
      if ((*(uint *)((longlong)param_2 + 0x14) & 1) != 0) {
        cVar2 = FUN_004e4654(param_2);
        *(undefined4 *)(param_2 + 2) = 0;
        if (cVar2 == '\0') goto LAB_004e470e;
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
         (cVar2 = FUN_004e1ef0(param_2), cVar2 == '\0')) {
        FUN_004e4c8c(param_2);
      }
      cVar2 = FUN_004e455c(param_1,param_2,param_3);
      if (cVar2 != '\0') {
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

