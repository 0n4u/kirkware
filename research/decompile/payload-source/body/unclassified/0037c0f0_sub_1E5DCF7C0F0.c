// RVA 0x37c0f0  size 935 B  kind function
// class -
// symbol sub_1E5DCF7C0F0  category unclassified
// body is Hex-Rays output, unmodified: 0037c0f0.c
// RVA 0x37C0F0  EA 0x1E5DCF7C0F0  size 935
// name sub_1E5DCF7C0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF7C0F0(__int64 *a1, int a2, int *a3)
{
  __int64 v3; // rdi
  __int64 *v5; // rcx
  int v7; // r14d
  int v8; // r15d
  int v9; // eax
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  __int64 v13; // r14
  __int64 v15; // rax
  int i; // r9d
  int v17; // edx
  int v18; // r8d
  int *v19; // rcx
  int *v20; // rbp
  int *v21; // r10
  int v22; // eax
  int v23; // ebx
  int v24; // ecx
  int v25; // eax
  int v26; // ecx
  int v27; // r14d
  int v28; // eax
  int v29; // r15d
  int v30; // ebp
  int v31; // r12d
  int v32; // ecx
  int v33; // r13d
  int v34; // r10d
  int v35; // edi
  int v36; // r11d
  int v37; // r11d
  int v38; // r11d
  int v39; // ebx
  unsigned int v40; // ecx
  int v41; // r9d
  int v42; // edx
  int v43; // ecx
  int v44; // r8d
  int v45; // r10d
  int v46; // edi
  int v47; // r11d
  unsigned int v48; // eax
  int v49; // [rsp+20h] [rbp-38h] BYREF
  int v50; // [rsp+24h] [rbp-34h]
  int v51; // [rsp+28h] [rbp-30h]
  int v52; // [rsp+2Ch] [rbp-2Ch]
  int v53; // [rsp+60h] [rbp+8h]

  v3 = 0;
  v5 = a1 + 19;
  v7 = 0;
  v8 = 0;
  v9 = *((_DWORD *)a1 + 24);
  if ( v9 != 1398163232 )
  {
    if ( v9 != 1869968492 )
      return 1;
    if ( a3 )
    {
      v7 = *a3;
      v8 = a3[1];
    }
    if ( v5 )
    {
      v15 = *((unsigned __int16 *)v5 + 1);
      if ( (_WORD)v15 )
      {
        v19 = (int *)v5[1];
        v17 = *v19;
        v20 = &v19[2 * v15];
        v18 = v19[1];
        v21 = v19 + 2;
        LODWORD(v3) = *v19;
        for ( i = v18; v21 < v20; v18 = v24 )
        {
          v22 = *v21;
          v23 = *v21;
          v24 = v21[1];
          if ( *v21 >= (int)v3 )
            v23 = v3;
          LODWORD(v3) = v23;
          if ( v22 <= v17 )
            v22 = v17;
          v17 = v22;
          v25 = v21[1];
          if ( v24 >= i )
            v25 = i;
          i = v25;
          if ( v24 <= v18 )
            v24 = v18;
          v21 += 2;
        }
      }
      else
      {
        i = 0;
        v17 = 0;
        v18 = 0;
      }
    }
    else
    {
      v18 = v52;
      v17 = v51;
      i = v50;
      LODWORD(v3) = v49;
    }
    v26 = v7 >> 6;
    v27 = v7 & 0x3F;
    v28 = v8 >> 6;
    v29 = v8 & 0x3F;
    v53 = v28 + (v18 >> 6);
    v30 = v26 + ((int)v3 >> 6);
    v31 = v26 + (v17 >> 6);
    v32 = (v3 & 0x3F) + v27;
    v33 = v28 + (i >> 6);
    v49 = v32;
    v50 = (i & 0x3F) + v29;
    v34 = (v17 & 0x3F) + v27;
    v51 = v34;
    v35 = (v18 & 0x3F) + v29;
    v52 = v35;
    if ( a2 )
    {
      v36 = a2 - 1;
      if ( v36 )
      {
        v37 = v36 - 1;
        if ( !v37 )
        {
          v40 = v32 + 31;
          v41 = v31 + ((unsigned int)(v34 + 32) >> 6);
          v42 = v30 + (v40 >> 6);
          LOBYTE(v39) = 1;
          if ( v42 == v41 )
          {
            if ( (v40 & 0x3F) + (((_BYTE)v34 - 32) & 0x3F) >= 0x3F )
              ++v41;
            else
              --v42;
          }
          v43 = ((unsigned int)(v35 + 32) >> 6) + v53;
          v44 = v33 + ((unsigned int)(v50 + 31) >> 6);
          if ( v44 == v43 )
          {
            if ( (((_BYTE)v50 + 31) & 0x3F) + (((_BYTE)v35 - 32) & 0x3Fu) >= 0x3F )
              ++v43;
            else
              --v44;
          }
          v45 = v41 - v42;
          v46 = v43;
          v47 = v43 - v44;
          v48 = ((v41 - v42 + 15) >> 3) & 0xFFFFFFFE;
          goto LABEL_43;
        }
        v38 = v37 - 1;
        if ( !v38 )
        {
          v39 = 5;
          sub_1E5DCF7C760(&v49, a1, 3);
          goto LABEL_48;
        }
        if ( v38 == 1 )
        {
          v39 = 6;
          sub_1E5DCF7C760(&v49, a1, 4);
LABEL_48:
          v43 = ((v52 + 63) >> 6) + v53;
          v41 = v31 + ((v51 + 63) >> 6);
          v42 = v30 + (v49 >> 6);
          v44 = v33 + (v50 >> 6);
          v45 = v41 - v42;
          v47 = v43 - v44;
          v46 = v43;
          if ( v39 != 2 )
          {
            if ( v39 == 5 )
            {
              v45 *= 3;
              v48 = (v45 + 3) & 0xFFFFFFFC;
              goto LABEL_43;
            }
            v47 *= 3;
          }
          v48 = v31 + ((v51 + 63) >> 6) - v42;
LABEL_43:
          *((_DWORD *)a1 + 36) = v42;
          *((_DWORD *)a1 + 37) = v43;
          *((_BYTE *)a1 + 130) = v39;
          *((_WORD *)a1 + 64) = 256;
          *((_DWORD *)a1 + 27) = v45;
          *((_DWORD *)a1 + 26) = v47;
          *((_DWORD *)a1 + 28) = v48;
          if ( v42 >= -32768 && v41 <= 0x7FFF && v44 >= -32768 )
            return v46 > 0x7FFF;
          return 1;
        }
      }
    }
    v39 = 2;
    goto LABEL_48;
  }
  v10 = *a1;
  if ( *a1 )
  {
    v11 = v10 + 24;
    v12 = v10 + 24 + 8LL * *(unsigned int *)(v10 + 20);
    if ( v10 + 24 < v12 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)v11;
        if ( !(unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(**(_QWORD **)v11 + 8LL), "ot-svg") )
          break;
        v11 += 8LL;
        if ( v11 >= v12 )
          return (**(__int64 (__fastcall ***)(__int64, __int64 *, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, a1, 0);
      }
      v3 = v13;
    }
  }
  return (**(__int64 (__fastcall ***)(__int64, __int64 *, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, a1, 0);
}

