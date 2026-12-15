// RVA 0x34e120  size 456 B  kind function
// class -
// symbol sub_1E5DCF4E120  category unclassified
// body is Hex-Rays output, unmodified: 0034e120.c
// RVA 0x34E120  EA 0x1E5DCF4E120  size 456
// name sub_1E5DCF4E120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4E120(__int64 a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx

  v4 = 0;
  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 156) )
    {
      sub_1E5DCF4CD20(a1);
      if ( !*(_DWORD *)(a1 + 156) )
        break;
    }
    v5 = *(unsigned int *)(a1 + 148);
    v6 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 136) = 0;
    v7 = *(unsigned __int8 *)(v5 + v6);
    *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = 0;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v7;
    ++*(_WORD *)(a1 + 4 * v7 + 188);
    LODWORD(v6) = *(_DWORD *)(a1 + 5872);
    v8 = *(_DWORD *)(a1 + 148) + 1;
    --*(_DWORD *)(a1 + 156);
    *(_DWORD *)(a1 + 148) = v8;
    if ( *(_DWORD *)(a1 + 5876) == (_DWORD)v6 - 1 )
    {
      v9 = *(_DWORD *)(a1 + 132);
      v10 = v9 < 0 ? 0LL : *(_QWORD *)(a1 + 80) + (unsigned int)v9;
      sub_1E5DCF506E0(a1, v10, (unsigned int)(v8 - v9), 0);
      v11 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
      sub_1E5DCF4BE60(v11);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0;
    }
  }
  if ( !a2 )
    return 0;
  *(_DWORD *)(a1 + 5900) = 0;
  if ( a2 != 4 )
  {
    if ( !*(_DWORD *)(a1 + 5876) )
      return 1;
    v16 = *(_DWORD *)(a1 + 132);
    if ( v16 >= 0 )
      v4 = *(_QWORD *)(a1 + 80) + (unsigned int)v16;
    sub_1E5DCF506E0(a1, v4, (unsigned int)(*(_DWORD *)(a1 + 148) - v16), 0);
    v17 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
    sub_1E5DCF4BE60(v17);
    return *(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0;
  }
  v13 = *(_DWORD *)(a1 + 132);
  if ( v13 < 0 )
    v14 = 0;
  else
    v14 = *(_QWORD *)(a1 + 80) + (unsigned int)v13;
  sub_1E5DCF506E0(a1, v14, (unsigned int)(*(_DWORD *)(a1 + 148) - v13), 1);
  v15 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a1 + 148);
  sub_1E5DCF4BE60(v15);
  LOBYTE(v4) = *(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0;
  return (unsigned int)(v4 + 2);
}

