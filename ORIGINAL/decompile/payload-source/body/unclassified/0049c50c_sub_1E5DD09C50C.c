// RVA 0x49c50c  size 154 B  kind function
// class -
// symbol sub_1E5DD09C50C  category unclassified
// body is Hex-Rays output, unmodified: 0049c50c.c
// RVA 0x49C50C  EA 0x1E5DD09C50C  size 154
// name sub_1E5DD09C50C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09C50C(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  int v4; // eax

  v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
  v3 = *(_QWORD *)(v2 + 32);
  if ( !v3 )
  {
    v3 = v2 + 48;
LABEL_7:
    v4 = 0;
    *(_QWORD *)(v2 + 32) = v3;
    *(_DWORD *)v3 = 0;
    goto LABEL_8;
  }
  v4 = *(_DWORD *)v3;
  if ( *(_DWORD *)v3 == 30 )
  {
    v3 = sub_1E5DD0CB000(256);
    sub_1E5DD0C58E0(nullptr);
    if ( !v3 )
      return 0xFFFFFFFFLL;
    *(_QWORD *)(v3 + 8) = *(_QWORD *)(v2 + 32);
    goto LABEL_7;
  }
LABEL_8:
  *(_QWORD *)(v3 + 8LL * v4 + 16) = a1;
  ++*(_DWORD *)v3;
  return 0;
}

