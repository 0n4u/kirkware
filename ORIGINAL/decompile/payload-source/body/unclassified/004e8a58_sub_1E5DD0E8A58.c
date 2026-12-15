// RVA 0x4e8a58  size 462 B  kind function
// class -
// symbol sub_1E5DD0E8A58  category unclassified
// body is Hex-Rays output, unmodified: 004e8a58.c
// RVA 0x4E8A58  EA 0x1E5DD0E8A58  size 462
// name sub_1E5DD0E8A58
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0E8A58(__int64 a1, int *a2, volatile signed __int32 ****a3, int *a4)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _OWORD *v11; // rax
  _OWORD *v12; // rcx
  __int64 v13; // rcx
  LPVOID *v14; // rcx

  sub_1E5DD0DBA18(*a2);
  v6 = (**a3)[17] + 6;
  v7 = (_OWORD *)qword_1E5DD3E62C0;
  if ( !qword_1E5DD3E62C0 )
    goto LABEL_7;
  if ( (**a3)[17] == (volatile signed __int32 *)-24LL )
  {
    memset((void *)qword_1E5DD3E62C0, 0, 0x101u);
LABEL_7:
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v10);
    v8 = 2;
    goto LABEL_8;
  }
  v8 = 2;
  v9 = 2;
  do
  {
    *v7 = *v6;
    v7[1] = v6[1];
    v7[2] = v6[2];
    v7[3] = v6[3];
    v7[4] = v6[4];
    v7[5] = v6[5];
    v7[6] = v6[6];
    v7 += 8;
    *(v7 - 1) = v6[7];
    v6 += 8;
    --v9;
  }
  while ( v9 );
  *(_BYTE *)v7 = *(_BYTE *)v6;
LABEL_8:
  v11 = (_OWORD *)((char *)(**a3)[17] + 281);
  v12 = (_OWORD *)qword_1E5DD3E62C8;
  if ( !qword_1E5DD3E62C8 )
  {
LABEL_13:
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v13);
    goto LABEL_14;
  }
  if ( (**a3)[17] == (volatile signed __int32 *)-281LL )
  {
    memset((void *)qword_1E5DD3E62C8, 0, 0x100u);
    goto LABEL_13;
  }
  do
  {
    *v12 = *v11;
    v12[1] = v11[1];
    v12[2] = v11[2];
    v12[3] = v11[3];
    v12[4] = v11[4];
    v12[5] = v11[5];
    v12[6] = v11[6];
    v12 += 8;
    *(v12 - 1) = v11[7];
    v11 += 8;
    --v8;
  }
  while ( v8 );
LABEL_14:
  if ( _InterlockedExchangeAdd(**a3[1], 0xFFFFFFFF) == 1 )
  {
    v14 = (LPVOID *)*a3[1];
    if ( *v14 != &unk_1E5DD2F9620 )
      sub_1E5DD0E06E0(*v14);
  }
  **a3[1] = (**a3)[17];
  _InterlockedIncrement((**a3)[17]);
  sub_1E5DD0DBA6C(*a4);
}

