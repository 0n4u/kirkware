// RVA 0x373a50  size 293 B  kind function
// class -
// symbol sub_1E5DCF73A50  category unclassified
// body is Hex-Rays output, unmodified: 00373a50.c
// RVA 0x373A50  EA 0x1E5DCF73A50  size 293
// name sub_1E5DCF73A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF73A50(_QWORD *a1, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int128 v4; // xmm0
  int v5; // r8d
  const char *v7; // [rsp+20h] [rbp-50h] BYREF
  char v8; // [rsp+28h] [rbp-48h]
  __int64 (__fastcall **v9)(LPVOID); // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF

  LODWORD(v13) = 0;
  v2 = a1[4];
  if ( v2 < 0 )
  {
    if ( a2 < (int)v2 )
    {
      v3 = a1[5];
      v4 = *(_OWORD *)(v3 + 24LL * a2);
      v13 = *(_QWORD *)(v3 + 24LL * a2 + 16);
      v5 = v13;
      goto LABEL_7;
    }
LABEL_10:
    v9 = &std::exception::vtable;
    v10 = 0;
    v7 = "argument not found";
    v8 = 1;
    sub_1E5DD0BD930(&v7);
    v9 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0((__int64)&v12, (__int64)&v9);
    sub_1E5DD0BE040(&v12, &_TI3_AVformat_error_v11_fmt__);
    JUMPOUT(0x1E5DCF73B74LL);
  }
  if ( (unsigned int)a2 >= 0xF )
    goto LABEL_10;
  v5 = ((unsigned __int64)v2 >> (4 * (unsigned __int8)a2)) & 0xF;
  LODWORD(v13) = v5;
  if ( !v5 )
    goto LABEL_8;
  v4 = *(_OWORD *)(a1[5] + 16LL * a2);
LABEL_7:
  v12 = v4;
LABEL_8:
  if ( !v5 )
    goto LABEL_10;
  v9 = (__int64 (__fastcall **)(LPVOID))a1[3];
  v10 = *((_OWORD *)a1 + 2);
  v11 = a1[6];
  return sub_1E5DCF699C0((__int64 *)&v12, &v14, &v9);
}

