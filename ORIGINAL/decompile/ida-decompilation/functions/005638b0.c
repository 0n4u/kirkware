// RVA 0x5638B0  EA 0x1E5DD1638B0  size 1432
// name sub_1E5DD1638B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1638B0(_BYTE **a1, unsigned __int64 *a2, __int64 a3, const char *a4)
{
  unsigned __int64 v4; // rbx
  const char *v5; // rsi
  _BYTE *v6; // rdi
  __int64 v7; // r15
  unsigned __int64 *v8; // rax
  int v9; // eax
  const char *v10; // r8
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned __int64 v14; // rbx
  _BYTE *v15; // rdi
  int v16; // eax
  unsigned __int64 v17; // rbx
  __int64 v18; // rdi
  int v19; // eax
  unsigned __int64 v20; // rbx
  __int64 v21; // rdi
  int v22; // eax
  __int64 v23; // rsi
  int v24; // eax
  int v26; // eax
  _BYTE *v27; // rdi
  unsigned __int64 v28; // rbx
  const char *v29; // rax
  int v30; // eax
  int v31; // eax
  _BYTE *v32; // rdi
  int v33; // eax
  int v34; // eax
  int v35; // esi
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r14
  unsigned __int64 v38; // rbx
  _BYTE *v39; // rdi
  int v40; // eax
  unsigned int v41; // esi
  int v42; // eax
  __int128 v43; // [rsp+B0h] [rbp-70h] BYREF
  __int128 v44; // [rsp+C0h] [rbp-60h]
  __int128 v45; // [rsp+D0h] [rbp-50h] BYREF
  __int128 v46; // [rsp+E0h] [rbp-40h]
  __int128 v47; // [rsp+F0h] [rbp-30h]
  _BYTE *v48; // [rsp+100h] [rbp-20h]
  _BYTE **v49; // [rsp+160h] [rbp+40h]
  __int64 v51; // [rsp+170h] [rbp+50h]

  v51 = a3;
  v49 = a1;
  v4 = *a2;
  v5 = a4;
  v6 = *a1;
  v7 = a3;
  v8 = a2;
  if ( !a3 )
    goto LABEL_30;
  while ( 1 )
  {
    v43 = 0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    v47 = 0;
    v9 = sub_1E5DD163E90(v7, &v43);
    if ( !v9 )
      break;
    v10 = "\n%s    <unsupported>";
    if ( v9 != -8320 )
      v10 = "\n%s    <malformed>";
    v11 = sub_1E5DCC2B4F0(v6, v4, v10, v5);
    if ( v11 < 0 || v11 >= v4 )
      return 4294956672LL;
    v4 -= v11;
    v6 += v11;
LABEL_28:
    v51 = *(_QWORD *)(v7 + 24);
    v7 = v51;
    if ( !v51 )
    {
      v8 = a2;
      a1 = v49;
LABEL_30:
      *v6 = 0;
      *v8 = v4;
      *a1 = v6;
      return 0;
    }
  }
  switch ( (int)v43 )
  {
    case 0:
      v12 = sub_1E5DCC2B4F0(v6, v4, "\n%s    otherName :", v5);
      if ( v12 < 0 || v12 >= v4 )
        return 4294956672LL;
      v4 -= v12;
      v6 += v12;
      if ( (_QWORD)v44 != 8 || **((_QWORD **)&v44 + 1) != 0x40807050501062BLL )
        goto LABEL_26;
      v13 = sub_1E5DCC2B4F0(v6, v4, "\n%s        hardware module name :", v5);
      if ( v13 < 0 )
        return 4294956672LL;
      if ( v13 >= v4 )
        return 4294956672LL;
      v14 = v4 - v13;
      v15 = &v6[v13];
      v16 = sub_1E5DCC2B4F0(v15, v14, "\n%s            hardware type          : ", v5);
      if ( v16 < 0 )
        return 4294956672LL;
      if ( v16 >= v14 )
        return 4294956672LL;
      v17 = v14 - v16;
      v18 = (__int64)&v15[v16];
      v19 = sub_1E5DD11EE00(v18, v17, (__int64)&v45);
      if ( v19 < 0 )
        return 4294956672LL;
      if ( v19 >= v17 )
        return 4294956672LL;
      v20 = v17 - v19;
      v21 = v19 + v18;
      v22 = sub_1E5DCC2B4F0(v21, v20, "\n%s            hardware serial number : ", v5);
      if ( v22 < 0 || v22 >= v20 )
        return 4294956672LL;
      v4 = v20 - v22;
      v6 = (_BYTE *)(v22 + v21);
      v23 = 0;
      if ( !(_QWORD)v47 )
        goto LABEL_25;
      while ( 1 )
      {
        v24 = sub_1E5DCC2B4F0(v6, v4, "%02X", *(unsigned __int8 *)(*((_QWORD *)&v47 + 1) + v23));
        if ( v24 < 0 || v24 >= v4 )
          return 4294956672LL;
        v4 -= v24;
        v6 += v24;
        if ( ++v23 >= (unsigned __int64)v47 )
          goto LABEL_25;
      }
    case 1:
    case 2:
      v29 = "rfc822Name";
      if ( (_DWORD)v43 == 2 )
        v29 = "dNSName";
      v26 = sub_1E5DCC2B4F0(v6, v4, "\n%s    %s : ", v5, v29);
      goto LABEL_32;
    case 4:
      v34 = sub_1E5DCC2B4F0(v6, v4, "\n%s    directoryName : ", v5);
      v35 = v34;
      v36 = v34;
      if ( v34 < 0 || v34 >= v4 )
      {
        v37 = v34;
        if ( (_DWORD)v43 == 4 )
        {
          sub_1E5DD11E110(*((_QWORD **)&v46 + 1));
          v36 = v37;
        }
        if ( v35 < 0 )
          return 4294956672LL;
      }
      if ( v36 >= v4 )
        return 4294956672LL;
      v38 = v4 - v36;
      v39 = &v6[v36];
      v40 = sub_1E5DD162310((__int64)v39, v38, (__int64)&v43 + 8);
      v41 = v40;
      if ( v40 < 0 )
      {
        if ( (_DWORD)v43 == 4 )
          sub_1E5DD11E110(*((_QWORD **)&v46 + 1));
        if ( v38 )
          *v39 = 0;
        return v41;
      }
      v6 = &v39[v40];
      v4 = v38 - v40;
      goto LABEL_25;
    case 6:
      v26 = sub_1E5DCC2B4F0(v6, v4, "\n%s    uniformResourceIdentifier : ", v5);
LABEL_32:
      if ( v26 < 0 || v26 >= v4 )
        return 4294956672LL;
      v27 = &v6[v26];
      v28 = v4 - v26;
      if ( (unsigned __int64)v44 < v28 )
      {
        sub_1E5DD16B4D0(v27, *((_QWORD *)&v44 + 1), v44);
        v6 = &v27[v44];
        v4 = v28 - v44;
LABEL_26:
        if ( (_DWORD)v43 == 4 )
          sub_1E5DD11E110(*((_QWORD **)&v46 + 1));
        goto LABEL_28;
      }
LABEL_64:
      if ( v28 )
        *v27 = 0;
      return 4294956672LL;
    case 7:
      v30 = sub_1E5DCC2B4F0(v6, v4, "\n%s    %s : ", v5, "iPAddress");
      if ( v30 < 0 || v30 >= v4 )
        return 4294956672LL;
      v27 = &v6[v30];
      v28 = v4 - v30;
      v48 = v27;
      if ( (unsigned __int64)v44 >= v28 )
        goto LABEL_64;
      if ( (_QWORD)v44 == 4 )
      {
        v31 = sub_1E5DCC2B4F0(
                v27,
                v28,
                "%u.%u.%u.%u",
                (unsigned __int8)**((_BYTE **)&v44 + 1),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 1LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 2LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 3LL));
        if ( v31 < 0 || v31 >= v28 )
          return 4294956672LL;
        v4 = v28 - v31;
        v6 = &v27[v31];
      }
      else
      {
        if ( (_QWORD)v44 != 16 )
        {
          if ( v28 )
            *v27 = 0;
          return 4294957056LL;
        }
        v32 = v48;
        v33 = sub_1E5DCC2B4F0(
                v48,
                v28,
                "%X%X:%X%X:%X%X:%X%X:%X%X:%X%X:%X%X:%X%X",
                (unsigned __int8)**((_BYTE **)&v44 + 1),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 1LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 2LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 3LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 4LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 5LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 6LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 7LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 8LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 9LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 10LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 11LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 12LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 13LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 14LL),
                *(unsigned __int8 *)(*((_QWORD *)&v44 + 1) + 15LL));
        if ( v33 < 0 || v33 >= v28 )
          return 4294956672LL;
        v7 = v51;
        v4 = v28 - v33;
        v6 = &v32[v33];
LABEL_25:
        v5 = a4;
      }
      goto LABEL_26;
    default:
      v42 = sub_1E5DCC2B4F0(v6, v4, "\n%s    <unsupported>", v5);
      if ( v42 < 0 || v42 >= v4 )
        return 4294956672LL;
      v4 -= v42;
      v6 += v42;
      goto LABEL_26;
  }
}

