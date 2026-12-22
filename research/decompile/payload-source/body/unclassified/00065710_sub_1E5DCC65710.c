// RVA 0x65710  size 555 B  kind function
// class -
// symbol sub_1E5DCC65710  category unclassified
// body is Hex-Rays output, unmodified: 00065710.c
// RVA 0x65710  EA 0x1E5DCC65710  size 555
// name sub_1E5DCC65710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC65710(_DWORD *a1, char a2, unsigned int a3, __int64 *a4)
{
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  __int64 result; // rax
  __int64 (__fastcall ***v10)(_QWORD, __int64); // rcx
  __int64 v11; // rbx
  _QWORD *v12; // rcx
  _BYTE v13[24]; // [rsp+A8h] [rbp-11h] BYREF
  _BYTE v14[64]; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v15; // [rsp+120h] [rbp+67h]

  if ( *a1 )
  {
    if ( *a1 != 1 )
    {
      if ( *a1 == 2 )
      {
        v7 = sub_1E5DD09BEE4(152);
        v8 = (_QWORD *)(v7 + 8);
        *(_OWORD *)(v7 + 8) = 0u;
        *(_OWORD *)(v7 + 24) = 0u;
        *(_OWORD *)(v7 + 40) = 0u;
        *(_OWORD *)(v7 + 56) = 0;
        *(_OWORD *)(v7 + 72) = 0;
        *(_OWORD *)(v7 + 88) = 0;
        *(_OWORD *)(v7 + 104) = 0u;
        *(_OWORD *)(v7 + 120) = 0u;
        *(_QWORD *)(v7 + 136) = 0;
        *(_QWORD *)v7 = &bxz::detail::lzma_stream_wrapper::vtable;
        *(_BYTE *)(v7 + 144) = a2;
        if ( a2 )
        {
          *(_QWORD *)(v7 + 16) = 0;
          *v8 = 0;
          result = sub_1E5DD088020(v8, -1, 0);
        }
        else
        {
          result = sub_1E5DD087CC0(v8, a3, 4);
        }
        if ( !(_DWORD)result )
        {
          v10 = (__int64 (__fastcall ***)(_QWORD, __int64))*a4;
          *a4 = v7;
          goto LABEL_15;
        }
LABEL_20:
        sub_1E5DCC64820((__int64)v14, result);
        sub_1E5DD0BE040(v14, &_TI2_AVlzmaException_bxz__);
        JUMPOUT(0x1E5DCC6593ALL);
      }
LABEL_19:
      sub_1E5DCC17240((__int64)v13, (__int64)"Unrecognized compression type.");
      LODWORD(result) = sub_1E5DD0BE040(v13, &_TI2_AVruntime_error_std__);
      goto LABEL_20;
    }
    v11 = sub_1E5DD09BEE4(96);
    *(_QWORD *)v11 = &bxz::detail::bz_stream_wrapper::vtable;
    *(_BYTE *)(v11 + 88) = a2;
    *(_QWORD *)(v11 + 64) = 0;
    *(_QWORD *)(v11 + 72) = 0;
    *(_QWORD *)(v11 + 80) = 0;
    v12 = (_QWORD *)(v11 + 8);
    if ( a2 )
    {
      *(_DWORD *)(v11 + 16) = 0;
      *v12 = 0;
      result = sub_1E5DCF51680(v12, 0, 0);
    }
    else
    {
      result = sub_1E5DCF51130(v12, a3, 0, 30);
    }
    *(_DWORD *)(v11 + 92) = result;
    if ( (_DWORD)result )
    {
      sub_1E5DCC640E0((__int64)v14, result);
      sub_1E5DD0BE040(v14, &_TI2_AVbzException_bxz__);
      goto LABEL_19;
    }
    v10 = (__int64 (__fastcall ***)(_QWORD, __int64))*a4;
    *a4 = v11;
  }
  else
  {
    v15 = sub_1E5DD09BEE4(104);
    result = sub_1E5DCC651B0(v15, a2, a3);
    v10 = (__int64 (__fastcall ***)(_QWORD, __int64))*a4;
    *a4 = result;
  }
LABEL_15:
  if ( v10 )
    return (**v10)(v10, 1);
  return result;
}

