// RVA 0x53cc40  size 1512 B  kind function
// class -
// symbol sub_1E5DD13CC40  category unclassified
// body is Hex-Rays output, unmodified: 0053cc40.c
// RVA 0x53CC40  EA 0x1E5DD13CC40  size 1512
// name sub_1E5DD13CC40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13CC40(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // rcx
  LPVOID *v3; // rbx
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rbx
  _OWORD *v8; // rbx
  _DWORD *v9; // rax
  unsigned int v10; // ebx
  _DWORD *v11; // rax
  char v12; // al
  _DWORD *v13; // rsi
  unsigned __int64 v14; // rbx
  void *v15; // r10
  unsigned __int64 i; // r8
  __int64 v17; // rcx
  int v18; // edx
  __int16 v20; // cx
  __int64 v21; // rbx
  _DWORD *v22; // rbx
  int v23; // eax
  unsigned __int64 v24; // r8
  _DWORD *v25; // rdx
  __int16 *v26; // rdx
  int v27; // eax
  __int16 v28; // ax
  __int16 v29; // cx
  void *v30; // rcx
  void *v31; // rcx

  v1 = a1;
  v2 = a1[18];
  if ( v2 )
    sub_1E5DD142950(v2);
  v3 = (LPVOID *)v1[13];
  if ( v3 )
  {
    v4 = v3[14];
    if ( v4 )
    {
      sub_1E5DD15F540(v4);
      sub_1E5DD0C58E0(v3[14]);
      v3[14] = nullptr;
    }
    sub_1E5DD0C58E0(v3[27]);
    sub_1E5DD0C58E0(v3[16]);
    sub_1E5DD1016B0(v3, 0x1F0u);
  }
  if ( v1[14] )
    sub_1E5DD138F80((__int64)v1);
  if ( !v1[18] )
    v1[18] = sub_1E5DD0C5850(1);
  if ( !v1[13] )
    v1[13] = sub_1E5DD0C5850(1);
  if ( (v1[14] || (v5 = sub_1E5DD0C5850(1), (v1[14] = v5) != 0)) && v1[18] && (v6 = (void *)v1[13]) != nullptr )
  {
    memset(v6, 0, 0x1F0u);
    v7 = v1[14];
    memset((void *)v7, 0, 0xDC0u);
    sub_1E5DD101F30(v7 + 1984);
    sub_1E5DD101F30(v7 + 2008);
    *(_QWORD *)(v7 + 24) = sub_1E5DD13E040;
    sub_1E5DD165650(v7 + 120);
    sub_1E5DD12F7E0((void *)(v7 + 280));
    *(_BYTE *)(v7 + 2) = 3;
    v8 = (_OWORD *)v1[18];
    memset(v8, 0, 0x1C8u);
    sub_1E5DD12B740(v8 + 8);
    sub_1E5DD12B740(v8 + 14);
    sub_1E5DD101F30((__int64)v8 + 72);
    sub_1E5DD101F30((__int64)(v8 + 6));
    sub_1E5DD101AA0((LPVOID *)(v1[14] + 1984LL));
    sub_1E5DD101F30(v1[14] + 1984LL);
    v9 = sub_1E5DD101E70(9);
    v10 = sub_1E5DD101F40((void *)(v1[14] + 1984LL), v9, 0);
    if ( v10
      || (v10 = sub_1E5DD1021D0((_QWORD *)(v1[14] + 1984LL))) != 0
      || (sub_1E5DD101AA0((LPVOID *)(v1[14] + 2008LL)),
          sub_1E5DD101F30(v1[14] + 2008LL),
          v11 = sub_1E5DD101E70(10),
          (v10 = sub_1E5DD101F40((void *)(v1[14] + 2008LL), v11, 0)) != 0)
      || (v10 = sub_1E5DD1021D0((_QWORD *)(v1[14] + 2008LL))) != 0 )
    {
      sub_1E5DD159AC0(
        (_DWORD)v1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        1133,
        (__int64)"mbedtls_ssl_reset_checksum",
        v10);
      return v10;
    }
    else
    {
      *(_WORD *)(v1[14] + 62LL) = *(_WORD *)(*v1 + 18LL);
      if ( *(_BYTE *)(*v1 + 9LL) == 1 )
      {
        *(_QWORD *)(v1[14] + 1928LL) = v1[16];
        if ( *(_BYTE *)(*v1 + 8LL) )
          v12 = 2;
        else
          v12 = 0;
        *(_BYTE *)(v1[14] + 13LL) = v12;
        sub_1E5DD1428C0(v1, 0);
      }
      v13 = *(_DWORD **)(*v1 + 248LL);
      if ( v13 )
      {
        v14 = 0;
        if ( *v13 )
        {
          do
            ++v14;
          while ( v13[v14] );
        }
        v15 = (void *)sub_1E5DD0C5850(v14 + 1);
        if ( !v15 )
          return 4294934784LL;
        for ( i = 0; i < v14; ++i )
        {
          v17 = 0;
          v18 = 5;
          while ( v18 != v13[i] )
          {
            ++v17;
            v18 = dword_1E5DD218194[3 * v17];
            if ( !v18 )
              goto LABEL_34;
          }
          v20 = word_1E5DD218190[6 * v17];
          if ( !v20 )
          {
LABEL_34:
            sub_1E5DD0C58E0(v15);
            return 4294943104LL;
          }
          *((_WORD *)v15 + i) = v20;
        }
        *((_WORD *)v15 + v14) = 0;
        *(_QWORD *)(v1[14] + 104LL) = v15;
        *(_BYTE *)(v1[14] + 14LL) = 1;
      }
      else
      {
        *(_QWORD *)(v1[14] + 104LL) = *(_QWORD *)(*v1 + 256LL);
        *(_BYTE *)(v1[14] + 14LL) = 0;
      }
      v21 = *v1;
      if ( *(_DWORD *)(*v1 + 4LL) == 771 && *(_DWORD *)v21 == 771 && (v22 = *(_DWORD **)(v21 + 232)) != nullptr )
      {
        v23 = *v22;
        v24 = 0;
        v25 = v22;
        if ( !*v22 )
          return 4294943104LL;
        do
        {
          switch ( v23 )
          {
            case 3:
            case 5:
            case 8:
            case 9:
            case 10:
            case 11:
              v24 += 4LL;
              if ( v24 > 0xFFFE )
                return 4294943104LL;
              break;
            default:
              break;
          }
          v23 = v25[1];
          ++v25;
        }
        while ( v23 );
        if ( v24 >= 2 )
        {
          *(_QWORD *)(v1[14] + 112LL) = sub_1E5DD0C5850(1);
          v26 = *(__int16 **)(v1[14] + 112LL);
          if ( !v26 )
            return 4294934784LL;
          v27 = *v22;
          if ( *v22 )
          {
            do
            {
              switch ( v27 )
              {
                case 3:
                  v28 = 259;
                  v29 = 257;
                  goto LABEL_59;
                case 5:
                  v28 = 515;
                  v29 = 513;
                  goto LABEL_59;
                case 8:
                  v28 = 771;
                  v29 = 769;
                  goto LABEL_59;
                case 9:
                  v28 = 1027;
                  v29 = 1025;
                  goto LABEL_59;
                case 10:
                  v28 = 1283;
                  v29 = 1281;
                  goto LABEL_59;
                case 11:
                  v28 = 1539;
                  v29 = 1537;
LABEL_59:
                  *v26 = v28;
                  v26[1] = v29;
                  v26 += 2;
                  break;
                default:
                  break;
              }
              v27 = v22[1];
              ++v22;
            }
            while ( v27 );
            v1 = a1;
          }
          *v26 = 0;
          *(_BYTE *)(v1[14] + 15LL) = 1;
          return 0;
        }
        else
        {
          return 4294943104LL;
        }
      }
      else
      {
        *(_BYTE *)(v1[14] + 15LL) = 0;
        return 0;
      }
    }
  }
  else
  {
    sub_1E5DD1599B0(
      (_DWORD)v1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      1096,
      "alloc() of ssl sub-contexts failed");
    sub_1E5DD0C58E0((LPVOID)v1[14]);
    v30 = (void *)v1[18];
    v1[14] = 0;
    sub_1E5DD0C58E0(v30);
    v31 = (void *)v1[13];
    v1[18] = 0;
    sub_1E5DD0C58E0(v31);
    v1[13] = 0;
    return 4294934784LL;
  }
}

