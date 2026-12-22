// RVA 0x48c830  size 188 B  kind function
// class -
// symbol sub_1E5DD08C830  category unclassified
// body is Hex-Rays output, unmodified: 0048c830.c
// RVA 0x48C830  EA 0x1E5DD08C830  size 188
// name sub_1E5DD08C830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD08C830(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdi

  v3 = (unsigned int)*a3;
  v6 = *(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 8);
  v7 = a2;
  if ( v6 >= v3 )
    LODWORD(v6) = *a3;
  *a3 = v3 - v6;
  v8 = *(_QWORD *)(a1 + 8);
  v9 = v8 - a2 - 1;
  if ( v7 >= v8 )
    v9 += *(_QWORD *)(a1 + 32) - 288LL;
  if ( (unsigned int)v7 >= (unsigned int)v6 )
  {
    v10 = (unsigned int)v6;
    memmove((void *)(*(_QWORD *)a1 + v8), (const void *)(*(_QWORD *)a1 + v9), (unsigned int)v6);
    *(_QWORD *)(a1 + 8) += v10;
    v8 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    do
    {
      ++v9;
      *(_BYTE *)(*(_QWORD *)a1 + v8) = *(_BYTE *)(*(_QWORD *)a1 + v9 - 1);
      v8 = *(_QWORD *)(a1 + 8) + 1LL;
      *(_QWORD *)(a1 + 8) = v8;
      LODWORD(v6) = v6 - 1;
    }
    while ( (_DWORD)v6 );
  }
  if ( !*(_BYTE *)(a1 + 40) )
    *(_QWORD *)(a1 + 16) = v8 - 576;
  return *a3 != 0;
}

