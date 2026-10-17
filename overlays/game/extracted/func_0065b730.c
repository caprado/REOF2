void func_0065b730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065b730: addiu $sp, $sp, -0x30
    v1 = 0x13e;                                                 // 0x0065b734: addiu $v1, $zero, 0x13e
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065b738: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0065b73c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0065b740: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0065b744: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0065b748: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x65bd68;                          // 0x0065b74c: beq $a0, $v1, 0x65bd68
    FPU_F20 = FPU_F12;                                          // 0x0065b750: mov.s $f20, $f12
    v1 = 0x137;                                                 // 0x0065b754: addiu $v1, $zero, 0x137
    if (a0 == v1) goto label_0x65bcf4;                          // 0x0065b758: beq $a0, $v1, 0x65bcf4
    v1 = 0x13d;                                                 // 0x0065b75c: addiu $v1, $zero, 0x13d
    if (a0 == v1) goto label_0x65bc94;                          // 0x0065b760: beq $a0, $v1, 0x65bc94
    /* nop */                                                   // 0x0065b764: nop 
    v1 = 0x136;                                                 // 0x0065b768: addiu $v1, $zero, 0x136
    if (a0 == v1) goto label_0x65bc34;                          // 0x0065b76c: beq $a0, $v1, 0x65bc34
    v1 = 0x133;                                                 // 0x0065b770: addiu $v1, $zero, 0x133
    if (a0 == v1) goto label_0x65bbcc;                          // 0x0065b774: beq $a0, $v1, 0x65bbcc
    /* nop */                                                   // 0x0065b778: nop 
    v1 = 0x132;                                                 // 0x0065b77c: addiu $v1, $zero, 0x132
    if (a0 == v1) goto label_0x65bbcc;                          // 0x0065b780: beq $a0, $v1, 0x65bbcc
    v1 = 0x131;                                                 // 0x0065b784: addiu $v1, $zero, 0x131
    if (a0 == v1) goto label_0x65bbcc;                          // 0x0065b788: beq $a0, $v1, 0x65bbcc
    /* nop */                                                   // 0x0065b78c: nop 
    v1 = 0x130;                                                 // 0x0065b790: addiu $v1, $zero, 0x130
    if (a0 == v1) goto label_0x65bbcc;                          // 0x0065b794: beq $a0, $v1, 0x65bbcc
    v1 = 0x12f;                                                 // 0x0065b798: addiu $v1, $zero, 0x12f
    if (a0 == v1) goto label_0x65bbcc;                          // 0x0065b79c: beq $a0, $v1, 0x65bbcc
    /* nop */                                                   // 0x0065b7a0: nop 
    v1 = 0x12e;                                                 // 0x0065b7a4: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x65bbcc;                          // 0x0065b7a8: beq $a0, $v1, 0x65bbcc
    v1 = 0x12d;                                                 // 0x0065b7ac: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x65bbcc;                          // 0x0065b7b0: beq $a0, $v1, 0x65bbcc
    /* nop */                                                   // 0x0065b7b4: nop 
    v1 = 0x12c;                                                 // 0x0065b7b8: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x65bbcc;                          // 0x0065b7bc: beq $a0, $v1, 0x65bbcc
    v1 = 0xc9;                                                  // 0x0065b7c0: addiu $v1, $zero, 0xc9
    if (a0 == v1) goto label_0x65ba68;                          // 0x0065b7c4: beq $a0, $v1, 0x65ba68
    /* nop */                                                   // 0x0065b7c8: nop 
    v1 = 0xc8;                                                  // 0x0065b7cc: addiu $v1, $zero, 0xc8
    if (a0 == v1) goto label_0x65b9bc;                          // 0x0065b7d0: beq $a0, $v1, 0x65b9bc
    v1 = 0x73;                                                  // 0x0065b7d4: addiu $v1, $zero, 0x73
    if (a0 == v1) goto label_0x65b980;                          // 0x0065b7d8: beq $a0, $v1, 0x65b980
    /* nop */                                                   // 0x0065b7dc: nop 
    v1 = 0x6e;                                                  // 0x0065b7e0: addiu $v1, $zero, 0x6e
    if (a0 == v1) goto label_0x65b8d4;                          // 0x0065b7e4: beq $a0, $v1, 0x65b8d4
    v1 = 0x69;                                                  // 0x0065b7e8: addiu $v1, $zero, 0x69
    if (a0 == v1) goto label_0x65b8a0;                          // 0x0065b7ec: beq $a0, $v1, 0x65b8a0
    /* nop */                                                   // 0x0065b7f0: nop 
    v1 = 0x65;                                                  // 0x0065b7f4: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x65b888;                          // 0x0065b7f8: beq $a0, $v1, 0x65b888
    a1 = s0;                                                    // 0x0065b7fc: move $a1, $s0
    v1 = 0x64;                                                  // 0x0065b800: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x65b814;                          // 0x0065b804: beq $a0, $v1, 0x65b814
    /* nop */                                                   // 0x0065b808: nop 
    goto label_0x65bde8;                                        // 0x0065b80c: b 0x65bde8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065b810: ld $ra, 0x20($sp)
label_0x65b814:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0065b814: lh $v0, 0x92($s0)
    v0 = v0 & 1;                                                // 0x0065b818: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x65b858;                           // 0x0065b81c: beqz $v0, 0x65b858
    a0 = 0x30;                                                  // 0x0065b820: addiu $a0, $zero, 0x30
    a0 = 0x2c;                                                  // 0x0065b824: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x0065b828: move $a1, $s0
    a2 = 0x33;                                                  // 0x0065b82c: addiu $a2, $zero, 0x33
    func_0057d7b0();  // 57d7b0                                 // 0x0065b830: jal 0x57d7b0
    a3 = 0;                                                     // 0x0065b834: move $a3, $zero
    a1 = s0;                                                    // 0x0065b838: move $a1, $s0
    a0 = 0xc8;                                                  // 0x0065b83c: addiu $a0, $zero, 0xc8
    FPU_F12 = FPU_F20;                                          // 0x0065b840: mov.s $f12, $f20
    a2 = 0x34;                                                  // 0x0065b844: addiu $a2, $zero, 0x34
    func_0057d7b0();  // 57d7b0                                 // 0x0065b848: jal 0x57d7b0
    a3 = 0;                                                     // 0x0065b84c: move $a3, $zero
    goto label_0x65bde4;                                        // 0x0065b850: b 0x65bde4
    /* nop */                                                   // 0x0065b854: nop 
label_0x65b858:
    a1 = s0;                                                    // 0x0065b858: move $a1, $s0
    a2 = 0x33;                                                  // 0x0065b85c: addiu $a2, $zero, 0x33
    func_0057d7b0();  // 57d7b0                                 // 0x0065b860: jal 0x57d7b0
    a3 = 0;                                                     // 0x0065b864: move $a3, $zero
    a1 = s0;                                                    // 0x0065b868: move $a1, $s0
    a0 = 0xc8;                                                  // 0x0065b86c: addiu $a0, $zero, 0xc8
    FPU_F12 = FPU_F20;                                          // 0x0065b870: mov.s $f12, $f20
    a2 = 0x34;                                                  // 0x0065b874: addiu $a2, $zero, 0x34
    func_0057d7b0();  // 57d7b0                                 // 0x0065b878: jal 0x57d7b0
    a3 = 0;                                                     // 0x0065b87c: move $a3, $zero
    goto label_0x65bde4;                                        // 0x0065b880: b 0x65bde4
    /* nop */                                                   // 0x0065b884: nop 
label_0x65b888:
    a0 = 4;                                                     // 0x0065b888: addiu $a0, $zero, 4
    a2 = 0x30;                                                  // 0x0065b88c: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x0065b890: jal 0x57d840
    a3 = 1;                                                     // 0x0065b894: addiu $a3, $zero, 1
    goto label_0x65bde4;                                        // 0x0065b898: b 0x65bde4
    /* nop */                                                   // 0x0065b89c: nop 
label_0x65b8a0:
    a0 = 0x32;                                                  // 0x0065b8a0: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0065b8a4: move $a1, $s0
    a2 = 0x33;                                                  // 0x0065b8a8: addiu $a2, $zero, 0x33
    func_0057d7b0();  // 57d7b0                                 // 0x0065b8ac: jal 0x57d7b0
    a3 = 0;                                                     // 0x0065b8b0: move $a3, $zero
    a1 = s0;                                                    // 0x0065b8b4: move $a1, $s0
    a0 = 0xc8;                                                  // 0x0065b8b8: addiu $a0, $zero, 0xc8
    FPU_F12 = FPU_F20;                                          // 0x0065b8bc: mov.s $f12, $f20
    a2 = 0x34;                                                  // 0x0065b8c0: addiu $a2, $zero, 0x34
    func_0057d7b0();  // 57d7b0                                 // 0x0065b8c4: jal 0x57d7b0
    a3 = 0;                                                     // 0x0065b8c8: move $a3, $zero
    goto label_0x65bde4;                                        // 0x0065b8cc: b 0x65bde4
    /* nop */                                                   // 0x0065b8d0: nop 
label_0x65b8d4:
    a0 = 0x18;                                                  // 0x0065b8d4: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0065b8d8: move $a1, $s0
    a2 = 0;                                                     // 0x0065b8dc: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065b8e0: addiu $a3, $zero, 0xf
    func_0057d900();  // 57d900                                 // 0x0065b8e4: jal 0x57d900
    t0 = 1;                                                     // 0x0065b8e8: addiu $t0, $zero, 1
    a0 = 0x72;                                                  // 0x0065b8ec: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x0065b8f0: move $a1, $s0
    a2 = 0;                                                     // 0x0065b8f4: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065b8f8: addiu $a3, $zero, 0xf
    t0 = 1;                                                     // 0x0065b8fc: addiu $t0, $zero, 1
    func_0057d900();  // 57d900                                 // 0x0065b900: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065b904: mov.s $f12, $f20
    a0 = 0xb8;                                                  // 0x0065b908: addiu $a0, $zero, 0xb8
    a1 = s0;                                                    // 0x0065b90c: move $a1, $s0
    a2 = 0;                                                     // 0x0065b910: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065b914: addiu $a3, $zero, 0xf
    t0 = 1;                                                     // 0x0065b918: addiu $t0, $zero, 1
    func_0057d900();  // 57d900                                 // 0x0065b91c: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065b920: mov.s $f12, $f20
    a0 = 0x112;                                                 // 0x0065b924: addiu $a0, $zero, 0x112
    a1 = s0;                                                    // 0x0065b928: move $a1, $s0
    a2 = 0;                                                     // 0x0065b92c: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065b930: addiu $a3, $zero, 0xf
    t0 = 1;                                                     // 0x0065b934: addiu $t0, $zero, 1
    func_0057d900();  // 57d900                                 // 0x0065b938: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065b93c: mov.s $f12, $f20
    a0 = 0x170;                                                 // 0x0065b940: addiu $a0, $zero, 0x170
    a1 = s0;                                                    // 0x0065b944: move $a1, $s0
    a2 = 0;                                                     // 0x0065b948: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065b94c: addiu $a3, $zero, 0xf
    t0 = 1;                                                     // 0x0065b950: addiu $t0, $zero, 1
    func_0057d900();  // 57d900                                 // 0x0065b954: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065b958: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065b95c: move $a1, $s0
    a0 = 0x1d2;                                                 // 0x0065b960: addiu $a0, $zero, 0x1d2
    FPU_F12 = FPU_F20;                                          // 0x0065b964: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065b968: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065b96c: addiu $a3, $zero, 0xf
    func_0057d900();  // 57d900                                 // 0x0065b970: jal 0x57d900
    t0 = 1;                                                     // 0x0065b974: addiu $t0, $zero, 1
    goto label_0x65bde4;                                        // 0x0065b978: b 0x65bde4
    /* nop */                                                   // 0x0065b97c: nop 
label_0x65b980:
    a0 = 0x5c;                                                  // 0x0065b980: addiu $a0, $zero, 0x5c
    a1 = s0;                                                    // 0x0065b984: move $a1, $s0
    a2 = 0;                                                     // 0x0065b988: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065b98c: addiu $a3, $zero, 0xf
    func_0057d900();  // 57d900                                 // 0x0065b990: jal 0x57d900
    t0 = 1;                                                     // 0x0065b994: addiu $t0, $zero, 1
    a1 = s0;                                                    // 0x0065b998: move $a1, $s0
    a0 = 0x96;                                                  // 0x0065b99c: addiu $a0, $zero, 0x96
    FPU_F12 = FPU_F20;                                          // 0x0065b9a0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065b9a4: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065b9a8: addiu $a3, $zero, 0xf
    func_0057d900();  // 57d900                                 // 0x0065b9ac: jal 0x57d900
    t0 = 1;                                                     // 0x0065b9b0: addiu $t0, $zero, 1
    goto label_0x65bde4;                                        // 0x0065b9b4: b 0x65bde4
    /* nop */                                                   // 0x0065b9b8: nop 
label_0x65b9bc:
    a0 = 0xa;                                                   // 0x0065b9bc: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0065b9c0: move $a1, $s0
    a2 = 0x33;                                                  // 0x0065b9c4: addiu $a2, $zero, 0x33
    func_0057d840();  // 57d840                                 // 0x0065b9c8: jal 0x57d840
    a3 = 1;                                                     // 0x0065b9cc: addiu $a3, $zero, 1
    a0 = 0x36;                                                  // 0x0065b9d0: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0065b9d4: move $a1, $s0
    a2 = 0xa;                                                   // 0x0065b9d8: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x0065b9dc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0065b9e0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0065b9e4: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x0065b9e8: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x0065b9ec: move $a1, $s0
    a2 = 0;                                                     // 0x0065b9f0: move $a2, $zero
    a3 = 0x1d;                                                  // 0x0065b9f4: addiu $a3, $zero, 0x1d
    func_0057dc40();  // 57dc40                                 // 0x0065b9f8: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0065b9fc: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x0065ba00: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x0065ba04: move $a1, $s0
    a2 = 2;                                                     // 0x0065ba08: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0065ba0c: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x0065ba10: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0065ba14: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x0065ba18: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x0065ba1c: move $a1, $s0
    a2 = 9;                                                     // 0x0065ba20: addiu $a2, $zero, 9
    a3 = 0;                                                     // 0x0065ba24: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0065ba28: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0065ba2c: mov.s $f12, $f20
    a0 = 0x6a;                                                  // 0x0065ba30: addiu $a0, $zero, 0x6a
    a1 = s0;                                                    // 0x0065ba34: move $a1, $s0
    a2 = 0;                                                     // 0x0065ba38: move $a2, $zero
    a3 = 0x1e;                                                  // 0x0065ba3c: addiu $a3, $zero, 0x1e
    func_0057dc40();  // 57dc40                                 // 0x0065ba40: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0065ba44: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065ba48: move $a1, $s0
    a0 = 0x8a;                                                  // 0x0065ba4c: addiu $a0, $zero, 0x8a
    FPU_F12 = FPU_F20;                                          // 0x0065ba50: mov.s $f12, $f20
    a2 = 2;                                                     // 0x0065ba54: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x0065ba58: jal 0x57dc40
    a3 = 0;                                                     // 0x0065ba5c: move $a3, $zero
    goto label_0x65bde4;                                        // 0x0065ba60: b 0x65bde4
    /* nop */                                                   // 0x0065ba64: nop 
label_0x65ba68:
    a0 = 0xa;                                                   // 0x0065ba68: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0065ba6c: move $a1, $s0
    a2 = 0x33;                                                  // 0x0065ba70: addiu $a2, $zero, 0x33
    func_0057d840();  // 57d840                                 // 0x0065ba74: jal 0x57d840
    a3 = 0;                                                     // 0x0065ba78: move $a3, $zero
    a0 = 0x36;                                                  // 0x0065ba7c: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0065ba80: move $a1, $s0
    a2 = 0xa;                                                   // 0x0065ba84: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x0065ba88: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0065ba8c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0065ba90: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x0065ba94: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0065ba98: move $a1, $s0
    a2 = 0;                                                     // 0x0065ba9c: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065baa0: addiu $a3, $zero, 0xf
    t0 = 1;                                                     // 0x0065baa4: addiu $t0, $zero, 1
    func_0057d900();  // 57d900                                 // 0x0065baa8: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065baac: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x0065bab0: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x0065bab4: move $a1, $s0
    a2 = 9;                                                     // 0x0065bab8: addiu $a2, $zero, 9
    a3 = 0;                                                     // 0x0065babc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0065bac0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0065bac4: mov.s $f12, $f20
    a0 = 0x94;                                                  // 0x0065bac8: addiu $a0, $zero, 0x94
    a1 = s0;                                                    // 0x0065bacc: move $a1, $s0
    a2 = 0;                                                     // 0x0065bad0: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065bad4: addiu $a3, $zero, 0xf
    t0 = 1;                                                     // 0x0065bad8: addiu $t0, $zero, 1
    func_0057d900();  // 57d900                                 // 0x0065badc: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065bae0: mov.s $f12, $f20
    a0 = 0xb4;                                                  // 0x0065bae4: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x0065bae8: move $a1, $s0
    a2 = 0xa;                                                   // 0x0065baec: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x0065baf0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0065baf4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0065baf8: mov.s $f12, $f20
    a0 = 0xda;                                                  // 0x0065bafc: addiu $a0, $zero, 0xda
    a1 = s0;                                                    // 0x0065bb00: move $a1, $s0
    a2 = 0;                                                     // 0x0065bb04: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065bb08: addiu $a3, $zero, 0xf
    t0 = 1;                                                     // 0x0065bb0c: addiu $t0, $zero, 1
    func_0057d900();  // 57d900                                 // 0x0065bb10: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065bb14: mov.s $f12, $f20
    a0 = 0x116;                                                 // 0x0065bb18: addiu $a0, $zero, 0x116
    a1 = s0;                                                    // 0x0065bb1c: move $a1, $s0
    a2 = 0;                                                     // 0x0065bb20: move $a2, $zero
    a3 = 0xf;                                                   // 0x0065bb24: addiu $a3, $zero, 0xf
    t0 = 1;                                                     // 0x0065bb28: addiu $t0, $zero, 1
    func_0057d900();  // 57d900                                 // 0x0065bb2c: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065bb30: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0065bb34: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0065bb38: move $a1, $s0
    a2 = 0;                                                     // 0x0065bb3c: move $a2, $zero
    a3 = 0x1d;                                                  // 0x0065bb40: addiu $a3, $zero, 0x1d
    func_0057dc40();  // 57dc40                                 // 0x0065bb44: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0065bb48: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x0065bb4c: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x0065bb50: move $a1, $s0
    a2 = 2;                                                     // 0x0065bb54: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0065bb58: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x0065bb5c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0065bb60: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x0065bb64: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x0065bb68: move $a1, $s0
    a2 = 0;                                                     // 0x0065bb6c: move $a2, $zero
    a3 = 0x1e;                                                  // 0x0065bb70: addiu $a3, $zero, 0x1e
    func_0057dc40();  // 57dc40                                 // 0x0065bb74: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0065bb78: mov.s $f12, $f20
    a0 = 0x80;                                                  // 0x0065bb7c: addiu $a0, $zero, 0x80
    a1 = s0;                                                    // 0x0065bb80: move $a1, $s0
    a2 = 2;                                                     // 0x0065bb84: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0065bb88: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x0065bb8c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0065bb90: mov.s $f12, $f20
    a0 = 0xb2;                                                  // 0x0065bb94: addiu $a0, $zero, 0xb2
    a1 = s0;                                                    // 0x0065bb98: move $a1, $s0
    a2 = 0;                                                     // 0x0065bb9c: move $a2, $zero
    a3 = 0x1d;                                                  // 0x0065bba0: addiu $a3, $zero, 0x1d
    func_0057dc40();  // 57dc40                                 // 0x0065bba4: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0065bba8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065bbac: move $a1, $s0
    a0 = 0xcc;                                                  // 0x0065bbb0: addiu $a0, $zero, 0xcc
    FPU_F12 = FPU_F20;                                          // 0x0065bbb4: mov.s $f12, $f20
    a2 = 2;                                                     // 0x0065bbb8: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x0065bbbc: jal 0x57dc40
    a3 = 0;                                                     // 0x0065bbc0: move $a3, $zero
    goto label_0x65bde4;                                        // 0x0065bbc4: b 0x65bde4
    /* nop */                                                   // 0x0065bbc8: nop 
label_0x65bbcc:
    v1 = *(uint8_t*)((s0) + 0x148);                             // 0x0065bbcc: lbu $v1, 0x148($s0)
    v0 = 2;                                                     // 0x0065bbd0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x65bbfc;                          // 0x0065bbd4: bne $v1, $v0, 0x65bbfc
    a0 = 4;                                                     // 0x0065bbd8: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x0065bbdc: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0065bbe0: move $a1, $s0
    a2 = 0x32;                                                  // 0x0065bbe4: addiu $a2, $zero, 0x32
    a3 = 0;                                                     // 0x0065bbe8: move $a3, $zero
    func_0057d840();  // 57d840                                 // 0x0065bbec: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x0065bbf0: mov.s $f12, $f20
    goto label_0x65bc14;                                        // 0x0065bbf4: b 0x65bc14
    a1 = s0;                                                    // 0x0065bbf8: move $a1, $s0
label_0x65bbfc:
    a1 = s0;                                                    // 0x0065bbfc: move $a1, $s0
    a2 = 0x30;                                                  // 0x0065bc00: addiu $a2, $zero, 0x30
    a3 = 1;                                                     // 0x0065bc04: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x0065bc08: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x0065bc0c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065bc10: move $a1, $s0
label_0x65bc14:
    a0 = 0x18;                                                  // 0x0065bc14: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x0065bc18: mov.s $f12, $f20
    a2 = 4;                                                     // 0x0065bc1c: addiu $a2, $zero, 4
    a3 = 0x11;                                                  // 0x0065bc20: addiu $a3, $zero, 0x11
    func_0057d900();  // 57d900                                 // 0x0065bc24: jal 0x57d900
    t0 = 0;                                                     // 0x0065bc28: move $t0, $zero
    goto label_0x65bde4;                                        // 0x0065bc2c: b 0x65bde4
    /* nop */                                                   // 0x0065bc30: nop 
label_0x65bc34:
    v1 = *(uint8_t*)((s0) + 0x148);                             // 0x0065bc34: lbu $v1, 0x148($s0)
    v0 = 2;                                                     // 0x0065bc38: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x65bc60;                          // 0x0065bc3c: bne $v1, $v0, 0x65bc60
    a0 = 4;                                                     // 0x0065bc40: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x0065bc44: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0065bc48: move $a1, $s0
    a2 = 0x32;                                                  // 0x0065bc4c: addiu $a2, $zero, 0x32
    func_0057d840();  // 57d840                                 // 0x0065bc50: jal 0x57d840
    a3 = 0;                                                     // 0x0065bc54: move $a3, $zero
    goto label_0x65bc74;                                        // 0x0065bc58: b 0x65bc74
    a1 = s0;                                                    // 0x0065bc5c: move $a1, $s0
label_0x65bc60:
    a1 = s0;                                                    // 0x0065bc60: move $a1, $s0
    a2 = 0x30;                                                  // 0x0065bc64: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x0065bc68: jal 0x57d840
    a3 = 1;                                                     // 0x0065bc6c: addiu $a3, $zero, 1
    a1 = s0;                                                    // 0x0065bc70: move $a1, $s0
label_0x65bc74:
    a0 = 0x50;                                                  // 0x0065bc74: addiu $a0, $zero, 0x50
    FPU_F12 = FPU_F20;                                          // 0x0065bc78: mov.s $f12, $f20
    a2 = 4;                                                     // 0x0065bc7c: addiu $a2, $zero, 4
    a3 = 0x11;                                                  // 0x0065bc80: addiu $a3, $zero, 0x11
    func_0057d900();  // 57d900                                 // 0x0065bc84: jal 0x57d900
    t0 = 0;                                                     // 0x0065bc88: move $t0, $zero
    goto label_0x65bde4;                                        // 0x0065bc8c: b 0x65bde4
    /* nop */                                                   // 0x0065bc90: nop 
label_0x65bc94:
    v1 = *(uint8_t*)((s0) + 0x148);                             // 0x0065bc94: lbu $v1, 0x148($s0)
    v0 = 2;                                                     // 0x0065bc98: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x65bcc0;                          // 0x0065bc9c: bne $v1, $v0, 0x65bcc0
    a0 = 4;                                                     // 0x0065bca0: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x0065bca4: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0065bca8: move $a1, $s0
    a2 = 0x32;                                                  // 0x0065bcac: addiu $a2, $zero, 0x32
    func_0057d840();  // 57d840                                 // 0x0065bcb0: jal 0x57d840
    a3 = 0;                                                     // 0x0065bcb4: move $a3, $zero
    goto label_0x65bcd4;                                        // 0x0065bcb8: b 0x65bcd4
    a1 = s0;                                                    // 0x0065bcbc: move $a1, $s0
label_0x65bcc0:
    a1 = s0;                                                    // 0x0065bcc0: move $a1, $s0
    a2 = 0x30;                                                  // 0x0065bcc4: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x0065bcc8: jal 0x57d840
    a3 = 1;                                                     // 0x0065bccc: addiu $a3, $zero, 1
    a1 = s0;                                                    // 0x0065bcd0: move $a1, $s0
label_0x65bcd4:
    a0 = 0x52;                                                  // 0x0065bcd4: addiu $a0, $zero, 0x52
    FPU_F12 = FPU_F20;                                          // 0x0065bcd8: mov.s $f12, $f20
    a2 = 4;                                                     // 0x0065bcdc: addiu $a2, $zero, 4
    a3 = 0x11;                                                  // 0x0065bce0: addiu $a3, $zero, 0x11
    func_0057d900();  // 57d900                                 // 0x0065bce4: jal 0x57d900
    t0 = 0;                                                     // 0x0065bce8: move $t0, $zero
    goto label_0x65bde4;                                        // 0x0065bcec: b 0x65bde4
    /* nop */                                                   // 0x0065bcf0: nop 
label_0x65bcf4:
    v1 = *(uint8_t*)((s0) + 0x148);                             // 0x0065bcf4: lbu $v1, 0x148($s0)
    v0 = 2;                                                     // 0x0065bcf8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x65bd20;                          // 0x0065bcfc: bne $v1, $v0, 0x65bd20
    a0 = 4;                                                     // 0x0065bd00: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x0065bd04: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0065bd08: move $a1, $s0
    a2 = 0x32;                                                  // 0x0065bd0c: addiu $a2, $zero, 0x32
    func_0057d840();  // 57d840                                 // 0x0065bd10: jal 0x57d840
    a3 = 0;                                                     // 0x0065bd14: move $a3, $zero
    goto label_0x65bd34;                                        // 0x0065bd18: b 0x65bd34
    a0 = 0x3c;                                                  // 0x0065bd1c: addiu $a0, $zero, 0x3c
label_0x65bd20:
    a1 = s0;                                                    // 0x0065bd20: move $a1, $s0
    a2 = 0x30;                                                  // 0x0065bd24: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x0065bd28: jal 0x57d840
    a3 = 1;                                                     // 0x0065bd2c: addiu $a3, $zero, 1
    a0 = 0x3c;                                                  // 0x0065bd30: addiu $a0, $zero, 0x3c
label_0x65bd34:
    a1 = s0;                                                    // 0x0065bd34: move $a1, $s0
    a2 = 4;                                                     // 0x0065bd38: addiu $a2, $zero, 4
    a3 = 0x11;                                                  // 0x0065bd3c: addiu $a3, $zero, 0x11
    t0 = 0;                                                     // 0x0065bd40: move $t0, $zero
    func_0057d900();  // 57d900                                 // 0x0065bd44: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065bd48: mov.s $f12, $f20
    a0 = 0xbe;                                                  // 0x0065bd4c: addiu $a0, $zero, 0xbe
    a1 = s0;                                                    // 0x0065bd50: move $a1, $s0
    a2 = 4;                                                     // 0x0065bd54: addiu $a2, $zero, 4
    a3 = 0x11;                                                  // 0x0065bd58: addiu $a3, $zero, 0x11
    t0 = 0;                                                     // 0x0065bd5c: move $t0, $zero
    func_0057d900();  // 57d900                                 // 0x0065bd60: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065bd64: mov.s $f12, $f20
label_0x65bd68:
    v1 = *(uint8_t*)((s0) + 0x148);                             // 0x0065bd68: lbu $v1, 0x148($s0)
    v0 = 2;                                                     // 0x0065bd6c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x65bd98;                          // 0x0065bd70: bne $v1, $v0, 0x65bd98
    a0 = 4;                                                     // 0x0065bd74: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x0065bd78: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x0065bd7c: move $a1, $s0
    a2 = 0x32;                                                  // 0x0065bd80: addiu $a2, $zero, 0x32
    a3 = 0;                                                     // 0x0065bd84: move $a3, $zero
    func_0057d840();  // 57d840                                 // 0x0065bd88: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x0065bd8c: mov.s $f12, $f20
    goto label_0x65bdb0;                                        // 0x0065bd90: b 0x65bdb0
    a0 = 0x44;                                                  // 0x0065bd94: addiu $a0, $zero, 0x44
label_0x65bd98:
    a1 = s0;                                                    // 0x0065bd98: move $a1, $s0
    a2 = 0x30;                                                  // 0x0065bd9c: addiu $a2, $zero, 0x30
    a3 = 1;                                                     // 0x0065bda0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x0065bda4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x0065bda8: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x0065bdac: addiu $a0, $zero, 0x44
label_0x65bdb0:
    a1 = s0;                                                    // 0x0065bdb0: move $a1, $s0
    a2 = 4;                                                     // 0x0065bdb4: addiu $a2, $zero, 4
    a3 = 0x11;                                                  // 0x0065bdb8: addiu $a3, $zero, 0x11
    t0 = 0;                                                     // 0x0065bdbc: move $t0, $zero
    func_0057d900();  // 57d900                                 // 0x0065bdc0: jal 0x57d900
    FPU_F12 = FPU_F20;                                          // 0x0065bdc4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065bdc8: move $a1, $s0
    a0 = 0xaa;                                                  // 0x0065bdcc: addiu $a0, $zero, 0xaa
    FPU_F12 = FPU_F20;                                          // 0x0065bdd0: mov.s $f12, $f20
    a2 = 4;                                                     // 0x0065bdd4: addiu $a2, $zero, 4
    a3 = 0x11;                                                  // 0x0065bdd8: addiu $a3, $zero, 0x11
    func_0057d900();  // 57d900                                 // 0x0065bddc: jal 0x57d900
    t0 = 0;                                                     // 0x0065bde0: move $t0, $zero
label_0x65bde4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065bde4: ld $ra, 0x20($sp)
label_0x65bde8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0065bde8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0065bdec: lq $s0, 0x10($sp)
    return;                                                     // 0x0065bdf0: jr $ra
    sp = sp + 0x30;                                             // 0x0065bdf4: addiu $sp, $sp, 0x30
}