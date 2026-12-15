// RVA 0x40b290  size 515 B  kind function
// class -
// symbol sub_1E5DD00B290  category unclassified
// body is Hex-Rays output, unmodified: 0040b290.c
// RVA 0x40B290  EA 0x1E5DD00B290  size 515
// name sub_1E5DD00B290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00B290(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  _DWORD *v5; // rbx
  __int64 result; // rax
  __int64 v9; // rsi
  char *v10; // r9
  const char *v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // cl
  unsigned int v16; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v17[3]; // [rsp+44h] [rbp-C4h] BYREF
  _BYTE v18[46]; // [rsp+50h] [rbp-B8h] BYREF
  char v19; // [rsp+7Eh] [rbp-8Ah] BYREF
  int v20; // [rsp+ACh] [rbp-5Ch]
  int v21; // [rsp+B0h] [rbp-58h]

  v5 = *(_DWORD **)(a1 + 16);
  if ( *(_BYTE *)(a1 + 36) )
  {
    *a4 = 1;
    return 0;
  }
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v16 = result;
  if ( !(_DWORD)result && *a4 )
  {
    if ( *v5 )
    {
      if ( *v5 != 1 )
        goto LABEL_25;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 16);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1968LL) )
      {
        result = sub_1E5DCFE8560(v9 + 8, (__int64)"PROXY UNKNOWN\r\n", 15);
      }
      else
      {
        result = sub_1E5DD0022E0(*(_QWORD *)(a1 + 8), a2, (__int64)v17, (__int64)v18);
        if ( (_DWORD)result )
          goto LABEL_29;
        v10 = &v19;
        v11 = "TCP4";
        if ( *(_QWORD *)(a2 + 2312) )
          v10 = *(char **)(a2 + 2312);
        if ( v17[0] )
          v11 = "TCP6";
        result = sub_1E5DCFE8520(v9 + 8, (__int64)"PROXY %s %s %s %i %i\r\n", v11, v10, v18, v21, v20);
      }
      v16 = result;
      if ( (_DWORD)result )
        goto LABEL_29;
      *v5 = 1;
    }
    v12 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)(v5 + 2));
    if ( v12 )
    {
      v13 = sub_1E5DCC0EAB0((__int64)(v5 + 2));
      v14 = sub_1E5DD002560(*(_QWORD *)(a1 + 8), a2, v13, v12, 0, &v16);
      if ( v14 < 0 )
      {
        result = v16;
        if ( v16 != 81 )
          goto LABEL_26;
        v16 = 0;
        v14 = 0;
      }
      sub_1E5DCFE8600((__int64)(v5 + 2), v12 - v14);
      if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)(v5 + 2)) )
      {
        result = 0;
        v16 = 0;
LABEL_27:
        if ( *v5 == 2 )
        {
          v15 = 1;
LABEL_30:
          *a4 = v15;
          *(_BYTE *)(a1 + 36) = v15;
          return result;
        }
LABEL_29:
        v15 = 0;
        goto LABEL_30;
      }
    }
    *v5 = 2;
LABEL_25:
    sub_1E5DCFE8570((__int64)(v5 + 2));
    result = v16;
LABEL_26:
    if ( (_DWORD)result )
      goto LABEL_29;
    goto LABEL_27;
  }
  return result;
}

