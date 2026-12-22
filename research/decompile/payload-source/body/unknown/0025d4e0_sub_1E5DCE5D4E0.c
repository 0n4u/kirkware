// RVA 0x25d4e0  size 1037 B  kind function
// class -
// symbol sub_1E5DCE5D4E0  category unknown
// body is Hex-Rays output, unmodified: 0025d4e0.c
// RVA 0x25D4E0  EA 0x1E5DCE5D4E0  size 1037
// name sub_1E5DCE5D4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE5D4E0(__int64 a1)
{
  __int64 v1; // r11
  __int64 v2; // rdx
  char v3; // cl
  __int64 v4; // rbx
  char v5; // bp
  __int64 v6; // rax
  char v7; // di
  char v8; // si
  float v9; // xmm2_4
  float v10; // xmm1_4
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // r8d
  unsigned __int64 v15; // rcx
  __int64 v16; // r11
  char v17; // r10
  _BOOL8 v18; // r9
  unsigned __int64 v19; // rcx
  __int64 v20; // r11
  __int64 v22; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+48h] [rbp+10h] BYREF

  v22 = a1;
  v1 = qword_1E5DD3EA8C8;
  v2 = 3676;
  v3 = *(_BYTE *)(qword_1E5DD3EA8C8 + 89);
  v4 = qword_1E5DD3EA8C8 + 8;
  v5 = *(_BYTE *)(qword_1E5DD3EA8C8 + 3685);
  v6 = 3679;
  if ( !v3 )
    v6 = 3676;
  v7 = *(_BYTE *)(v6 + v4);
  LOBYTE(v6) = 94;
  if ( !v3 )
    v2 = 3678;
  v8 = *(_BYTE *)(v2 + v4);
  if ( byte_1E5DD769EFE )
  {
    LOBYTE(v6) = byte_1E5DD769F88;
    if ( byte_1E5DD769F88 )
    {
      v9 = *(float *)(qword_1E5DD3EA8C8 + 3656);
      v10 = *(float *)(qword_1E5DD3EA8C8 + 3660);
      if ( v9 >= *((float *)&xmmword_1E5DD769F70 + 2)
        && *(float *)&qword_1E5DD769F80 >= v9
        && v10 >= *((float *)&xmmword_1E5DD769F70 + 3)
        && *((float *)&qword_1E5DD769F80 + 1) >= v10 )
      {
        *(_BYTE *)(qword_1E5DD3EA8C8 + 202) = 1;
        return v6;
      }
      if ( byte_1E5DD769F88 )
      {
        LOBYTE(v6) = sub_1E5DCDD44B0(0, 0, 0);
        if ( (_BYTE)v6 )
        {
          LOBYTE(v6) = (unsigned __int8)sub_1E5DCE5A290();
          v1 = qword_1E5DD3EA8C8;
        }
      }
    }
  }
  v11 = *(_QWORD *)(v1 + 16464);
  if ( v11 && v11 == *(_QWORD *)(v1 + 16456) )
  {
    v12 = *(_QWORD *)(v1 + 19224);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 888);
      if ( v13 )
      {
        if ( *(_BYTE *)(v13 + 183) )
        {
          v6 = *(_QWORD *)(v11 + 888);
          if ( v13 != v6 )
          {
            v14 = *(_DWORD *)(v13 + 20);
            if ( ((v14 & 0x8000000) != 0 || (v14 & 0x4000000) != 0) && *(_QWORD *)(v6 + 888) != v13 )
            {
              while ( v6 != v13 )
              {
                v6 = *(_QWORD *)(v6 + 880);
                if ( !v6 )
                  return v6;
              }
            }
          }
        }
      }
    }
    LODWORD(v6) = *(_DWORD *)(v1 + 16552);
    if ( (!(_DWORD)v6 || *(_BYTE *)(v1 + 16565) || (_DWORD)v6 == *(_DWORD *)(v11 + 124)) && !v5 && !v8 )
    {
      sub_1E5DCDD44B0(0, 0, 0);
      LOBYTE(v6) = sub_1E5DCDD45C0(0);
      if ( v17 )
      {
        if ( !(_BYTE)v6 )
        {
          if ( *(float *)&dword_1E5DD76A260 == -1.0
            || *(float *)(v4 + 92) <= *(double *)(v16 + 16280) - *(float *)&dword_1E5DD76A260 )
          {
            v22 = *(_QWORD *)(v16 + 3656);
            qword_1E5DD76A230 = *(_QWORD *)sub_1E5DCE57E30(v15, &v23, (float *)&v22);
            qword_1E5DD76A228 = qword_1E5DD76A230;
            qword_1E5DD769EB0 = qword_1E5DD76A230;
            dword_1E5DD769EF4 = v7 != 0;
            sub_1E5DCE60190(qword_1E5DD76A230, &qword_1E5DD76A228, &qword_1E5DD76A230, v7 != 0);
            *(float *)&dword_1E5DD76A260 = *(double *)(qword_1E5DD3EA8C8 + 16280);
            LOBYTE(v6) = qword_1E5DD3EA8C8;
          }
          else
          {
            if ( !v7 )
            {
              v22 = *(_QWORD *)(v16 + 3656);
              qword_1E5DD76A230 = *(_QWORD *)sub_1E5DCE57E30(v15, &v23, (float *)&v22);
              qword_1E5DD76A228 = qword_1E5DD76A230;
              qword_1E5DD769EB0 = qword_1E5DD76A230;
              dword_1E5DD769EF4 = 2;
              LOBYTE(v6) = sub_1E5DCE60190(qword_1E5DD76A230, &qword_1E5DD76A228, &qword_1E5DD76A230, 2);
            }
            dword_1E5DD76A260 = -1082130432;
          }
          return v6;
        }
        goto LABEL_40;
      }
      if ( (_BYTE)v6 )
      {
LABEL_40:
        if ( !v7 )
        {
          v22 = *(_QWORD *)(v16 + 3656);
          qword_1E5DD76A230 = *(_QWORD *)sub_1E5DCE57E30(v15, &v23, (float *)&v22);
          qword_1E5DD76A228 = qword_1E5DD76A230;
          qword_1E5DD769EB0 = qword_1E5DD76A230;
          v18 = dword_1E5DD769EF4 != 2;
          dword_1E5DD769EF4 = dword_1E5DD769EF4 != 2;
          LOBYTE(v6) = sub_1E5DCE60190(qword_1E5DD76A230, &qword_1E5DD76A228, &qword_1E5DD76A230, v18);
          v16 = qword_1E5DD3EA8C8;
        }
        *(float *)&dword_1E5DD76A260 = *(double *)(v16 + 16280);
        return v6;
      }
      if ( *(_BYTE *)(v16 + 3664) )
      {
        if ( *(float *)(v16 + 14528) >= (float)(*(float *)(v16 + 108) * *(float *)(v16 + 108)) )
        {
          LOBYTE(v6) = sub_1E5DCDD4420(0);
          if ( (_BYTE)v6 )
          {
            *(_BYTE *)(v4 + 194) = 1;
            v22 = *(_QWORD *)(v20 + 3656);
            qword_1E5DD76A230 = *(_QWORD *)sub_1E5DCE57E30(v19, &v23, (float *)&v22);
            qword_1E5DD769EB0 = qword_1E5DD76A230;
            LOBYTE(v6) = sub_1E5DCE60190(
                           qword_1E5DD76A230,
                           &qword_1E5DD76A228,
                           &qword_1E5DD76A230,
                           (unsigned int)dword_1E5DD769EF4);
          }
        }
      }
    }
  }
  return v6;
}

