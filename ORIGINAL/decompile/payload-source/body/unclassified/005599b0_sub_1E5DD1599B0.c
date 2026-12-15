// RVA 0x5599b0  size 268 B  kind function
// class -
// symbol sub_1E5DD1599B0  category unclassified
// body is Hex-Rays output, unmodified: 005599b0.c
// RVA 0x5599B0  EA 0x1E5DD1599B0  size 268
// name sub_1E5DD1599B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD1599B0(__int64 a1, int a2, __int64 a3, unsigned int a4, const char *a5, ...)
{
  _QWORD *v9; // rax
  int v10; // esi
  int v11; // eax
  unsigned __int64 v12; // rax
  _BYTE v13[512]; // [rsp+30h] [rbp-238h] BYREF
  va_list va; // [rsp+298h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( a1 && *(_QWORD *)a1 && *(_QWORD *)(*(_QWORD *)a1 + 40LL) && a2 <= dword_1E5DD3E8F10 )
  {
    v9 = sub_1E5DCC153E0();
    v10 = 0;
    v11 = sub_1E5DD0C54DC(*v9 | 2LL, v13, 0x200u, (__int64)a5, nullptr, (__int64)va);
    if ( v11 < 0 )
      v11 = -1;
    if ( v11 >= 0 )
    {
      if ( v11 >= 511 )
        v11 = 510;
      v10 = v11;
    }
    v13[v10] = 10;
    v12 = v10 + 1LL;
    if ( v12 >= 0x200 )
      sub_1E5DD09CAD8();
    v13[v12] = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 40LL))(
      *(_QWORD *)(*(_QWORD *)a1 + 48LL),
      (unsigned int)a2,
      a3,
      a4,
      v13);
  }
}

