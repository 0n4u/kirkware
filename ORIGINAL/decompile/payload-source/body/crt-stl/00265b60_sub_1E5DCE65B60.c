// RVA 0x265b60  size 195 B  kind function
// class -
// symbol sub_1E5DCE65B60  category crt-stl
// body is Hex-Rays output, unmodified: 00265b60.c
// RVA 0x265B60  EA 0x1E5DCE65B60  size 195
// name sub_1E5DCE65B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE65B60(__int64 a1, _QWORD *a2, _DWORD *a3, __int64 *a4)
{
  _DWORD *v6; // rcx
  __int64 v8; // xmm0_8
  int v10; // eax
  int v11; // ebx

  v6 = *(_DWORD **)(a1 + 8);
  if ( v6 == *(_DWORD **)(a1 + 16) )
  {
    *a2 = sub_1E5DCE67830(a1, a3, a4, a4);
    return a2;
  }
  else
  {
    v8 = *a4;
    if ( a3 == v6 )
    {
      *(_QWORD *)v6 = v8;
      v6[2] = *((_DWORD *)a4 + 2);
      *(_QWORD *)(a1 + 8) += 12LL;
      *a2 = a3;
      return a2;
    }
    else
    {
      v10 = *(v6 - 1);
      v11 = *((_DWORD *)a4 + 2);
      *(_QWORD *)v6 = *(_QWORD *)(v6 - 3);
      v6[2] = v10;
      *(_QWORD *)(a1 + 8) += 12LL;
      memmove(a3 + 3, a3, (char *)(v6 - 3) - (char *)a3);
      *(_QWORD *)a3 = v8;
      a3[2] = v11;
      *a2 = a3;
      return a2;
    }
  }
}

