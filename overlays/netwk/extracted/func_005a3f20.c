void func_005a3f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005a3f20: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005a3f24: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a3f28: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a3f2c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005a3f30: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a3f34: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005a3f38: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a3f3c: sq $s1, 0x10($sp)
    a0 = 0x63 << 16;                                            // 0x005a3f40: lui $a0, 0x63
    *(vec128_t*)(sp) = s0;                                      // 0x005a3f44: sq $s0, 0($sp)
    a0 = 0x0062fa14;  // a0 + -0x5ec                            // 0x005a3f48: addiu $a0, $a0, -0x5ec
    s0 = a2;                                                    // 0x005a3f4c: move $s0, $a2
    a1 = s4;                                                    // 0x005a3f50: move $a1, $s4
    func_0010b0e8();  // 10b0e8                                 // 0x005a3f54: jal 0x10b0e8
    a2 = 8;                                                     // 0x005a3f58: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x5a3f6c;                           // 0x005a3f5c: bnez $v0, 0x5a3f6c
    /* nop */                                                   // 0x005a3f60: nop 
    goto label_0x5a4138;                                        // 0x005a3f64: b 0x5a4138
    v0 = 0;                                                     // 0x005a3f68: move $v0, $zero
label_0x5a3f6c:
    if (s0 == 0) goto label_0x5a3f7c;                           // 0x005a3f6c: beqz $s0, 0x5a3f7c
    v0 = 0;                                                     // 0x005a3f70: move $v0, $zero
    goto label_0x5a413c;                                        // 0x005a3f74: b 0x5a413c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a3f78: ld $ra, 0x50($sp)
label_0x5a3f7c:
    s0 = 0x60 << 16;                                            // 0x005a3f7c: lui $s0, 0x60
    s1 = 0;                                                     // 0x005a3f80: move $s1, $zero
    goto label_0x5a3fbc;                                        // 0x005a3f84: b 0x5a3fbc
    s0 = 0x005fe6c0;  // s0 + -0x1940                           // 0x005a3f88: addiu $s0, $s0, -0x1940
label_0x5a3f8c:
    a1 = s4;                                                    // 0x005a3f8c: move $a1, $s4
    func_0010b0e8();  // 10b0e8                                 // 0x005a3f90: jal 0x10b0e8
    a2 = 8;                                                     // 0x005a3f94: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x5a3fb4;                           // 0x005a3f98: bnez $v0, 0x5a3fb4
    at = 0x63 << 16;                                            // 0x005a3f9c: lui $at, 0x63
    v0 = g_0062e210;  // Global at 0x0062e210                   // 0x005a3fa0: lw $v0, -0x1df0($at)
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x005a3fa4: sw $v0, 0x20($s0)
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x005a3fa8: lw $v0, 0x24($s0)
    goto label_0x5a4138;                                        // 0x005a3fac: b 0x5a4138
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a3fb0: sltu $v0, $zero, $v0
label_0x5a3fb4:
    s1 = s1 + 1;                                                // 0x005a3fb4: addiu $s1, $s1, 1
    s0 = s0 + 0x28;                                             // 0x005a3fb8: addiu $s0, $s0, 0x28
label_0x5a3fbc:
    v0 = (s1 < 0x64) ? 1 : 0;                                   // 0x005a3fbc: slti $v0, $s1, 0x64
    if (v0 != 0) goto label_0x5a3f8c;                           // 0x005a3fc0: bnez $v0, 0x5a3f8c
    a0 = s0;                                                    // 0x005a3fc4: move $a0, $s0
    v1 = 0x60 << 16;                                            // 0x005a3fc8: lui $v1, 0x60
    a2 = 0;                                                     // 0x005a3fcc: move $a2, $zero
    s2 = 0;                                                     // 0x005a3fd0: move $s2, $zero
    a0 = 0;                                                     // 0x005a3fd4: move $a0, $zero
    goto label_0x5a408c;                                        // 0x005a3fd8: b 0x5a408c
    v1 = 0x005fe6c0;  // v1 + -0x1940                           // 0x005a3fdc: addiu $v1, $v1, -0x1940
label_0x5a3fe0:
    v0 = v0 + a0;                                               // 0x005a3fe0: addu $v0, $v0, $a0
    s0 = v0 << 3;                                               // 0x005a3fe4: sll $s0, $v0, 3
    s1 = v1 + s0;                                               // 0x005a3fe8: addu $s1, $v1, $s0
    a1 = *(int32_t*)((s1) + 0x20);                              // 0x005a3fec: lw $a1, 0x20($s1)
    if (a1 != 0) goto label_0x5a406c;                           // 0x005a3ff0: bnez $a1, 0x5a406c
    /* nop */                                                   // 0x005a3ff4: nop 
    a0 = s1;                                                    // 0x005a3ff8: move $a0, $s1
    a1 = 0;                                                     // 0x005a3ffc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a4000: jal 0x107c70
    a2 = 0xc;                                                   // 0x005a4004: addiu $a2, $zero, 0xc
    s2 = s1 + 0xc;                                              // 0x005a4008: addiu $s2, $s1, 0xc
    a1 = 0;                                                     // 0x005a400c: move $a1, $zero
    a0 = s2;                                                    // 0x005a4010: move $a0, $s2
    func_00107c70();  // 107c70                                 // 0x005a4014: jal 0x107c70
    a2 = 0x14;                                                  // 0x005a4018: addiu $a2, $zero, 0x14
    a0 = s1;                                                    // 0x005a401c: move $a0, $s1
    a1 = s4;                                                    // 0x005a4020: move $a1, $s4
    func_00107ab8();  // 107ab8                                 // 0x005a4024: jal 0x107ab8
    a2 = 8;                                                     // 0x005a4028: addiu $a2, $zero, 8
    a0 = s2;                                                    // 0x005a402c: move $a0, $s2
    a1 = s3;                                                    // 0x005a4030: move $a1, $s3
    func_00107ab8();  // 107ab8                                 // 0x005a4034: jal 0x107ab8
    a2 = 0x10;                                                  // 0x005a4038: addiu $a2, $zero, 0x10
    at = 0x63 << 16;                                            // 0x005a403c: lui $at, 0x63
    v0 = 0x60 << 16;                                            // 0x005a4040: lui $v0, 0x60
    a1 = g_0062e210;  // Global at 0x0062e210                   // 0x005a4044: lw $a1, -0x1df0($at)
    v0 = 0x005fe6e0;  // v0 + -0x1920                           // 0x005a4048: addiu $v0, $v0, -0x1920
    a0 = v0 + s0;                                               // 0x005a404c: addu $a0, $v0, $s0
    v0 = 0x60 << 16;                                            // 0x005a4050: lui $v0, 0x60
    v0 = 0x005fe6e4;  // v0 + -0x191c                           // 0x005a4054: addiu $v0, $v0, -0x191c
    v1 = v0 + s0;                                               // 0x005a4058: addu $v1, $v0, $s0
    v0 = 0;                                                     // 0x005a405c: move $v0, $zero
    *(uint32_t*)(a0) = a1;                                      // 0x005a4060: sw $a1, 0($a0)
    goto label_0x5a4138;                                        // 0x005a4064: b 0x5a4138
    *(uint32_t*)(v1) = 0;                                       // 0x005a4068: sw $zero, 0($v1)
label_0x5a406c:
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x005a406c: lw $v0, 0x24($s1)
    if (v0 != 0) goto label_0x5a4088;                           // 0x005a4070: bnez $v0, 0x5a4088
    at = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x005a4074: sltu $at, $a2, $a1
    if (at == 0) goto label_0x5a4088;                           // 0x005a4078: beqz $at, 0x5a4088
    /* nop */                                                   // 0x005a407c: nop 
    a2 = a1;                                                    // 0x005a4080: move $a2, $a1
    s2 = a0 + 1;                                                // 0x005a4084: addiu $s2, $a0, 1
label_0x5a4088:
    a0 = a0 + 1;                                                // 0x005a4088: addiu $a0, $a0, 1
label_0x5a408c:
    v0 = (a0 < 0x64) ? 1 : 0;                                   // 0x005a408c: slti $v0, $a0, 0x64
    if (v0 != 0) goto label_0x5a3fe0;                           // 0x005a4090: bnez $v0, 0x5a3fe0
    v0 = a0 << 2;                                               // 0x005a4094: sll $v0, $a0, 2
    if (s2 == 0) goto label_0x5a4138;                           // 0x005a4098: beqz $s2, 0x5a4138
    v0 = 0;                                                     // 0x005a409c: move $v0, $zero
    a0 = s2 + -1;                                               // 0x005a40a0: addiu $a0, $s2, -1
    v0 = 0x60 << 16;                                            // 0x005a40a4: lui $v0, 0x60
    v1 = a0 << 2;                                               // 0x005a40a8: sll $v1, $a0, 2
    v0 = 0x005fe6c0;  // v0 + -0x1940                           // 0x005a40ac: addiu $v0, $v0, -0x1940
    v1 = v1 + a0;                                               // 0x005a40b0: addu $v1, $v1, $a0
    a1 = 0;                                                     // 0x005a40b4: move $a1, $zero
    v1 = v1 << 3;                                               // 0x005a40b8: sll $v1, $v1, 3
    a2 = 0xc;                                                   // 0x005a40bc: addiu $a2, $zero, 0xc
    s1 = v0 + v1;                                               // 0x005a40c0: addu $s1, $v0, $v1
    func_00107c70();  // 107c70                                 // 0x005a40c4: jal 0x107c70
    a0 = s1;                                                    // 0x005a40c8: move $a0, $s1
    s0 = s1 + 0xc;                                              // 0x005a40cc: addiu $s0, $s1, 0xc
    a1 = 0;                                                     // 0x005a40d0: move $a1, $zero
    a0 = s0;                                                    // 0x005a40d4: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x005a40d8: jal 0x107c70
    a2 = 0x14;                                                  // 0x005a40dc: addiu $a2, $zero, 0x14
    a0 = s1;                                                    // 0x005a40e0: move $a0, $s1
    a1 = s4;                                                    // 0x005a40e4: move $a1, $s4
    func_00107ab8();  // 107ab8                                 // 0x005a40e8: jal 0x107ab8
    a2 = 8;                                                     // 0x005a40ec: addiu $a2, $zero, 8
    a0 = s0;                                                    // 0x005a40f0: move $a0, $s0
    a1 = s3;                                                    // 0x005a40f4: move $a1, $s3
    func_00107ab8();  // 107ab8                                 // 0x005a40f8: jal 0x107ab8
    a2 = 0x10;                                                  // 0x005a40fc: addiu $a2, $zero, 0x10
    at = 0x63 << 16;                                            // 0x005a4100: lui $at, 0x63
    v0 = s2 << 2;                                               // 0x005a4104: sll $v0, $s2, 2
    a0 = g_0062e210;  // Global at 0x0062e210                   // 0x005a4108: lw $a0, -0x1df0($at)
    v0 = v0 + s2;                                               // 0x005a410c: addu $v0, $v0, $s2
    v1 = 0x60 << 16;                                            // 0x005a4110: lui $v1, 0x60
    a1 = v0 << 3;                                               // 0x005a4114: sll $a1, $v0, 3
    v1 = 0x005fe6b8;  // v1 + -0x1948                           // 0x005a4118: addiu $v1, $v1, -0x1948
    v0 = 0x60 << 16;                                            // 0x005a411c: lui $v0, 0x60
    v0 = 0x005fe6bc;  // v0 + -0x1944                           // 0x005a4120: addiu $v0, $v0, -0x1944
    v1 = v1 + a1;                                               // 0x005a4124: addu $v1, $v1, $a1
    v0 = v0 + a1;                                               // 0x005a4128: addu $v0, $v0, $a1
    *(uint32_t*)(v1) = a0;                                      // 0x005a412c: sw $a0, 0($v1)
    *(uint32_t*)(v0) = 0;                                       // 0x005a4130: sw $zero, 0($v0)
    v0 = 0;                                                     // 0x005a4134: move $v0, $zero
label_0x5a4138:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a4138: ld $ra, 0x50($sp)
label_0x5a413c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a413c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a4140: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a4144: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a4148: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a414c: lq $s0, 0($sp)
    return;                                                     // 0x005a4150: jr $ra
    sp = sp + 0x60;                                             // 0x005a4154: addiu $sp, $sp, 0x60
}