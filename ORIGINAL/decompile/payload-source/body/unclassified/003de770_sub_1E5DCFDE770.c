// RVA 0x3de770  size 884 B  kind function
// class -
// symbol sub_1E5DCFDE770  category unclassified
// body is Hex-Rays output, unmodified: 003de770.c
// RVA 0x3DE770  EA 0x1E5DCFDE770  size 884
// name sub_1E5DCFDE770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDE770(__int64 a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v3; // ebp
  unsigned int v4; // esi
  unsigned int v5; // edi
  unsigned int v7; // r13d
  int v10; // ecx
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // ecx
  int v14; // r8d
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  size_t v23; // rbp
  unsigned int v24; // edi
  __int64 v25; // rax
  bool v26; // zf
  void *v27; // rcx
  int v29[18]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v30; // [rsp+80h] [rbp+8h]
  char v31; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v32; // [rsp+98h] [rbp+20h]

  v3 = *(_DWORD *)(a1 + 76);
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 80);
  v7 = *(_DWORD *)(a1 + 72);
  v32 = v3;
  v30 = v5;
  if ( !a3 )
    goto LABEL_52;
  v10 = *(_DWORD *)a1;
  if ( !v10 )
  {
    if ( !(unsigned int)sub_1E5DCF7AAD0(*(_QWORD *)(a1 + 200), 2)
      && (unsigned int)sub_1E5DCF7ABA0(*(_QWORD *)(a1 + 200), &v31, 1u) == 1 )
    {
      v12 = v31 & 0x80;
      v13 = v31 & 0x1F;
      *(_DWORD *)(a1 + 52) = v12;
      v14 = (1 << v13) - 256;
      *(_DWORD *)(a1 + 48) = v13;
      *(_DWORD *)(a1 + 56) = v14;
      if ( v13 <= 0x10 )
      {
        *(_DWORD *)(a1 + 60) = 9;
        v5 = 0;
        *(_DWORD *)(a1 + 64) = v12 != 0;
        v15 = 256;
        v30 = 0;
        if ( v13 <= 9 )
          v15 = v14 + 1;
        *(_DWORD *)(a1 + 68) = v15;
        v16 = sub_1E5DCFDE600(a1);
        if ( v16 <= 0xFF )
        {
          v32 = v16;
          LOBYTE(v3) = v16;
          v7 = v16;
          if ( a2 )
            *a2 = v16;
          v4 = 1;
          if ( a3 > 1 )
          {
            *(_DWORD *)a1 = 1;
            goto LABEL_16;
          }
          goto LABEL_52;
        }
      }
    }
    goto LABEL_51;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_16;
  if ( v11 != 1 )
    goto LABEL_52;
  while ( 2 )
  {
    v20 = *(_DWORD *)(a1 + 120);
    if ( !v20 )
    {
LABEL_39:
      v22 = *(_DWORD *)(a1 + 64);
      if ( v22 < *(_DWORD *)(a1 + 56) )
      {
        v23 = *(unsigned int *)(a1 + 104);
        if ( v22 >= (unsigned int)v23 )
        {
          if ( (_DWORD)v23 )
            v24 = ((unsigned int)v23 >> 2) + v23;
          else
            v24 = 512;
          v25 = sub_1E5DCF7CE50(*(_QWORD *)(a1 + 208), 3, v23, v24, *(_QWORD *)(a1 + 88), v29);
          v26 = v29[0] == 0;
          *(_QWORD *)(a1 + 88) = v25;
          if ( !v26 )
          {
LABEL_50:
            v5 = v30;
            goto LABEL_51;
          }
          v27 = (void *)(v25 + 2LL * v24);
          *(_QWORD *)(a1 + 96) = v27;
          memmove(v27, (const void *)(v25 + 2 * v23), v23);
          *(_DWORD *)(a1 + 104) = v24;
        }
        LOBYTE(v3) = v32;
        *(_WORD *)(*(_QWORD *)(a1 + 88) + 2LL * *(unsigned int *)(a1 + 64)) = v7;
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 64))++ + *(_QWORD *)(a1 + 96)) = v3;
      }
      v7 = v30;
      *(_DWORD *)a1 = 1;
      while ( 1 )
      {
LABEL_16:
        v17 = sub_1E5DCFDE600(a1);
        v5 = v17;
        if ( v17 < 0 )
          goto LABEL_50;
        if ( v17 != 256 || !*(_DWORD *)(a1 + 52) )
          break;
        v7 = 0;
        *(_DWORD *)(a1 + 64) = 0;
        LOBYTE(v3) = 0;
        *(_BYTE *)(a1 + 32) = 1;
        v32 = 0;
      }
      v30 = v17;
      if ( (unsigned int)v17 < 0x100 )
      {
LABEL_31:
        v19 = *(unsigned int *)(a1 + 120);
        LOBYTE(v3) = v5;
        v32 = v5;
        if ( v19 < *(_QWORD *)(a1 + 128) || (int)sub_1E5DCFDEAF0(a1) >= 0 )
        {
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 120))++ + *(_QWORD *)(a1 + 112)) = v5;
          v5 = v30;
          *(_DWORD *)a1 = 2;
          continue;
        }
        goto LABEL_50;
      }
      if ( (unsigned int)(v17 - 256) < *(_DWORD *)(a1 + 64) )
      {
LABEL_26:
        if ( v5 >= 0x100 )
        {
          while ( *(_QWORD *)(a1 + 88)
               && ((unsigned __int64)*(unsigned int *)(a1 + 120) < *(_QWORD *)(a1 + 128) || (int)sub_1E5DCFDEAF0(a1) >= 0) )
          {
            v18 = v5 - 256;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 120))++ + *(_QWORD *)(a1 + 112)) = *(_BYTE *)(v18 + *(_QWORD *)(a1 + 96));
            v5 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 88) + 2 * v18);
            if ( v5 < 0x100 )
              goto LABEL_31;
          }
          goto LABEL_50;
        }
        goto LABEL_31;
      }
      if ( (unsigned int)(v17 - 256) > *(_DWORD *)(a1 + 64) )
      {
        v5 = v17;
        goto LABEL_51;
      }
      if ( (unsigned __int64)*(unsigned int *)(a1 + 120) < *(_QWORD *)(a1 + 128) || (int)sub_1E5DCFDEAF0(a1) >= 0 )
      {
        v5 = v7;
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 120))++ + *(_QWORD *)(a1 + 112)) = v3;
        goto LABEL_26;
      }
LABEL_51:
      *(_DWORD *)a1 = 3;
      goto LABEL_52;
    }
    break;
  }
  while ( 1 )
  {
    v21 = v20 - 1;
    *(_DWORD *)(a1 + 120) = v21;
    if ( a2 )
      a2[v4] = *(_BYTE *)(v21 + *(_QWORD *)(a1 + 112));
    if ( ++v4 == a3 )
      break;
    v20 = *(_DWORD *)(a1 + 120);
    if ( !v20 )
      goto LABEL_39;
  }
LABEL_52:
  *(_DWORD *)(a1 + 76) = v32;
  *(_DWORD *)(a1 + 72) = v7;
  *(_DWORD *)(a1 + 80) = v5;
  return v4;
}

