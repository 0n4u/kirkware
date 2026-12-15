// RVA 0x3dc0c0  size 449 B  kind function
// class -
// symbol sub_1E5DCFDC0C0  category unclassified
// body is Hex-Rays output, unmodified: 003dc0c0.c
// RVA 0x3DC0C0  EA 0x1E5DCFDC0C0  size 449
// name sub_1E5DCFDC0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDC0C0(__int64 a1, const CHAR *a2)
{
  HANDLE FileA; // rax
  void *v6; // rsi
  HANDLE FileMappingA; // rax
  void *v8; // rdi
  __int64 (__fastcall *v9)(); // rax
  LPVOID v10; // rax
  unsigned int v11; // edi
  DWORD NumberOfBytesRead; // [rsp+60h] [rbp+8h] BYREF
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp+18h] BYREF

  if ( !a1 )
    return 40;
  FileA = CreateFileA(a2, 0x80000000, 1u, nullptr, 3u, 0x80u, nullptr);
  v6 = FileA;
  if ( FileA == (HANDLE)-1LL )
    return 1;
  if ( !GetFileSizeEx(FileA, &FileSize) )
    goto LABEL_18;
  if ( FileSize.QuadPart > 0x7FFFFFFF )
    goto LABEL_18;
  if ( !FileSize.QuadPart )
    goto LABEL_18;
  FileMappingA = CreateFileMappingA(v6, nullptr, 2u, 0, 0, nullptr);
  v8 = FileMappingA;
  if ( !FileMappingA )
    goto LABEL_18;
  *(_DWORD *)(a1 + 8) = FileSize.LowPart;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = MapViewOfFile(FileMappingA, 4u, 0, 0, 0);
  CloseHandle(v8);
  if ( !*(_QWORD *)a1 )
  {
    v10 = HeapAlloc(**(HANDLE **)(a1 + 48), 0, *(int *)(a1 + 8));
    *(_QWORD *)a1 = v10;
    if ( v10 )
    {
      v11 = 0;
      while ( ReadFile(v6, (LPVOID)(*(_QWORD *)a1 + v11), *(_DWORD *)(a1 + 8) - v11, &NumberOfBytesRead, nullptr) )
      {
        v11 += NumberOfBytesRead;
        if ( v11 == *(_DWORD *)(a1 + 8) )
        {
          v9 = sub_1E5DCFDC290;
          goto LABEL_16;
        }
      }
      HeapFree(**(HANDLE **)(a1 + 48), 0, *(LPVOID *)a1);
    }
LABEL_18:
    CloseHandle(v6);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    return 81;
  }
  v9 = sub_1E5DCFDC2C0;
LABEL_16:
  *(_QWORD *)(a1 + 40) = v9;
  CloseHandle(v6);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = 0;
  return 0;
}

