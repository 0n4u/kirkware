// RVA 0x1DE540  EA 0x1E5DCDDE540  size 411
// name sub_1E5DCDDE540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCDDE540(const char *a1, va_list a2)
{
  __int64 v2; // rbp
  int v5; // eax
  int v6; // r12d
  int v7; // eax
  char *v8; // r13
  bool v9; // zf
  __int64 v10; // rdi
  int v11; // r15d
  char *v12; // rax
  char *v13; // r14
  __int64 v14; // rax
  char *v15; // rbp
  char *i; // rbx
  char *v17; // rbx
  int v18; // ecx
  int v19; // r8d
  int v20; // eax
  __int64 v22; // [rsp+78h] [rbp+20h]

  v2 = qword_1E5DD3EA8C8;
  v22 = qword_1E5DD3EA8C8;
  v5 = *(_DWORD *)(qword_1E5DD3EA8C8 + 24568);
  v6 = v5 - 1;
  if ( !v5 )
    v6 = 0;
  sub_1E5DCDC7650(qword_1E5DD3EA8C8 + 24568, (__int64)"[%05d] ", *(unsigned int *)(qword_1E5DD3EA8C8 + 16288));
  sub_1E5DCDC7680(v2 + 24568, a1, a2);
  v7 = *(_DWORD *)(v2 + 24568);
  v8 = (char *)&unk_1E5DD3EA17C;
  v9 = v7 == 0;
  v10 = v2 + 24584;
  v11 = v7 - 1;
  v12 = *(char **)(v2 + 24576);
  if ( v9 )
    v11 = 0;
  v13 = (char *)&unk_1E5DD3EA17C;
  if ( v12 )
    v13 = *(char **)(v2 + 24576);
  if ( v6 != v11 )
  {
    v14 = *(int *)(v2 + 24600);
    if ( !(_DWORD)v14 || v13[v14 - 1] == 10 )
      sub_1E5DCDDF140(v2 + 24584, v2 + 24600);
    v15 = &v13[v11];
    v12 = (char *)memchr(&v13[v6], 10, v11 - (__int64)v6);
    for ( i = v12; v12; i = v12 )
    {
      v17 = i + 1;
      if ( v17 < v15 )
      {
        v18 = *(_DWORD *)(v10 + 4);
        if ( *(_DWORD *)v10 == v18 )
        {
          v19 = *(_DWORD *)v10 + 1;
          if ( v18 )
            v20 = v18 + v18 / 2;
          else
            v20 = 8;
          if ( v20 > v19 )
            v19 = v20;
          sub_1E5DCDDFD30(v10, (unsigned int)v19);
        }
        *(_DWORD *)(*(_QWORD *)(v10 + 8) + 4LL * (int)(*(_DWORD *)v10)++) = (_DWORD)v17 - (_DWORD)v13;
      }
      v12 = (char *)memchr(v17, 10, v15 - v17);
    }
    v2 = v22;
    if ( *(_DWORD *)(v10 + 16) >= v11 )
      v11 = *(_DWORD *)(v10 + 16);
    *(_DWORD *)(v10 + 16) = v11;
  }
  if ( (*(_DWORD *)(v2 + 24564) & 0x400) != 0 )
  {
    if ( *(_QWORD *)(v2 + 24576) )
      v8 = *(char **)(v2 + 24576);
    LODWORD(v12) = sub_1E5DCDC4410("%s", &v8[v6]);
  }
  return (int)v12;
}

