// RVA 0x4d529c  size 413 B  kind function
// class -
// symbol sub_1E5DD0D529C  category unclassified
// body is Hex-Rays output, unmodified: 004d529c.c
// RVA 0x4D529C  EA 0x1E5DD0D529C  size 413
// name sub_1E5DD0D529C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D529C(LPCWSTR lpRootPathName, __int64 a2)
{
  __int64 v4; // rcx
  HANDLE FileW; // rax
  void *v6; // rbx
  __int16 v8; // ax
  int v9; // eax
  __int64 v10; // rax
  int v11; // [rsp+98h] [rbp+10h] BYREF

  if ( !a2
    || (*(_OWORD *)a2 = 0, *(_OWORD *)(a2 + 16) = 0, *(_OWORD *)(a2 + 32) = 0, *(_QWORD *)(a2 + 48) = 0, !lpRootPathName) )
  {
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v4);
    return 0xFFFFFFFFLL;
  }
  FileW = CreateFileW(lpRootPathName, 0x80u, 7u, nullptr, 3u, 0x2000000u, nullptr);
  v6 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    if ( (unsigned __int8)sub_1E5DD0D5830(lpRootPathName) )
    {
      v8 = sub_1E5DD0D5694(16, lpRootPathName);
      v11 = 0;
      *(_WORD *)(a2 + 6) = v8;
      *(_WORD *)(a2 + 8) = 1;
      if ( (unsigned __int8)sub_1E5DD0D57D0(lpRootPathName, &v11) )
      {
        v9 = v11 - 1;
        *(_DWORD *)(a2 + 16) = v11 - 1;
        *(_DWORD *)a2 = v9;
        v10 = sub_1E5DD0E7084(1980, 1, 1, 0, 0, 0, -1);
        *(_QWORD *)(a2 + 40) = v10;
        *(_QWORD *)(a2 + 32) = v10;
        *(_QWORD *)(a2 + 48) = v10;
        return 0;
      }
    }
    else
    {
      sub_1E5DD0C5C00(2u);
    }
    *(_OWORD *)a2 = 0;
    *(_OWORD *)(a2 + 16) = 0;
    *(_OWORD *)(a2 + 32) = 0;
    *(_QWORD *)(a2 + 48) = 0;
    return 0xFFFFFFFFLL;
  }
  if ( !(unsigned __int8)sub_1E5DD0D543C(lpRootPathName, 0xFFFFFFFFLL, FileW, a2) )
  {
    *(_OWORD *)a2 = 0;
    *(_OWORD *)(a2 + 16) = 0;
    *(_OWORD *)(a2 + 32) = 0;
    *(_QWORD *)(a2 + 48) = 0;
    CloseHandle(v6);
    return 0xFFFFFFFFLL;
  }
  CloseHandle(v6);
  return 0;
}

