// RVA 0x321ba0  size 631 B  kind function
// class -
// symbol sub_1E5DCF21BA0  category crt-stl
// body is Hex-Rays output, unmodified: 00321ba0.c
// RVA 0x321BA0  EA 0x1E5DCF21BA0  size 631
// name sub_1E5DCF21BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

HMODULE __fastcall sub_1E5DCF21BA0(const CHAR *a1, __int64 *a2, __int64 a3)
{
  HMODULE ModuleHandleA; // rdi
  __int64 v6; // rax
  __int64 v7; // r12
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rbp
  __int64 v12; // rsi
  int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // r10
  int v26; // edx
  _BYTE *v27; // rax
  char v28; // cl
  _QWORD v30[2]; // [rsp+20h] [rbp-1048h] BYREF
  __int64 v31; // [rsp+30h] [rbp-1038h] BYREF
  _QWORD v32[257]; // [rsp+38h] [rbp-1030h] BYREF
  _QWORD v33[261]; // [rsp+840h] [rbp-828h] BYREF
  __int64 v34; // [rsp+1088h] [rbp+20h] BYREF

  ModuleHandleA = GetModuleHandleA(a1);
  if ( !ModuleHandleA )
    goto LABEL_28;
  if ( *(_WORD *)ModuleHandleA != 23117 )
    goto LABEL_28;
  v6 = *((int *)ModuleHandleA + 15);
  if ( *(_DWORD *)((char *)ModuleHandleA + v6) != 17744 )
    goto LABEL_28;
  v7 = *(unsigned int *)((char *)ModuleHandleA + v6 + 80);
  if ( !*(_DWORD *)((char *)ModuleHandleA + v6 + 80) )
    goto LABEL_28;
  v8 = sub_1E5DCC52810((__int64)a2);
  v10 = a2[1];
  v11 = -1;
  v12 = *a2;
  v30[0] = *a2;
  v30[1] = v10;
  v13 = v8 - 1;
  if ( v10 )
  {
    v14 = v10 - 1;
    v15 = -1;
    LOBYTE(v9) = 63;
    if ( v14 != -1 )
      v15 = v14;
    v16 = v12 + v15 + 1;
    v17 = sub_1E5DD09F680(v12, v16, v9);
    if ( v17 != v16 )
      v11 = v17 - v12;
  }
  v18 = 0;
  if ( v11 != -1 )
    v18 = v11;
  v19 = sub_1E5DCC52810((__int64)v30);
  v20 = 1;
  v34 = 0;
  if ( v19 + ~v18 > 1 )
    v20 = v19 + ~v18;
  v31 = v20;
  if ( !memcmp(&v31, &v34, 8u) )
  {
    memset(v32, 0, 0x800u);
  }
  else
  {
    v21 = v32;
    v22 = 32;
    do
    {
      *v21 = v20;
      v21[1] = v20;
      v21[2] = v20;
      v21 += 8;
      *(v21 - 5) = v20;
      *(v21 - 4) = v20;
      *(v21 - 3) = v20;
      *(v21 - 2) = v20;
      *(v21 - 1) = v20;
      --v22;
    }
    while ( v22 );
  }
  for ( ; v18 < sub_1E5DCC52810((__int64)v30) - 1; v32[v24] = v23 )
  {
    v23 = sub_1E5DCC52810((__int64)v30) + ~v18;
    v24 = *(unsigned __int8 *)(v30[0] + v18++);
  }
  memmove(v33, v32, 0x800u);
  v25 = (unsigned __int64)ModuleHandleA + v7 - sub_1E5DCC52810((__int64)a2);
  if ( (unsigned __int64)ModuleHandleA <= v25 )
  {
    while ( 1 )
    {
      v26 = v13;
      if ( v13 >= 0 )
      {
        v27 = (char *)ModuleHandleA + v13;
        do
        {
          v28 = v27[*a2 - (_QWORD)ModuleHandleA];
          if ( v28 != 63 && *v27 != v28 )
            break;
          --v26;
          --v27;
        }
        while ( v27 - (_BYTE *)ModuleHandleA >= 0 );
      }
      if ( v26 < 0 )
        break;
      ModuleHandleA = (HMODULE)((char *)ModuleHandleA + v33[*((unsigned __int8 *)ModuleHandleA + v13)]);
      if ( (unsigned __int64)ModuleHandleA > v25 )
        goto LABEL_28;
    }
    std::string::_Tidy_deallocate(a3);
    return ModuleHandleA;
  }
  else
  {
LABEL_28:
    std::string::_Tidy_deallocate(a3);
    return nullptr;
  }
}

