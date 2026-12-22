// RVA 0x1de540  size 411 B  kind function
// class -
// symbol sub_1E5DCDDE540  category unknown
// body is Hex-Rays output, unmodified: 001de540.c
// RVA 0x1DE540  EA 0x1E5DCDDE540  size 411
// name sub_1E5DCDDE540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDE540(int a1, __int64 a2)
{
  __int64 v2; // rbp
  int v5; // eax
  int v6; // r12d
  int v7; // eax
  char *v8; // r13
  bool v9; // zf
  _DWORD *v10; // rdi
  int v11; // r15d
  __int64 result; // rax
  char *v13; // r14
  __int64 v14; // rax
  __int64 i; // rbx
  unsigned __int64 v16; // rbx
  int v17; // ecx
  int v18; // r8d
  int v19; // eax
  __int64 v20; // [rsp+78h] [rbp+20h]

  v2 = qword_1E5DD3EA8C8;
  v20 = qword_1E5DD3EA8C8;
  v5 = *(_DWORD *)(qword_1E5DD3EA8C8 + 24568);
  v6 = v5 - 1;
  if ( !v5 )
    v6 = 0;
  sub_1E5DCDC7650(qword_1E5DD3EA8C8 + 24568, (__int64)"[%05d] ", *(unsigned int *)(qword_1E5DD3EA8C8 + 16288));
  sub_1E5DCDC7680(v2 + 24568, a1, a2);
  v7 = *(_DWORD *)(v2 + 24568);
  v8 = (char *)&unk_1E5DD3EA17C;
  v9 = v7 == 0;
  v10 = (_DWORD *)(v2 + 24584);
  v11 = v7 - 1;
  result = *(_QWORD *)(v2 + 24576);
  if ( v9 )
    v11 = 0;
  v13 = (char *)&unk_1E5DD3EA17C;
  if ( result )
    v13 = *(char **)(v2 + 24576);
  if ( v6 != v11 )
  {
    v14 = *(int *)(v2 + 24600);
    if ( !(_DWORD)v14 || v13[v14 - 1] == 10 )
      sub_1E5DCDDF140(v2 + 24584, v2 + 24600);
    result = sub_1E5DD16BB50(&v13[v6], 10);
    for ( i = result; result; i = result )
    {
      v16 = i + 1;
      if ( v16 < (unsigned __int64)&v13[v11] )
      {
        v17 = *(_DWORD *)(v2 + 24588);
        if ( *v10 == v17 )
        {
          v18 = *v10 + 1;
          if ( v17 )
            v19 = v17 + v17 / 2;
          else
            v19 = 8;
          if ( v19 > v18 )
            v18 = v19;
          sub_1E5DCDDFD30(v10, (unsigned int)v18);
        }
        *(_DWORD *)(*(_QWORD *)(v2 + 24592) + 4LL * *(int *)(v2 + 24584)) = v16 - (_DWORD)v13;
        ++*v10;
      }
      result = sub_1E5DD16BB50(v16, 10);
    }
    v2 = v20;
    if ( v10[4] >= v11 )
      v11 = v10[4];
    v10[4] = v11;
  }
  if ( (*(_DWORD *)(v2 + 24564) & 0x400) != 0 )
  {
    if ( *(_QWORD *)(v2 + 24576) )
      v8 = *(char **)(v2 + 24576);
    return sub_1E5DCDC4410((int)"%s", &v8[v6]);
  }
  return result;
}

