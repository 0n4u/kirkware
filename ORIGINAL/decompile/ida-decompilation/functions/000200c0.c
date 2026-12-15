// RVA 0x200C0  EA 0x1E5DCC200C0  size 669
// name sub_1E5DCC200C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC200C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi
  unsigned __int64 i; // rcx
  __int64 v8; // r14
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  float v11; // xmm0_4
  float v12; // xmm1_4
  __int64 v13; // r9
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 *v16; // r12
  unsigned __int64 v17; // r13
  __int64 v18; // rsi
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v26; // [rsp+30h] [rbp-38h] BYREF
  __int64 v27; // [rsp+38h] [rbp-30h]

  v3 = a3;
  v5 = a3[2];
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  v6 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v5; ++i )
    v6 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v6);
  sub_1E5DCC10F60(&dword_1E5DD3CE860, &v26, v3, v6);
  if ( !v27 )
  {
    if ( qword_1E5DD3CE870 == 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DD09D640("unordered_map/set too long");
    v8 = sub_1E5DD09BEE4(64);
    *(_OWORD *)(v8 + 16) = 0;
    *(_QWORD *)(v8 + 32) = 0;
    *(_QWORD *)(v8 + 40) = 0;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)v3;
    *(_OWORD *)(v8 + 32) = *((_OWORD *)v3 + 1);
    *(_BYTE *)v3 = 0;
    v3[2] = 0;
    v3[3] = 15;
    *(_OWORD *)(v8 + 48) = 0;
    v9 = qword_1E5DD3CE870;
    v10 = qword_1E5DD3CE870 + 1;
    if ( qword_1E5DD3CE870 + 1 < 0 )
      v11 = (float)(int)(v10 & 1 | (v10 >> 1)) + (float)(int)(v10 & 1 | (v10 >> 1));
    else
      v11 = (float)(int)v10;
    if ( qword_1E5DD3CE898 < 0 )
      v12 = (float)(qword_1E5DD3CE898 & 1 | (unsigned int)((unsigned __int64)qword_1E5DD3CE898 >> 1))
          + (float)(qword_1E5DD3CE898 & 1 | (unsigned int)((unsigned __int64)qword_1E5DD3CE898 >> 1));
    else
      v12 = (float)(int)qword_1E5DD3CE898;
    if ( (float)(v11 / v12) <= *(float *)&dword_1E5DD3CE860 )
    {
      v15 = v26;
    }
    else
    {
      sub_1E5DCC11770((__int64)&dword_1E5DD3CE860);
      v14 = *(__int64 **)(qword_1E5DD3CE878 + 16 * (v6 & qword_1E5DD3CE890) + 8);
      v15 = qword_1E5DD3CE868;
      if ( v14 != (__int64 *)qword_1E5DD3CE868 )
      {
        v16 = *(__int64 **)(qword_1E5DD3CE878 + 16 * (v6 & qword_1E5DD3CE890));
        v17 = *(_QWORD *)(v8 + 40);
        v18 = *(_QWORD *)(v8 + 32);
        while ( 1 )
        {
          v19 = v14 + 2;
          if ( (unsigned __int64)v14[5] > 0xF )
            v19 = (_QWORD *)*v19;
          v20 = v8 + 16;
          if ( v17 > 0xF )
            v20 = *(_QWORD *)(v8 + 16);
          if ( v18 == v14[4] && (!v18 || !(unsigned int)sub_1E5DD16BBF0(v20, v19, v18, v13)) )
          {
            v15 = *v14;
            v9 = qword_1E5DD3CE870;
            goto LABEL_30;
          }
          if ( v14 == v16 )
            break;
          v14 = (__int64 *)v14[1];
        }
        v15 = (__int64)v14;
      }
      v9 = qword_1E5DD3CE870;
    }
LABEL_30:
    v21 = *(__int64 **)(v15 + 8);
    qword_1E5DD3CE870 = v9 + 1;
    *(_QWORD *)v8 = v15;
    *(_QWORD *)(v8 + 8) = v21;
    *v21 = v8;
    *(_QWORD *)(v15 + 8) = v8;
    v22 = 2 * (v6 & qword_1E5DD3CE890);
    v23 = qword_1E5DD3CE878;
    v24 = *(_QWORD *)(qword_1E5DD3CE878 + 16 * (v6 & qword_1E5DD3CE890));
    if ( v24 == qword_1E5DD3CE868 )
    {
      *(_QWORD *)(qword_1E5DD3CE878 + 16 * (v6 & qword_1E5DD3CE890)) = v8;
LABEL_35:
      *(_QWORD *)(v23 + 8 * v22 + 8) = v8;
      goto LABEL_36;
    }
    if ( v24 == v15 )
    {
      *(_QWORD *)(qword_1E5DD3CE878 + 16 * (v6 & qword_1E5DD3CE890)) = v8;
    }
    else if ( *(__int64 **)(qword_1E5DD3CE878 + 16 * (v6 & qword_1E5DD3CE890) + 8) == v21 )
    {
      goto LABEL_35;
    }
LABEL_36:
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v27;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

