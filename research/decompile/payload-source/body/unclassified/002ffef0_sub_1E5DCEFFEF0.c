// RVA 0x2ffef0  size 400 B  kind function
// class -
// symbol sub_1E5DCEFFEF0  category unclassified
// body is Hex-Rays output, unmodified: 002ffef0.c
// RVA 0x2FFEF0  EA 0x1E5DCEFFEF0  size 400
// name sub_1E5DCEFFEF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCEFFEF0(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // esi
  HANDLE Toolhelp32Snapshot; // rax
  void *v8; // rdi
  _DWORD *v9; // rdx
  HANDLE v10; // rcx
  _DWORD *v11; // rax
  unsigned int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  void *v15; // rdi
  THREADENTRY32 te; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  Toolhelp32Snapshot = CreateToolhelp32Snapshot(4u, 0);
  v8 = Toolhelp32Snapshot;
  if ( Toolhelp32Snapshot != (HANDLE)-1LL )
  {
    te.dwSize = 28;
    if ( Thread32First(Toolhelp32Snapshot, &te) )
    {
      do
      {
        if ( te.dwSize >= 0x10
          && te.th32OwnerProcessID == GetCurrentProcessId()
          && te.th32ThreadID != GetCurrentThreadId() )
        {
          v9 = *(_DWORD **)a1;
          if ( *(_QWORD *)a1 )
          {
            v12 = *(_DWORD *)(a1 + 8);
            if ( *(_DWORD *)(a1 + 12) >= v12 )
            {
              v9 = HeapReAlloc(hHeap, 0, *(LPVOID *)a1, 8LL * v12);
              if ( !v9 )
                break;
              v13 = *(_DWORD *)(a1 + 8);
              *(_QWORD *)a1 = v9;
              *(_DWORD *)(a1 + 8) = 2 * v13;
            }
          }
          else
          {
            v10 = hHeap;
            *(_DWORD *)(a1 + 8) = 128;
            v11 = HeapAlloc(v10, 0, 0x200u);
            *(_QWORD *)a1 = v11;
            v9 = v11;
            if ( !v11 )
              break;
          }
          v14 = *(unsigned int *)(a1 + 12);
          v9[v14] = te.th32ThreadID;
          *(_DWORD *)(a1 + 12) = v14 + 1;
        }
        te.dwSize = 28;
      }
      while ( Thread32Next(v8, &te) );
    }
    LODWORD(Toolhelp32Snapshot) = CloseHandle(v8);
  }
  if ( *(_QWORD *)a1 && *(_DWORD *)(a1 + 12) )
  {
    do
    {
      Toolhelp32Snapshot = OpenThread(0x5Au, 0, *(_DWORD *)(*(_QWORD *)a1 + 4LL * v3));
      v15 = Toolhelp32Snapshot;
      if ( Toolhelp32Snapshot )
      {
        SuspendThread(Toolhelp32Snapshot);
        sub_1E5DCEFFD60(v15, a2, a3);
        LODWORD(Toolhelp32Snapshot) = CloseHandle(v15);
      }
      ++v3;
    }
    while ( v3 < *(_DWORD *)(a1 + 12) );
  }
  return (int)Toolhelp32Snapshot;
}

