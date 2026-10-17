void func_006d5e48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006d5e48: addiu $sp, $sp, -0xf0
    v0 = 0x6e << 16;                                            // 0x006d5e4c: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0xa8) = s1;                             // 0x006d5e50: sd $s1, 0xa8($sp)
    s1 = 0x006e00d0;  // v0 + 0xd0                              // 0x006d5e54: addiu $s1, $v0, 0xd0
    *(uint64_t*)((sp) + 0xc0) = s4;                             // 0x006d5e58: sd $s4, 0xc0($sp)
    s4 = a1;                                                    // 0x006d5e5c: move $s4, $a1
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006d5e60: sd $s6, 0xd0($sp)
    s6 = sp + 0x10;                                             // 0x006d5e64: addiu $s6, $sp, 0x10
    *(uint64_t*)((sp) + 0xd8) = s7;                             // 0x006d5e68: sd $s7, 0xd8($sp)
    s7 = sp + 0x20;                                             // 0x006d5e6c: addiu $s7, $sp, 0x20
    *(uint32_t*)((sp) + 0x94) = a0;                             // 0x006d5e70: sw $a0, 0x94($sp)
    a0 = 0x6e << 16;                                            // 0x006d5e74: lui $a0, 0x6e
    a1 = 0x6e << 16;                                            // 0x006d5e78: lui $a1, 0x6e
    v1 = 0x6e << 16;                                            // 0x006d5e7c: lui $v1, 0x6e
    v0 = 0x6e << 16;                                            // 0x006d5e80: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0xb0) = s2;                             // 0x006d5e84: sd $s2, 0xb0($sp)
    *(uint64_t*)((sp) + 0xb8) = s3;                             // 0x006d5e88: sd $s3, 0xb8($sp)
    s3 = 0x6c << 16;                                            // 0x006d5e8c: lui $s3, 0x6c
    *(uint64_t*)((sp) + 0xc8) = s5;                             // 0x006d5e90: sd $s5, 0xc8($sp)
    s5 = a3;                                                    // 0x006d5e94: move $s5, $a3
    *(uint64_t*)((sp) + 0xe0) = fp;                             // 0x006d5e98: sd $fp, 0xe0($sp)
    fp = a2;                                                    // 0x006d5e9c: move $fp, $a2
    *(uint64_t*)((sp) + 0xa0) = s0;                             // 0x006d5ea0: sd $s0, 0xa0($sp)
    s2 = t1;                                                    // 0x006d5ea4: move $s2, $t1
    *(uint64_t*)((sp) + 0xe8) = ra;                             // 0x006d5ea8: sd $ra, 0xe8($sp)
    *(uint32_t*)((sp) + 0x98) = t0;                             // 0x006d5eac: sw $t0, 0x98($sp)
    t1 = 0x006e0980;  // a0 + 0x980                             // 0x006d5eb0: addiu $t1, $a0, 0x980
    /* ldl $a2, 7($t1) */                                       // 0x006d5eb4: ldl $a2, 7($t1)
    /* ldr $a2, 0($t1) */                                       // 0x006d5eb8: ldr $a2, 0($t1)
    /* sdl $a2, 7($sp) */                                       // 0x006d5ebc: sdl $a2, 7($sp)
    /* sdr $a2, 0($sp) */                                       // 0x006d5ec0: sdr $a2, 0($sp)
    t0 = 0x006e0988;  // a1 + 0x988                             // 0x006d5ec4: addiu $t0, $a1, 0x988
    /* ldl $a0, 7($t0) */                                       // 0x006d5ec8: ldl $a0, 7($t0)
    /* ldr $a0, 0($t0) */                                       // 0x006d5ecc: ldr $a0, 0($t0)
    /* sdl $a0, 7($s6) */                                       // 0x006d5ed0: sdl $a0, 7($s6)
    /* sdr $a0, 0($s6) */                                       // 0x006d5ed4: sdr $a0, 0($s6)
    a2 = 0x006e0990;  // v1 + 0x990                             // 0x006d5ed8: addiu $a2, $v1, 0x990
    /* ldl $t1, 7($a2) */                                       // 0x006d5edc: ldl $t1, 7($a2)
    /* ldr $t1, 0($a2) */                                       // 0x006d5ee0: ldr $t1, 0($a2)
    /* sdl $t1, 7($s7) */                                       // 0x006d5ee4: sdl $t1, 7($s7)
    /* sdr $t1, 0($s7) */                                       // 0x006d5ee8: sdr $t1, 0($s7)
    v1 = 0x006e0998;  // v0 + 0x998                             // 0x006d5eec: addiu $v1, $v0, 0x998
    /* ldl $a3, 7($v1) */                                       // 0x006d5ef0: ldl $a3, 7($v1)
    /* ldr $a3, 0($v1) */                                       // 0x006d5ef4: ldr $a3, 0($v1)
    t0 = g_006e09a0;  // Global at 0x006e09a0                   // 0x006d5ef8: lw $t0, 8($v1)
    /* sdl $a3, 0x37($sp) */                                    // 0x006d5efc: sdl $a3, 0x37($sp)
    /* sdr $a3, 0x30($sp) */                                    // 0x006d5f00: sdr $a3, 0x30($sp)
    *(uint32_t*)((sp) + 0x38) = t0;                             // 0x006d5f04: sw $t0, 0x38($sp)
    *(uint32_t*)((sp) + 0x8c) = 0;                              // 0x006d5f08: sw $zero, 0x8c($sp)
    goto label_0x6d5ff8;                                        // 0x006d5f0c: b 0x6d5ff8
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x006d5f10: sw $zero, 0x90($sp)
    /* nop */                                                   // 0x006d5f14: nop 
label_0x6d5f18:
    *(uint32_t*)((sp) + 0x80) = v1;                             // 0x006d5f18: sw $v1, 0x80($sp)
    *(uint32_t*)((sp) + 0x50) = s5;                             // 0x006d5f1c: sw $s5, 0x50($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d5f20: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x006d5f24: sw $v0, 0x54($sp)
    v1 = sp + 0x80;                                             // 0x006d5f28: addiu $v1, $sp, 0x80
    a0 = s1;                                                    // 0x006d5f2c: move $a0, $s1
    a1 = s6;                                                    // 0x006d5f30: move $a1, $s6
    *(uint32_t*)((sp) + 0x64) = v1;                             // 0x006d5f34: sw $v1, 0x64($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d5f38: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006d5f3c: sw $v0, 0x60($sp)
    v1 = sp + 0x50;                                             // 0x006d5f40: addiu $v1, $sp, 0x50
    a0 = s1;                                                    // 0x006d5f44: move $a0, $s1
    a1 = s7;                                                    // 0x006d5f48: move $a1, $s7
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006d5f4c: sw $v0, 0x68($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d5f50: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x006d5f54: sw $v1, 0x6c($sp)
    a0 = *(int32_t*)((sp) + 0x90);                              // 0x006d5f58: lw $a0, 0x90($sp)
    a2 = 0x6b << 16;                                            // 0x006d5f5c: lui $a2, 0x6b
    a1 = 0x006b5148;  // a2 + 0x5148                            // 0x006d5f60: addiu $a1, $a2, 0x5148
    a2 = sp + 0x60;                                             // 0x006d5f64: addiu $a2, $sp, 0x60
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x006d5f68: sw $v0, 0x70($sp)
    func_006b5dc8();  // 6b5dc8                                 // 0x006d5f6c: jal 0x6b5dc8
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006d5f70: sw $zero, 0x74($sp)
    a3 = sp + 0x30;                                             // 0x006d5f74: addiu $a3, $sp, 0x30
    s0 = v0;                                                    // 0x006d5f78: move $s0, $v0
    a2 = a3;                                                    // 0x006d5f7c: move $a2, $a3
    if (s0 != 0) goto label_0x6d604c;                           // 0x006d5f80: bnez $s0, 0x6d604c
    a3 = 0;                                                     // 0x006d5f84: move $a3, $zero
    a1 = *(int32_t*)((sp) + 0x8c);                              // 0x006d5f88: lw $a1, 0x8c($sp)
    func_006c2a50();  // 6c2a50                                 // 0x006d5f8c: jal 0x6c2a50
    a0 = *(int32_t*)((sp) + 0x90);                              // 0x006d5f90: lw $a0, 0x90($sp)
    a1 = fp;                                                    // 0x006d5f94: move $a1, $fp
    s0 = v0;                                                    // 0x006d5f98: move $s0, $v0
    t0 = *(int32_t*)((sp) + 0x94);                              // 0x006d5f9c: lw $t0, 0x94($sp)
    a2 = sp + 0x84;                                             // 0x006d5fa0: addiu $a2, $sp, 0x84
    t2 = 0;                                                     // 0x006d5fa4: move $t2, $zero
    if (s0 != 0) goto label_0x6d604c;                           // 0x006d5fa8: bnez $s0, 0x6d604c
    t3 = 0;                                                     // 0x006d5fac: move $t3, $zero
    t1 = *(int32_t*)((sp) + 0x98);                              // 0x006d5fb0: lw $t1, 0x98($sp)
    a0 = *(int32_t*)((sp) + 0x90);                              // 0x006d5fb4: lw $a0, 0x90($sp)
    s1 = t1 << 4;                                               // 0x006d5fb8: sll $s1, $t1, 4
    t1 = s1;                                                    // 0x006d5fbc: move $t1, $s1
    func_006c2ae0();  // 6c2ae0                                 // 0x006d5fc0: jal 0x6c2ae0
    a3 = s1;                                                    // 0x006d5fc4: move $a3, $s1
    t0 = 0;                                                     // 0x006d5fc8: move $t0, $zero
    s0 = v0;                                                    // 0x006d5fcc: move $s0, $v0
    a2 = sp + 0x88;                                             // 0x006d5fd0: addiu $a2, $sp, 0x88
    if (s0 != 0) goto label_0x6d604c;                           // 0x006d5fd4: bnez $s0, 0x6d604c
    t1 = 0;                                                     // 0x006d5fd8: move $t1, $zero
    a1 = *(int32_t*)((sp) + 0x84);                              // 0x006d5fdc: lw $a1, 0x84($sp)
    a0 = *(int32_t*)((sp) + 0x90);                              // 0x006d5fe0: lw $a0, 0x90($sp)
    a3 = s1 - a1;                                               // 0x006d5fe4: subu $a3, $s1, $a1
    func_006c2bc0();  // 6c2bc0                                 // 0x006d5fe8: jal 0x6c2bc0
    a1 = fp + a1;                                               // 0x006d5fec: addu $a1, $fp, $a1
    goto label_0x6d604c;                                        // 0x006d5ff0: b 0x6d604c
    s0 = v0;                                                    // 0x006d5ff4: move $s0, $v0
label_0x6d5ff8:
    func_006c3a20();  // 6c3a20                                 // 0x006d5ff8: jal 0x6c3a20
    a0 = sp + 0x8c;                                             // 0x006d5ffc: addiu $a0, $sp, 0x8c
    a1 = 0x006c3ea8;  // s3 + 0x3ea8                            // 0x006d6000: addiu $a1, $s3, 0x3ea8
    s0 = v0;                                                    // 0x006d6004: move $s0, $v0
    if (s0 != 0) goto label_0x6d604c;                           // 0x006d6008: bnez $s0, 0x6d604c
    a2 = sp + 0x40;                                             // 0x006d600c: addiu $a2, $sp, 0x40
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x006d6010: lw $a0, 0x8c($sp)
    *(uint32_t*)((sp) + 0x44) = s2;                             // 0x006d6014: sw $s2, 0x44($sp)
    func_006c3b10();  // 6c3b10                                 // 0x006d6018: jal 0x6c3b10
    *(uint32_t*)((sp) + 0x40) = s4;                             // 0x006d601c: sw $s4, 0x40($sp)
    s0 = v0;                                                    // 0x006d6020: move $s0, $v0
    if (s0 != 0) goto label_0x6d604c;                           // 0x006d6024: bnez $s0, 0x6d604c
    a0 = sp + 0x90;                                             // 0x006d6028: addiu $a0, $sp, 0x90
    func_006b5c98();  // 6b5c98                                 // 0x006d602c: jal 0x6b5c98
    /* nop */                                                   // 0x006d6030: nop 
    v1 = 0x14;                                                  // 0x006d6034: addiu $v1, $zero, 0x14
    s0 = v0;                                                    // 0x006d6038: move $s0, $v0
    v0 = 0x10;                                                  // 0x006d603c: addiu $v0, $zero, 0x10
    a1 = sp;                                                    // 0x006d6040: move $a1, $sp
    if (s0 == 0) goto label_0x6d5f18;                           // 0x006d6044: beqz $s0, 0x6d5f18
    a0 = s1;                                                    // 0x006d6048: move $a0, $s1
label_0x6d604c:
    func_006c3aa8();  // 6c3aa8                                 // 0x006d604c: jal 0x6c3aa8
    a0 = sp + 0x8c;                                             // 0x006d6050: addiu $a0, $sp, 0x8c
    func_006b5d78();  // 6b5d78                                 // 0x006d6054: jal 0x6b5d78
    a0 = sp + 0x90;                                             // 0x006d6058: addiu $a0, $sp, 0x90
    v0 = s0;                                                    // 0x006d605c: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0xa8);                              // 0x006d6060: ld $s1, 0xa8($sp)
    s0 = *(int64_t*)((sp) + 0xa0);                              // 0x006d6064: ld $s0, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0xb0);                              // 0x006d6068: ld $s2, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xb8);                              // 0x006d606c: ld $s3, 0xb8($sp)
    s4 = *(int64_t*)((sp) + 0xc0);                              // 0x006d6070: ld $s4, 0xc0($sp)
    s5 = *(int64_t*)((sp) + 0xc8);                              // 0x006d6074: ld $s5, 0xc8($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006d6078: ld $s6, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xd8);                              // 0x006d607c: ld $s7, 0xd8($sp)
    fp = *(int64_t*)((sp) + 0xe0);                              // 0x006d6080: ld $fp, 0xe0($sp)
    ra = *(int64_t*)((sp) + 0xe8);                              // 0x006d6084: ld $ra, 0xe8($sp)
    return;                                                     // 0x006d6088: jr $ra
    sp = sp + 0xf0;                                             // 0x006d608c: addiu $sp, $sp, 0xf0
}