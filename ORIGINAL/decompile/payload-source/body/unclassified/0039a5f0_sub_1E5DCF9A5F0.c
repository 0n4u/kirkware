// RVA 0x39a5f0  size 941 B  kind function
// class -
// symbol sub_1E5DCF9A5F0  category unclassified
// body is Hex-Rays output, unmodified: 0039a5f0.c
// RVA 0x39A5F0  EA 0x1E5DCF9A5F0  size 941
// name sub_1E5DCF9A5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF9A5F0(__int64 a1, unsigned __int8 **a2)
{
  __int64 (__fastcall ***v2)(__int64, _QWORD, __int64); // r14
  __int64 v3; // rsi
  unsigned __int8 *v4; // rax
  __int64 v5; // r13
  unsigned __int64 result; // rax
  unsigned int v8; // ebp
  unsigned __int8 *v9; // rcx
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rcx
  unsigned int v13; // r14d
  unsigned int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r15d
  unsigned __int8 *v17; // rsi
  __int64 v18; // r12
  __int64 v19; // rdi
  _BYTE *v20; // rbp
  int v21; // eax
  char *v22; // rsi
  unsigned int v24; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v25; // [rsp+80h] [rbp+18h]
  __int64 (__fastcall ***v26)(__int64, _QWORD, __int64); // [rsp+88h] [rbp+20h]

  v2 = *(__int64 (__fastcall ****)(__int64, _QWORD, __int64))(a1 + 672);
  v3 = a1;
  v4 = a2[7];
  v5 = (__int64)a2[4];
  v26 = v2;
  ((void (__fastcall *)(unsigned __int8 **))v4)(a2);
  if ( *a2 < a2[2] && **a2 == 91 )
  {
    ((void (__fastcall *)(unsigned __int8 **))a2[8])(a2);
    ((void (__fastcall *)(unsigned __int8 **))a2[7])(a2);
    result = (unsigned __int64)*a2;
    if ( *a2 < a2[2] && *(_BYTE *)result == 93 )
      return result;
LABEL_7:
    *((_DWORD *)a2 + 6) = 3;
    return result;
  }
  result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[9])(a2);
  v8 = result;
  v25 = result;
  if ( (result & 0x80000000) != 0LL )
    goto LABEL_7;
  v9 = a2[2];
  if ( v9 >= *a2 )
  {
    v10 = (v9 - *a2) >> 3;
    if ( (int)result > v10 )
    {
      v11 = a2[81] == nullptr;
      v8 = v10;
      v25 = v10;
      if ( v11 )
      {
        v12 = sub_1E5DCF7CD20(v5, 40, (int *)&v24);
        a2[81] = (unsigned __int8 *)v12;
        result = v24;
        if ( v24 )
          goto LABEL_40;
        result = sub_1E5DCF7C520(v12, v5);
        v24 = result;
        if ( (_DWORD)result )
          goto LABEL_40;
      }
    }
  }
  result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[8])(a2);
  if ( *((_DWORD *)a2 + 6) )
    return result;
  ((void (__fastcall *)(unsigned __int8 **))a2[7])(a2);
  if ( !*((_DWORD *)a2 + 138) && (result = (**v2)((__int64)(a2 + 70), v8, v5), (v24 = result) != 0) )
  {
LABEL_40:
    *((_DWORD *)a2 + 6) = result;
  }
  else
  {
    v13 = 0;
    result = (unsigned __int64)(*a2 + 4);
    if ( result >= (unsigned __int64)a2[2] || (result = sub_1E5DD16BE50(*a2, "dup", 3), (_DWORD)result) )
    {
LABEL_43:
      if ( !*((_DWORD *)a2 + 138) )
      {
        result = v25;
        *((_DWORD *)a2 + 138) = v25;
      }
    }
    else
    {
      while ( 1 )
      {
        ((void (__fastcall *)(unsigned __int8 **))a2[8])(a2);
        v14 = ((__int64 (__fastcall *)(unsigned __int8 **))a2[9])(a2);
        v15 = *(_QWORD *)(v3 + 208);
        v16 = v14;
        v17 = a2[2];
        v18 = *(_QWORD *)(v15 + 80);
        result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[7])(a2);
        if ( *a2 >= v17 )
          break;
        if ( (unsigned int)**a2 - 48 >= 0xA )
          break;
        v19 = ((unsigned int (__fastcall *)(unsigned __int8 **))a2[9])(a2);
        result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[8])(a2);
        v20 = *a2 + 1;
        if ( (int)v19 < 0 || (int)v19 >= v17 - v20 )
          break;
        result = (unsigned int)(v19 + 1);
        v11 = *((_DWORD *)a2 + 6) == 0;
        *a2 += (int)result;
        if ( !v11 )
          return result;
        result = ((__int64 (__fastcall *)(unsigned __int8 **))a2[8])(a2);
        if ( *((_DWORD *)a2 + 6) )
          return result;
        ((void (__fastcall *)(unsigned __int8 **))a2[7])(a2);
        if ( *a2 + 4 < a2[2] && !(unsigned int)sub_1E5DD16BE50(*a2, "put", 3) )
        {
          ((void (__fastcall *)(unsigned __int8 **))a2[8])(a2);
          ((void (__fastcall *)(unsigned __int8 **))a2[7])(a2);
        }
        if ( a2[81] )
        {
          sub_1E5DCF7C5B0(v16);
          v16 = v13;
        }
        if ( !*((_DWORD *)a2 + 138) )
        {
          v21 = *(_DWORD *)(a1 + 280);
          if ( v21 < 0 )
          {
            result = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, _BYTE *, _QWORD))a2[79])(
                       a2 + 70,
                       v16,
                       v20,
                       (unsigned int)v19);
            v24 = result;
          }
          else
          {
            if ( (unsigned int)v19 < v21 )
            {
              result = 3;
              goto LABEL_40;
            }
            v22 = (char *)sub_1E5DCF7CC80(v5, v20, v19, (int *)&v24);
            result = v24;
            if ( v24 )
              goto LABEL_40;
            ((void (__fastcall *)(char *, __int64, __int64))v26[4])(v22, v19, 4330);
            v24 = ((__int64 (__fastcall *)(unsigned __int8 **, _QWORD, char *, _QWORD))a2[79])(
                    a2 + 70,
                    v16,
                    &v22[*(int *)(a1 + 280)],
                    (unsigned int)(v19 - *(_DWORD *)(a1 + 280)));
            sub_1E5DCF7CD10(v5, (__int64)v22);
            result = v24;
          }
          if ( (_DWORD)result )
            goto LABEL_40;
        }
        ++v13;
        result = (unsigned __int64)(*a2 + 4);
        if ( result >= (unsigned __int64)a2[2] )
          goto LABEL_43;
        result = sub_1E5DD16BE50(*a2, "dup", 3);
        if ( (_DWORD)result )
          goto LABEL_43;
        v3 = a1;
      }
      if ( !v18 )
        *((_DWORD *)a2 + 6) = 3;
    }
  }
  return result;
}

