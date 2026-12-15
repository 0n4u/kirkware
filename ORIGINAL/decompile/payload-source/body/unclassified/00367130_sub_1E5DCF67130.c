// RVA 0x367130  size 292 B  kind function
// class -
// symbol sub_1E5DCF67130  category unclassified
// body is Hex-Rays output, unmodified: 00367130.c
// RVA 0x367130  EA 0x1E5DCF67130  size 292
// name sub_1E5DCF67130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF67130(__int64 a1, __int64 a2, __int128 *a3)
{
  unsigned __int64 *v4; // rdi
  int v5; // eax
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  __int128 v9; // xmm0
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v13[24]; // [rsp+48h] [rbp-18h] BYREF

  v4 = (unsigned __int64 *)(a2 + 8);
  v11 = *a3;
  v5 = sub_1E5DCF673A0(a2 + 8, &v11);
  *(_DWORD *)&v12[16] = 0;
  if ( v5 >= 0 )
  {
    v6 = *v4;
    if ( (*v4 & 0x8000000000000000uLL) != 0LL )
    {
      if ( v5 >= (int)v6 )
        goto LABEL_9;
      v7 = 3LL * v5;
      v8 = v4[1];
      v9 = *(_OWORD *)(v8 + 8 * v7);
      *(_QWORD *)&v12[16] = *(_QWORD *)(v8 + 8 * v7 + 16);
      goto LABEL_8;
    }
    if ( (unsigned int)v5 < 0xF )
    {
      *(_DWORD *)&v12[16] = (v6 >> (4 * (unsigned __int8)v5)) & 0xF;
      if ( *(_DWORD *)&v12[16] )
      {
        v9 = *(_OWORD *)(v4[1] + 16LL * v5);
LABEL_8:
        *(_OWORD *)v12 = v9;
      }
    }
  }
LABEL_9:
  *(_OWORD *)a1 = *(_OWORD *)v12;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)&v12[16];
  if ( !*(_DWORD *)(a1 + 16) )
  {
    *(_QWORD *)v12 = &std::exception::vtable;
    *(_OWORD *)&v12[8] = 0;
    *(_QWORD *)&v11 = "argument not found";
    BYTE8(v11) = 1;
    sub_1E5DD0BD930(&v11);
    *(_QWORD *)v12 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0(v13, v12);
    sub_1E5DD0BE040(v13, &_TI3_AVformat_error_v11_fmt__);
    JUMPOUT(0x1E5DCF67253LL);
  }
  return a1;
}

