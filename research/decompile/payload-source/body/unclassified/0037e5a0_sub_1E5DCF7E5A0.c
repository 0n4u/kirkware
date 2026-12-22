// RVA 0x37e5a0  size 389 B  kind function
// class -
// symbol sub_1E5DCF7E5A0  category unclassified
// body is Hex-Rays output, unmodified: 0037e5a0.c
// RVA 0x37E5A0  EA 0x1E5DCF7E5A0  size 389
// name sub_1E5DCF7E5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7E5A0(__int64 *a1, __int64 a2, int a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // r13
  unsigned int v7; // r15d
  int v8; // r12d
  unsigned int v10; // ebx
  unsigned int v11; // eax
  signed int v12; // esi
  int v13; // r14d
  void *v14; // rbp
  const char *v15; // rcx
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD); // rax
  int v17; // eax
  unsigned int v18; // edx
  int v20; // [rsp+80h] [rbp+8h]
  unsigned int v21; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+18h] BYREF
  int v23; // [rsp+98h] [rbp+20h] BYREF

  v23 = a4;
  v20 = (int)a1;
  v6 = *a1;
  v7 = *(_DWORD *)(a2 + 12);
  v8 = (unsigned __int16)a3;
  if ( a3 <= 0 )
    v8 = a3;
  v10 = sub_1E5DCF7C850(a2, v8, (int *)&v22, (int *)&v21, &v23);
  if ( !v10 )
  {
    v11 = *(_DWORD *)(a2 + 8);
    if ( v22 > v11 )
      return 8;
    v12 = v21;
    if ( v21 > v11 - v22 )
    {
      return 8;
    }
    else
    {
      v10 = sub_1E5DCF7AAD0(a2, v22 + v7);
      if ( v10 )
        goto LABEL_22;
      v13 = 0;
      v10 = 0;
      v14 = nullptr;
      if ( v12 > 0 )
      {
        v10 = 64;
        v14 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v6 + 8))(v6, (unsigned int)v12);
        if ( v14 )
          v10 = 0;
        goto LABEL_11;
      }
      if ( v12 >= 0 )
      {
LABEL_11:
        if ( !v10 )
        {
          v10 = sub_1E5DCF7A320(a2, v14, v12);
          if ( v10 )
          {
            if ( v14 )
              (*(void (__fastcall **)(__int64, void *))(v6 + 16))(v6, v14);
          }
          else
          {
            v15 = "type1";
            if ( (_BYTE)v23 )
              v15 = "t1cid";
            if ( v8 < 0 )
              v13 = v8;
            v10 = sub_1E5DCF7E730(v20, (_DWORD)v14, v12, v13, (__int64)v15, a6);
          }
        }
        goto LABEL_22;
      }
      return 6;
    }
  }
LABEL_22:
  if ( (_BYTE)v10 != 2 )
    return v10;
  v16 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 32);
  if ( v16 )
  {
    v17 = v16(a2, v7, 0, 0);
    v18 = v17 != 0 ? 0x55 : 0;
    if ( !v17 )
    {
LABEL_25:
      *(_DWORD *)(a2 + 12) = v7;
      return v10;
    }
  }
  else
  {
    if ( v7 <= *(_DWORD *)(a2 + 8) )
      goto LABEL_25;
    return 85;
  }
  return v18;
}

