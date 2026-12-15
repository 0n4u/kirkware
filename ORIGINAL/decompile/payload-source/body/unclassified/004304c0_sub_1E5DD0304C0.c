// RVA 0x4304c0  size 559 B  kind function
// class -
// symbol sub_1E5DD0304C0  category unclassified
// body is Hex-Rays output, unmodified: 004304c0.c
// RVA 0x4304C0  EA 0x1E5DD0304C0  size 559
// name sub_1E5DD0304C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0304C0(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _BYTE *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  __int64 v9; // rdi
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // edi
  int v19; // esi
  int v20; // r14d
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // esi
  unsigned __int8 v24; // di
  int v25; // ecx
  int v26; // r9d
  int v27; // eax
  unsigned int v28; // r8d
  unsigned int v29; // edi
  unsigned __int8 v30; // bl
  bool v31; // zf
  _BYTE *v32; // [rsp+30h] [rbp-38h] BYREF
  __int64 v33; // [rsp+38h] [rbp-30h]
  __int64 v34; // [rsp+40h] [rbp-28h]

  v2 = 0;
  v5 = (_BYTE *)sub_1E5DCC0EAB0((__int64)a1);
  v33 = 0;
  v34 = 0;
  if ( *v5 == 91 )
    return 3;
  v9 = 0;
  *(_DWORD *)sub_1E5DD0C5C70(v4, v3, v6, v7) = 0;
  while ( 1 )
  {
    v32 = nullptr;
    if ( (unsigned __int8)(*v5 - 48) > 9u )
      return 1;
    v10 = sub_1E5DD0C6C00(v5, &v32, 0);
    if ( *(_DWORD *)sub_1E5DD0C5C70(v12, v11, v13, v14) )
      return 1;
    *((_DWORD *)&v33 + v9) = v10;
    if ( !*v32 )
      break;
    if ( *v32 != 46 || v9 == 3 )
      return 1;
    ++v2;
    ++v9;
    v5 = v32 + 1;
  }
  if ( v2 )
  {
    v15 = v2 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 != 1 )
          return 2;
        v17 = v33;
        if ( (unsigned int)v33 <= 0xFF )
        {
          v18 = HIDWORD(v33);
          if ( HIDWORD(v33) <= 0xFF )
          {
            v19 = v34;
            if ( (unsigned int)v34 <= 0xFF )
            {
              v20 = HIDWORD(v34);
              if ( HIDWORD(v34) <= 0xFF )
              {
                sub_1E5DCFE85C0(a1);
                v21 = sub_1E5DCFE8520((__int64)a1, (__int64)"%u.%u.%u.%u", v17, v18, v19, v20);
                goto LABEL_29;
              }
            }
          }
        }
        return 1;
      }
      v22 = v33;
      if ( (unsigned int)v33 > 0xFF )
        return 1;
      v23 = HIDWORD(v33);
      if ( HIDWORD(v33) > 0xFF )
        return 1;
      v24 = v34;
      if ( (unsigned int)v34 > 0xFFFF )
        return 1;
      sub_1E5DCFE85C0(a1);
      v25 = BYTE1(v34);
      v26 = v23;
      v27 = v24;
      v28 = v22;
    }
    else
    {
      v29 = v33;
      if ( (unsigned int)v33 > 0xFF )
        return 1;
      v30 = BYTE4(v33);
      if ( HIDWORD(v33) > 0xFFFFFF )
        return 1;
      sub_1E5DCFE85C0(a1);
      v25 = BYTE5(v33);
      v28 = v29;
      v26 = BYTE6(v33);
      v27 = v30;
    }
  }
  else
  {
    sub_1E5DCFE85C0(a1);
    v25 = BYTE1(v33);
    v26 = BYTE2(v33);
    v27 = (unsigned __int8)v33;
    v28 = BYTE3(v33);
  }
  v21 = sub_1E5DCFE8520((__int64)a1, (__int64)"%u.%u.%u.%u", v28, v26, v25, v27);
LABEL_29:
  v31 = v21 == 0;
  result = 2;
  if ( !v31 )
    return 0xFFFFFFFFLL;
  return result;
}

