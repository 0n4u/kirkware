// RVA 0xe0a00  size 160 B  kind function
// class -
// symbol sub_1E5DCCE0A00  category unclassified
// body is Hex-Rays output, unmodified: 000e0a00.c
// RVA 0xE0A00  EA 0x1E5DCCE0A00  size 160
// name sub_1E5DCCE0A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE0A00(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbp
  _DWORD *v5; // rdx

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a2 + 8) + 16LL))(a2 + 8);
  sub_1E5DCCE0DC0(a1);
  sub_1E5DCD06650(a1 + 17);
  if ( v4 )
  {
    v5 = (_DWORD *)a1[18];
    if ( v5 == (_DWORD *)a1[19] )
    {
      sub_1E5DCD09480(a1 + 17, v5, a2);
    }
    else
    {
      *v5 = *(_DWORD *)a2;
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(a2 + 8) + 8LL))(a2 + 8, v5 + 2);
      a1[18] += 56LL;
    }
  }
  a1[16] = v4;
  (**(void (__fastcall ***)(__int64, _QWORD))(a2 + 8))(a2 + 8, 0);
  return a1;
}

