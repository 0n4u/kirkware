// RVA 0x17A7B0  EA 0x1E5DCD7A7B0  size 1657
// name sub_1E5DCD7A7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD7A7B0(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // r15
  unsigned __int64 v7; // rdi
  __int128 *v8; // rsi
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r13
  __int64 v13; // r15
  unsigned __int64 v14; // rsi
  __int128 *v15; // r14
  unsigned __int64 v16; // rbx
  _QWORD *v17; // rax
  __int64 v18; // r13
  __int64 i; // rdi
  __int64 v20; // r15
  unsigned __int64 v21; // rsi
  __int128 *v22; // r14
  unsigned __int64 v23; // rbx
  _QWORD *v24; // rax
  unsigned int v25; // esi
  double (__fastcall *v26)(__int64); // rbx
  double (__fastcall *v27)(__int64, _QWORD); // rbx
  __int64 v28; // rax
  __int64 v29; // rcx
  bool v30; // al
  int v31; // ecx
  void *v32; // rcx
  void *v33; // rcx
  __int128 v34; // [rsp+30h] [rbp-79h] BYREF
  __int64 v35; // [rsp+40h] [rbp-69h]
  unsigned __int64 v36; // [rsp+48h] [rbp-61h]
  _QWORD v37[2]; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int64 v38; // [rsp+68h] [rbp-41h]
  unsigned __int64 v39; // [rsp+70h] [rbp-39h]
  char v40[13]; // [rsp+78h] [rbp-31h] BYREF
  char v41; // [rsp+85h] [rbp-24h]
  __int16 v42; // [rsp+86h] [rbp-23h]
  __int64 v43; // [rsp+88h] [rbp-21h]
  __int64 v44; // [rsp+90h] [rbp-19h]
  __int64 v45; // [rsp+98h] [rbp-11h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-9h]
  char v47[13]; // [rsp+B0h] [rbp+7h] BYREF
  char v48; // [rsp+BDh] [rbp+14h]
  __int16 v49; // [rsp+BEh] [rbp+15h]
  __int64 v50; // [rsp+C0h] [rbp+17h]
  __int64 v51; // [rsp+C8h] [rbp+1Fh]
  unsigned int v52; // [rsp+118h] [rbp+6Fh]
  __int64 v53; // [rsp+120h] [rbp+77h] BYREF
  __int64 v54; // [rsp+128h] [rbp+7Fh] BYREF

  if ( !(unsigned int)qword_1E5DD3EA130(a1, 1) )
    return qword_1E5DD3EA690(a1);
  v3 = qword_1E5DD3EA690(a1);
  v4 = v3;
  v52 = v3;
  if ( byte_1E5DD3EA0BD
    && v3 >= 1
    && (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL)
    && sub_1E5DCD79030(a1, (double *)&v54, (double *)&v53) )
  {
    v5 = (unsigned int)(int)qword_1E5DD3EA128(a1, 1);
    v54 = v5;
    v6 = (unsigned int)(int)qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v53 = v6;
    sub_1E5DCC52A80((__int64)v37, a1, 1u);
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v7 = v38;
    v8 = (__int128 *)v37;
    if ( v39 > 0xF )
      v8 = (__int128 *)v37[0];
    if ( v38 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v38 > 0xF )
      {
        v9 = v38 | 0xF;
        if ( (v38 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v9 < 0x16 )
            v9 = 22;
        }
        else
        {
          v9 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v34 = sub_1E5DCC108E0(v9 + 1);
        v35 = v7;
        v36 = v9;
        sub_1E5DD16B4D0(v34, v8, v7 + 1);
      }
      else
      {
        v35 = v38;
        v36 = 15;
        v34 = *v8;
      }
      sub_1E5DCD6AC00((__int64 *)&v34);
      sub_1E5DCD8A8C0(v10, (unsigned int)v5, (unsigned int)v6);
      sub_1E5DCC57020(&v45);
      v11 = v45;
      v12 = v46;
      if ( v45 != v46 )
      {
        do
        {
          v13 = *(_QWORD *)(v11 + 32);
          v50 = 12;
          v51 = 15;
          strcpy(v47, "net.ReadUInt");
          v48 = 0;
          v49 = 0;
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v13, v47) )
          {
            v34 = 0;
            v35 = 0;
            v36 = 0;
            v14 = v38;
            v15 = (__int128 *)v37;
            if ( v39 > 0xF )
              v15 = (__int128 *)v37[0];
            if ( v38 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v38 > 0xF )
            {
              v16 = v38 | 0xF;
              if ( (v38 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v16 < 0x16 )
                  v16 = 22;
              }
              else
              {
                v16 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v34 = sub_1E5DCC108E0(v16 + 1);
              v35 = v14;
              v36 = v16;
              sub_1E5DD16B4D0(v34, v15, v14 + 1);
            }
            else
            {
              v35 = v38;
              v36 = 15;
              v34 = *v15;
            }
            sub_1E5DCC55850(v13, &v34);
            v17 = (_QWORD *)sub_1E5DCC0F400((__int64)v40, (__int64)&qword_1E5DD2FA730);
            sub_1E5DCC55850(v13, v17);
            qword_1E5DD3EA590(v13);
            qword_1E5DD3EA590(v13);
            v43 = 12;
            v44 = 15;
            strcpy(v40, "net.ReadUInt");
            v41 = 0;
            v42 = 0;
            sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v13, v40, 4u);
          }
          v11 += 40;
        }
        while ( v11 != v12 );
        v18 = v46;
        for ( i = v45; i != v18; i += 40 )
        {
          v20 = *(_QWORD *)(i + 32);
          v35 = 12;
          v36 = 15;
          strcpy((char *)&v34, "net.ReadUInt");
          BYTE13(v34) = 0;
          HIWORD(v34) = 0;
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v20, &v34) )
          {
            v34 = 0;
            v35 = 0;
            v36 = 0;
            v21 = v38;
            v22 = (__int128 *)v37;
            if ( v39 > 0xF )
              v22 = (__int128 *)v37[0];
            if ( v38 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v38 > 0xF )
            {
              v23 = v38 | 0xF;
              if ( (v38 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v23 < 0x16 )
                  v23 = 22;
              }
              else
              {
                v23 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v34 = sub_1E5DCC108E0(v23 + 1);
              v35 = v21;
              v36 = v23;
              sub_1E5DD16B4D0(v34, v22, v21 + 1);
            }
            else
            {
              v35 = v38;
              v36 = 15;
              v34 = *v22;
            }
            sub_1E5DCC55850(v20, &v34);
            v24 = (_QWORD *)sub_1E5DCC0F400((__int64)&v34, (__int64)&qword_1E5DD2FA750);
            sub_1E5DCC55850(v20, v24);
            qword_1E5DD3EA590(v20);
            qword_1E5DD3EA590(v20);
            v35 = 12;
            v36 = 15;
            strcpy((char *)&v34, "net.ReadUInt");
            BYTE13(v34) = 0;
            HIWORD(v34) = 0;
            v25 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v20, (__int64)&v34, 4u, 1);
            if ( (unsigned int)qword_1E5DD3EA130(v20, 0xFFFFFFFFLL) )
            {
              v26 = qword_1E5DD3EA590;
              qword_1E5DD3EA128(v20, 0xFFFFFFFFLL);
              v26(a1);
              v27 = qword_1E5DD3EA488;
              v28 = sub_1E5DCC572C0((__int64)&v34, v20);
              v29 = *(_QWORD *)(v28 + 16);
              if ( *(_QWORD *)(v28 + 24) > 0xFu )
                v28 = *(_QWORD *)v28;
              if ( v29 == 6 )
              {
                v31 = *(_DWORD *)v28 - 1701407843;
                if ( *(_DWORD *)v28 == 1701407843 )
                  v31 = *(unsigned __int16 *)(v28 + 4) - 29806;
                v30 = v31 == 0;
              }
              else
              {
                v30 = 0;
              }
              v27(a1, !v30 - 3);
              if ( v36 > 0xF )
              {
                v32 = (void *)v34;
                if ( v36 + 1 >= 0x1000 )
                {
                  v32 = *(void **)(v34 - 8);
                  if ( (unsigned __int64)(v34 - (_QWORD)v32 - 8) > 0x1F )
                  {
                    sub_1E5DD0C2024(0, 0, 0, 0, 0);
                    __debugbreak();
                  }
                }
                sub_1E5DD09C290(v32);
              }
            }
            sub_1E5DCC55E80(v20, v25);
          }
        }
      }
      sub_1E5DCC0EAC0(&v45);
      if ( v39 <= 0xF )
        return v52;
      v33 = (void *)v37[0];
      if ( v39 + 1 < 0x1000 || (v33 = *(void **)(v37[0] - 8LL), (unsigned __int64)(v37[0] - (_QWORD)v33 - 8LL) <= 0x1F) )
      {
        sub_1E5DD09C290(v33);
        return v52;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
    }
    sub_1E5DCC05CE0();
  }
  return v4;
}

