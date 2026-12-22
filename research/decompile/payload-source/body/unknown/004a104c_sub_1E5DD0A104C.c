// RVA 0x4a104c  size 119 B  kind function
// class -
// symbol sub_1E5DD0A104C  category unknown
// body is Hex-Rays output, unmodified: 004a104c.c
// RVA 0x4A104C  EA 0x1E5DD0A104C  size 119
// name sub_1E5DD0A104C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

DWORD __fastcall sub_1E5DD0A104C(LPCWSTR lpFileName, HANDLE *a2, void *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  HANDLE FirstFile; // rax

  if ( *a2 != (HANDLE)-1LL && !FindClose(*a2) )
    sub_1E5DD0CEBC4(v7, v6);
  FirstFile = FindFirstFileExW(lpFileName, FindExInfoBasic, a3, FindExSearchNameMatch, nullptr, 0);
  *a2 = FirstFile;
  if ( FirstFile == (HANDLE)-1LL )
    return GetLastError();
  else
    return 0;
}

