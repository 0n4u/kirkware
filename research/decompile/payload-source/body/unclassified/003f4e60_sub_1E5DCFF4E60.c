// RVA 0x3f4e60  size 1187 B  kind function
// class -
// symbol sub_1E5DCFF4E60  category unclassified
// body is Hex-Rays output, unmodified: 003f4e60.c
// RVA 0x3F4E60  EA 0x1E5DCFF4E60  size 1187
// name sub_1E5DCFF4E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF4E60(__int64 a1, __int64 a2, _BYTE **a3)
{
  unsigned int v3; // r13d
  _BYTE **v4; // rax
  __int64 v6; // r12
  char *v7; // rbp
  bool v8; // zf
  int v9; // r14d
  _BYTE *v10; // r15
  _BYTE *v11; // rcx
  _BYTE *v12; // rdi
  const char *v13; // r9
  const char *v14; // rdx
  unsigned __int8 *v15; // rax
  unsigned __int8 *v16; // r12
  __int64 v17; // rdi
  BOOL v18; // ebx
  bool v19; // al
  _BYTE *v20; // rdx
  __int64 v21; // rbx
  int v22; // eax
  __int64 result; // rax
  _BYTE **v24; // rax
  __int64 v25; // r10
  int v26; // eax
  char v27; // dl
  int v28; // edi
  const char *v29; // rbp
  _DWORD *v30; // r14
  __int64 v31; // rax
  const char *v32; // r15
  _BYTE **v33; // rcx
  int v34; // edi
  const char *v35; // rbx
  const char *v36; // rax
  int v37; // ecx
  unsigned __int64 v38; // rbx
  int v39; // [rsp+40h] [rbp-58h] BYREF
  __int64 v40; // [rsp+48h] [rbp-50h] BYREF
  LPVOID lpMem[9]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE **v43; // [rsp+B0h] [rbp+18h] BYREF

  v43 = a3;
  v3 = 0;
  v4 = a3;
  v6 = a1;
  v7 = nullptr;
  v8 = a3 == nullptr;
  v9 = -1;
  while ( !v8 && !v7 && v9 == -1 )
  {
    v10 = *v4;
    v7 = nullptr;
    lpMem[0] = nullptr;
    v39 = -1;
    if ( *v10 == 58 )
    {
      v11 = v10 + 1;
      v12 = v10 + 1;
    }
    else
    {
      v13 = byte_1E5DD243C45;
      v14 = byte_1E5DD243C45;
      if ( *(_BYTE *)(a2 + 962) )
      {
        v13 = byte_1E5DD263FF0;
        v14 = "[";
      }
      v15 = (unsigned __int8 *)sub_1E5DCFE99D0((__int64)"%s%s%s", v14, *(const char **)(a2 + 104), v13);
      v16 = v15;
      if ( !v15 )
        return 27;
      v17 = -1;
      do
        ++v17;
      while ( v15[v17] );
      v18 = sub_1E5DCFE8420(v10, v15, v17);
      off_1E5DD2F6DA0(v16);
      v19 = v18 && v10[v17] == 58;
      v11 = &v10[v17 + 1];
      v12 = v11;
      if ( !v19 )
        goto LABEL_25;
      v6 = a1;
    }
    if ( *v11 == 58 )
    {
      v20 = v11 + 1;
LABEL_24:
      result = sub_1E5DCFF4C60(v6, v20, (__int64 *)lpMem, &v39);
      v7 = (char *)lpMem[0];
      v9 = v39;
      goto LABEL_26;
    }
    v21 = sub_1E5DD0BDD7C(v11, 58);
    if ( v21 )
    {
      v40 = 0;
      v22 = sub_1E5DD0C6A98(v12, &v40, 10);
      if ( v40 == v21 && v22 == *(_DWORD *)(a2 + 1996) )
      {
        v20 = (_BYTE *)(v21 + 1);
        goto LABEL_24;
      }
    }
LABEL_25:
    result = 0;
LABEL_26:
    if ( (_DWORD)result )
      return result;
    if ( v7 && *v7 )
    {
      v6 = a1;
      *(_QWORD *)(a2 + 136) = v7;
      *(_QWORD *)(a2 + 152) = v7;
      *(_BYTE *)(a2 + 960) = 1;
      sub_1E5DCFE9190(a1, "Connecting to hostname: %s", v7);
    }
    else
    {
      *(_BYTE *)(a2 + 960) = 0;
      off_1E5DD2F6DA0(v7);
      v6 = a1;
      v7 = nullptr;
    }
    if ( v9 < 0 )
    {
      v24 = v43;
      v9 = -1;
      *(_BYTE *)(a2 + 961) = 0;
      v4 = (_BYTE **)v24[1];
    }
    else
    {
      *(_DWORD *)(a2 + 2000) = v9;
      *(_BYTE *)(a2 + 961) = 1;
      sub_1E5DCFE9190(v6, "Connecting to port: %d", v9);
      v4 = (_BYTE **)v43[1];
    }
    v43 = v4;
    v8 = v4 == nullptr;
  }
  v25 = *(_QWORD *)(v6 + 2696);
  if ( v25 && !v7 && v9 == -1 && *(_DWORD *)(*(_QWORD *)(a2 + 992) + 148LL) == 2 )
  {
    v26 = *(unsigned __int8 *)(v6 + 4944);
    v27 = 0;
    v43 = nullptr;
    v28 = *(_DWORD *)(v25 + 40) & 8;
    switch ( v26 )
    {
      case 1:
      case 5:
      case 31:
        return 0;
      case 2:
        v3 = 8;
        goto LABEL_44;
      case 3:
        v3 = 16;
        goto LABEL_44;
      case 30:
        v3 = 32;
LABEL_44:
        v29 = *(const char **)(a2 + 88);
        v30 = (_DWORD *)(a2 + 1996);
        v27 = sub_1E5DCFF7AF0(v25, v3, (_DWORD)v29, *(_DWORD *)(a2 + 1996), (__int64)&v43, *(_DWORD *)(v25 + 40) & 8);
        goto LABEL_45;
      default:
        v29 = *(const char **)(a2 + 88);
        v30 = (_DWORD *)(a2 + 1996);
        v38 = 0;
        break;
    }
    while ( v38 < 4 )
    {
      v3 = *(_DWORD *)((char *)&unk_1E5DD2F7258 + v38);
      v30 = (_DWORD *)(a2 + 1996);
      v38 += 4LL;
      v27 = sub_1E5DCFF7AF0(*(_QWORD *)(v6 + 2696), v3, (_DWORD)v29, *(_DWORD *)(a2 + 1996), (__int64)&v43, v28);
      if ( v27 )
        goto LABEL_46;
    }
LABEL_45:
    if ( !v27 )
      return 0;
LABEL_46:
    v31 = off_1E5DD2F6DB0(v43[2]);
    v32 = (const char *)v31;
    if ( !v31 )
      return 27;
    v33 = v43;
    *(_QWORD *)(a2 + 136) = v31;
    *(_QWORD *)(a2 + 152) = v31;
    *(_BYTE *)(a2 + 960) = 1;
    *(_DWORD *)(a2 + 2000) = *((unsigned __int16 *)v33 + 12);
    *(_BYTE *)(a2 + 961) = 1;
    *(_BYTE *)(a2 + 959) = 1;
    v34 = *((unsigned __int16 *)v33 + 12);
    v35 = (const char *)sub_1E5DCFF79C0(*((unsigned int *)v33 + 7));
    v36 = (const char *)sub_1E5DCFF79C0(v3);
    sub_1E5DCFE9190(v6, "Alt-svc connecting from [%s]%s:%d to [%s]%s:%d", v36, v29, *v30, v35, v32, v34);
    v37 = *((_DWORD *)v43 + 7);
    if ( v3 != v37 )
    {
      switch ( v37 )
      {
        case 8:
          *(_BYTE *)(v6 + 4944) = 2;
          break;
        case 16:
          *(_BYTE *)(v6 + 4944) = 3;
          break;
        case 32:
          *(_BYTE *)(a2 + 2014) = 5;
          *(_BYTE *)(v6 + 4944) = 30;
          break;
      }
    }
  }
  return 0;
}

