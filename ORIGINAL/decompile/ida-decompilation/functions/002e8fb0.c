// RVA 0x2E8FB0  EA 0x1E5DCEE8FB0  size 946
// name sub_1E5DCEE8FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE8FB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  signed __int64 v6; // rdx
  __int64 v7; // r13
  signed __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r12
  __int64 v12; // rsi
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int64 *v17; // rbx
  __int64 *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 *v21; // rdx
  _QWORD *v22; // rcx
  __int64 *v23; // rdx
  _QWORD *v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rbx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  __int64 v30; // [rsp+30h] [rbp-C8h]
  __int128 v31; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+50h] [rbp-A8h]
  __int128 v33; // [rsp+60h] [rbp-98h]
  __int128 v34; // [rsp+70h] [rbp-88h]
  __int128 v35; // [rsp+80h] [rbp-78h]
  __int128 v36; // [rsp+90h] [rbp-68h]
  int v37; // [rsp+A0h] [rbp-58h]
  __int64 v38; // [rsp+A8h] [rbp-50h]
  __int64 v39; // [rsp+B0h] [rbp-48h]
  __int64 i; // [rsp+100h] [rbp+8h]
  signed __int64 v41; // [rsp+108h] [rbp+10h]
  signed __int64 v42; // [rsp+118h] [rbp+20h]

  result = 0xEEEEEEEEEEEEEEEFuLL;
  v6 = 0xEEEEEEEEEEEEEEEFuLL * ((a2 - a1) >> 3);
  v41 = v6;
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = v6 - 1;
    v9 = (v6 - 1) >> 1;
    v10 = a1 + 120 * v7 + 48;
    v42 = v6 - 1;
    for ( i = v9; ; v9 = i )
    {
      --v7;
      v30 = v10 - 120;
      v11 = v7;
      v12 = v7;
      v13 = *(_OWORD *)(v10 - 168);
      v14 = *(_OWORD *)(v10 - 152);
      *(_QWORD *)(v10 - 144) = 15;
      v31 = v13;
      v32 = v14;
      *(_BYTE *)(v10 - 168) = 0;
      *(_QWORD *)(v10 - 152) = 0;
      v15 = *(_OWORD *)(v10 - 120);
      v33 = *(_OWORD *)(v10 - 136);
      v34 = v15;
      *(_QWORD *)(v30 + 8) = 15;
      *(_BYTE *)(v10 - 136) = 0;
      *(_QWORD *)v30 = 0;
      v16 = *(_OWORD *)(v10 - 120 + 32);
      v35 = *(_OWORD *)(v10 - 120 + 16);
      v36 = v16;
      *(_BYTE *)(v30 + 16) = 0;
      *(_QWORD *)(v30 + 32) = 0;
      *(_QWORD *)(v30 + 40) = 15;
      v37 = *(_DWORD *)(v10 - 120 + 48);
      v38 = *(_QWORD *)(v10 - 120 + 56);
      v39 = *(_QWORD *)(v10 - 120 + 64);
      if ( v7 < v9 )
      {
        do
        {
          v17 = (__int64 *)(240 * v12 + a1 + 240);
          v18 = v17 - 15;
          if ( *(_QWORD *)(240 * v12 + a1 + 144) > 0xFu )
            v18 = (__int64 *)*(v17 - 15);
          v19 = 240 * v12 + a1 + 240;
          v20 = v17[2];
          if ( (unsigned __int64)v17[3] > 0xF )
            v19 = *v17;
          if ( v20 != *(_QWORD *)(240 * v12 + a1 + 136) || v20 && (unsigned int)sub_1E5DD16BBF0(v19, v18, v20, a4) )
          {
            v23 = v17 - 15;
            v24 = (_QWORD *)(240 * v12 + a1 + 240);
          }
          else
          {
            v21 = v17 - 7;
            if ( (unsigned __int64)*(v17 - 4) > 0xF )
              v21 = (__int64 *)*(v17 - 7);
            v22 = v17 + 8;
            v20 = v17[10];
            if ( (unsigned __int64)v17[11] > 0xF )
              v22 = (_QWORD *)v17[8];
            if ( v20 != *(v17 - 5) || v20 && (unsigned int)sub_1E5DD16BBF0(v22, v21, v20, a4) )
            {
              v23 = v17 - 7;
              v24 = v17 + 8;
            }
            else
            {
              v23 = v17 - 11;
              v24 = v17 + 4;
            }
          }
          v12 = 2 * v12 + !((unsigned __int8)sub_1E5DCC2E140(v24, v23, v20, a4) >> 7) + 1LL;
          v25 = a1 + 120 * v12;
          v26 = a1 + 120 * v11;
          sub_1E5DCC1EB30(v26, v25);
          sub_1E5DCC1EB30(v26 + 32, v25 + 32);
          sub_1E5DCC1EB30(v26 + 64, v25 + 64);
          v11 = v12;
          v9 = i;
          *(_DWORD *)(v26 + 96) = *(_DWORD *)(v25 + 96);
          *(_QWORD *)(v26 + 104) = *(_QWORD *)(v25 + 104);
          *(_QWORD *)(v26 + 112) = *(_QWORD *)(v25 + 112);
        }
        while ( v12 < i );
        v6 = v41;
        v8 = v42;
      }
      if ( v11 == v9 && (v6 & 1) == 0 )
      {
        sub_1E5DCEE8F50(a1 + 120 * v11, a1 + 120 * v6 - 120);
        v11 = v8;
      }
      result = sub_1E5DCEF1530(a1, v11, v7, &v31);
      if ( *((_QWORD *)&v36 + 1) > 0xFu )
      {
        v27 = (void *)v35;
        if ( (unsigned __int64)(*((_QWORD *)&v36 + 1) + 1LL) >= 0x1000 )
        {
          v27 = *(void **)(v35 - 8);
          if ( (unsigned __int64)(v35 - (_QWORD)v27 - 8) > 0x1F )
          {
LABEL_41:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEE9361LL);
          }
        }
        result = sub_1E5DD09C290(v27);
      }
      if ( *((_QWORD *)&v34 + 1) > 0xFu )
      {
        v28 = (void *)v33;
        if ( (unsigned __int64)(*((_QWORD *)&v34 + 1) + 1LL) >= 0x1000 )
        {
          v28 = *(void **)(v33 - 8);
          if ( (unsigned __int64)(v33 - (_QWORD)v28 - 8) > 0x1F )
            goto LABEL_41;
        }
        result = sub_1E5DD09C290(v28);
      }
      if ( *((_QWORD *)&v32 + 1) > 0xFu )
      {
        v29 = (void *)v31;
        if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) >= 0x1000 )
        {
          v29 = *(void **)(v31 - 8);
          if ( (unsigned __int64)(v31 - (_QWORD)v29 - 8) > 0x1F )
            goto LABEL_41;
        }
        result = sub_1E5DD09C290(v29);
      }
      if ( v7 <= 0 )
        return result;
      v6 = v41;
      v10 = v30;
    }
  }
  return result;
}

