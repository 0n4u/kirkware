// RVA 0x4a9ff0  size 162 B  kind function
// class -
// symbol sub_1E5DD0A9FF0  category unclassified
// body is Hex-Rays output, unmodified: 004a9ff0.c
// RVA 0x4A9FF0  EA 0x1E5DD0A9FF0  size 162
// name sub_1E5DD0A9FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A9FF0(int a1, __int64 a2, _QWORD *a3, int a4)
{
  unsigned __int64 v6; // rcx
  _BYTE *v7; // rdx
  _QWORD v9[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[56]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE *v11; // [rsp+78h] [rbp-20h]

  v6 = a3[2];
  if ( v6 <= 0x7D )
  {
    v11 = nullptr;
    if ( a3[3] > 0xFu )
      a3 = (_QWORD *)*a3;
    v9[0] = a3;
    v9[1] = v6;
    sub_1E5DD0AA4F0(a1, a2, (unsigned int)v9, a4, (__int64)v10);
    if ( v11 )
    {
      v7 = v10;
      LOBYTE(v7) = v11 != v10;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v11 + 32LL))(v11, v7);
    }
  }
  else
  {
    *(_WORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0;
  }
  return a2;
}

