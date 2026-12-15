// RVA 0x3f3b00  size 2454 B  kind function
// class -
// symbol sub_1E5DCFF3B00  category unclassified
// body is Hex-Rays output, unmodified: 003f3b00.c
// RVA 0x3F3B00  EA 0x1E5DCFF3B00  size 2454
// name sub_1E5DCFF3B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF3B00(__int64 a1, __int64 *a2, _BYTE *a3)
{
  char v3; // r12
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  int v17; // r9d
  unsigned int v18; // eax
  const char *v19; // rcx
  const char *v20; // r14
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 result; // rax
  char v24; // cl
  __int64 v25; // rax
  __int64 (__fastcall *v26)(__int64, __int64); // r8
  int v27; // r8d
  const char *v28; // r9
  unsigned __int8 *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rax
  bool v33; // al
  bool v34; // zf
  bool v35; // al
  bool v36; // al
  __int64 v37; // r8
  __int64 v38; // rdx
  char v39; // al
  __int64 v40; // rdi
  void *v41; // rcx
  char v42; // al
  void *v43; // rcx
  void *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  __int128 v47; // xmm0
  int v48; // eax
  void *v49; // rcx
  const char *v50; // r9
  const char *v51; // r8
  int v52; // eax
  __int64 v53; // rdi
  const char *v54; // rdx
  _BYTE v55[8]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v56[3]; // [rsp+38h] [rbp-60h] BYREF
  bool v57; // [rsp+50h] [rbp-48h]
  bool v58; // [rsp+51h] [rbp-47h]
  bool v59; // [rsp+52h] [rbp-46h]
  int v60; // [rsp+53h] [rbp-45h]
  char v61; // [rsp+57h] [rbp-41h]

  v3 = 0;
  *a3 = 0;
  *a2 = 0;
  if ( !*(_QWORD *)(a1 + 4544) )
  {
    LODWORD(v7) = 3;
    return (unsigned int)v7;
  }
  v8 = sub_1E5DCFF38D0(a1);
  v9 = v8;
  if ( !v8 )
    goto LABEL_4;
  *a2 = v8;
  LODWORD(v7) = sub_1E5DCFF57B0(a1, v8);
  if ( (_DWORD)v7 )
    return (unsigned int)v7;
  v10 = *(_QWORD *)(a1 + 2288);
  if ( v10 )
  {
    v11 = off_1E5DD2F6DB0(v10);
    *(_QWORD *)(v9 + 504) = v11;
    if ( !v11 )
      goto LABEL_4;
  }
  v12 = *(_QWORD *)(a1 + 2240);
  if ( v12 )
  {
    v13 = off_1E5DD2F6DB0(v12);
    *(_QWORD *)(v9 + 512) = v13;
    if ( !v13 )
      goto LABEL_4;
  }
  v14 = *(_QWORD *)(a1 + 2248);
  if ( !v14 )
    goto LABEL_13;
  v15 = off_1E5DD2F6DB0(v14);
  *(_QWORD *)(v9 + 1968) = v15;
  if ( !v15 )
  {
LABEL_4:
    LODWORD(v7) = 27;
    return (unsigned int)v7;
  }
  *(_BYTE *)(v9 + 978) = *(_BYTE *)(a1 + 2668);
LABEL_13:
  LODWORD(v7) = sub_1E5DCFF44A0(a1, v9);
  if ( (_DWORD)v7 )
    return (unsigned int)v7;
  if ( (*(_BYTE *)(*(_QWORD *)(v9 + 1000) + 156LL) & 1) != 0 && *(_BYTE *)(v9 + 952) )
    *(_BYTE *)(v9 + 955) = 1;
  v16 = *(unsigned __int16 *)(a1 + 2604);
  if ( (_WORD)v16 )
  {
    if ( *(_BYTE *)(a1 + 4956) )
    {
      v17 = *(unsigned __int16 *)(a1 + 2604);
      *(_DWORD *)(v9 + 1996) = v16;
      sub_1E5DCFE9AA0(v56, 16, "%d", v17);
      if ( (unsigned int)sub_1E5DD02F9E0(*(_QWORD *)(a1 + 4472), 6, v56) )
        goto LABEL_4;
    }
  }
  v18 = sub_1E5DCFF4910(a1, v9);
  v7 = v18;
  if ( v18 )
    return (unsigned int)v7;
  v19 = "anonymous";
  v20 = "ftp@example.com";
  if ( (*(_BYTE *)(*(_QWORD *)(v9 + 992) + 156LL) & 0x20) == 0 || *(_QWORD *)(a1 + 4904) != v18 )
  {
    v19 = byte_1E5DD243C45;
    v20 = byte_1E5DD243C45;
  }
  if ( *(_QWORD *)(v9 + 480) == v18 )
  {
    v21 = off_1E5DD2F6DB0(v19);
    *(_QWORD *)(v9 + 480) = v21;
    if ( !v21 )
      goto LABEL_4;
  }
  if ( *(_QWORD *)(v9 + 488) == v7 )
  {
    v22 = off_1E5DD2F6DB0(v20);
    *(_QWORD *)(v9 + 488) = v22;
    if ( !v22 )
      LODWORD(v7) = 27;
  }
  if ( (_DWORD)v7 )
    return (unsigned int)v7;
  LODWORD(v7) = sub_1E5DCFF4E60(a1, v9, *(_QWORD *)(a1 + 1296));
  if ( (_DWORD)v7 )
    return (unsigned int)v7;
  if ( !*(_BYTE *)(v9 + 952) || (result = sub_1E5DD034890(v9 + 224), !(_DWORD)result) )
  {
    if ( !*(_BYTE *)(v9 + 953) || (result = sub_1E5DD034890(v9 + 168), !(_DWORD)result) )
    {
      if ( *(_BYTE *)(v9 + 960) )
      {
        result = sub_1E5DD034890(v9 + 136);
        if ( (_DWORD)result )
          return result;
        if ( *(_BYTE *)(v9 + 960) && sub_1E5DCFE83B0(*(_BYTE **)(v9 + 152), *(_BYTE **)(v9 + 104)) )
          *(_BYTE *)(v9 + 960) = 0;
      }
      v24 = *(_BYTE *)(v9 + 961);
      if ( v24 && *(_DWORD *)(v9 + 2000) == *(_DWORD *)(v9 + 1996) )
      {
        *(_BYTE *)(v9 + 961) = 0;
        v24 = 0;
      }
      if ( (*(_BYTE *)(v9 + 960) || v24) && *(_BYTE *)(v9 + 952) )
        *(_BYTE *)(v9 + 955) = 1;
      v25 = *(_QWORD *)(v9 + 992);
      v26 = *(__int64 (__fastcall **)(__int64, __int64))(v25 + 8);
      if ( v26 )
      {
        LODWORD(v7) = v26(a1, v9);
        if ( (_DWORD)v7 )
          return (unsigned int)v7;
        v25 = *(_QWORD *)(v9 + 992);
      }
      v27 = *(_DWORD *)(v9 + 372);
      if ( v27 < 0 )
      {
        v27 = *(_DWORD *)(v25 + 144);
        *(_DWORD *)(v9 + 372) = v27;
      }
      if ( !*(_BYTE *)(v9 + 952) || *(_BYTE *)(v9 + 955) )
      {
        v27 = *(_DWORD *)(v9 + 1996);
        if ( *(_BYTE *)(v9 + 960) )
          v28 = *(const char **)(v9 + 152);
        else
          v28 = *(const char **)(v9 + 104);
      }
      else
      {
        v28 = *(const char **)(v9 + 240);
      }
      v29 = (unsigned __int8 *)sub_1E5DCFE99D0((__int64)"%u/%d/%s", *(_DWORD *)(v9 + 2004), v27, v28);
      *(_QWORD *)(v9 + 56) = v29;
      if ( !v29 )
      {
        LODWORD(v7) = 27;
        return (unsigned int)v7;
      }
      v30 = -1;
      do
        ++v30;
      while ( v29[v30] );
      *(_QWORD *)(v9 + 64) = v30 + 1;
      sub_1E5DCFE82D0((__int64)v29, v29, v30);
      v31 = *(_QWORD *)(v9 + 992);
      if ( (*(_BYTE *)(v31 + 156) & 0x10) != 0 )
      {
        *(_QWORD *)(a1 + 5176) = *(_QWORD *)v31;
        *(_DWORD *)(a1 + 5184) = *(_DWORD *)(*(_QWORD *)(v9 + 992) + 148LL) & 0x3FFFFFF;
        LODWORD(v7) = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v9 + 992) + 40LL))(a1, v55);
        if ( !(_DWORD)v7 )
        {
          sub_1E5DCFF9A50(a1, v9);
          LODWORD(v7) = sub_1E5DCFFFB70(a1, v9);
          if ( (_DWORD)v7 )
            return (unsigned int)v7;
          LODWORD(v7) = sub_1E5DCFF61A0(a1);
          if ( (_DWORD)v7 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(v9 + 992) + 24LL))(a1, (unsigned int)v7, 0);
            return (unsigned int)v7;
          }
          sub_1E5DD0337A0(a1);
        }
        sub_1E5DCFF31A0((_BYTE *)a1, v9);
        return (unsigned int)v7;
      }
      *(_QWORD *)(v9 + 584) = sub_1E5DD001E00;
      *(_QWORD *)(v9 + 600) = sub_1E5DD001E70;
      *(_QWORD *)(v9 + 592) = sub_1E5DD001E00;
      *(_QWORD *)(v9 + 608) = sub_1E5DD001E70;
      *(_BYTE *)(v9 + 975) = *(_BYTE *)(a1 + 2661);
      LODWORD(v7) = sub_1E5DCFEC930((_QWORD *)a1);
      if ( (_DWORD)v7 )
        return (unsigned int)v7;
      sub_1E5DD000AF0(a1);
      if ( (!*(_BYTE *)(a1 + 2651) || *(_DWORD *)(a1 + 3252) != (_DWORD)v7) && !*(_BYTE *)(a1 + 2618) )
      {
        v33 = (v32 = *(_QWORD *)(v9 + 992),
               v56[0] = 0,
               v60 = 0,
               v61 = 0,
               v56[1] = a1,
               v56[2] = v9,
               (*(_BYTE *)(v32 + 148) & 3) != 0)
           && (!*(_BYTE *)(v9 + 965) || !*(_BYTE *)(v9 + 957))
           && (unsigned __int8)sub_1E5DCFFA700(*(_QWORD *)(a1 + 232))
           && *(_BYTE *)(a1 + 4944) >= 3u;
        v34 = (*(_BYTE *)(a1 + 3352) & 8) == 0;
        v57 = v33;
        v35 = !v34 && (*(_BYTE *)(*(_QWORD *)(v9 + 992) + 148LL) & 3) != 0;
        v58 = v35;
        v36 = *(_BYTE *)(v9 + 954)
           && (*(_BYTE *)(a1 + 3368) & 8) != 0
           && (*(_BYTE *)(*(_QWORD *)(v9 + 992) + 148LL) & 3) != 0;
        v37 = *(_QWORD *)(v9 + 64);
        v38 = *(_QWORD *)(v9 + 56);
        v59 = v36;
        v39 = sub_1E5DD0006D0(a1, v38, v37, (unsigned int)sub_1E5DCFF6320, (__int64)sub_1E5DCFF6AB0, (__int64)v56);
        v40 = v56[0];
        v3 = v60;
        if ( v39 )
        {
          if ( *(_QWORD *)(v9 + 480) )
          {
            off_1E5DD2F6DA0(*(LPVOID *)(v56[0] + 480LL));
            v41 = *(void **)(v40 + 488);
            *(_QWORD *)(v40 + 480) = 0;
            off_1E5DD2F6DA0(v41);
            *(_QWORD *)(v40 + 488) = 0;
            *(_QWORD *)(v40 + 480) = *(_QWORD *)(v9 + 480);
            *(_QWORD *)(v40 + 488) = *(_QWORD *)(v9 + 488);
            *(_QWORD *)(v9 + 480) = 0;
            *(_QWORD *)(v9 + 488) = 0;
          }
          v42 = *(_BYTE *)(v9 + 954);
          *(_BYTE *)(v40 + 954) = v42;
          if ( v42 )
          {
            off_1E5DD2F6DA0(*(LPVOID *)(v40 + 264));
            v43 = *(void **)(v40 + 208);
            *(_QWORD *)(v40 + 264) = 0;
            off_1E5DD2F6DA0(v43);
            v44 = *(void **)(v40 + 272);
            *(_QWORD *)(v40 + 208) = 0;
            off_1E5DD2F6DA0(v44);
            v45 = *(void **)(v40 + 216);
            *(_QWORD *)(v40 + 272) = 0;
            off_1E5DD2F6DA0(v45);
            *(_QWORD *)(v40 + 216) = 0;
            *(_QWORD *)(v40 + 264) = *(_QWORD *)(v9 + 264);
            *(_QWORD *)(v40 + 208) = *(_QWORD *)(v9 + 208);
            *(_QWORD *)(v40 + 272) = *(_QWORD *)(v9 + 272);
            *(_QWORD *)(v40 + 216) = *(_QWORD *)(v9 + 216);
            *(_QWORD *)(v9 + 264) = 0;
            *(_QWORD *)(v9 + 208) = 0;
            *(_QWORD *)(v9 + 272) = 0;
            *(_QWORD *)(v9 + 216) = 0;
          }
          off_1E5DD2F6DA0(*(LPVOID *)(v40 + 88));
          v46 = *(void **)(v40 + 136);
          *(_QWORD *)(v40 + 88) = 0;
          off_1E5DD2F6DA0(v46);
          *(_QWORD *)(v40 + 136) = 0;
          *(_OWORD *)(v40 + 88) = *(_OWORD *)(v9 + 88);
          *(_OWORD *)(v40 + 104) = *(_OWORD *)(v9 + 104);
          *(_QWORD *)(v9 + 88) = 0;
          v47 = *(_OWORD *)(v9 + 136);
          *(_QWORD *)(v9 + 96) = 0;
          *(_OWORD *)(v40 + 136) = v47;
          *(_OWORD *)(v40 + 152) = *(_OWORD *)(v9 + 152);
          v48 = *(_DWORD *)(v9 + 2000);
          *(_QWORD *)(v9 + 136) = 0;
          v49 = *(void **)(v40 + 120);
          *(_DWORD *)(v40 + 2000) = v48;
          *(_DWORD *)(v40 + 1996) = *(_DWORD *)(v9 + 1996);
          off_1E5DD2F6DA0(v49);
          *(_QWORD *)(v40 + 120) = 0;
          *(_QWORD *)(v40 + 120) = *(_QWORD *)(v9 + 120);
          *(_QWORD *)(v9 + 120) = 0;
          *(_BYTE *)(v40 + 958) = 1;
          sub_1E5DCFF29D0(a1, v9);
          *a2 = v40;
          v9 = v40;
          if ( *(_QWORD *)(v40 + 184) )
          {
            v50 = *(const char **)(v40 + 192);
          }
          else if ( *(_QWORD *)(v40 + 240) )
          {
            v50 = *(const char **)(v40 + 248);
          }
          else
          {
            v50 = *(const char **)(v40 + 112);
          }
          v51 = "host";
          if ( *(_BYTE *)(v40 + 956) )
            v51 = "proxy";
          sub_1E5DCFE9190(a1, "Re-using existing connection with %s %s", v51, v50);
          goto LABEL_119;
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 992) + 156LL) & 0x100) != 0 && *(_BYTE *)(a1 + 2662) )
        *(_BYTE *)(v9 + 976) = 1;
      if ( !v3 )
      {
        v52 = sub_1E5DCFFFD90(a1, v9) - 1;
        if ( v52 )
        {
          if ( v52 != 1 )
            goto LABEL_111;
          v53 = *(_QWORD *)(a1 + 2560);
          v54 = "Allowing DoH to override max connection limit";
          if ( v53 < 0 )
            v54 = "No connections available in cache";
          sub_1E5DCFE9190(a1, v54);
          if ( v53 >= 0 )
          {
LABEL_111:
            LODWORD(v7) = sub_1E5DCFEC820(a1, v9);
            if ( (_DWORD)v7 )
              return (unsigned int)v7;
            sub_1E5DCFF9A50(a1, v9);
            LODWORD(v7) = sub_1E5DCFFFB70(a1, v9);
            if ( (_DWORD)v7 )
              return (unsigned int)v7;
            if ( (*(_BYTE *)(a1 + 3356) & 8) != 0 && *(_BYTE *)(a1 + 3364) )
            {
              sub_1E5DCFE9190(a1, "NTLM picked AND auth done set, clear picked");
              *(_DWORD *)(a1 + 3356) = 0;
              *(_BYTE *)(a1 + 3364) = v7;
            }
            if ( (*(_BYTE *)(a1 + 3372) & 8) != 0 && *(_BYTE *)(a1 + 3380) )
            {
              sub_1E5DCFE9190(a1, "NTLM-proxy picked AND auth done set, clear picked");
              *(_DWORD *)(a1 + 3372) = 0;
              *(_BYTE *)(a1 + 3380) = 0;
            }
LABEL_119:
            sub_1E5DCFF31A0((_BYTE *)a1, v9);
            LODWORD(v7) = sub_1E5DCFF61A0(a1);
            if ( !(_DWORD)v7 )
            {
              if ( *(_BYTE *)(v9 + 958) )
              {
                *a3 = 0;
              }
              else
              {
                LODWORD(v7) = sub_1E5DCFF5F50(a1, v9, a3);
                if ( (_DWORD)v7 )
                  return (unsigned int)v7;
              }
              *(_QWORD *)(a1 + 5176) = **(_QWORD **)(v9 + 992);
              *(_DWORD *)(a1 + 5184) = *(_DWORD *)(*(_QWORD *)(v9 + 992) + 148LL) & 0x3FFFFFF;
              *(_BYTE *)(a1 + 5213) = *(_BYTE *)(v9 + 956);
              LODWORD(v7) = sub_1E5DD0029D0(a1);
            }
            return (unsigned int)v7;
          }
        }
        else
        {
          sub_1E5DCFE9190(a1, "No more connections allowed to host");
        }
      }
      sub_1E5DCFE9190(a1, "No connections available.");
      sub_1E5DCFF29D0(a1, v9);
      *a2 = 0;
      LODWORD(v7) = 89;
      return (unsigned int)v7;
    }
  }
  return result;
}

