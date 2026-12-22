// RVA 0x5597b0  size 504 B  kind function
// class -
// symbol sub_1E5DD1597B0  category unclassified
// body is Hex-Rays output, unmodified: 005597b0.c
// RVA 0x5597B0  EA 0x1E5DD1597B0  size 504
// name sub_1E5DD1597B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD1597B0(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  unsigned __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  _WORD v15[256]; // [rsp+40h] [rbp-258h] BYREF

  v6 = 0;
  v7 = a4;
  if ( a1 && *(_QWORD *)a1 && *(_QWORD *)(*(_QWORD *)a1 + 40LL) && a6 && (int)a2 <= dword_1E5DD3E8F10 )
  {
    v11 = sub_1E5DD1052E0((__int64)a6);
    sub_1E5DCC2B4F0((int)v15, 512, (int)"value of '%s' (%u bits) is:\n", a5, v11);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _WORD *))(*(_QWORD *)a1 + 40LL))(
      *(_QWORD *)(*(_QWORD *)a1 + 48LL),
      a2,
      a3,
      v7,
      v15);
    if ( !v11 )
    {
      qmemcpy(v15, " 00", 3);
      v6 = 3;
LABEL_15:
      sub_1E5DCC2B4F0((int)v15 + v6, 512 - v6, (int)"\n");
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _WORD *))(*(_QWORD *)a1 + 40LL))(
        *(_QWORD *)(*(_QWORD *)a1 + 48LL),
        a2,
        a3,
        v7,
        v15);
      return;
    }
    v12 = (unsigned __int64)(v11 - 1) >> 3;
    if ( (v12 & 0x80000000) == 0LL )
    {
      v13 = (int)v12;
      do
      {
        sub_1E5DCC2B4F0(
          (int)v15 + v6,
          512 - v6,
          (int)" %02x",
          (unsigned __int8)(*(_QWORD *)(*a6 + 8 * (v13 >> 3)) >> (8 * ((unsigned __int8)v13 & 7u))));
        v6 += 3LL;
        if ( v6 >= 0x30 )
        {
          sub_1E5DCC2B4F0((int)v15 + v6, 512 - v6, (int)"\n");
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _WORD *))(*(_QWORD *)a1 + 40LL))(
            *(_QWORD *)(*(_QWORD *)a1 + 48LL),
            a2,
            a3,
            a4,
            v15);
          v6 = 0;
        }
        --v13;
        LODWORD(v12) = v12 - 1;
      }
      while ( (v12 & 0x80000000) == 0LL );
      if ( v6 )
      {
        v7 = a4;
        goto LABEL_15;
      }
    }
  }
}

