// RVA 0x1cad30  size 501 B  kind function
// class -
// symbol sub_1E5DCDCAD30  category unclassified
// body is Hex-Rays output, unmodified: 001cad30.c
// RVA 0x1CAD30  EA 0x1E5DCDCAD30  size 501
// name sub_1E5DCDCAD30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDCAD30()
{
  __int64 v0; // rbx
  __int64 v1; // r10
  __int64 v2; // r11
  __int64 v3; // rdi
  __int64 v4; // rax
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm0_4
  __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx

  v0 = qword_1E5DD3EA8C8;
  if ( !*(_DWORD *)(qword_1E5DD3EA8C8 + 16552) && !*(_DWORD *)(qword_1E5DD3EA8C8 + 16532) )
  {
    v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
    if ( !v1 || !*(_BYTE *)(v1 + 188) )
    {
      if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 14440) )
        goto LABEL_26;
      v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16464);
      if ( v2 )
      {
        v3 = *(_QWORD *)(v2 + 888);
        if ( !v3 )
          goto LABEL_24;
        if ( (*(_DWORD *)(v3 + 20) & 0x4000000) != 0
          && !(unsigned __int8)sub_1E5DCDD7D70(*(unsigned int *)(v3 + 204), 256) )
        {
          goto LABEL_26;
        }
      }
      else
      {
        v3 = 0;
      }
      if ( v3 )
      {
        sub_1E5DCDCAC70(v2);
        if ( *(_BYTE *)(v0 + 95) && (*(_BYTE *)(v3 + 20) & 1) == 0 )
        {
          v4 = *(_QWORD *)(v3 + 872);
          v5 = *(float *)(*(_QWORD *)v3 + 15748LL) * *(float *)(v3 + 656);
          if ( v4 )
            v5 = v5 * *(float *)(v4 + 656);
          v6 = (float)(*(float *)(*(_QWORD *)v3 + 14640LL) + *(float *)(*(_QWORD *)v3 + 14640LL)) + v5;
          v7 = *(float *)(v0 + 14360);
          v8 = v6 + *(float *)(v3 + 36);
          if ( v7 < *(float *)(v3 + 32)
            || (v9 = *(float *)(v0 + 14364), v9 < *(float *)(v3 + 36))
            || (float)(*(float *)(v3 + 32) + *(float *)(v3 + 48)) <= v7
            || v8 <= v9 )
          {
            *(_QWORD *)(v0 + 16480) = 0;
          }
        }
        if ( *(_BYTE *)(v0 + 16541) )
          *(_QWORD *)(v0 + 16480) = 0;
        goto LABEL_26;
      }
LABEL_24:
      if ( v1 )
        sub_1E5DCDD2B30(0, 2);
LABEL_26:
      if ( !*(_BYTE *)(v0 + 14441) )
        return;
      v10 = sub_1E5DCDD7E30();
      v12 = *(_QWORD *)(v0 + 16464);
      v13 = v10;
      if ( v12 )
      {
        if ( !v10 )
        {
LABEL_38:
          LOBYTE(v11) = 1;
          sub_1E5DCDD8180(v12, v11);
          return;
        }
        v11 = (_QWORD *)qword_1E5DD3EA8C8;
        v14 = ((*(_DWORD *)(v12 + 20) >> 25) & 1) - ((*(_DWORD *)(v10 + 20) >> 25) & 1);
        if ( v14 )
        {
          if ( v14 > 0 )
          {
            LOBYTE(v11) = 1;
            sub_1E5DCDD8180(*(_QWORD *)(v0 + 16464), v11);
            return;
          }
        }
        else
        {
          v15 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16360) - 1;
          if ( v15 >= 0 )
          {
            v16 = v15;
            v11 = (_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16368) + 8LL * v15);
            while ( *v11 != v12 )
            {
              if ( *v11 != v13 )
              {
                --v11;
                if ( --v16 >= 0 )
                  continue;
              }
              goto LABEL_37;
            }
            goto LABEL_38;
          }
        }
      }
LABEL_37:
      v12 = v13;
      goto LABEL_38;
    }
  }
}

