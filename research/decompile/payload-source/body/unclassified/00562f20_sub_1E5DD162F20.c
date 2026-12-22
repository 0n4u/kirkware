// RVA 0x562f20  size 201 B  kind function
// class -
// symbol sub_1E5DD162F20  category unclassified
// body is Hex-Rays output, unmodified: 00562f20.c
// RVA 0x562F20  EA 0x1E5DD162F20  size 201
// name sub_1E5DD162F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD162F20(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, int **a5)
{
  int v9; // eax
  int *v10; // rax
  int *v11; // rbx
  unsigned int v12; // edi

  if ( *a5 )
    return 4294957056LL;
  v9 = sub_1E5DD11F0B0(a1, a3, a4);
  if ( v9 )
    return (unsigned int)(v9 - 9728);
  if ( *a4 == 6 )
  {
    v10 = (int *)sub_1E5DD0C5850(1);
    v11 = v10;
    if ( v10 )
    {
      v12 = sub_1E5DD162AC0(a2, a3, v10, v10 + 1);
      if ( v12 )
      {
        sub_1E5DD0C58E0(v11);
        return v12;
      }
      else
      {
        *a5 = v11;
        return 0;
      }
    }
    else
    {
      return 4294956928LL;
    }
  }
  else if ( *(_DWORD *)a2 == 5 || !*(_DWORD *)a2 )
  {
    return *(_QWORD *)(a2 + 8) != 0 ? 0xFFFFDD00 : 0;
  }
  else
  {
    return 4294958336LL;
  }
}

