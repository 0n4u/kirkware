// RVA 0x411330  size 209 B  kind function
// class -
// symbol sub_1E5DD011330  category unclassified
// body is Hex-Rays output, unmodified: 00411330.c
// RVA 0x411330  EA 0x1E5DD011330  size 209
// name sub_1E5DD011330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD011330(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v4; // rsi
  void *v7; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rdi

  v4 = 0;
  *a3 = 0;
  v7 = (void *)off_1E5DD2F6DB8(a1);
  if ( !v7 )
    return 27;
  v9 = off_1E5DD2F6DB8(1);
  v10 = (_QWORD *)v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 16) = 86400;
    *(_QWORD *)(v9 + 8) = a1;
    *(_QWORD *)v9 = v7;
    *(_DWORD *)(v9 + 20) = 1;
    if ( a1 )
    {
      v11 = 0;
      do
      {
        *(_QWORD *)(*v10 + v11 + 144) = a2;
        sub_1E5DCFFDC70((_QWORD *)(v11 + *v10 + 32LL), (__int64)&sub_1E5DD011A90);
        ++v4;
        v11 += 160;
      }
      while ( v4 < v10[1] );
    }
    *a3 = v10;
    return 0;
  }
  else
  {
    off_1E5DD2F6DA0(v7);
    return 27;
  }
}

