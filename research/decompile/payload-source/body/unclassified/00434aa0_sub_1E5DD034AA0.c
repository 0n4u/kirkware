// RVA 0x434aa0  size 873 B  kind function
// class -
// symbol sub_1E5DD034AA0  category unclassified
// body is Hex-Rays output, unmodified: 00434aa0.c
// RVA 0x434AA0  EA 0x1E5DD034AA0  size 873
// name sub_1E5DD034AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD034AA0(__int64 a1, char a2)
{
  _QWORD *v2; // rbp
  const char *v3; // rsi
  unsigned int v4; // ebx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  const char *v14; // r12
  _BYTE *v15; // rax
  _BYTE *v16; // r13
  LPVOID *v17; // r14
  _BYTE *v18; // rax
  __int64 result; // rax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ebx
  int v24; // eax
  __int64 v25; // rax
  void *v26; // rcx
  int v27; // ebx
  int v28; // eax
  __int64 v29; // rax
  void *v30; // rcx
  __int64 v31; // [rsp+40h] [rbp-78h]
  int v32; // [rsp+48h] [rbp-70h]
  int v33; // [rsp+50h] [rbp-68h]
  __int64 v34; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v35[88]; // [rsp+60h] [rbp-58h] BYREF
  LPVOID lpMem; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v37; // [rsp+D0h] [rbp+18h]
  __int64 v38; // [rsp+D8h] [rbp+20h]

  v2 = *(_QWORD **)(a1 + 24);
  v3 = "HTTP";
  v4 = 0;
  lpMem = nullptr;
  v34 = 0;
  if ( a2 )
  {
    v7 = *(_QWORD *)(a1 + 1992);
    v8 = 4920;
    v9 = *(_QWORD *)(a1 + 4928);
    v10 = 3380;
    v11 = *(_QWORD *)(a1 + 4936);
    if ( v7 )
      v3 = *(const char **)(a1 + 1992);
    v12 = 1304;
    v31 = v2[30];
    v38 = 1180;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 1888);
    v9 = *(_QWORD *)(a1 + 4904);
    v11 = *(_QWORD *)(a1 + 4912);
    v8 = 4848;
    if ( v13 )
      v3 = *(const char **)(a1 + 1888);
    v38 = 1176;
    v10 = 3364;
    v31 = v2[13];
    v12 = 1184;
  }
  v37 = v12;
  v14 = byte_1E5DD243C45;
  *(_BYTE *)(v10 + a1) = 0;
  v15 = byte_1E5DD243C45;
  v16 = (_BYTE *)(v10 + a1);
  if ( v9 )
    LODWORD(v15) = v9;
  v17 = (LPVOID *)(v8 + a1);
  v33 = (int)v15;
  v18 = byte_1E5DD243C45;
  if ( v11 )
    LODWORD(v18) = v11;
  v32 = (int)v18;
  if ( hLibModule || (result = sub_1E5DD0380D0(), hLibModule) )
  {
    *(_QWORD *)((char *)v2 + v37) = v2[146];
    sub_1E5DD03EAE0(v35);
    v20 = *(_DWORD *)((char *)v2 + v38);
    if ( v20 == 3 )
    {
      *(_DWORD *)((char *)v2 + v38) = 4;
    }
    else
    {
      v21 = v20 - 1;
      if ( !v21 )
        goto LABEL_31;
      v22 = v21 - 1;
      if ( !v22 )
      {
        v4 = sub_1E5DD0403E0(a1, v33, v32, (int)v2 + (int)v37, (__int64)v35);
        if ( !v4 )
        {
          if ( NetMessageWriteable::vfunc10((__int64)v35) )
          {
            v23 = NetMessageWriteable::vfunc10((__int64)v35);
            v24 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v35);
            v4 = sub_1E5DD011D90(v24, v23, (int)&lpMem, (__int64)&v34);
            if ( !v4 )
            {
              off_1E5DD2F6DA0(*v17);
              if ( a2 )
                v14 = "Proxy-";
              v25 = sub_1E5DCFE99D0((__int64)"%sAuthorization: NTLM %s\r\n", v14, lpMem);
              v26 = lpMem;
              *v17 = (LPVOID)v25;
              off_1E5DD2F6DA0(v26);
              if ( *v17 )
              {
                *(_DWORD *)((char *)v2 + v38) = 3;
                *v16 = 1;
              }
              else
              {
                v4 = 27;
              }
            }
          }
        }
        goto LABEL_37;
      }
      if ( v22 != 2 )
      {
LABEL_31:
        v4 = sub_1E5DD040160(a1, v33, v32, (_DWORD)v3, v31, (__int64)v2 + v37, (__int64)v35);
        if ( !v4 )
        {
          v27 = NetMessageWriteable::vfunc10((__int64)v35);
          v28 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v35);
          v4 = sub_1E5DD011D90(v28, v27, (int)&lpMem, (__int64)&v34);
          if ( !v4 )
          {
            off_1E5DD2F6DA0(*v17);
            if ( a2 )
              v14 = "Proxy-";
            v29 = sub_1E5DCFE99D0((__int64)"%sAuthorization: NTLM %s\r\n", v14, lpMem);
            v30 = lpMem;
            *v17 = (LPVOID)v29;
            off_1E5DD2F6DA0(v30);
            if ( !*v17 )
              v4 = 27;
          }
        }
        goto LABEL_37;
      }
    }
    if ( a2 )
      *(_DWORD *)(a1 + 5024) = 8;
    else
      *(_DWORD *)(a1 + 5028) = 8;
    off_1E5DD2F6DA0(*v17);
    *v17 = nullptr;
    *v16 = 1;
LABEL_37:
    sub_1E5DD03EAB0(v35);
    return v4;
  }
  return result;
}

