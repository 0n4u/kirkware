// RVA 0x37be70  size 180 B  kind function
// class -
// symbol sub_1E5DCF7BE70  category unclassified
// body is Hex-Rays output, unmodified: 0037be70.c
// RVA 0x37BE70  EA 0x1E5DCF7BE70  size 180
// name sub_1E5DCF7BE70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7BE70(_QWORD *a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  unsigned int v5; // edi
  size_t v6; // rbp
  __int64 v7; // r14
  int v8; // eax
  void *v9; // rbx
  int v10; // eax

  v2 = a1[1];
  v4 = a1[30];
  v5 = 0;
  v6 = a2;
  v7 = *(_QWORD *)(v2 + 152);
  v8 = *(_DWORD *)(v4 + 8);
  if ( (v8 & 1) != 0 )
  {
    if ( a1[15] )
      (*(void (__fastcall **)(__int64))(v7 + 16))(v7);
    a1[15] = 0;
  }
  else
  {
    *(_DWORD *)(v4 + 8) = v8 | 1;
  }
  v9 = nullptr;
  if ( (int)v6 <= 0 )
  {
    if ( (v6 & 0x80000000) != 0LL )
      v5 = 6;
  }
  else
  {
    v9 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v7 + 8))(v7, (unsigned int)v6);
    v10 = 64;
    if ( v9 )
      v10 = 0;
    v5 = v10;
    if ( v9 )
      memset(v9, 0, v6);
  }
  a1[15] = v9;
  return v5;
}

