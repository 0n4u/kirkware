// RVA 0x4ead90  size 1307 B  kind function
// class -
// symbol sub_1E5DD0EAD90  category unclassified
// body is Hex-Rays output, unmodified: 004ead90.c
// RVA 0x4EAD90  EA 0x1E5DD0EAD90  size 1307
// name sub_1E5DD0EAD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EAD90(unsigned __int64 a1)
{
  _DWORD *v1; // r15
  _DWORD *v3; // r12
  _OWORD *v4; // rsi
  LPVOID *v5; // rbx
  void *v7; // rcx
  __int64 v8; // rdi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  char **v12; // r13
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  char *v30; // rdx
  char v31; // al
  char *v32; // r8
  char v33; // cl
  volatile signed __int32 *v34; // rax
  volatile signed __int32 *v35; // rcx
  __int128 v36; // [rsp+30h] [rbp-10h] BYREF

  v1 = nullptr;
  v36 = a1;
  if ( *(_QWORD *)(a1 + 320) || *(_QWORD *)(a1 + 328) )
  {
    v4 = sub_1E5DD0E22D0(1u, 0x98u);
    sub_1E5DD0E06E0(nullptr);
    if ( !v4 )
      return 1;
    v3 = sub_1E5DD0E22D0(1u, 4u);
    sub_1E5DD0E06E0(nullptr);
    if ( !v3 )
    {
      v7 = v4;
LABEL_8:
      sub_1E5DD0E06E0(v7);
      return 1;
    }
    if ( *(_QWORD *)(a1 + 320) )
    {
      v1 = sub_1E5DD0E22D0(1u, 4u);
      sub_1E5DD0E06E0(nullptr);
      if ( !v1 )
      {
        sub_1E5DD0E06E0(v4);
        v7 = v3;
        goto LABEL_8;
      }
      v8 = *(_QWORD *)(a1 + 320);
      v9 = sub_1E5DD0EA520(&v36, 1, v8, 0x15u, (LPVOID *)v4 + 3);
      v10 = sub_1E5DD0EA520(&v36, 1, v8, 0x14u, (LPVOID *)v4 + 4) | v9;
      v11 = sub_1E5DD0EA520(&v36, 1, v8, 0x16u, (LPVOID *)v4 + 5) | v10;
      v12 = (char **)v4 + 7;
      v13 = sub_1E5DD0EA520(&v36, 1, v8, 0x17u, (LPVOID *)v4 + 6) | v11;
      v14 = sub_1E5DD0EA520(&v36, 1, v8, 0x18u, (LPVOID *)v4 + 7) | v13;
      v15 = sub_1E5DD0EA520(&v36, 1, v8, 0x50u, (LPVOID *)v4 + 8) | v14;
      v16 = sub_1E5DD0EA520(&v36, 1, v8, 0x51u, (LPVOID *)v4 + 9) | v15;
      v17 = sub_1E5DD0EA520(&v36, 0, v8, 0x1Au, (LPVOID *)v4 + 10) | v16;
      v18 = sub_1E5DD0EA520(&v36, 0, v8, 0x19u, (LPVOID *)((char *)v4 + 81)) | v17;
      v19 = sub_1E5DD0EA520(&v36, 0, v8, 0x54u, (LPVOID *)((char *)v4 + 82)) | v18;
      v20 = sub_1E5DD0EA520(&v36, 0, v8, 0x55u, (LPVOID *)((char *)v4 + 83)) | v19;
      v21 = sub_1E5DD0EA520(&v36, 0, v8, 0x56u, (LPVOID *)((char *)v4 + 84)) | v20;
      v22 = sub_1E5DD0EA520(&v36, 0, v8, 0x57u, (LPVOID *)((char *)v4 + 85)) | v21;
      v23 = sub_1E5DD0EA520(&v36, 0, v8, 0x52u, (LPVOID *)((char *)v4 + 86)) | v22;
      v24 = sub_1E5DD0EA520(&v36, 0, v8, 0x53u, (LPVOID *)((char *)v4 + 87)) | v23;
      v25 = sub_1E5DD0EA520(&v36, 2, v8, 0x15u, (LPVOID *)v4 + 13) | v24;
      v26 = sub_1E5DD0EA520(&v36, 2, v8, 0x14u, (LPVOID *)v4 + 14) | v25;
      v27 = sub_1E5DD0EA520(&v36, 2, v8, 0x16u, (LPVOID *)v4 + 15) | v26;
      v28 = sub_1E5DD0EA520(&v36, 2, v8, 0x17u, (LPVOID *)v4 + 16) | v27;
      v29 = sub_1E5DD0EA520(&v36, 2, v8, 0x50u, (LPVOID *)v4 + 17) | v28;
      if ( v29 | (unsigned int)sub_1E5DD0EA520(&v36, 2, v8, 0x51u, (LPVOID *)v4 + 18) )
      {
        sub_1E5DD0EAC84(v4);
        sub_1E5DD0E06E0(v4);
        sub_1E5DD0E06E0(v3);
        sub_1E5DD0E06E0(v1);
        return 1;
      }
      v30 = *v12;
      v31 = **v12;
      if ( v31 )
      {
        do
        {
          if ( (unsigned __int8)(v31 - 48) > 9u )
          {
            if ( v31 == 59 )
            {
              v32 = v30;
              do
              {
                v33 = v32[1];
                *v32++ = v33;
              }
              while ( v33 );
              goto LABEL_18;
            }
          }
          else
          {
            *v30 = v31 - 48;
          }
          ++v30;
LABEL_18:
          v31 = *v30;
        }
        while ( *v30 );
      }
    }
    else
    {
      *v4 = *(_OWORD *)&off_1E5DD2F8FA0;
      v4[1] = *(_OWORD *)&off_1E5DD2F8FB0;
      v4[2] = *(_OWORD *)&off_1E5DD2F8FC0;
      v4[3] = *(_OWORD *)&off_1E5DD2F8FD0;
      v4[4] = *(_OWORD *)&off_1E5DD2F8FE0;
      v4[5] = unk_1E5DD2F8FF0;
      v4[6] = *(_OWORD *)&off_1E5DD2F9000;
      v4[7] = *(_OWORD *)&off_1E5DD2F9010;
      v4[8] = *(_OWORD *)&off_1E5DD2F9020;
      *((_QWORD *)v4 + 18) = off_1E5DD2F9030;
    }
    v5 = (LPVOID *)(a1 + 248);
    *(_QWORD *)v4 = **(_QWORD **)(a1 + 248);
    *((_QWORD *)v4 + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 8LL);
    *((_QWORD *)v4 + 2) = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL);
    *((_QWORD *)v4 + 11) = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 88LL);
    *((_QWORD *)v4 + 12) = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 96LL);
    *v3 = 1;
    if ( v1 )
      *v1 = 1;
    goto LABEL_27;
  }
  v3 = nullptr;
  v4 = &off_1E5DD2F8FA0;
  v5 = (LPVOID *)(a1 + 248);
LABEL_27:
  v34 = *(volatile signed __int32 **)(a1 + 240);
  if ( v34 )
    _InterlockedDecrement(v34);
  v35 = *(volatile signed __int32 **)(a1 + 224);
  if ( v35 )
  {
    if ( _InterlockedExchangeAdd(v35, 0xFFFFFFFF) == 1 )
    {
      sub_1E5DD0E06E0(*v5);
      sub_1E5DD0E06E0(*(LPVOID *)(a1 + 224));
    }
  }
  *(_QWORD *)(a1 + 240) = v1;
  *(_QWORD *)(a1 + 224) = v3;
  *v5 = v4;
  return 0;
}

