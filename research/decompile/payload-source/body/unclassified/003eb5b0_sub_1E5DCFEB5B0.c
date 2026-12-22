// RVA 0x3eb5b0  size 575 B  kind function
// class -
// symbol sub_1E5DCFEB5B0  category unclassified
// body is Hex-Rays output, unmodified: 003eb5b0.c
// RVA 0x3EB5B0  EA 0x1E5DCFEB5B0  size 575
// name sub_1E5DCFEB5B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEB5B0(__int64 a1, __int64 a2, char a3, unsigned __int8 *a4)
{
  __int64 v5; // r15
  __int64 result; // rax
  _BYTE *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // edi
  _DWORD *v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  __int64 v17; // rax
  unsigned int v18; // ecx
  _BYTE v19[16]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v20[80]; // [rsp+40h] [rbp-98h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 36) )
  {
    *a4 = 1;
    return 0;
  }
  v10 = *(_BYTE **)(a1 + 8);
  if ( !v10 )
  {
    *a4 = 0;
    return 2;
  }
  if ( v10[36] || (result = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v10 + 24LL))(v10), !(_DWORD)result) && *a4 )
  {
    v11 = *(_QWORD *)(a1 + 16);
    v12 = *(_QWORD *)(v11 + 72);
    *(_QWORD *)(v11 + 72) = a2;
    sub_1E5DCFE91E0(a2, a1, (__int64)"cf_connect()");
    *a4 = 0;
    if ( *(_QWORD *)(v5 + 8)
      || ((*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v5 + 48LL))(v20, 79),
          (v13 = sub_1E5DCFECE80(v5 + 8, a1, v20, 3)) == 0) )
    {
      v14 = *(_DWORD **)(a1 + 16);
      v15 = *(unsigned __int8 *)(a2 + 1416);
      if ( a3 )
      {
        if ( (unsigned __int8)v15 < 8u )
        {
          v16 = *(_DWORD *)(a2 + 1412);
          if ( (v16 & 0xFFFEFFFF) != 0 && HIWORD(v16) < v15 )
          {
            sub_1E5DCFE90A0(a2, "CURL_SSLVERSION_MAX incompatible with CURL_SSLVERSION");
            v13 = 35;
            *a4 = 0;
          }
          else
          {
            v17 = *(_QWORD *)v14;
            v14[46] = 2;
            v13 = (*(__int64 (__fastcall **)(__int64, __int64))(v17 + 88))(a1, a2);
            *a4 = v13 == 0;
          }
        }
        else
        {
          sub_1E5DCFE90A0(a2, "Unrecognized parameter value passed via CURLOPT_SSLVERSION");
          v13 = 35;
          *a4 = 0;
        }
        goto LABEL_23;
      }
      if ( (unsigned __int8)v15 < 8u )
      {
        v18 = *(_DWORD *)(a2 + 1412);
        if ( (v18 & 0xFFFEFFFF) == 0 || HIWORD(v18) >= v15 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int8 *))(*(_QWORD *)v14 + 96LL))(a1, a2, a4);
LABEL_23:
          if ( !v13 && *a4 )
          {
            *(_BYTE *)(a1 + 36) = 1;
            if ( *(_DWORD *)(v5 + 184) == 3 )
              *(_OWORD *)(v5 + 80) = *(_OWORD *)sub_1E5DD010AE0(v19);
          }
          goto LABEL_27;
        }
        sub_1E5DCFE90A0(a2, "CURL_SSLVERSION_MAX incompatible with CURL_SSLVERSION");
        v13 = 35;
      }
      else
      {
        sub_1E5DCFE90A0(a2, "Unrecognized parameter value passed via CURLOPT_SSLVERSION");
        v13 = 35;
      }
    }
LABEL_27:
    sub_1E5DCFE91E0(a2, a1, (__int64)"cf_connect() -> %d, done=%d", v13, *a4);
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) = v12;
    return v13;
  }
  return result;
}

