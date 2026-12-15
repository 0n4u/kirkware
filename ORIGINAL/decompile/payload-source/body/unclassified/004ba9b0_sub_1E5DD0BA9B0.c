// RVA 0x4ba9b0  size 1946 B  kind function
// class -
// symbol sub_1E5DD0BA9B0  category unclassified
// body is Hex-Rays output, unmodified: 004ba9b0.c
// RVA 0x4BA9B0  EA 0x1E5DD0BA9B0  size 1946
// name sub_1E5DD0BA9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BA9B0(__int64 a1, _QWORD *a2, unsigned __int8 a3, __int64 a4)
{
  int v5; // r14d
  __int64 v8; // rbx
  unsigned __int8 v9; // di
  void **v10; // rcx
  char *v11; // rdx
  unsigned __int64 v12; // r8
  char *v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  __int64 v16; // rdx
  void **v17; // rcx
  char *v18; // rdx
  unsigned __int64 v19; // r8
  char *v20; // rax
  void *v21; // rcx
  void **v22; // rcx
  char *v23; // rdx
  unsigned __int64 v24; // r8
  char *v25; // rax
  void *v26; // rcx
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // r14
  const char *v30; // rdx
  void **v31; // rcx
  char *v32; // rdx
  unsigned __int64 v33; // r8
  char *v34; // rax
  void *v35; // rcx
  __int128 v37; // [rsp+38h] [rbp-31h] BYREF
  __int128 v38; // [rsp+48h] [rbp-21h]
  char v39[24]; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 v40; // [rsp+70h] [rbp+7h]

  v5 = a3;
  sub_1E5DD0BB150(a1);
  v8 = a1 + 3744;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 3744) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(a1 + 3820) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 3820) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  if ( !(unsigned int)sub_1E5DD0F9A80(
                        (int)a1 + 1896,
                        (unsigned int)sub_1E5DD0F8FC0,
                        (int)a1 + 1064,
                        (unsigned int)"IXSocketMbedTLS",
                        15) )
  {
    if ( (unsigned int)sub_1E5DD1375A0(a1 + 672, v5 ^ 1u, 0, 0) )
    {
      sub_1E5DCC2A700(a4, "Setting config default failed", 0x1Du);
      v9 = 0;
      goto LABEL_86;
    }
    sub_1E5DD137590(a1 + 672, sub_1E5DD0F9770, a1 + 1896);
    if ( (unsigned __int8)sub_1E5DD0BCA80(a1 + 3824) )
    {
      if ( (int)sub_1E5DD160100((LPVOID)(a1 + 2984)) < 0 )
      {
        v10 = (void **)sub_1E5DCC5F910(v39, "Cannot parse cert file '", (const void **)(a1 + 3824));
        v11 = (char *)v10[2];
        v12 = (unsigned __int64)v10[3];
        if ( v12 == (_QWORD)v11 )
        {
          v10 = sub_1E5DCF5C720(v10, 1u, 0, "'", 1u);
        }
        else
        {
          v10[2] = v11 + 1;
          v13 = (char *)v10;
          if ( v12 > 0xF )
            v13 = (char *)*v10;
          *(_WORD *)&v11[(_QWORD)v13] = 39;
        }
        v37 = *(_OWORD *)v10;
        v38 = *((_OWORD *)v10 + 1);
        v10[2] = nullptr;
        v10[3] = (void *)15;
        *(_BYTE *)v10 = 0;
        sub_1E5DCC1EB30(a4, (__int64)&v37);
        if ( *((_QWORD *)&v38 + 1) > 0xFu )
        {
          v14 = (void *)v37;
          if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) >= 0x1000 )
          {
            v14 = *(void **)(v37 - 8);
            if ( (unsigned __int64)(v37 - (_QWORD)v14 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v14, *((_QWORD *)&v38 + 1) + 40LL);
          }
          operator_delete(v14);
        }
        if ( v40 > 0xF )
        {
          v15 = *(void **)v39;
          if ( v40 + 1 >= 0x1000 )
          {
            v15 = *(void **)(*(_QWORD *)v39 - 8LL);
            if ( (unsigned __int64)(*(_QWORD *)v39 - (_QWORD)v15 - 8LL) > 0x1F )
              sub_1E5DD0C1FF4(v15, v40 + 40);
          }
LABEL_51:
          operator_delete(v15);
          v9 = 0;
          goto LABEL_86;
        }
        goto LABEL_84;
      }
      LODWORD(v16) = a1 + 3856;
      if ( *(_QWORD *)(a1 + 3880) > 0xFu )
        v16 = *(_QWORD *)(a1 + 3856);
      if ( (int)sub_1E5DD0FF880(
                  (int)a1 + 3728,
                  v16,
                  (unsigned int)byte_1E5DD243C45,
                  (unsigned int)sub_1E5DD0F9770,
                  a1 + 1896) < 0 )
      {
        v17 = (void **)sub_1E5DCC5F910(v39, "Cannot parse key file '", (const void **)(a1 + 3856));
        v18 = (char *)v17[2];
        v19 = (unsigned __int64)v17[3];
        if ( v19 == (_QWORD)v18 )
        {
          v17 = sub_1E5DCF5C720(v17, 1u, 0, "'", 1u);
        }
        else
        {
          v17[2] = v18 + 1;
          v20 = (char *)v17;
          if ( v19 > 0xF )
            v20 = (char *)*v17;
          *(_WORD *)&v18[(_QWORD)v20] = 39;
        }
        v37 = *(_OWORD *)v17;
        v38 = *((_OWORD *)v17 + 1);
        v17[2] = nullptr;
        v17[3] = (void *)15;
        *(_BYTE *)v17 = 0;
        sub_1E5DCC1EB30(a4, (__int64)&v37);
        if ( *((_QWORD *)&v38 + 1) > 0xFu )
        {
          v21 = (void *)v37;
          if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) >= 0x1000 )
          {
            v21 = *(void **)(v37 - 8);
            if ( (unsigned __int64)(v37 - (_QWORD)v21 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v21, *((_QWORD *)&v38 + 1) + 40LL);
          }
          operator_delete(v21);
        }
        if ( v40 > 0xF )
        {
          v15 = *(void **)v39;
          if ( v40 + 1 >= 0x1000 )
          {
            v15 = *(void **)(*(_QWORD *)v39 - 8LL);
            if ( (unsigned __int64)(*(_QWORD *)v39 - (_QWORD)v15 - 8LL) > 0x1F )
              sub_1E5DD0C1FF4(v15, v40 + 40);
          }
          goto LABEL_51;
        }
LABEL_84:
        v9 = 0;
        goto LABEL_86;
      }
      if ( (int)sub_1E5DD137580(a1 + 672, a1 + 2984, a1 + 3728) < 0 )
      {
        v22 = (void **)sub_1E5DCC5F910(v39, "Problem configuring cert '", (const void **)(a1 + 3824));
        v23 = (char *)v22[2];
        v24 = (unsigned __int64)v22[3];
        if ( v24 == (_QWORD)v23 )
        {
          v22 = sub_1E5DCF5C720(v22, 1u, 0, "'", 1u);
        }
        else
        {
          v22[2] = v23 + 1;
          v25 = (char *)v22;
          if ( v24 > 0xF )
            v25 = (char *)*v22;
          *(_WORD *)&v23[(_QWORD)v25] = 39;
        }
        v37 = *(_OWORD *)v22;
        v38 = *((_OWORD *)v22 + 1);
        v22[2] = nullptr;
        v22[3] = (void *)15;
        *(_BYTE *)v22 = 0;
        sub_1E5DCC1EB30(a4, (__int64)&v37);
        if ( *((_QWORD *)&v38 + 1) > 0xFu )
        {
          v26 = (void *)v37;
          if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) >= 0x1000 )
          {
            v26 = *(void **)(v37 - 8);
            if ( (unsigned __int64)(v37 - (_QWORD)v26 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v26, *((_QWORD *)&v38 + 1) + 40LL);
          }
          operator_delete(v26);
        }
        if ( v40 > 0xF )
        {
          v15 = *(void **)v39;
          if ( v40 + 1 >= 0x1000 )
          {
            v15 = *(void **)(*(_QWORD *)v39 - 8LL);
            if ( (unsigned __int64)(*(_QWORD *)v39 - (_QWORD)v15 - 8LL) > 0x1F )
              sub_1E5DD0C1FF4(v15, v40 + 40);
          }
          goto LABEL_51;
        }
        goto LABEL_84;
      }
    }
    v27 = sub_1E5DD0BCAA0(a1 + 3824);
    v28 = a1 + 672;
    if ( v27 )
    {
      sub_1E5DD137520(v28, 0);
    }
    else
    {
      sub_1E5DD137520(v28, 2);
      if ( (unsigned __int8)sub_1E5DD0BCBD0(a1 + 3824) )
      {
        if ( !(unsigned __int8)sub_1E5DD0BB210(a1, a4) )
          goto LABEL_84;
        v29 = a1 + 2240;
      }
      else if ( (unsigned __int8)sub_1E5DD0BCAF0(a1 + 3824) )
      {
        v29 = a1 + 2240;
        if ( (int)sub_1E5DD15FDE0((LPVOID)(a1 + 2240)) < 0 )
        {
          sub_1E5DCC2A700(a4, "Cannot parse CA from memory.", 0x1Cu);
          v9 = 0;
          goto LABEL_86;
        }
      }
      else
      {
        v29 = a1 + 2240;
        if ( (int)sub_1E5DD160100((LPVOID)(a1 + 2240)) < 0 )
        {
          v31 = (void **)sub_1E5DCC5F910(v39, "Cannot parse CA file '", (const void **)(a1 + 3888));
          v32 = (char *)v31[2];
          v33 = (unsigned __int64)v31[3];
          if ( v33 == (_QWORD)v32 )
          {
            v31 = sub_1E5DCF5C720(v31, 1u, 0, "'", 1u);
          }
          else
          {
            v31[2] = v32 + 1;
            v34 = (char *)v31;
            if ( v33 > 0xF )
              v34 = (char *)*v31;
            *(_WORD *)&v32[(_QWORD)v34] = 39;
          }
          v37 = *(_OWORD *)v31;
          v38 = *((_OWORD *)v31 + 1);
          v31[2] = nullptr;
          v31[3] = (void *)15;
          *(_BYTE *)v31 = 0;
          sub_1E5DCC1EB30(a4, (__int64)&v37);
          if ( *((_QWORD *)&v38 + 1) > 0xFu )
          {
            v35 = (void *)v37;
            if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) >= 0x1000 )
            {
              v35 = *(void **)(v37 - 8);
              if ( (unsigned __int64)(v37 - (_QWORD)v35 - 8) > 0x1F )
                sub_1E5DD0C1FF4(v35, *((_QWORD *)&v38 + 1) + 40LL);
            }
            operator_delete(v35);
          }
          if ( v40 > 0xF )
          {
            v15 = *(void **)v39;
            if ( v40 + 1 >= 0x1000 )
            {
              v15 = *(void **)(*(_QWORD *)v39 - 8LL);
              if ( (unsigned __int64)(*(_QWORD *)v39 - (_QWORD)v15 - 8LL) > 0x1F )
                sub_1E5DD0C1FF4(v15, v40 + 40);
            }
            goto LABEL_51;
          }
          goto LABEL_84;
        }
      }
      sub_1E5DD137530(a1 + 672, v29, 0);
    }
    if ( (unsigned int)sub_1E5DD13B360(a1 + 104, a1 + 672) )
    {
      v30 = "SSL setup failed";
    }
    else
    {
      if ( *(_BYTE *)(a1 + 3953) || !a2[2] )
        goto LABEL_85;
      if ( a2[3] > 0xFu )
        a2 = (_QWORD *)*a2;
      if ( !(unsigned int)sub_1E5DD13B190(a1 + 104, a2) )
      {
LABEL_85:
        v9 = 1;
        goto LABEL_86;
      }
      v30 = "SNI setup failed";
    }
    sub_1E5DCC2A700(a4, v30, 0x10u);
    goto LABEL_84;
  }
  sub_1E5DCC2A700(a4, "Setting entropy seed failed", 0x1Bu);
  v9 = 0;
LABEL_86:
  sub_1E5DD0A02D0(v8);
  return v9;
}

