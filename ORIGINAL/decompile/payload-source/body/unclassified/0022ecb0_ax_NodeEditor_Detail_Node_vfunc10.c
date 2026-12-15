// RVA 0x22ecb0  size 175 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Node::vfunc10  category unclassified
// body is Hex-Rays output, unmodified: 0022ecb0.c
// RVA 0x22ECB0  EA 0x1E5DCE2ECB0  size 175
// name ax::NodeEditor::Detail::Node::vfunc10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall ax::NodeEditor::Detail::Node::vfunc10(_BYTE *a1, float *a2, char a3)
{
  char v5; // al
  float v7; // [rsp+20h] [rbp-18h] BYREF
  float v8; // [rsp+24h] [rbp-14h]
  float v9; // [rsp+28h] [rbp-10h]
  float v10; // [rsp+2Ch] [rbp-Ch]

  if ( !a1[16] )
    return 0;
  (*(void (__fastcall **)(_BYTE *, float *))(*(_QWORD *)a1 + 96LL))(a1, &v7);
  if ( v7 >= v9 || v8 >= v10 )
    return 0;
  if ( a3 )
  {
    if ( v10 <= a2[1] || a2[3] <= v8 || v9 <= *a2 || a2[2] <= v7 )
    {
LABEL_9:
      v5 = 0;
      return v5 != 0;
    }
  }
  else if ( v7 < *a2 || v8 < a2[1] || a2[2] < v9 || a2[3] < v10 )
  {
    goto LABEL_9;
  }
  v5 = 1;
  return v5 != 0;
}

