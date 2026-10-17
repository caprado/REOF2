void func_005f56b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005f56b0: addiu $sp, $sp, -0x70
    a1 = 0x164;                                                 // 0x005f56b4: addiu $a1, $zero, 0x164
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005f56b8: sd $ra, 0x30($sp)
    t2 = sp + 0x68;                                             // 0x005f56bc: addiu $t2, $sp, 0x68
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f56c0: sq $s1, 0x20($sp)
    t1 = sp + 0x60;                                             // 0x005f56c4: addiu $t1, $sp, 0x60
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f56c8: sq $s0, 0x10($sp)
    t0 = sp + 0x58;                                             // 0x005f56cc: addiu $t0, $sp, 0x58
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f56d0: swc1 $f20, 0($sp)
    a3 = sp + 0x50;                                             // 0x005f56d4: addiu $a3, $sp, 0x50
    v1 = g_00249b68;  // Global at 0x00249b68 (gp-0x7588)       // 0x005f56d8: ld $v1, -0x7588($gp)
    a2 = sp + 0x48;                                             // 0x005f56dc: addiu $a2, $sp, 0x48
    s1 = a0;                                                    // 0x005f56e0: move $s1, $a0
    FPU_F20 = FPU_F12;                                          // 0x005f56e4: mov.s $f20, $f12
    *(uint64_t*)(t2) = v1;                                      // 0x005f56e8: sd $v1, 0($t2)
    v1 = g_00249b70;  // Global at 0x00249b70 (gp-0x7580)       // 0x005f56ec: ld $v1, -0x7580($gp)
    *(uint64_t*)(t1) = v1;                                      // 0x005f56f0: sd $v1, 0($t1)
    v1 = g_00249b78;  // Global at 0x00249b78 (gp-0x7578)       // 0x005f56f4: ld $v1, -0x7578($gp)
    *(uint64_t*)(t0) = v1;                                      // 0x005f56f8: sd $v1, 0($t0)
    v1 = g_00249b80;  // Global at 0x00249b80 (gp-0x7570)       // 0x005f56fc: ld $v1, -0x7570($gp)
    *(uint64_t*)(a3) = v1;                                      // 0x005f5700: sd $v1, 0($a3)
    v1 = g_00249b88;  // Global at 0x00249b88 (gp-0x7568)       // 0x005f5704: ld $v1, -0x7568($gp)
    *(uint64_t*)(a2) = v1;                                      // 0x005f5708: sd $v1, 0($a2)
    a2 = *(uint8_t*)((a0) + 0xc56);                             // 0x005f570c: lbu $a2, 0xc56($a0)
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x005f5710: lhu $v1, 0x1f2($a0)
    a0 = a2 ^ 0x81;                                             // 0x005f5714: xori $a0, $a2, 0x81
    if (v1 == a1) goto label_0x5f6224;                          // 0x005f5718: beq $v1, $a1, 0x5f6224
    s0 = ((unsigned)a0 < (unsigned)1) ? 1 : 0;                  // 0x005f571c: sltiu $s0, $a0, 1
    a0 = 0x166;                                                 // 0x005f5720: addiu $a0, $zero, 0x166
    if (v1 == a0) goto label_0x5f61c0;                          // 0x005f5724: beq $v1, $a0, 0x5f61c0
    a0 = 0x2e;                                                  // 0x005f5728: addiu $a0, $zero, 0x2e
    a0 = 0x163;                                                 // 0x005f572c: addiu $a0, $zero, 0x163
    if (v1 == a0) goto label_0x5f61bc;                          // 0x005f5730: beq $v1, $a0, 0x5f61bc
    a0 = 0x165;                                                 // 0x005f5734: addiu $a0, $zero, 0x165
    if (v1 == a0) goto label_0x5f6154;                          // 0x005f5738: beq $v1, $a0, 0x5f6154
    /* nop */                                                   // 0x005f573c: nop 
    a0 = 0x162;                                                 // 0x005f5740: addiu $a0, $zero, 0x162
    if (v1 == a0) goto label_0x5f6158;                          // 0x005f5744: beq $v1, $a0, 0x5f6158
    a0 = 0x3c;                                                  // 0x005f5748: addiu $a0, $zero, 0x3c
    a0 = 0x161;                                                 // 0x005f574c: addiu $a0, $zero, 0x161
    if (v1 == a0) goto label_0x5f6128;                          // 0x005f5750: beq $v1, $a0, 0x5f6128
    a0 = 0x15e;                                                 // 0x005f5754: addiu $a0, $zero, 0x15e
    if (v1 == a0) goto label_0x5f60e0;                          // 0x005f5758: beq $v1, $a0, 0x5f60e0
    /* nop */                                                   // 0x005f575c: nop 
    a0 = 0x143;                                                 // 0x005f5760: addiu $a0, $zero, 0x143
    if (v1 == a0) goto label_0x5f6088;                          // 0x005f5764: beq $v1, $a0, 0x5f6088
    a0 = 0x140;                                                 // 0x005f5768: addiu $a0, $zero, 0x140
    if (v1 == a0) goto label_0x5f6040;                          // 0x005f576c: beq $v1, $a0, 0x5f6040
    /* nop */                                                   // 0x005f5770: nop 
    a0 = 0x13f;                                                 // 0x005f5774: addiu $a0, $zero, 0x13f
    if (v1 == a0) goto label_0x5f5fb0;                          // 0x005f5778: beq $v1, $a0, 0x5f5fb0
    a0 = 0;                                                     // 0x005f577c: move $a0, $zero
    a0 = 0x13e;                                                 // 0x005f5780: addiu $a0, $zero, 0x13e
    if (v1 == a0) goto label_0x5f5f68;                          // 0x005f5784: beq $v1, $a0, 0x5f5f68
    a0 = 0x13d;                                                 // 0x005f5788: addiu $a0, $zero, 0x13d
    if (v1 == a0) goto label_0x5f5ed4;                          // 0x005f578c: beq $v1, $a0, 0x5f5ed4
    /* nop */                                                   // 0x005f5790: nop 
    a0 = 0x13c;                                                 // 0x005f5794: addiu $a0, $zero, 0x13c
    if (v1 == a0) goto label_0x5f5ebc;                          // 0x005f5798: beq $v1, $a0, 0x5f5ebc
    a1 = s1;                                                    // 0x005f579c: move $a1, $s1
    a0 = 0x13b;                                                 // 0x005f57a0: addiu $a0, $zero, 0x13b
    if (v1 == a0) goto label_0x5f5e44;                          // 0x005f57a4: beq $v1, $a0, 0x5f5e44
    a0 = 0;                                                     // 0x005f57a8: move $a0, $zero
    a0 = 0x13a;                                                 // 0x005f57ac: addiu $a0, $zero, 0x13a
    if (v1 == a0) goto label_0x5f5db4;                          // 0x005f57b0: beq $v1, $a0, 0x5f5db4
    a0 = 1;                                                     // 0x005f57b4: addiu $a0, $zero, 1
    a0 = 0x139;                                                 // 0x005f57b8: addiu $a0, $zero, 0x139
    if (v1 == a0) goto label_0x5f5d84;                          // 0x005f57bc: beq $v1, $a0, 0x5f5d84
    a0 = 0x138;                                                 // 0x005f57c0: addiu $a0, $zero, 0x138
    if (v1 == a0) goto label_0x5f5d84;                          // 0x005f57c4: beq $v1, $a0, 0x5f5d84
    /* nop */                                                   // 0x005f57c8: nop 
    a0 = 0x134;                                                 // 0x005f57cc: addiu $a0, $zero, 0x134
    if (v1 == a0) goto label_0x5f5d40;                          // 0x005f57d0: beq $v1, $a0, 0x5f5d40
    a0 = 1;                                                     // 0x005f57d4: addiu $a0, $zero, 1
    a0 = 0x133;                                                 // 0x005f57d8: addiu $a0, $zero, 0x133
    if (v1 == a0) goto label_0x5f5d3c;                          // 0x005f57dc: beq $v1, $a0, 0x5f5d3c
    a0 = 0x132;                                                 // 0x005f57e0: addiu $a0, $zero, 0x132
    if (v1 == a0) goto label_0x5f5ce4;                          // 0x005f57e4: beq $v1, $a0, 0x5f5ce4
    /* nop */                                                   // 0x005f57e8: nop 
    a0 = 0x131;                                                 // 0x005f57ec: addiu $a0, $zero, 0x131
    if (v1 == a0) goto label_0x5f5c8c;                          // 0x005f57f0: beq $v1, $a0, 0x5f5c8c
    a0 = 0xfb;                                                  // 0x005f57f4: addiu $a0, $zero, 0xfb
    if (v1 == a0) goto label_0x5f5c74;                          // 0x005f57f8: beq $v1, $a0, 0x5f5c74
    a1 = s1;                                                    // 0x005f57fc: move $a1, $s1
    a0 = 0xfa;                                                  // 0x005f5800: addiu $a0, $zero, 0xfa
    if (v1 == a0) goto label_0x5f5bf0;                          // 0x005f5804: beq $v1, $a0, 0x5f5bf0
    a0 = 0xa6;                                                  // 0x005f5808: addiu $a0, $zero, 0xa6
    if (v1 == a0) goto label_0x5f5bb8;                          // 0x005f580c: beq $v1, $a0, 0x5f5bb8
    /* nop */                                                   // 0x005f5810: nop 
    a0 = 0xa5;                                                  // 0x005f5814: addiu $a0, $zero, 0xa5
    if (v1 == a0) goto label_0x5f5bbc;                          // 0x005f5818: beq $v1, $a0, 0x5f5bbc
    a0 = 0x14;                                                  // 0x005f581c: addiu $a0, $zero, 0x14
    a0 = 0xa4;                                                  // 0x005f5820: addiu $a0, $zero, 0xa4
    if (v1 == a0) goto label_0x5f5b70;                          // 0x005f5824: beq $v1, $a0, 0x5f5b70
    a0 = 0xa3;                                                  // 0x005f5828: addiu $a0, $zero, 0xa3
    if (v1 == a0) goto label_0x5f5b58;                          // 0x005f582c: beq $v1, $a0, 0x5f5b58
    a1 = s1;                                                    // 0x005f5830: move $a1, $s1
    a0 = 0xa2;                                                  // 0x005f5834: addiu $a0, $zero, 0xa2
    if (v1 == a0) goto label_0x5f5b28;                          // 0x005f5838: beq $v1, $a0, 0x5f5b28
    a0 = 0x30;                                                  // 0x005f583c: addiu $a0, $zero, 0x30
    a0 = 0x9f;                                                  // 0x005f5840: addiu $a0, $zero, 0x9f
    if (v1 == a0) goto label_0x5f5afc;                          // 0x005f5844: beq $v1, $a0, 0x5f5afc
    a0 = 0x9e;                                                  // 0x005f5848: addiu $a0, $zero, 0x9e
    if (v1 == a0) goto label_0x5f5ab4;                          // 0x005f584c: beq $v1, $a0, 0x5f5ab4
    /* nop */                                                   // 0x005f5850: nop 
    a0 = 0x9c;                                                  // 0x005f5854: addiu $a0, $zero, 0x9c
    if (v1 == a0) goto label_0x5f5a68;                          // 0x005f5858: beq $v1, $a0, 0x5f5a68
    a0 = 0x9b;                                                  // 0x005f585c: addiu $a0, $zero, 0x9b
    if (v1 == a0) goto label_0x5f5a68;                          // 0x005f5860: beq $v1, $a0, 0x5f5a68
    /* nop */                                                   // 0x005f5864: nop 
    a0 = 0x9a;                                                  // 0x005f5868: addiu $a0, $zero, 0x9a
    if (v1 == a0) goto label_0x5f5a20;                          // 0x005f586c: beq $v1, $a0, 0x5f5a20
    a0 = 0x99;                                                  // 0x005f5870: addiu $a0, $zero, 0x99
    if (v1 == a0) goto label_0x5f59d8;                          // 0x005f5874: beq $v1, $a0, 0x5f59d8
    /* nop */                                                   // 0x005f5878: nop 
    a0 = 0x98;                                                  // 0x005f587c: addiu $a0, $zero, 0x98
    if (v1 == a0) goto label_0x5f5990;                          // 0x005f5880: beq $v1, $a0, 0x5f5990
    a0 = 0x97;                                                  // 0x005f5884: addiu $a0, $zero, 0x97
    if (v1 == a0) goto label_0x5f5948;                          // 0x005f5888: beq $v1, $a0, 0x5f5948
    /* nop */                                                   // 0x005f588c: nop 
    a0 = 0x96;                                                  // 0x005f5890: addiu $a0, $zero, 0x96
    if (v1 == a0) goto label_0x5f5900;                          // 0x005f5894: beq $v1, $a0, 0x5f5900
    a0 = 0x65;                                                  // 0x005f5898: addiu $a0, $zero, 0x65
    if (v1 == a0) goto label_0x5f58e8;                          // 0x005f589c: beq $v1, $a0, 0x5f58e8
    a1 = s1;                                                    // 0x005f58a0: move $a1, $s1
    a0 = 0x64;                                                  // 0x005f58a4: addiu $a0, $zero, 0x64
    if (v1 == a0) goto label_0x5f58b8;                          // 0x005f58a8: beq $v1, $a0, 0x5f58b8
    a0 = 0x20;                                                  // 0x005f58ac: addiu $a0, $zero, 0x20
    goto label_0x5f624c;                                        // 0x005f58b0: b 0x5f624c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005f58b4: ld $ra, 0x30($sp)
label_0x5f58b8:
    a1 = s1;                                                    // 0x005f58b8: move $a1, $s1
    a2 = 0x1e;                                                  // 0x005f58bc: addiu $a2, $zero, 0x1e
    func_0057d7b0();  // 57d7b0                                 // 0x005f58c0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f58c4: move $a3, $zero
    a1 = s1;                                                    // 0x005f58c8: move $a1, $s1
    a0 = 0x6e;                                                  // 0x005f58cc: addiu $a0, $zero, 0x6e
    FPU_F12 = FPU_F20;                                          // 0x005f58d0: mov.s $f12, $f20
    a2 = 0x1e;                                                  // 0x005f58d4: addiu $a2, $zero, 0x1e
    func_0057d7b0();  // 57d7b0                                 // 0x005f58d8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f58dc: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f58e0: b 0x5f6248
    /* nop */                                                   // 0x005f58e4: nop 
label_0x5f58e8:
    a0 = 0x30;                                                  // 0x005f58e8: addiu $a0, $zero, 0x30
    a2 = 0x1e;                                                  // 0x005f58ec: addiu $a2, $zero, 0x1e
    func_0057d7b0();  // 57d7b0                                 // 0x005f58f0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f58f4: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f58f8: b 0x5f6248
    /* nop */                                                   // 0x005f58fc: nop 
label_0x5f5900:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5900: dsll32 $v0, $s0, 0x18
    a0 = 0x1c;                                                  // 0x005f5904: addiu $a0, $zero, 0x1c
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5908: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f590c: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f5910: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f5914: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f5918: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x68);                              // 0x005f591c: lw $s0, 0x68($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f5920: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f5924: move $a2, $s0
    a1 = s1;                                                    // 0x005f5928: move $a1, $s1
    a2 = s0;                                                    // 0x005f592c: move $a2, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f5930: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x005f5934: addiu $a0, $zero, 0x54
    func_0057d7b0();  // 57d7b0                                 // 0x005f5938: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f593c: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5940: b 0x5f6248
    /* nop */                                                   // 0x005f5944: nop 
label_0x5f5948:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5948: dsll32 $v0, $s0, 0x18
    a0 = 0x12;                                                  // 0x005f594c: addiu $a0, $zero, 0x12
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5950: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f5954: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f5958: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f595c: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f5960: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x60);                              // 0x005f5964: lw $s0, 0x60($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f5968: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f596c: move $a2, $s0
    a1 = s1;                                                    // 0x005f5970: move $a1, $s1
    a2 = s0;                                                    // 0x005f5974: move $a2, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f5978: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x005f597c: addiu $a0, $zero, 0x2a
    func_0057d7b0();  // 57d7b0                                 // 0x005f5980: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5984: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5988: b 0x5f6248
    /* nop */                                                   // 0x005f598c: nop 
label_0x5f5990:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5990: dsll32 $v0, $s0, 0x18
    a0 = 0x12;                                                  // 0x005f5994: addiu $a0, $zero, 0x12
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5998: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f599c: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f59a0: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f59a4: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f59a8: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x68);                              // 0x005f59ac: lw $s0, 0x68($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f59b0: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f59b4: move $a2, $s0
    a1 = s1;                                                    // 0x005f59b8: move $a1, $s1
    a2 = s0;                                                    // 0x005f59bc: move $a2, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f59c0: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x005f59c4: addiu $a0, $zero, 0x48
    func_0057d7b0();  // 57d7b0                                 // 0x005f59c8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f59cc: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f59d0: b 0x5f6248
    /* nop */                                                   // 0x005f59d4: nop 
label_0x5f59d8:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f59d8: dsll32 $v0, $s0, 0x18
    a0 = 0x1e;                                                  // 0x005f59dc: addiu $a0, $zero, 0x1e
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f59e0: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f59e4: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f59e8: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f59ec: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f59f0: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x68);                              // 0x005f59f4: lw $s0, 0x68($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f59f8: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f59fc: move $a2, $s0
    a1 = s1;                                                    // 0x005f5a00: move $a1, $s1
    a2 = s0;                                                    // 0x005f5a04: move $a2, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f5a08: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005f5a0c: addiu $a0, $zero, 0x3c
    func_0057d7b0();  // 57d7b0                                 // 0x005f5a10: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5a14: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5a18: b 0x5f6248
    /* nop */                                                   // 0x005f5a1c: nop 
label_0x5f5a20:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5a20: dsll32 $v0, $s0, 0x18
    a0 = 0x18;                                                  // 0x005f5a24: addiu $a0, $zero, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5a28: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f5a2c: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f5a30: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f5a34: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f5a38: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x68);                              // 0x005f5a3c: lw $s0, 0x68($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f5a40: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f5a44: move $a2, $s0
    a1 = s1;                                                    // 0x005f5a48: move $a1, $s1
    a2 = s0;                                                    // 0x005f5a4c: move $a2, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f5a50: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x005f5a54: addiu $a0, $zero, 0x38
    func_0057d7b0();  // 57d7b0                                 // 0x005f5a58: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5a5c: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5a60: b 0x5f6248
    /* nop */                                                   // 0x005f5a64: nop 
label_0x5f5a68:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5a68: dsll32 $v0, $s0, 0x18
    a0 = 0x16;                                                  // 0x005f5a6c: addiu $a0, $zero, 0x16
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5a70: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f5a74: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f5a78: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f5a7c: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f5a80: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x68);                              // 0x005f5a84: lw $s0, 0x68($v0)
    FPU_F12 = FPU_F20;                                          // 0x005f5a88: mov.s $f12, $f20
    func_0057d7b0();  // 57d7b0                                 // 0x005f5a8c: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f5a90: move $a2, $s0
    a1 = s1;                                                    // 0x005f5a94: move $a1, $s1
    a2 = s0;                                                    // 0x005f5a98: move $a2, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f5a9c: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x005f5aa0: addiu $a0, $zero, 0x2a
    func_0057d7b0();  // 57d7b0                                 // 0x005f5aa4: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5aa8: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5aac: b 0x5f6248
    /* nop */                                                   // 0x005f5ab0: nop 
label_0x5f5ab4:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5ab4: dsll32 $v0, $s0, 0x18
    a0 = 0;                                                     // 0x005f5ab8: move $a0, $zero
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5abc: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f5ac0: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f5ac4: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005f5ac8: addu $v0, $v0, $sp
    a2 = *(int32_t*)((v0) + 0x48);                              // 0x005f5acc: lw $a2, 0x48($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f5ad0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5ad4: move $a3, $zero
    if (s0 == 0) goto label_0x5f6248;                           // 0x005f5ad8: beqz $s0, 0x5f6248
    a1 = s1;                                                    // 0x005f5adc: move $a1, $s1
    a0 = 8;                                                     // 0x005f5ae0: addiu $a0, $zero, 8
    FPU_F12 = FPU_F20;                                          // 0x005f5ae4: mov.s $f12, $f20
    a2 = 0x11;                                                  // 0x005f5ae8: addiu $a2, $zero, 0x11
    func_0057d7b0();  // 57d7b0                                 // 0x005f5aec: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5af0: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5af4: b 0x5f6248
    /* nop */                                                   // 0x005f5af8: nop 
label_0x5f5afc:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5afc: dsll32 $v0, $s0, 0x18
    a1 = s1;                                                    // 0x005f5b00: move $a1, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5b04: dsra32 $v0, $v0, 0x18
    a0 = 2;                                                     // 0x005f5b08: addiu $a0, $zero, 2
    v0 = v0 << 2;                                               // 0x005f5b0c: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005f5b10: addu $v0, $v0, $sp
    a2 = *(int32_t*)((v0) + 0x58);                              // 0x005f5b14: lw $a2, 0x58($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f5b18: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5b1c: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5b20: b 0x5f6248
    /* nop */                                                   // 0x005f5b24: nop 
label_0x5f5b28:
    a1 = s1;                                                    // 0x005f5b28: move $a1, $s1
    a2 = 0x19;                                                  // 0x005f5b2c: addiu $a2, $zero, 0x19
    func_0057d7b0();  // 57d7b0                                 // 0x005f5b30: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5b34: move $a3, $zero
    a1 = s1;                                                    // 0x005f5b38: move $a1, $s1
    a0 = 0x96;                                                  // 0x005f5b3c: addiu $a0, $zero, 0x96
    FPU_F12 = FPU_F20;                                          // 0x005f5b40: mov.s $f12, $f20
    a2 = 0x19;                                                  // 0x005f5b44: addiu $a2, $zero, 0x19
    func_0057d7b0();  // 57d7b0                                 // 0x005f5b48: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5b4c: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5b50: b 0x5f6248
    /* nop */                                                   // 0x005f5b54: nop 
label_0x5f5b58:
    a0 = 0;                                                     // 0x005f5b58: move $a0, $zero
    a2 = 0x11;                                                  // 0x005f5b5c: addiu $a2, $zero, 0x11
    func_0057d7b0();  // 57d7b0                                 // 0x005f5b60: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5b64: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5b68: b 0x5f6248
    /* nop */                                                   // 0x005f5b6c: nop 
label_0x5f5b70:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5b70: dsll32 $v0, $s0, 0x18
    a0 = 0x30;                                                  // 0x005f5b74: addiu $a0, $zero, 0x30
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5b78: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f5b7c: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f5b80: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f5b84: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f5b88: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x68);                              // 0x005f5b8c: lw $s0, 0x68($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f5b90: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f5b94: move $a2, $s0
    a1 = s1;                                                    // 0x005f5b98: move $a1, $s1
    a2 = s0;                                                    // 0x005f5b9c: move $a2, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f5ba0: mov.s $f12, $f20
    a0 = 0x7a;                                                  // 0x005f5ba4: addiu $a0, $zero, 0x7a
    func_0057d7b0();  // 57d7b0                                 // 0x005f5ba8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5bac: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5bb0: b 0x5f6248
    /* nop */                                                   // 0x005f5bb4: nop 
label_0x5f5bb8:
    a0 = 0x14;                                                  // 0x005f5bb8: addiu $a0, $zero, 0x14
label_0x5f5bbc:
    a1 = s1;                                                    // 0x005f5bbc: move $a1, $s1
    a2 = 0x19;                                                  // 0x005f5bc0: addiu $a2, $zero, 0x19
    a3 = 0;                                                     // 0x005f5bc4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5bc8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5bcc: mov.s $f12, $f20
    a1 = s1;                                                    // 0x005f5bd0: move $a1, $s1
    a0 = 0x28;                                                  // 0x005f5bd4: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x005f5bd8: mov.s $f12, $f20
    a2 = 0x19;                                                  // 0x005f5bdc: addiu $a2, $zero, 0x19
    func_0057d7b0();  // 57d7b0                                 // 0x005f5be0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5be4: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5be8: b 0x5f6248
    /* nop */                                                   // 0x005f5bec: nop 
label_0x5f5bf0:
    if (s0 == 0) goto label_0x5f5c10;                           // 0x005f5bf0: beqz $s0, 0x5f5c10
    a0 = 0x32;                                                  // 0x005f5bf4: addiu $a0, $zero, 0x32
    a0 = 0x1e;                                                  // 0x005f5bf8: addiu $a0, $zero, 0x1e
    a1 = s1;                                                    // 0x005f5bfc: move $a1, $s1
    a2 = 0x11;                                                  // 0x005f5c00: addiu $a2, $zero, 0x11
    func_0057d7b0();  // 57d7b0                                 // 0x005f5c04: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5c08: move $a3, $zero
    a0 = 0x32;                                                  // 0x005f5c0c: addiu $a0, $zero, 0x32
label_0x5f5c10:
    a1 = s1;                                                    // 0x005f5c10: move $a1, $s1
    a2 = 0xa;                                                   // 0x005f5c14: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x005f5c18: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5c1c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5c20: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x005f5c24: addiu $a0, $zero, 0x36
    a1 = s1;                                                    // 0x005f5c28: move $a1, $s1
    a2 = 8;                                                     // 0x005f5c2c: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x005f5c30: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5c34: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5c38: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005f5c3c: addiu $a0, $zero, 0x3c
    a1 = s1;                                                    // 0x005f5c40: move $a1, $s1
    a2 = 0xa;                                                   // 0x005f5c44: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x005f5c48: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5c4c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5c50: mov.s $f12, $f20
    a1 = s1;                                                    // 0x005f5c54: move $a1, $s1
    a0 = 0x5e;                                                  // 0x005f5c58: addiu $a0, $zero, 0x5e
    FPU_F12 = FPU_F20;                                          // 0x005f5c5c: mov.s $f12, $f20
    a2 = 0x11;                                                  // 0x005f5c60: addiu $a2, $zero, 0x11
    func_0057d7b0();  // 57d7b0                                 // 0x005f5c64: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5c68: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5c6c: b 0x5f6248
    /* nop */                                                   // 0x005f5c70: nop 
label_0x5f5c74:
    a0 = 0xe;                                                   // 0x005f5c74: addiu $a0, $zero, 0xe
    a2 = 0xa;                                                   // 0x005f5c78: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x005f5c7c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5c80: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5c84: b 0x5f6248
    /* nop */                                                   // 0x005f5c88: nop 
label_0x5f5c8c:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5c8c: dsll32 $v0, $s0, 0x18
    a0 = 0x3e;                                                  // 0x005f5c90: addiu $a0, $zero, 0x3e
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5c94: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f5c98: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f5c9c: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f5ca0: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f5ca4: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x50);                              // 0x005f5ca8: lw $s0, 0x50($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f5cac: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f5cb0: move $a2, $s0
    a2 = s0;                                                    // 0x005f5cb4: move $a2, $s0
    a0 = 0x54;                                                  // 0x005f5cb8: addiu $a0, $zero, 0x54
    a1 = s1;                                                    // 0x005f5cbc: move $a1, $s1
    a3 = 0;                                                     // 0x005f5cc0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5cc4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5cc8: mov.s $f12, $f20
    a1 = s1;                                                    // 0x005f5ccc: move $a1, $s1
    a0 = 0x3e;                                                  // 0x005f5cd0: addiu $a0, $zero, 0x3e
    func_005f6260();  // 5f6260                                 // 0x005f5cd4: jal 0x5f6260
    FPU_F12 = FPU_F20;                                          // 0x005f5cd8: mov.s $f12, $f20
    goto label_0x5f6248;                                        // 0x005f5cdc: b 0x5f6248
    /* nop */                                                   // 0x005f5ce0: nop 
label_0x5f5ce4:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5ce4: dsll32 $v0, $s0, 0x18
    a0 = 0x36;                                                  // 0x005f5ce8: addiu $a0, $zero, 0x36
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5cec: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f5cf0: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f5cf4: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f5cf8: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f5cfc: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x50);                              // 0x005f5d00: lw $s0, 0x50($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f5d04: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f5d08: move $a2, $s0
    a2 = s0;                                                    // 0x005f5d0c: move $a2, $s0
    a0 = 0x52;                                                  // 0x005f5d10: addiu $a0, $zero, 0x52
    a1 = s1;                                                    // 0x005f5d14: move $a1, $s1
    a3 = 0;                                                     // 0x005f5d18: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5d1c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5d20: mov.s $f12, $f20
    a1 = s1;                                                    // 0x005f5d24: move $a1, $s1
    a0 = 0x36;                                                  // 0x005f5d28: addiu $a0, $zero, 0x36
    func_005f6260();  // 5f6260                                 // 0x005f5d2c: jal 0x5f6260
    FPU_F12 = FPU_F20;                                          // 0x005f5d30: mov.s $f12, $f20
    goto label_0x5f6248;                                        // 0x005f5d34: b 0x5f6248
    /* nop */                                                   // 0x005f5d38: nop 
label_0x5f5d3c:
    a0 = 1;                                                     // 0x005f5d3c: addiu $a0, $zero, 1
label_0x5f5d40:
    func_001ae5c0();  // 1ae5c0                                 // 0x005f5d40: jal 0x1ae5c0
    /* nop */                                                   // 0x005f5d44: nop 
    a0 = v0 & 0xffff;                                           // 0x005f5d48: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x005f5d4c: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005f5d50: div $zero, $a0, $v1
    /* nop */                                                   // 0x005f5d54: nop 
    /* nop */                                                   // 0x005f5d58: nop 
    v1 = hi;                                                    // 0x005f5d5c: mfhi $v1
    if (v1 != 0) goto label_0x5f6248;                           // 0x005f5d60: bnez $v1, 0x5f6248
    a1 = s1;                                                    // 0x005f5d64: move $a1, $s1
    a0 = 6;                                                     // 0x005f5d68: addiu $a0, $zero, 6
    FPU_F12 = FPU_F20;                                          // 0x005f5d6c: mov.s $f12, $f20
    a2 = 0x1d;                                                  // 0x005f5d70: addiu $a2, $zero, 0x1d
    func_0057d7b0();  // 57d7b0                                 // 0x005f5d74: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5d78: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5d7c: b 0x5f6248
    /* nop */                                                   // 0x005f5d80: nop 
label_0x5f5d84:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5d84: dsll32 $v0, $s0, 0x18
    a1 = s1;                                                    // 0x005f5d88: move $a1, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5d8c: dsra32 $v0, $v0, 0x18
    a0 = 0x20;                                                  // 0x005f5d90: addiu $a0, $zero, 0x20
    v0 = v0 << 2;                                               // 0x005f5d94: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f5d98: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f5d9c: addu $v0, $v0, $sp
    a2 = *(int32_t*)((v0) + 0x50);                              // 0x005f5da0: lw $a2, 0x50($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f5da4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5da8: mov.s $f12, $f20
    goto label_0x5f6248;                                        // 0x005f5dac: b 0x5f6248
    /* nop */                                                   // 0x005f5db0: nop 
label_0x5f5db4:
    func_001ae5c0();  // 1ae5c0                                 // 0x005f5db4: jal 0x1ae5c0
    /* nop */                                                   // 0x005f5db8: nop 
    a0 = v0 & 0xffff;                                           // 0x005f5dbc: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x005f5dc0: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005f5dc4: div $zero, $a0, $v1
    /* nop */                                                   // 0x005f5dc8: nop 
    /* nop */                                                   // 0x005f5dcc: nop 
    v1 = hi;                                                    // 0x005f5dd0: mfhi $v1
    s0 = v1 & 0xffff;                                           // 0x005f5dd4: andi $s0, $v1, 0xffff
    if (s0 != 0) goto label_0x5f5dfc;                           // 0x005f5dd8: bnez $s0, 0x5f5dfc
    v1 = 1;                                                     // 0x005f5ddc: addiu $v1, $zero, 1
    a0 = 0x32;                                                  // 0x005f5de0: addiu $a0, $zero, 0x32
    a1 = s1;                                                    // 0x005f5de4: move $a1, $s1
    a2 = 0x1d;                                                  // 0x005f5de8: addiu $a2, $zero, 0x1d
    a3 = 0;                                                     // 0x005f5dec: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5df0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5df4: mov.s $f12, $f20
    v1 = 1;                                                     // 0x005f5df8: addiu $v1, $zero, 1
label_0x5f5dfc:
    if (s0 != v1) goto label_0x5f5e20;                          // 0x005f5dfc: bne $s0, $v1, 0x5f5e20
    v1 = 2;                                                     // 0x005f5e00: addiu $v1, $zero, 2
    a0 = 0x64;                                                  // 0x005f5e04: addiu $a0, $zero, 0x64
    a1 = s1;                                                    // 0x005f5e08: move $a1, $s1
    a2 = 0x1d;                                                  // 0x005f5e0c: addiu $a2, $zero, 0x1d
    a3 = 0;                                                     // 0x005f5e10: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5e14: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5e18: mov.s $f12, $f20
    v1 = 2;                                                     // 0x005f5e1c: addiu $v1, $zero, 2
label_0x5f5e20:
    if (s0 != v1) goto label_0x5f6248;                          // 0x005f5e20: bne $s0, $v1, 0x5f6248
    a1 = s1;                                                    // 0x005f5e24: move $a1, $s1
    a0 = 0xb4;                                                  // 0x005f5e28: addiu $a0, $zero, 0xb4
    FPU_F12 = FPU_F20;                                          // 0x005f5e2c: mov.s $f12, $f20
    a2 = 0x1d;                                                  // 0x005f5e30: addiu $a2, $zero, 0x1d
    func_0057d7b0();  // 57d7b0                                 // 0x005f5e34: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5e38: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5e3c: b 0x5f6248
    /* nop */                                                   // 0x005f5e40: nop 
label_0x5f5e44:
    a1 = s1;                                                    // 0x005f5e44: move $a1, $s1
    a2 = 7;                                                     // 0x005f5e48: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x005f5e4c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5e50: move $a3, $zero
    a0 = 6;                                                     // 0x005f5e54: addiu $a0, $zero, 6
    a1 = s1;                                                    // 0x005f5e58: move $a1, $s1
    a2 = 0x19;                                                  // 0x005f5e5c: addiu $a2, $zero, 0x19
    a3 = 0;                                                     // 0x005f5e60: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5e64: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5e68: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x005f5e6c: addiu $a0, $zero, 0x10
    a1 = s1;                                                    // 0x005f5e70: move $a1, $s1
    a2 = 0x19;                                                  // 0x005f5e74: addiu $a2, $zero, 0x19
    a3 = 0;                                                     // 0x005f5e78: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5e7c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5e80: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x005f5e84: addiu $a0, $zero, 0x1e
    a1 = s1;                                                    // 0x005f5e88: move $a1, $s1
    a2 = 0x19;                                                  // 0x005f5e8c: addiu $a2, $zero, 0x19
    a3 = 0;                                                     // 0x005f5e90: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5e94: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5e98: mov.s $f12, $f20
    a1 = s1;                                                    // 0x005f5e9c: move $a1, $s1
    a0 = 0x2e;                                                  // 0x005f5ea0: addiu $a0, $zero, 0x2e
    FPU_F12 = FPU_F20;                                          // 0x005f5ea4: mov.s $f12, $f20
    a2 = 0x19;                                                  // 0x005f5ea8: addiu $a2, $zero, 0x19
    func_0057d7b0();  // 57d7b0                                 // 0x005f5eac: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5eb0: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5eb4: b 0x5f6248
    /* nop */                                                   // 0x005f5eb8: nop 
label_0x5f5ebc:
    a0 = 0x1e;                                                  // 0x005f5ebc: addiu $a0, $zero, 0x1e
    a2 = 0x11;                                                  // 0x005f5ec0: addiu $a2, $zero, 0x11
    func_0057d7b0();  // 57d7b0                                 // 0x005f5ec4: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5ec8: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5ecc: b 0x5f6248
    /* nop */                                                   // 0x005f5ed0: nop 
label_0x5f5ed4:
    a0 = 0;                                                     // 0x005f5ed4: move $a0, $zero
    a1 = s1;                                                    // 0x005f5ed8: move $a1, $s1
    a2 = 7;                                                     // 0x005f5edc: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x005f5ee0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5ee4: move $a3, $zero
    a0 = 6;                                                     // 0x005f5ee8: addiu $a0, $zero, 6
    a1 = s1;                                                    // 0x005f5eec: move $a1, $s1
    a2 = 0;                                                     // 0x005f5ef0: move $a2, $zero
    a3 = 0;                                                     // 0x005f5ef4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5ef8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5efc: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x005f5f00: addiu $a0, $zero, 0x10
    a1 = s1;                                                    // 0x005f5f04: move $a1, $s1
    a2 = 0;                                                     // 0x005f5f08: move $a2, $zero
    a3 = 0;                                                     // 0x005f5f0c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5f10: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5f14: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x005f5f18: addiu $a0, $zero, 0x1e
    a1 = s1;                                                    // 0x005f5f1c: move $a1, $s1
    a2 = 0;                                                     // 0x005f5f20: move $a2, $zero
    a3 = 0;                                                     // 0x005f5f24: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5f28: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5f2c: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x005f5f30: addiu $a0, $zero, 0x2e
    a1 = s1;                                                    // 0x005f5f34: move $a1, $s1
    a2 = 0;                                                     // 0x005f5f38: move $a2, $zero
    a3 = 0;                                                     // 0x005f5f3c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5f40: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5f44: mov.s $f12, $f20
    a1 = s1;                                                    // 0x005f5f48: move $a1, $s1
    a0 = 0xa8;                                                  // 0x005f5f4c: addiu $a0, $zero, 0xa8
    FPU_F12 = FPU_F20;                                          // 0x005f5f50: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005f5f54: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005f5f58: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5f5c: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5f60: b 0x5f6248
    /* nop */                                                   // 0x005f5f64: nop 
label_0x5f5f68:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f5f68: dsll32 $v0, $s0, 0x18
    a0 = 0x66;                                                  // 0x005f5f6c: addiu $a0, $zero, 0x66
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f5f70: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f5f74: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f5f78: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f5f7c: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f5f80: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x68);                              // 0x005f5f84: lw $s0, 0x68($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f5f88: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f5f8c: move $a2, $s0
    a1 = s1;                                                    // 0x005f5f90: move $a1, $s1
    a2 = s0;                                                    // 0x005f5f94: move $a2, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f5f98: mov.s $f12, $f20
    a0 = 0x80;                                                  // 0x005f5f9c: addiu $a0, $zero, 0x80
    func_0057d7b0();  // 57d7b0                                 // 0x005f5fa0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5fa4: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f5fa8: b 0x5f6248
    /* nop */                                                   // 0x005f5fac: nop 
label_0x5f5fb0:
    a1 = s1;                                                    // 0x005f5fb0: move $a1, $s1
    a2 = 7;                                                     // 0x005f5fb4: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x005f5fb8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f5fbc: move $a3, $zero
    a0 = 6;                                                     // 0x005f5fc0: addiu $a0, $zero, 6
    a1 = s1;                                                    // 0x005f5fc4: move $a1, $s1
    a2 = 0;                                                     // 0x005f5fc8: move $a2, $zero
    a3 = 0;                                                     // 0x005f5fcc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5fd0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5fd4: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x005f5fd8: addiu $a0, $zero, 0x10
    a1 = s1;                                                    // 0x005f5fdc: move $a1, $s1
    a2 = 0;                                                     // 0x005f5fe0: move $a2, $zero
    a3 = 0;                                                     // 0x005f5fe4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f5fe8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f5fec: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x005f5ff0: addiu $a0, $zero, 0x1e
    a1 = s1;                                                    // 0x005f5ff4: move $a1, $s1
    a2 = 0;                                                     // 0x005f5ff8: move $a2, $zero
    a3 = 0;                                                     // 0x005f5ffc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f6000: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f6004: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x005f6008: addiu $a0, $zero, 0x2e
    a1 = s1;                                                    // 0x005f600c: move $a1, $s1
    a2 = 0;                                                     // 0x005f6010: move $a2, $zero
    a3 = 0;                                                     // 0x005f6014: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f6018: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f601c: mov.s $f12, $f20
    a1 = s1;                                                    // 0x005f6020: move $a1, $s1
    a0 = 0xaa;                                                  // 0x005f6024: addiu $a0, $zero, 0xaa
    FPU_F12 = FPU_F20;                                          // 0x005f6028: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005f602c: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005f6030: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f6034: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f6038: b 0x5f6248
    /* nop */                                                   // 0x005f603c: nop 
label_0x5f6040:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f6040: dsll32 $v0, $s0, 0x18
    a0 = 0x5c;                                                  // 0x005f6044: addiu $a0, $zero, 0x5c
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f6048: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f604c: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f6050: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f6054: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f6058: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x68);                              // 0x005f605c: lw $s0, 0x68($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f6060: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f6064: move $a2, $s0
    a1 = s1;                                                    // 0x005f6068: move $a1, $s1
    a2 = s0;                                                    // 0x005f606c: move $a2, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f6070: mov.s $f12, $f20
    a0 = 0x7a;                                                  // 0x005f6074: addiu $a0, $zero, 0x7a
    func_0057d7b0();  // 57d7b0                                 // 0x005f6078: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f607c: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f6080: b 0x5f6248
    /* nop */                                                   // 0x005f6084: nop 
label_0x5f6088:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f6088: dsll32 $v0, $s0, 0x18
    a0 = 4;                                                     // 0x005f608c: addiu $a0, $zero, 4
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f6090: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f6094: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f6098: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f609c: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f60a0: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x50);                              // 0x005f60a4: lw $s0, 0x50($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f60a8: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f60ac: move $a2, $s0
    a2 = s0;                                                    // 0x005f60b0: move $a2, $s0
    a0 = 0x14;                                                  // 0x005f60b4: addiu $a0, $zero, 0x14
    a1 = s1;                                                    // 0x005f60b8: move $a1, $s1
    a3 = 0;                                                     // 0x005f60bc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f60c0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f60c4: mov.s $f12, $f20
    a1 = s1;                                                    // 0x005f60c8: move $a1, $s1
    a0 = 4;                                                     // 0x005f60cc: addiu $a0, $zero, 4
    func_005f6260();  // 5f6260                                 // 0x005f60d0: jal 0x5f6260
    FPU_F12 = FPU_F20;                                          // 0x005f60d4: mov.s $f12, $f20
    goto label_0x5f6248;                                        // 0x005f60d8: b 0x5f6248
    /* nop */                                                   // 0x005f60dc: nop 
label_0x5f60e0:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f60e0: dsll32 $v0, $s0, 0x18
    a0 = 0xa;                                                   // 0x005f60e4: addiu $a0, $zero, 0xa
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f60e8: dsra32 $v0, $v0, 0x18
    a1 = s1;                                                    // 0x005f60ec: move $a1, $s1
    v0 = v0 << 2;                                               // 0x005f60f0: sll $v0, $v0, 2
    a3 = 0;                                                     // 0x005f60f4: move $a3, $zero
    v0 = v0 + sp;                                               // 0x005f60f8: addu $v0, $v0, $sp
    s0 = *(int32_t*)((v0) + 0x50);                              // 0x005f60fc: lw $s0, 0x50($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f6100: jal 0x57d7b0
    a2 = s0;                                                    // 0x005f6104: move $a2, $s0
    a1 = s1;                                                    // 0x005f6108: move $a1, $s1
    a2 = s0;                                                    // 0x005f610c: move $a2, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f6110: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x005f6114: addiu $a0, $zero, 0x2e
    func_0057d7b0();  // 57d7b0                                 // 0x005f6118: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f611c: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f6120: b 0x5f6248
    /* nop */                                                   // 0x005f6124: nop 
label_0x5f6128:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f6128: dsll32 $v0, $s0, 0x18
    a1 = s1;                                                    // 0x005f612c: move $a1, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f6130: dsra32 $v0, $v0, 0x18
    a0 = 0x34;                                                  // 0x005f6134: addiu $a0, $zero, 0x34
    v0 = v0 << 2;                                               // 0x005f6138: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005f613c: addu $v0, $v0, $sp
    a2 = *(int32_t*)((v0) + 0x50);                              // 0x005f6140: lw $a2, 0x50($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f6144: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f6148: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f614c: b 0x5f6248
    /* nop */                                                   // 0x005f6150: nop 
label_0x5f6154:
    a0 = 0x3c;                                                  // 0x005f6154: addiu $a0, $zero, 0x3c
label_0x5f6158:
    a1 = s1;                                                    // 0x005f6158: move $a1, $s1
    a2 = 0x1b;                                                  // 0x005f615c: addiu $a2, $zero, 0x1b
    a3 = 0;                                                     // 0x005f6160: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f6164: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f6168: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x005f616c: addiu $a0, $zero, 0x4a
    a1 = s1;                                                    // 0x005f6170: move $a1, $s1
    a2 = 0x1b;                                                  // 0x005f6174: addiu $a2, $zero, 0x1b
    a3 = 0;                                                     // 0x005f6178: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f617c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f6180: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x005f6184: addiu $a0, $zero, 0x4a
    a1 = s1;                                                    // 0x005f6188: move $a1, $s1
    a2 = 0x1b;                                                  // 0x005f618c: addiu $a2, $zero, 0x1b
    a3 = 0;                                                     // 0x005f6190: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f6194: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f6198: mov.s $f12, $f20
    a1 = s1;                                                    // 0x005f619c: move $a1, $s1
    a0 = 0x4a;                                                  // 0x005f61a0: addiu $a0, $zero, 0x4a
    FPU_F12 = FPU_F20;                                          // 0x005f61a4: mov.s $f12, $f20
    a2 = 0x1b;                                                  // 0x005f61a8: addiu $a2, $zero, 0x1b
    func_0057d7b0();  // 57d7b0                                 // 0x005f61ac: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f61b0: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f61b4: b 0x5f6248
    /* nop */                                                   // 0x005f61b8: nop 
label_0x5f61bc:
    a0 = 0x2e;                                                  // 0x005f61bc: addiu $a0, $zero, 0x2e
label_0x5f61c0:
    a1 = s1;                                                    // 0x005f61c0: move $a1, $s1
    a2 = 0x1c;                                                  // 0x005f61c4: addiu $a2, $zero, 0x1c
    a3 = 0;                                                     // 0x005f61c8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f61cc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f61d0: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x005f61d4: addiu $a0, $zero, 0x44
    a1 = s1;                                                    // 0x005f61d8: move $a1, $s1
    a2 = 0x1c;                                                  // 0x005f61dc: addiu $a2, $zero, 0x1c
    a3 = 0;                                                     // 0x005f61e0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f61e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f61e8: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x005f61ec: addiu $a0, $zero, 0x68
    a1 = s1;                                                    // 0x005f61f0: move $a1, $s1
    a2 = 0x1c;                                                  // 0x005f61f4: addiu $a2, $zero, 0x1c
    a3 = 0;                                                     // 0x005f61f8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f61fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f6200: mov.s $f12, $f20
    a1 = s1;                                                    // 0x005f6204: move $a1, $s1
    a0 = 0xc8;                                                  // 0x005f6208: addiu $a0, $zero, 0xc8
    FPU_F12 = FPU_F20;                                          // 0x005f620c: mov.s $f12, $f20
    a2 = 0x1c;                                                  // 0x005f6210: addiu $a2, $zero, 0x1c
    func_0057d7b0();  // 57d7b0                                 // 0x005f6214: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f6218: move $a3, $zero
    goto label_0x5f6248;                                        // 0x005f621c: b 0x5f6248
    /* nop */                                                   // 0x005f6220: nop 
label_0x5f6224:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005f6224: dsll32 $v0, $s0, 0x18
    a1 = s1;                                                    // 0x005f6228: move $a1, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f622c: dsra32 $v0, $v0, 0x18
    a0 = 0x28;                                                  // 0x005f6230: addiu $a0, $zero, 0x28
    v0 = v0 << 2;                                               // 0x005f6234: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005f6238: addu $v0, $v0, $sp
    a2 = *(int32_t*)((v0) + 0x50);                              // 0x005f623c: lw $a2, 0x50($v0)
    func_0057d7b0();  // 57d7b0                                 // 0x005f6240: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f6244: move $a3, $zero
label_0x5f6248:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005f6248: ld $ra, 0x30($sp)
label_0x5f624c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f624c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f6250: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f6254: lq $s0, 0x10($sp)
    return;                                                     // 0x005f6258: jr $ra
    sp = sp + 0x70;                                             // 0x005f625c: addiu $sp, $sp, 0x70
}