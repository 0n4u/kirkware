// RVA 0x44eaa0  size 425 B  kind function
// class -
// symbol sub_1E5DD04EAA0  category unclassified
// body is Hex-Rays output, unmodified: 0044eaa0.c
// RVA 0x44EAA0  EA 0x1E5DD04EAA0  size 425
// name sub_1E5DD04EAA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04EAA0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // r14d
  char *v8; // rdi
  __int64 v9; // rcx
  const char *v10; // rdx
  __int64 v11; // rax
  char *v12; // rdi
  int *v13; // rbx
  __int64 v14; // r15
  void *v15; // rax
  void *v16; // rax

  if ( !a1 )
    return;
  v4 = a4;
  if ( !a2 || a4 <= 0 || !a3 )
    return;
  v8 = sub_1E5DD04DFB0(a1, *(const void **)(a2 + 328), *(_DWORD *)(a2 + 336), a4, 0x20u);
  v9 = a1;
  if ( !v8 )
  {
    v10 = "too many sPLT chunks";
    goto LABEL_19;
  }
  sub_1E5DD04DE40(a1, *(void **)(a2 + 328));
  v11 = *(int *)(a2 + 336);
  *(_DWORD *)(a2 + 308) |= 0x20u;
  *(_QWORD *)(a2 + 328) = v8;
  v12 = &v8[32 * v11];
  v13 = (int *)(a3 + 24);
  while ( 1 )
  {
    if ( !*((_QWORD *)v13 - 3) || !*((_QWORD *)v13 - 1) )
    {
      sub_1E5DD044A20(a1, (__int64)"png_set_sPLT: invalid sPLT");
      goto LABEL_14;
    }
    v12[8] = *((_BYTE *)v13 - 16);
    v14 = sub_1E5DD16BF60(*((_QWORD *)v13 - 3)) + 1;
    v15 = (void *)sub_1E5DD04DF30(a1, v14);
    *(_QWORD *)v12 = v15;
    if ( !v15 )
      goto LABEL_17;
    memmove(v15, *((const void **)v13 - 3), v14);
    v16 = (void *)sub_1E5DD04DEC0(a1, *v13, 0xAu);
    *((_QWORD *)v12 + 2) = v16;
    if ( !v16 )
      break;
    *((_DWORD *)v12 + 6) = *v13;
    memmove(v16, *((const void **)v13 - 1), 10LL * (unsigned int)*v13);
    *(_DWORD *)(a2 + 8) |= 0x2000u;
    v12 += 32;
    ++*(_DWORD *)(a2 + 336);
    v13 += 8;
LABEL_14:
    if ( !--v4 )
      goto LABEL_17;
  }
  sub_1E5DD04DE40(a1, *(void **)v12);
  *(_QWORD *)v12 = 0;
LABEL_17:
  if ( v4 > 0 )
  {
    v10 = "sPLT out of memory";
    v9 = a1;
LABEL_19:
    sub_1E5DD044B20(v9, (__int64)v10, 1);
  }
}

