// RVA 0x39a160  size 1154 B  kind function
// class -
// symbol sub_1E5DCF9A160  category unclassified
// body is Hex-Rays output, unmodified: 0039a160.c
// RVA 0x39A160  EA 0x1E5DCF9A160  size 1154
// name sub_1E5DCF9A160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9A160(__int64 a1, unsigned __int8 **a2)
{
  __int64 (__fastcall ***v2)(__int64, _QWORD, __int64); // r14
  unsigned __int64 v4; // r12
  __int64 result; // rax
  unsigned __int8 *v7; // rdi
  int v8; // ecx
  __int64 v9; // rsi
  char v10; // r13
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // r15d
  __int64 v14; // rdx
  unsigned __int8 *v15; // rax
  int v16; // ebp
  int v17; // r9d
  int i; // esi
  unsigned __int8 *v19; // r8
  unsigned __int8 *v20; // rax
  __int64 v21; // rdx
  unsigned __int64 v22; // r10
  __int64 v23; // r9
  unsigned __int64 v24; // rcx
  unsigned __int8 v25; // cl
  unsigned int v26; // ebp
  unsigned __int8 *v27; // rax
  _BYTE *v28; // r14
  __int64 v29; // rsi
  unsigned int v31; // [rsp+88h] [rbp+10h] BYREF
  int v32; // [rsp+90h] [rbp+18h]
  int v33; // [rsp+98h] [rbp+20h]

  v2 = *(__int64 (__fastcall ****)(__int64, _QWORD, __int64))(a1 + 672);
  v4 = (unsigned __int64)a2[2];
  result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[7])(a2);
  v7 = *a2;
  if ( (unsigned __int64)*a2 >= v4 )
  {
    *((_DWORD *)a2 + 6) = 3;
    return result;
  }
  v8 = *v7;
  if ( (unsigned int)(v8 - 48) >= 0xA && (_BYTE)v8 != 91 )
  {
    if ( (unsigned __int64)(v7 + 17) >= v4 || (result = sub_1E5DD16BE50(*a2, "StandardEncoding", 16), (_DWORD)result) )
    {
      if ( (unsigned __int64)(v7 + 15) >= v4 || (result = sub_1E5DD16BE50(v7, "ExpertEncoding", 14), (_DWORD)result) )
      {
        result = (__int64)(v7 + 18);
        if ( (unsigned __int64)(v7 + 18) >= v4
          || (result = sub_1E5DD16BE50(v7, "ISOLatin1Encoding", 17), (_DWORD)result) )
        {
          *((_DWORD *)a2 + 6) = 162;
        }
        else
        {
          *(_DWORD *)(a1 + 480) = 3;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 480) = 4;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 480) = 2;
    }
    return result;
  }
  v9 = (__int64)a2[4];
  v10 = 0;
  if ( (_BYTE)v8 == 91 )
  {
    v10 = 1;
    v32 = 256;
    v33 = 256;
    *a2 = v7 + 1;
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(unsigned __int8 **))a2[9])(a2);
    v33 = v11;
    if ( v11 > 256 )
      v11 = 256;
    v32 = v11;
  }
  result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[7])(a2);
  if ( (unsigned __int64)*a2 < v4 )
  {
    v12 = *(_QWORD *)(a1 + 504);
    v13 = 0;
    if ( v12 )
    {
      sub_1E5DCF7CD10(v9, v12);
      v14 = *(_QWORD *)(a1 + 512);
      *(_QWORD *)(a1 + 504) = 0;
      sub_1E5DCF7CD10(v9, v14);
      *(_QWORD *)(a1 + 512) = 0;
      v15 = a2[34];
      if ( v15 )
        ((void (__fastcall *)(unsigned __int8 **))v15)(a2 + 24);
    }
    v16 = v32;
    v17 = v32;
    *(_DWORD *)(a1 + 488) = v32;
    *((_DWORD *)a2 + 46) = v16;
    *(_QWORD *)(a1 + 504) = sub_1E5DCF7CD80(v9, 2, 0, v17, 0, (int *)&v31);
    result = v31;
    if ( v31
      || (*(_QWORD *)(a1 + 512) = sub_1E5DCF7CD80(v9, 8, 0, v16, 0, (int *)&v31), (result = v31) != 0)
      || (result = (**v2)((__int64)(a2 + 24), (unsigned int)v16, v9), (v31 = result) != 0) )
    {
      *((_DWORD *)a2 + 6) = result;
      return result;
    }
    for ( i = 0; i < v16; ++i )
      ((void (__fastcall *)(unsigned __int8 **, _QWORD, const char *, __int64))a2[33])(
        a2 + 24,
        (unsigned int)i,
        ".notdef",
        8);
    while ( 1 )
    {
      ((void (__fastcall *)(unsigned __int8 **))a2[7])(a2);
      v20 = *a2;
      if ( (unsigned __int64)*a2 >= v4 )
      {
LABEL_59:
        *(_DWORD *)(a1 + 480) = 1;
        *a2 = v7;
        return a1;
      }
      v21 = *v20;
      v22 = 0xA0000000A0000001uLL;
      v23 = 0x1000832100003601LL;
      v7 = *a2;
      if ( (_BYTE)v21 != 100 )
        goto LABEL_38;
      v19 = v20 + 3;
      if ( (unsigned __int64)(v20 + 3) < v4 && v20[1] == 101 && v20[2] == 102 )
        break;
LABEL_39:
      result = (unsigned int)(v21 - 48);
      if ( (unsigned int)result < 0xA )
      {
        if ( !v10 )
        {
          v26 = ((__int64 (__fastcall *)(unsigned __int8 **, __int64, unsigned __int8 *, __int64))a2[9])(
                  a2,
                  v21,
                  v19,
                  0x1000832100003601LL);
          result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[7])(a2);
          if ( v7 == *a2 )
            goto LABEL_56;
          goto LABEL_46;
        }
LABEL_44:
        v26 = v13;
LABEL_46:
        v7 = *a2;
        if ( (unsigned __int64)(*a2 + 2) < v4 && *v7 == 47 && v13 < v33 )
        {
          v27 = a2[8];
          v28 = v7 + 1;
          *a2 = ++v7;
          result = ((__int64 (__fastcall *)(unsigned __int8 **, __int64, unsigned __int8 *, __int64))v27)(
                     a2,
                     v21,
                     v19,
                     v23);
          if ( (unsigned __int64)*a2 >= v4 || *((_DWORD *)a2 + 6) )
            return result;
          v29 = (unsigned int)*a2 - (unsigned int)v28;
          if ( v13 < v32 )
          {
            result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, _BYTE *, _QWORD))a2[33])(
                       a2 + 24,
                       v26,
                       v28,
                       (unsigned int)(v29 + 1));
            *((_DWORD *)a2 + 6) = result;
            if ( (_DWORD)result )
              return result;
            *(_BYTE *)(v29 + *(_QWORD *)&a2[28][8 * v26]) = 0;
          }
          ++v13;
        }
        else if ( v10 )
        {
LABEL_56:
          *((_DWORD *)a2 + 6) = 2;
          return result;
        }
      }
      else
      {
        if ( v10 )
          goto LABEL_44;
        result = ((__int64 (__fastcall *)(unsigned __int8 **, __int64, unsigned __int8 *, __int64))a2[8])(
                   a2,
                   v21,
                   v19,
                   0x1000832100003601LL);
        if ( *((_DWORD *)a2 + 6) )
          return result;
      }
    }
    v24 = *v19;
    if ( (unsigned __int8)v24 <= 0x3Cu && _bittest64(&v23, v24)
      || (v25 = v24 - 62, v25 <= 0x3Fu) && _bittest64((const __int64 *)&v22, v25) )
    {
      v7 = v20 + 3;
      goto LABEL_59;
    }
LABEL_38:
    if ( (_BYTE)v21 == 93 )
    {
      ++v7;
      goto LABEL_59;
    }
    goto LABEL_39;
  }
  return result;
}

