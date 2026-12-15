// RVA 0x4a06d8  size 101 B  kind function
// class -
// symbol sub_1E5DD0A06D8  category unclassified
// body is Hex-Rays output, unmodified: 004a06d8.c
// RVA 0x4A06D8  EA 0x1E5DD0A06D8  size 101
// name sub_1E5DD0A06D8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A06D8(HANDLE *a1, DWORD *a2)
{
  HANDLE v2; // rdi
  DWORD ExitCode; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( WaitForSingleObjectEx(*a1, 0xFFFFFFFF, 0) != -1 )
  {
    if ( !a2 )
      return !CloseHandle(v2) ? 4 : 0;
    if ( GetExitCodeThread(v2, &ExitCode) )
    {
      *a2 = ExitCode;
      return !CloseHandle(v2) ? 4 : 0;
    }
  }
  return 4;
}

