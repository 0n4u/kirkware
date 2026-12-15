/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf00100
 * RVA: 0x300100
 * Ghidra symbol: FUN_1e5dcf00100
 * Signature: undefined FUN_1e5dcf00100(void)
 */

undefined8 FUN_1e5dcf00100(ulonglong param_1,int param_2)

{
  SIZE_T dwSize;
  BOOL BVar1;
  undefined8 uVar2;
  HANDLE hProcess;
  byte bVar3;
  undefined8 *puVar4;
  undefined4 *lpAddress;
  DWORD local_res8 [2];
  
  puVar4 = (undefined8 *)((param_1 & 0xffffffff) * 0x38 + DAT_1e5dd781540);
  lpAddress = (undefined4 *)((longlong)*puVar4 + -5);
  if ((*(byte *)(puVar4 + 4) & 1) == 0) {
    lpAddress = (undefined4 *)*puVar4;
  }
  dwSize = (ulonglong)(*(byte *)(puVar4 + 4) & 1) * 2 + 5;
  BVar1 = VirtualProtect(lpAddress,dwSize,0x40,local_res8);
  if (BVar1 == 0) {
    uVar2 = 10;
  }
  else {
    if (param_2 == 0) {
      bVar3 = *(byte *)(puVar4 + 4);
      *lpAddress = *(undefined4 *)(puVar4 + 3);
      if ((bVar3 & 1) == 0) {
        *(undefined1 *)(lpAddress + 1) = *(undefined1 *)((longlong)puVar4 + 0x1c);
      }
      else {
        *(undefined2 *)(lpAddress + 1) = *(undefined2 *)((longlong)puVar4 + 0x1c);
        *(undefined1 *)((longlong)lpAddress + 6) = *(undefined1 *)((longlong)puVar4 + 0x1e);
      }
    }
    else {
      *(undefined1 *)lpAddress = 0xe9;
      *(int *)((longlong)lpAddress + 1) = (*(int *)(puVar4 + 1) - (int)lpAddress) + -5;
      if ((*(byte *)(puVar4 + 4) & 1) != 0) {
        *(undefined2 *)*puVar4 = 0xf9eb;
      }
    }
    VirtualProtect(lpAddress,dwSize,local_res8[0],local_res8);
    hProcess = GetCurrentProcess();
    FlushInstructionCache(hProcess,lpAddress,dwSize);
    bVar3 = ((char)param_2 * '\x02' ^ *(byte *)(puVar4 + 4)) & 2 ^ *(byte *)(puVar4 + 4);
    *(byte *)(puVar4 + 4) = ((char)param_2 << 2 ^ bVar3) & 4 ^ bVar3;
    uVar2 = 0;
  }
  return uVar2;
}

