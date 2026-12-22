// RVA 0x4e2044  size 253 B  kind function
// class -
// symbol sub_1E5DD0E2044  category unclassified
// body is Hex-Rays output, unmodified: 004e2044.c
// RVA 0x4E2044  EA 0x1E5DD0E2044  size 253
// name sub_1E5DD0E2044
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD0E2044()
{
  LPBYTE v0; // rsi
  __int64 v1; // rdi
  HANDLE *v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // rdx
  struct _STARTUPINFOW StartupInfo; // [rsp+20h] [rbp-78h] BYREF

  memset(&StartupInfo, 0, sizeof(StartupInfo));
  GetStartupInfoW(&StartupInfo);
  if ( StartupInfo.cbReserved2 && StartupInfo.lpReserved2 )
  {
    v0 = StartupInfo.lpReserved2 + 4;
    v1 = 0x2000;
    v2 = (HANDLE *)&StartupInfo.lpReserved2[*(_DWORD *)StartupInfo.lpReserved2 + 4];
    if ( *(int *)StartupInfo.lpReserved2 < 0x2000 )
      v1 = *(unsigned int *)StartupInfo.lpReserved2;
    sub_1E5DD0D3D24(v1);
    if ( (int)v1 > dword_1E5DD3E60D0 )
      v1 = (unsigned int)dword_1E5DD3E60D0;
    if ( (_DWORD)v1 )
    {
      v3 = 0;
      do
      {
        if ( *v2 != (HANDLE)-1LL && *v2 != (HANDLE)-2LL && (*v0 & 1) != 0 && ((*v0 & 8) != 0 || GetFileType(*v2)) )
        {
          v4 = qword_1E5DD3E5CD0[v3 >> 6];
          v5 = 9 * (v3 & 0x3F);
          *(_QWORD *)(v4 + 8 * v5 + 40) = *v2;
          *(_BYTE *)(v4 + 8 * v5 + 56) = *v0;
        }
        ++v3;
        ++v0;
        ++v2;
        --v1;
      }
      while ( v1 );
    }
  }
}

