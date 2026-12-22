// RVA 0x3cbf70  size 210 B  kind function
// class -
// symbol sub_1E5DCFCBF70  category unclassified
// body is Hex-Rays output, unmodified: 003cbf70.c
// RVA 0x3CBF70  EA 0x1E5DCFCBF70  size 210
// name sub_1E5DCFCBF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFCBF70(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, void *a5)
{
  __int64 v5; // r13
  unsigned int v6; // ebx
  _DWORD *v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8

  v5 = *(_QWORD *)(a1 + 736);
  v6 = a3;
  if ( a4 )
  {
    if ( a3 == -1 )
    {
      memset(a5, 0, 4LL * a4);
      return 1;
    }
    v10 = a5;
    v11 = a4;
    do
    {
      v12 = *(_QWORD *)(a2 + 120);
      if ( v12 )
      {
        v13 = *(_DWORD *)(a2 + 104);
        v14 = v13 - 1;
        if ( v6 < v13 )
          v14 = v6;
        v15 = *(unsigned int *)(4 * v14 + v12);
        v16 = *(unsigned int *)(4 * v14 + *(_QWORD *)(a2 + 112));
      }
      else
      {
        v16 = 0;
        v15 = v6;
      }
      *v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v5 + 112))(a1, a2 + 72, v16, v15);
      ++v6;
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  return 1;
}

