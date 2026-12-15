// RVA 0x12f040  size 200 B  kind function
// class -
// symbol sub_1E5DCD2F040  category unclassified
// body is Hex-Rays output, unmodified: 0012f040.c
// RVA 0x12F040  EA 0x1E5DCD2F040  size 200
// name sub_1E5DCD2F040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCD2F040(__int64 a1, char *a2, int a3)
{
  const void **v3; // rdi
  __int64 v4; // r14
  int v7; // r15d
  unsigned int v8; // r14d
  int v9; // eax

  v3 = (const void **)(a1 + 192);
  v4 = a3;
  if ( *(_QWORD *)(a1 + 16) && (v7 = *(_DWORD *)(a1 + 200) - *(_DWORD *)v3, v7 < a3) )
  {
    memmove(a2, *v3, v7);
    v8 = v4 - v7;
    v9 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 40), &a2[v7], v8);
    *v3 = *(const void **)(a1 + 200);
    return v9 == v8;
  }
  else if ( (unsigned __int64)*v3 + a3 > *(_QWORD *)(a1 + 200) )
  {
    return 0;
  }
  else
  {
    memmove(a2, *v3, a3);
    *v3 = (char *)*v3 + v4;
    return 1;
  }
}

