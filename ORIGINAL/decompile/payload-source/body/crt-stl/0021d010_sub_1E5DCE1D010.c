// RVA 0x21d010  size 944 B  kind function
// class -
// symbol sub_1E5DCE1D010  category crt-stl
// body is Hex-Rays output, unmodified: 0021d010.c
// RVA 0x21D010  EA 0x1E5DCE1D010  size 944
// name sub_1E5DCE1D010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE1D010(const void *a1, int a2)
{
  int v2; // r15d
  char v3; // bp
  int v5; // r14d
  __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rsi
  float v14; // xmm1_4
  float v15; // xmm2_4
  __int64 v16; // r8
  int v17; // edi
  int v18; // ebp
  __int64 v19; // rdx
  char v20; // cl
  int v21; // ebx
  unsigned int v22; // ebx
  __int64 v23; // rcx
  int v24; // xmm6_4
  int v25; // xmm7_4
  __int64 v26; // rcx
  size_t v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  __int128 v30; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int8 v31[32]; // [rsp+30h] [rbp-88h] BYREF
  int v32; // [rsp+C8h] [rbp+10h]
  float v33; // [rsp+D0h] [rbp+18h] BYREF
  float v34; // [rsp+D4h] [rbp+1Ch]

  v2 = a2 & 0x10002;
  v3 = a2;
  v32 = a2 & 0x10002;
  v5 = a2 & 0x6000000;
  if ( (a2 & 0x6000000) == 0 || !v2 )
  {
    v6 = qword_1E5DD3EA8C8;
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
    {
      v7 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      v8 = sub_1E5DCDC6740("context", 0, *(_DWORD *)(*(_QWORD *)(v7 + 248) + 4LL * *(int *)(v7 + 240) - 4));
      v9 = v8;
      if ( *(_DWORD *)(*(_QWORD *)v7 + 16528LL) == v8 )
      {
        sub_1E5DCDDE8A0(v8, 11, (__int64)"context");
        v6 = qword_1E5DD3EA8C8;
      }
      v10 = *(int *)(v6 + 19168);
      if ( *(_DWORD *)(v6 + 19152) > (int)v10 && *(_DWORD *)(56 * v10 + *(_QWORD *)(v6 + 19160)) == v9 )
      {
        sub_1E5DCDC65B0((__int64)v31, 20, (int)"##Popup_%08x", v9);
        if ( sub_1E5DCDD0520(v31, nullptr, 67109185) )
        {
          v13 = qword_1E5DD3EA8C8;
          ++*(_WORD *)(qword_1E5DD3EA8C8 + 24162);
          if ( !v5 )
          {
            v14 = *(float *)(v13 + 15744);
            v15 = *(float *)(v13 + 14640);
            v33 = v14 * 8.0;
            v34 = fmaxf((float)(v14 * 8.0) - (float)((float)((float)(v15 + v15) + v14) + *(float *)(v13 + 14660)), 1.0);
            sub_1E5DCDD6AF0(v14 * 8.0);
            v16 = qword_1E5DD3EA8C8;
            v17 = 0;
            v18 = v3 & 2;
            do
            {
              if ( v17 )
              {
                v19 = *(_QWORD *)(v16 + 16456);
                if ( !*(_BYTE *)(v19 + 187) )
                {
                  v20 = 2 - (*(_DWORD *)(v19 + 436) != 0);
                  if ( *(_QWORD *)(v19 + 424) )
                    v20 = 6 - (*(_DWORD *)(v19 + 436) != 0);
                  sub_1E5DCE0CC40(v20, 1.0);
                }
              }
              sub_1E5DCDD3B50(v17);
              v21 = 33554856;
              if ( v17 )
                v21 = 424;
              v22 = v18 | v21;
              if ( v17 == 1 )
                v22 |= 0x4000000u;
              v23 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
              v24 = *(_DWORD *)(v23 + 256);
              v25 = *(_DWORD *)(v23 + 260);
              if ( (unsigned __int8)sub_1E5DCE1D3C0("##selectable", 0, 0, &v33) )
                *(_DWORD *)(v13 + 24044) = v22 ^ (*(_DWORD *)(v13 + 24044) ^ v22) & 0xF9FFFFFF;
              v26 = qword_1E5DD3EA8C8;
              v27 = 16;
              if ( (v22 & 2) != 0 )
                v27 = 12;
              *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
              v28 = *(_QWORD *)(v26 + 16456);
              *(_DWORD *)(v28 + 256) = v24;
              *(_DWORD *)(v28 + 260) = v25;
              *(_BYTE *)(v28 + 321) = 1;
              v30 = 0;
              memmove(&v30, a1, v27);
              sub_1E5DCE195F0("##previewing_picker", (float *)&v30, v22, nullptr);
              v16 = qword_1E5DD3EA8C8;
              ++v17;
              --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
            }
            while ( v17 < 2 );
            v2 = v32;
            *(_BYTE *)(*(_QWORD *)(v16 + 16456) + 184LL) = 1;
            v12 = *(_QWORD *)(v16 + 16456);
            v29 = *(int *)(v12 + 456);
            v11 = *(unsigned int *)(*(_QWORD *)(v12 + 464) + 4 * v29 - 4);
            *(_DWORD *)(v12 + 456) = v29 - 1;
            *(_DWORD *)(v12 + 444) = v11;
          }
          if ( !v2 )
          {
            if ( !v5 )
              sub_1E5DCE0D050();
            sub_1E5DCE0BF80(v11, (int *)(v13 + 24044), v12);
          }
          sub_1E5DCDD8650();
          --*(_WORD *)(v13 + 24162);
        }
        else
        {
          sub_1E5DCDD8650();
        }
      }
      else
      {
        *(_DWORD *)(v6 + 18936) = 0;
      }
    }
    else
    {
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
    }
  }
}

