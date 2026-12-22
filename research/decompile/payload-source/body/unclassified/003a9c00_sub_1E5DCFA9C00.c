// RVA 0x3a9c00  size 1026 B  kind function
// class -
// symbol sub_1E5DCFA9C00  category unclassified
// body is Hex-Rays output, unmodified: 003a9c00.c
// RVA 0x3A9C00  EA 0x1E5DCFA9C00  size 1026
// name sub_1E5DCFA9C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA9C00(__int64 a1, unsigned __int8 **a2)
{
  unsigned __int64 v3; // rbp
  __int64 result; // rax
  unsigned __int8 *v6; // rdi
  int v7; // ecx
  __int64 v8; // rsi
  char v9; // r12
  int v10; // r14d
  __int64 v11; // rdx
  int v12; // r15d
  __int64 v13; // rdx
  unsigned __int8 *v14; // rax
  int i; // esi
  unsigned __int8 *v16; // rdx
  unsigned __int8 *v17; // rax
  int v18; // ecx
  __int64 v19; // r8
  unsigned int v20; // eax
  unsigned int v21; // r14d
  unsigned __int8 *v22; // rax
  unsigned int v23; // esi
  unsigned int v25; // [rsp+88h] [rbp+10h] BYREF
  int v26; // [rsp+90h] [rbp+18h]
  __int64 (__fastcall ***v27)(__int64, _QWORD, __int64); // [rsp+98h] [rbp+20h]

  v3 = (unsigned __int64)a2[2];
  v27 = *(__int64 (__fastcall ****)(__int64, _QWORD, __int64))(a1 + 672);
  result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[7])(a2);
  v6 = *a2;
  if ( (unsigned __int64)*a2 >= v3 )
    goto LABEL_55;
  v7 = *v6;
  if ( (unsigned int)(v7 - 48) < 0xA || (_BYTE)v7 == 91 )
  {
    v8 = (__int64)a2[4];
    v9 = 0;
    if ( (_BYTE)v7 == 91 )
    {
      v10 = 256;
      v26 = 256;
      v9 = 1;
      *a2 = v6 + 1;
LABEL_17:
      result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[7])(a2);
      if ( (unsigned __int64)*a2 >= v3 )
        return result;
      v11 = *(_QWORD *)(a1 + 504);
      v12 = 0;
      if ( v11 )
      {
        sub_1E5DCF7CD10(v8, v11);
        v13 = *(_QWORD *)(a1 + 512);
        *(_QWORD *)(a1 + 504) = 0;
        sub_1E5DCF7CD10(v8, v13);
        *(_QWORD *)(a1 + 512) = 0;
        v14 = a2[32];
        if ( v14 )
          ((void (__fastcall *)(unsigned __int8 **))v14)(a2 + 22);
      }
      *(_DWORD *)(a1 + 488) = v10;
      *((_DWORD *)a2 + 42) = v10;
      *(_QWORD *)(a1 + 504) = sub_1E5DCF7CD80(v8, 2, 0, v10, 0, (int *)&v25);
      result = v25;
      if ( v25
        || (*(_QWORD *)(a1 + 512) = sub_1E5DCF7CD80(v8, 8, 0, v10, 0, (int *)&v25), (result = v25) != 0)
        || (result = (**v27)((__int64)(a2 + 22), (unsigned int)v10, v8), (v25 = result) != 0) )
      {
        *((_DWORD *)a2 + 6) = result;
        return result;
      }
      for ( i = 0; i < v10; ++i )
        ((void (__fastcall *)(unsigned __int8 **, _QWORD, const char *, __int64))a2[31])(
          a2 + 22,
          (unsigned int)i,
          ".notdef",
          8);
      while ( 1 )
      {
        ((void (__fastcall *)(unsigned __int8 **))a2[7])(a2);
        v17 = *a2;
        if ( (unsigned __int64)*a2 >= v3 )
        {
LABEL_53:
          *(_DWORD *)(a1 + 480) = 1;
          *a2 = v6;
          return a1;
        }
        v18 = *v17;
        v19 = 13825;
        v6 = *a2;
        if ( (_BYTE)v18 != 100 )
          goto LABEL_34;
        v16 = v17 + 3;
        if ( (unsigned __int64)(v17 + 3) < v3 && v17[1] == 101 && v17[2] == 102 )
          break;
LABEL_35:
        if ( (unsigned int)(v18 - 48) < 0xA )
        {
          if ( !v9 )
          {
            v21 = ((__int64 (__fastcall *)(unsigned __int8 **, unsigned __int8 *, __int64))a2[9])(a2, v16, 13825);
            ((void (__fastcall *)(unsigned __int8 **))a2[7])(a2);
            result = (__int64)*a2;
            if ( v6 == *a2 )
              goto LABEL_50;
            goto LABEL_42;
          }
LABEL_40:
          v21 = v12;
          result = (__int64)*a2;
LABEL_42:
          v6 = (unsigned __int8 *)result;
          if ( result + 2 < v3 && *(_BYTE *)result == 47 && v12 < v26 )
          {
            v6 = (unsigned __int8 *)(result + 1);
            v22 = a2[8];
            *a2 = v6;
            result = ((__int64 (__fastcall *)(unsigned __int8 **, unsigned __int8 *, __int64))v22)(a2, v16, v19);
            if ( (unsigned __int64)*a2 >= v3 )
              return result;
            if ( *((_DWORD *)a2 + 6) )
              return result;
            v23 = (unsigned int)*a2 - (_DWORD)v6;
            result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, unsigned __int8 *, _QWORD))a2[31])(
                       a2 + 22,
                       v21,
                       v6,
                       v23 + 1);
            *((_DWORD *)a2 + 6) = result;
            if ( (_DWORD)result )
              return result;
            ++v12;
            *(_BYTE *)(v23 + *(_QWORD *)&a2[26][8 * v21]) = 0;
          }
          else if ( v9 )
          {
LABEL_50:
            *((_DWORD *)a2 + 6) = 2;
            return result;
          }
        }
        else
        {
          if ( v9 )
            goto LABEL_40;
          result = ((__int64 (__fastcall *)(unsigned __int8 **, unsigned __int8 *, __int64))a2[8])(a2, v16, 13825);
          if ( *((_DWORD *)a2 + 6) )
            return result;
        }
      }
      v20 = *v16;
      if ( (_BYTE)v20 == 32 || (unsigned __int8)v20 <= 0xDu && _bittest((const int *)&v19, v20) )
      {
        v6 = v16;
        goto LABEL_53;
      }
LABEL_34:
      if ( (_BYTE)v18 == 93 )
      {
        ++v6;
        goto LABEL_53;
      }
      goto LABEL_35;
    }
    result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[9])(a2);
    v26 = result;
    v10 = result;
    if ( (int)result <= 256 )
      goto LABEL_17;
LABEL_55:
    *((_DWORD *)a2 + 6) = 3;
    return result;
  }
  if ( (unsigned __int64)(v6 + 17) >= v3 || (result = sub_1E5DD16BE50(*a2, "StandardEncoding", 16), (_DWORD)result) )
  {
    if ( (unsigned __int64)(v6 + 15) >= v3 || (result = sub_1E5DD16BE50(v6, "ExpertEncoding", 14), (_DWORD)result) )
    {
      result = (__int64)(v6 + 18);
      if ( (unsigned __int64)(v6 + 18) >= v3 || (result = sub_1E5DD16BE50(v6, "ISOLatin1Encoding", 17), (_DWORD)result) )
        *((_DWORD *)a2 + 6) = 162;
      else
        *(_DWORD *)(a1 + 480) = 3;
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

