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
  __int64 v20; // r9
  __int64 v21; // rbx
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // r10
  int v27; // edx
  _BYTE *v28; // rax
  char v29; // cl
  _QWORD v31[2]; // [rsp+20h] [rbp-1048h] BYREF
  __int64 v32; // [rsp+30h] [rbp-1038h] BYREF
  _QWORD v33[257]; // [rsp+38h] [rbp-1030h] BYREF
  _QWORD v34[261]; // [rsp+840h] [rbp-828h] BYREF
  __int64 v35; // [rsp+1088h] [rbp+20h] BYREF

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
  v31[0] = *a2;
  v31[1] = v10;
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
  v19 = sub_1E5DCC52810((__int64)v31);
  v21 = 1;
  v35 = 0;
  if ( v19 + ~v18 > 1 )
    v21 = v19 + ~v18;
  v32 = v21;
  if ( (unsigned int)sub_1E5DD16BBF0(&v32, &v35, 8, v20) )
  {
    v22 = v33;
    v23 = 32;
    do
    {
      *v22 = v21;
      v22[1] = v21;
      v22[2] = v21;
      v22 += 8;
      *(v22 - 5) = v21;
      *(v22 - 4) = v21;
      *(v22 - 3) = v21;
      *(v22 - 2) = v21;
      *(v22 - 1) = v21;
      --v23;
    }
    while ( v23 );
  }
  else
  {
    sub_1E5DD16B110(v33, 0, 2048);
  }
  for ( ; v18 < sub_1E5DCC52810((__int64)v31) - 1; v33[v25] = v24 )
  {
    v24 = sub_1E5DCC52810((__int64)v31) + ~v18;
    v25 = *(unsigned __int8 *)(v31[0] + v18++);
  }
  sub_1E5DD16B4D0(v34, v33, 2048);
  v26 = (unsigned __int64)ModuleHandleA + v7 - sub_1E5DCC52810((__int64)a2);
  if ( (unsigned __int64)ModuleHandleA <= v26 )
  {
    while ( 1 )
    {
      v27 = v13;
      if ( v13 >= 0 )
      {
        v28 = (char *)ModuleHandleA + v13;
        do
        {
          v29 = v28[*a2 - (_QWORD)ModuleHandleA];
          if ( v29 != 63 && *v28 != v29 )
            break;
          --v27;
          --v28;
        }
        while ( v28 - (_BYTE *)ModuleHandleA >= 0 );
      }
      if ( v27 < 0 )
        break;
      ModuleHandleA = (HMODULE)((char *)ModuleHandleA + v34[*((unsigned __int8 *)ModuleHandleA + v13)]);
      if ( (unsigned __int64)ModuleHandleA > v26 )
        goto LABEL_28;
    }
    sub_1E5DCC10CE0(a3);
    return ModuleHandleA;
  }
  else
  {
LABEL_28:
    sub_1E5DCC10CE0(a3);
    return nullptr;
  }
}

