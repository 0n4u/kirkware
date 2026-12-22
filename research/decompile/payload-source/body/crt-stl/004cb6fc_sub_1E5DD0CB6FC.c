// RVA 0x4cb6fc  size 156 B  kind function
// class -
// symbol sub_1E5DD0CB6FC  category crt-stl
// body is Hex-Rays output, unmodified: 004cb6fc.c
// RVA 0x4CB6FC  EA 0x1E5DD0CB6FC  size 156
// name sub_1E5DD0CB6FC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CB6FC(__int64 a1, _QWORD *a2, __int64 **a3, _QWORD *a4)
{
  __int64 *v6; // rdx
  __int64 v7; // rcx
  int v8; // ecx

  sub_1E5DD0CC078(*a2);
  v6 = a3[1];
  v7 = **a3;
  if ( v7 )
  {
    v8 = *(_DWORD *)(v7 + 20);
    if ( (v8 & 0x2000) != 0 )
    {
      if ( (v8 & 3) == 2 && (v8 & 0xC0) != 0 || (v8 & 0x800) != 0 )
      {
        if ( *(_BYTE *)a3[2] || (*(_DWORD *)(**a3 + 20) & 2) != 0 )
        {
          if ( (unsigned int)sub_1E5DD0CB9A8(**a3, v6) == -1 )
            *(_DWORD *)a3[3] = -1;
          else
            ++*(_DWORD *)a3[1];
        }
      }
      else
      {
        ++*(_DWORD *)v6;
      }
    }
  }
  return sub_1E5DD0CC084(*a4);
}

