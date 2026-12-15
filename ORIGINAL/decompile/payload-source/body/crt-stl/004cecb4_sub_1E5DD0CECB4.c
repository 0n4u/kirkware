// RVA 0x4cecb4  size 604 B  kind function
// class -
// symbol sub_1E5DD0CECB4  category crt-stl
// body is Hex-Rays output, unmodified: 004cecb4.c
// RVA 0x4CECB4  EA 0x1E5DD0CECB4  size 604
// name sub_1E5DD0CECB4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CECB4(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v2; // r15
  char v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rdx
  uintptr_t v6; // rcx
  __int64 *v7; // rdi
  _QWORD *v8; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rsi
  int v14; // r12d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // [rsp+78h] [rbp+10h]

  v1 = a1;
  v2 = nullptr;
  v22 = 0;
  v3 = 1;
  v4 = (unsigned int)(a1 - 2);
  if ( (_DWORD)a1 != 2 )
  {
    v5 = (unsigned int)(a1 - 4);
    if ( (_DWORD)a1 == 4 )
      goto LABEL_14;
    v4 = (unsigned int)(a1 - 6);
    if ( (_DWORD)a1 == 6 )
      goto LABEL_8;
    v5 = (unsigned int)(a1 - 8);
    if ( (_DWORD)a1 == 8 || (v5 = (unsigned int)(a1 - 11), (_DWORD)a1 == 11) )
    {
LABEL_14:
      v8 = (_QWORD *)sub_1E5DD0DE918(a1, v5);
      v2 = v8;
      if ( !v8 )
        return 0xFFFFFFFFLL;
      v10 = *v8;
      v6 = v10 + 192;
      while ( v10 != v6 )
      {
        if ( *(_DWORD *)(v10 + 4) == v1 )
          goto LABEL_21;
        v10 += 16;
      }
      v10 = 0;
LABEL_21:
      if ( v10 )
      {
        v7 = (__int64 *)(v10 + 8);
        v3 = 0;
        goto LABEL_28;
      }
    }
    else
    {
      v4 = (unsigned int)(a1 - 15);
      if ( (_DWORD)a1 == 15 )
        goto LABEL_8;
      v4 = (unsigned int)(a1 - 21);
      if ( (unsigned int)v4 <= 1 )
        goto LABEL_8;
    }
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v11);
    return 0xFFFFFFFFLL;
  }
LABEL_8:
  v6 = (unsigned int)(a1 - 2);
  if ( (_DWORD)v6 )
  {
    v6 = (unsigned int)(v6 - 4);
    if ( !(_DWORD)v6 )
    {
LABEL_24:
      v7 = &qword_1E5DD3E58A0;
      goto LABEL_28;
    }
    v6 = (unsigned int)(v6 - 9);
    if ( (_DWORD)v6 )
    {
      v6 = (unsigned int)(v6 - 6);
      if ( (_DWORD)v6 )
      {
        if ( (_DWORD)v6 != 1 )
        {
          v7 = nullptr;
          goto LABEL_28;
        }
        goto LABEL_24;
      }
      v7 = &qword_1E5DD3E5898;
    }
    else
    {
      v7 = &qword_1E5DD3E58A8;
    }
  }
  else
  {
    v7 = &qword_1E5DD3E5890;
  }
LABEL_28:
  v12 = 0;
  if ( v3 )
    sub_1E5DD0DBA18(3);
  v13 = *v7;
  if ( v3 )
  {
    v6 = _security_cookie & 0x3F;
    v13 = __ROR8__(_security_cookie ^ v13, v6);
  }
  if ( v13 == 1 )
  {
    v14 = 2320;
    goto LABEL_44;
  }
  if ( v13 )
  {
    v14 = 2320;
    if ( v1 <= 0xB && _bittest(&v14, v1) )
    {
      v12 = v2[1];
      v2[1] = 0;
      if ( v1 != 8 )
      {
LABEL_42:
        *v7 = _security_cookie;
LABEL_44:
        if ( v3 )
          sub_1E5DD0DBA6C(3);
        if ( v13 != 1 )
        {
          if ( v1 == 8 )
          {
            v18 = sub_1E5DD0DE8B8(v6, v4);
            ((void (__fastcall *)(__int64, _QWORD))v13)(8, *(unsigned int *)(v18 + 16));
          }
          else
          {
            ((void (__fastcall *)(_QWORD, __int64))v13)(v1, v4);
          }
          if ( v1 <= 0xB && _bittest(&v14, v1) )
          {
            v2[1] = v12;
            if ( v1 == 8 )
              *(_DWORD *)(sub_1E5DD0DE8B8(v20, v19) + 16) = v22;
          }
        }
        return 0;
      }
      v22 = *(_DWORD *)(sub_1E5DD0DE8B8(v6, v4) + 16);
      *(_DWORD *)(sub_1E5DD0DE8B8(v16, v15) + 16) = 140;
    }
    if ( v1 == 8 )
    {
      v17 = *v2 + 48LL;
      v6 = *v2 + 192LL;
      while ( v17 != v6 )
      {
        *(_QWORD *)(v17 + 8) = 0;
        v17 += 16;
      }
      goto LABEL_44;
    }
    goto LABEL_42;
  }
  if ( v3 )
    sub_1E5DD0DBA6C(3);
  sub_1E5DD0D37CC(3);
  __debugbreak();
  return sub_1E5DD0CEF10(v21);
}

