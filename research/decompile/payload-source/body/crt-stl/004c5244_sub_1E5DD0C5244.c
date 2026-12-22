// RVA 0x4c5244  size 163 B  kind function
// class -
// symbol sub_1E5DD0C5244  category crt-stl
// body is Hex-Rays output, unmodified: 004c5244.c
// RVA 0x4C5244  EA 0x1E5DD0C5244  size 163
// name sub_1E5DD0C5244
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0C5244(__int64 a1, const void *a2, int a3, _DWORD *a4)
{
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  size_t v10; // rsi
  void *v11; // rcx

  if ( a3 )
  {
    v5 = a3;
    v6 = *(_QWORD **)a1;
    v8 = v6[1];
    if ( v6[2] == v8 )
    {
      if ( *((_BYTE *)v6 + 24) )
        *a4 += a3;
      else
        *a4 = -1;
    }
    else
    {
      v9 = v8 - v6[2];
      v10 = a3;
      v11 = (void *)*v6;
      if ( v9 < a3 )
        v10 = v9;
      memmove(v11, a2, v10);
      **(_QWORD **)a1 += v10;
      *(_QWORD *)(*(_QWORD *)a1 + 16LL) += v10;
      if ( *(_BYTE *)(*(_QWORD *)a1 + 24LL) )
      {
        *a4 += v5;
      }
      else if ( v10 == v5 )
      {
        *a4 += v10;
      }
      else
      {
        *a4 = -1;
      }
    }
  }
}

