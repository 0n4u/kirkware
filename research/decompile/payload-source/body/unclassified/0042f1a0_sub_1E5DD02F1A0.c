// RVA 0x42f1a0  size 2100 B  kind function
// class -
// symbol sub_1E5DD02F1A0  category unclassified
// body is Hex-Rays output, unmodified: 0042f1a0.c
// RVA 0x42F1A0  EA 0x1E5DD02F1A0  size 2100
// name sub_1E5DD02F1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02F1A0(__int64 a1, int a2, unsigned __int8 **a3, __int16 a4)
{
  bool v4; // r13
  bool v5; // r12
  unsigned int v9; // ebx
  __int64 result; // rax
  char *v11; // r14
  const char *v12; // rsi
  unsigned __int8 *v13; // rcx
  unsigned __int8 **v14; // rax
  unsigned __int8 *v15; // rcx
  unsigned __int8 **v16; // rcx
  size_t v17; // rbx
  unsigned __int8 *v18; // rax
  __int64 v19; // rdx
  size_t v20; // rcx
  int v21; // ebx
  int v22; // r9d
  const char *v23; // r12
  bool v24; // bl
  _BYTE *v25; // rcx
  const char *v26; // rbp
  _BYTE *v27; // r9
  __int64 v28; // rbx
  unsigned __int8 *v29; // rax
  unsigned __int8 **v30; // rax
  __int64 v31; // rdx
  unsigned __int8 **v32; // rbx
  const char *v33; // rax
  _BYTE *v34; // rcx
  __int64 v35; // rbx
  const char *v37; // rbp
  const char *v38; // rsi
  const char *v39; // rcx
  const char *v40; // rax
  const char *v41; // rcx
  const char *v42; // rax
  const char *v43; // rax
  const char *v44; // r13
  const char *v45; // rdi
  const char *v46; // r9
  const char *v47; // r8
  const char *v48; // rbx
  const char *v49; // r11
  const char *v50; // r10
  const char *v51; // rdx
  const char *v52; // rcx
  const char *v53; // rax
  __int16 v54; // [rsp+20h] [rbp-128h]
  bool v55; // [rsp+80h] [rbp-C8h]
  bool v56; // [rsp+80h] [rbp-C8h]
  bool v57; // [rsp+81h] [rbp-C7h]
  const char *v59; // [rsp+88h] [rbp-C0h]
  const char *v60; // [rsp+88h] [rbp-C0h]
  bool v61; // [rsp+90h] [rbp-B8h]
  const char *v62; // [rsp+90h] [rbp-B8h]
  bool v63; // [rsp+98h] [rbp-B0h]
  const char *v64; // [rsp+98h] [rbp-B0h]
  const char *v65; // [rsp+A0h] [rbp-A8h] BYREF
  const char *v66; // [rsp+A8h] [rbp-A0h] BYREF
  _QWORD v67[4]; // [rsp+B0h] [rbp-98h] BYREF
  char v68[8]; // [rsp+D0h] [rbp-78h] BYREF
  char v69[48]; // [rsp+D8h] [rbp-70h] BYREF

  v4 = 0;
  v61 = 0;
  v5 = (a4 & 0x40) != 0;
  v55 = 0;
  v63 = (a4 & 0x80) != 0;
  v9 = 9;
  if ( !a1 )
    return 1;
  if ( !a3 )
    return 2;
  v11 = nullptr;
  *a3 = nullptr;
  switch ( a2 )
  {
    case 0:
      v23 = *(const char **)(a1 + 48);
      v59 = *(const char **)(a1 + 24);
      v24 = *(_QWORD *)(a1 + 72) || *(_BYTE *)(a1 + 83) && (a4 & 0x4000) != 0;
      v25 = *(_BYTE **)(a1 + 64);
      v56 = v24;
      v57 = v25 && *v25 || *(_BYTE *)(a1 + 82) && (a4 & 0x4000) != 0;
      if ( *(_QWORD *)a1 && sub_1E5DCFE83B0("file", *(_BYTE **)a1) )
      {
        v26 = byte_1E5DD243C45;
        v27 = byte_1E5DD243C45;
        if ( *(_QWORD *)(a1 + 72) )
          v27 = *(_BYTE **)(a1 + 72);
        if ( v24 )
          v26 = "#";
        v28 = sub_1E5DCFE99D0((__int64)"file://%s%s%s", *(_QWORD *)(a1 + 56), v26, v27);
LABEL_145:
        if ( !v28 )
          return 7;
        *a3 = (unsigned __int8 *)v28;
        return 0;
      }
      if ( !*(_QWORD *)(a1 + 32) )
        return 14;
      v29 = *(unsigned __int8 **)a1;
      v62 = *(const char **)a1;
      if ( !*(_QWORD *)a1 )
      {
        if ( (a4 & 4) == 0 )
          return 10;
        v29 = "https";
        v62 = "https";
      }
      v30 = sub_1E5DCFF3000(v29);
      v32 = v30;
      if ( v23 )
      {
        if ( !v30 )
          goto LABEL_97;
        if ( *((_DWORD *)v30 + 36) == *(unsigned __int16 *)(a1 + 80) && (a4 & 2) != 0 )
          v23 = nullptr;
      }
      else if ( (a4 & 1) != 0 )
      {
        if ( !v30 )
          goto LABEL_97;
        sub_1E5DCFE9AA0(v68, 7, "%u", *((_DWORD *)v30 + 36));
        v23 = v68;
      }
      else if ( !v30 )
      {
        goto LABEL_97;
      }
      v33 = v59;
      if ( (*((_DWORD *)v32 + 39) & 0x400) == 0 )
        v33 = nullptr;
      v59 = v33;
LABEL_97:
      v34 = *(_BYTE **)(a1 + 32);
      if ( *v34 == 91 )
      {
        if ( *(_QWORD *)(a1 + 40) )
        {
          v35 = -1;
          while ( v34[++v35] != 0 )
            ;
          sub_1E5DCFE85A0(v67, 8000000);
          if ( (unsigned int)sub_1E5DCFE8520(
                               (__int64)v67,
                               (__int64)"%.*s%%25%s]",
                               (int)v35 - 1,
                               *(const char **)(a1 + 32),
                               *(const char **)(a1 + 40)) )
            return 7;
          v11 = (char *)sub_1E5DCC0EAB0((__int64)v67);
        }
      }
      else if ( v63 )
      {
        v11 = (char *)sub_1E5DCFE6040(0, *(unsigned __int8 **)(a1 + 32), 0);
        if ( !v11 )
          return 7;
      }
      else if ( (a4 & 0x1000) != 0 )
      {
        if ( !(unsigned __int8)sub_1E5DD0348A0(v34, v31) )
          return 30;
      }
      else if ( (a4 & 0x2000) != 0
             && (unsigned __int8)sub_1E5DD0348A0(v34, v31)
             && !(unsigned int)sub_1E5DD16BE50("xn--", *(const char **)(a1 + 32), 4) )
      {
        return 30;
      }
      if ( a4 < 0 && *(_BYTE *)(a1 + 84) )
        v69[0] = 0;
      else
        sub_1E5DCFE9AA0(v69, 45, "%s://", v62);
      v37 = byte_1E5DD243C45;
      v38 = "/";
      v39 = byte_1E5DD243C45;
      if ( *(_QWORD *)(a1 + 72) )
        v39 = *(const char **)(a1 + 72);
      v40 = *(const char **)(a1 + 64);
      v65 = v39;
      v41 = byte_1E5DD243C45;
      if ( v40 )
        v41 = v40;
      v42 = *(const char **)(a1 + 56);
      v66 = v41;
      if ( v42 )
        v38 = v42;
      if ( v11 )
        v64 = v11;
      else
        v64 = *(const char **)(a1 + 32);
      v43 = *(const char **)(a1 + 8);
      v44 = v59;
      if ( v43 || *(_QWORD *)(a1 + 16) || v59 )
      {
        v45 = *(const char **)(a1 + 16);
        v46 = "@";
        v60 = v45;
        if ( v45 )
        {
LABEL_132:
          v47 = byte_1E5DD243C45;
          v48 = byte_1E5DD243C45;
          v49 = byte_1E5DD243C45;
          if ( v43 )
            v47 = v43;
          v50 = byte_1E5DD243C45;
          v51 = byte_1E5DD243C45;
          v52 = byte_1E5DD243C45;
          if ( v56 )
            v48 = "#";
          if ( v57 )
            v49 = "?";
          if ( v23 )
          {
            v51 = ":";
            v50 = v23;
          }
          v53 = byte_1E5DD243C45;
          if ( v44 )
          {
            v52 = v44;
            v53 = ";";
          }
          if ( v45 )
            v37 = ":";
          v28 = sub_1E5DCFE99D0(
                  (__int64)"%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",
                  v69,
                  v47,
                  v37,
                  v60,
                  v53,
                  v52,
                  v46,
                  v64,
                  v51,
                  v50,
                  v38,
                  v49,
                  v66,
                  v48,
                  v65);
          off_1E5DD2F6DA0(v11);
          goto LABEL_145;
        }
      }
      else
      {
        v45 = *(const char **)(a1 + 16);
        v46 = byte_1E5DD243C45;
      }
      v60 = byte_1E5DD243C45;
      goto LABEL_132;
    case 1:
      v12 = *(const char **)a1;
      v5 = 0;
      v9 = 10;
      if ( (a4 & 0x8000) == 0 || !*(_BYTE *)(a1 + 84) )
        goto LABEL_14;
      return 10;
    case 2:
      v12 = *(const char **)(a1 + 8);
      v9 = 11;
      goto LABEL_14;
    case 3:
      v12 = *(const char **)(a1 + 16);
      v9 = 12;
      goto LABEL_14;
    case 4:
      v12 = *(const char **)(a1 + 24);
      v9 = 13;
      goto LABEL_14;
    case 5:
      v12 = *(const char **)(a1 + 32);
      v61 = (a4 & 0x1000) != 0;
      v4 = (a4 & 0x2000) != 0;
      v9 = 14;
      goto LABEL_14;
    case 6:
      v12 = *(const char **)(a1 + 48);
      v5 = 0;
      v9 = 15;
      if ( !v12 )
      {
        if ( (a4 & 1) != 0 )
        {
          v13 = *(unsigned __int8 **)a1;
          if ( *(_QWORD *)a1 )
          {
            v14 = sub_1E5DCFF3000(v13);
            if ( v14 )
            {
              sub_1E5DCFE9AA0(v68, 7, "%u", *((_DWORD *)v14 + 36));
              v12 = v68;
              goto LABEL_37;
            }
          }
        }
        return v9;
      }
      v15 = *(unsigned __int8 **)a1;
      if ( *(_QWORD *)a1 )
      {
        v16 = sub_1E5DCFF3000(v15);
        if ( v16 )
        {
          if ( *((_DWORD *)v16 + 36) == *(unsigned __int16 *)(a1 + 80) && (a4 & 2) != 0 )
            return v9;
        }
      }
LABEL_37:
      v17 = -1;
      do
        ++v17;
      while ( v12[v17] );
      v18 = sub_1E5DCFE9670(v12, v17);
      *a3 = v18;
      if ( !v18 )
        return 7;
      if ( v55 && v17 )
      {
        v20 = v17;
        do
        {
          if ( *v18 == 43 )
            *v18 = 32;
          ++v18;
          --v20;
        }
        while ( v20 );
      }
      if ( v5 )
      {
        v21 = sub_1E5DCFE5F00(*a3, 0, (LPVOID *)&v66, &v65, 3);
        off_1E5DD2F6DA0(*a3);
        if ( v21 )
        {
          *a3 = nullptr;
          return 6;
        }
        LODWORD(v17) = (_DWORD)v65;
        *a3 = (unsigned __int8 *)v66;
      }
      if ( v63 )
      {
        sub_1E5DCFE85A0(v67, 8000000);
        LOBYTE(v22) = 1;
        LOBYTE(v54) = a2 == 8;
        result = sub_1E5DD031620((unsigned int)v67, (unsigned int)*a3, v17, v22, v54);
        if ( !(_DWORD)result )
        {
          off_1E5DD2F6DA0(*a3);
          *a3 = (unsigned __int8 *)sub_1E5DCC0EAB0((__int64)v67);
          return 0;
        }
      }
      else if ( v61 )
      {
        if ( (unsigned __int8)sub_1E5DD0348A0(*(_QWORD *)(a1 + 32), v19) )
          return 0;
        else
          return 30;
      }
      else if ( v4 && (unsigned __int8)sub_1E5DD0348A0(*(_QWORD *)(a1 + 32), v19) )
      {
        if ( !(unsigned int)sub_1E5DD16BE50("xn--", *(const char **)(a1 + 32), 4) )
          LODWORD(v11) = 30;
        return (unsigned int)v11;
      }
      else
      {
        return 0;
      }
      return result;
    case 7:
      v12 = *(const char **)(a1 + 56);
      if ( !v12 )
        v12 = "/";
      goto LABEL_37;
    case 8:
      v12 = *(const char **)(a1 + 64);
      v9 = 16;
      v55 = (a4 & 0x40) != 0;
      if ( !v12 || !*v12 && (a4 & 0x4000) == 0 )
        return v9;
      goto LABEL_37;
    case 9:
      v12 = *(const char **)(a1 + 72);
      v9 = 17;
      if ( v12 )
        goto LABEL_37;
      if ( !*(_BYTE *)(a1 + 83) || (a4 & 0x4000) == 0 )
        return v9;
      v12 = byte_1E5DD243C45;
      goto LABEL_37;
    case 10:
      v12 = *(const char **)(a1 + 40);
      v9 = 18;
LABEL_14:
      if ( !v12 )
        return v9;
      goto LABEL_37;
    default:
      return v9;
  }
}

