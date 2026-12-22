// RVA 0x4a7ca0  size 299 B  kind function
// class -
// symbol sub_1E5DD0A7CA0  category unclassified
// body is Hex-Rays output, unmodified: 004a7ca0.c
// RVA 0x4A7CA0  EA 0x1E5DD0A7CA0  size 299
// name sub_1E5DD0A7CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A7CA0(__int64 a1)
{
  unsigned __int64 v1; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  char *v5; // r8
  unsigned __int64 v6; // rdx
  char *v7; // rcx
  unsigned __int64 v8; // rdx
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // r8
  __int64 result; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  char *v16; // r8

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 > 0xF )
  {
    v3 = *(char **)(a1 + 88);
    v4 = v1 + 1;
    if ( v4 >= 0x1000 )
    {
      v5 = *((char **)v3 - 1);
      v6 = v4 + 39;
      v7 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_17;
      v3 = v5;
    }
    operator_delete(v3);
  }
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 15;
  *(_BYTE *)(a1 + 88) = 0;
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 > 0xF )
  {
    v9 = *(char **)(a1 + 56);
    v10 = v8 + 1;
    if ( v10 >= 0x1000 )
    {
      v11 = *((char **)v9 - 1);
      v6 = v10 + 39;
      v7 = (char *)(v9 - v11);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        goto LABEL_17;
      v9 = v11;
    }
    operator_delete(v9);
  }
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 15;
  *(_BYTE *)(a1 + 56) = 0;
  sub_1E5DCD0B010(a1 + 40, a1 + 40, *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL));
  result = operator_delete(*(LPVOID *)(a1 + 40));
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 > 0xF )
  {
    v14 = *(char **)(a1 + 8);
    v15 = v13 + 1;
    if ( v15 < 0x1000 )
    {
LABEL_15:
      result = operator_delete(v14);
      goto LABEL_16;
    }
    v16 = *((char **)v14 - 1);
    v6 = v15 + 39;
    v7 = (char *)(v14 - v16);
    if ( (unsigned __int64)(v7 - 8) <= 0x1F )
    {
      v14 = v16;
      goto LABEL_15;
    }
LABEL_17:
    sub_1E5DD0C1FF4(v7, v6);
  }
LABEL_16:
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 15;
  *(_BYTE *)(a1 + 8) = 0;
  return result;
}

