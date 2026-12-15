// RVA 0x4d674c  size 113 B  kind function
// class -
// symbol sub_1E5DD0D674C  category unclassified
// body is Hex-Rays output, unmodified: 004d674c.c
// RVA 0x4D674C  EA 0x1E5DD0D674C  size 113
// name sub_1E5DD0D674C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D674C(__int64 a1, LPCWSTR *a2)
{
  DWORD FullPathNameW; // eax
  DWORD LastError; // eax

  FullPathNameW = GetFullPathNameW(*a2, *(_DWORD *)(a1 + 24), *(LPWSTR *)(a1 + 16), nullptr);
  if ( FullPathNameW )
  {
    if ( (unsigned __int64)FullPathNameW > *(_QWORD *)(a1 + 24) )
    {
      if ( *(_BYTE *)(a1 + 40) )
        *(_BYTE *)(a1 + 40) = 0;
      *(_DWORD *)sub_1E5DD0C5C70() = 34;
      *(_BYTE *)(a1 + 40) = 0;
      *(_QWORD *)(a1 + 24) = 0;
      return 34;
    }
    else
    {
      *(_QWORD *)(a1 + 32) = FullPathNameW;
      return 0;
    }
  }
  else
  {
    LastError = GetLastError();
    sub_1E5DD0C5C00(LastError);
    return *(unsigned int *)sub_1E5DD0C5C70();
  }
}

