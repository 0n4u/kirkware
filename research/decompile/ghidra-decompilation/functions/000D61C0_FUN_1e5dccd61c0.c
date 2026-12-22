/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd61c0
 * RVA: 0xD61C0
 * Ghidra symbol: FUN_1e5dccd61c0
 * Signature: undefined FUN_1e5dccd61c0(void)
 */

undefined8 * FUN_1e5dccd61c0(undefined8 param_1,undefined8 *param_2,DWORD param_3)

{
  HLOCAL hMem;
  DWORD DVar1;
  char *pcVar2;
  uint uVar3;
  longlong lVar4;
  HLOCAL local_res20;
  
  local_res20 = (HLOCAL)0x0;
  DVar1 = FormatMessageA(0x1300,(LPCVOID)0x0,param_3,0x400,(LPSTR)&local_res20,0,(va_list *)0x0);
  hMem = local_res20;
  if (DVar1 != 0) {
    uVar3 = DVar1 - 1;
    if ((*(char *)((ulonglong)uVar3 + (longlong)local_res20) != '\n') ||
       (*(undefined1 *)((ulonglong)uVar3 + (longlong)local_res20) = 0, DVar1 = uVar3, uVar3 != 0)) {
      uVar3 = DVar1 - 1;
      if ((*(char *)((ulonglong)uVar3 + (longlong)local_res20) != '\r') ||
         (*(undefined1 *)((ulonglong)uVar3 + (longlong)local_res20) = 0, uVar3 != 0)) {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (*(char *)((longlong)local_res20 + lVar4) != '\0');
        FUN_1e5dcc0ca90(param_2);
        goto LAB_1e5dccd62b7;
      }
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  pcVar2 = (char *)FUN_1e5dcc108e0(0x20);
  *param_2 = pcVar2;
  param_2[2] = 0x11;
  param_2[3] = 0x1f;
  builtin_strncpy(pcVar2,"asio.system error",0x12);
LAB_1e5dccd62b7:
  LocalFree(hMem);
  return param_2;
}

