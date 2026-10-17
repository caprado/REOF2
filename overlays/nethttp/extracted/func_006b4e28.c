void func_006b4e28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006b4e28: addiu $sp, $sp, -0xc0
    v0 = 0x71 << 16;                                            // 0x006b4e2c: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006b4e30: sd $s0, 0x50($sp)
    v0 = 0x007094b0;  // v0 + -0x6b50                           // 0x006b4e34: addiu $v0, $v0, -0x6b50
    s0 = a0;                                                    // 0x006b4e38: move $s0, $a0
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006b4e3c: sd $s5, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006b4e40: sd $s3, 0x80($sp)
    s5 = a2;                                                    // 0x006b4e44: move $s5, $a2
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006b4e48: sd $s1, 0x60($sp)
    s3 = a1;                                                    // 0x006b4e4c: move $s3, $a1
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006b4e50: sd $s2, 0x70($sp)
    s1 = sp + 0x20;                                             // 0x006b4e54: addiu $s1, $sp, 0x20
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006b4e58: sd $ra, 0xb0($sp)
    a0 = sp;                                                    // 0x006b4e5c: move $a0, $sp
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006b4e60: sd $s4, 0x90($sp)
    s2 = -1;                                                    // 0x006b4e64: addiu $s2, $zero, -1
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006b4e68: sw $v0, 0x14($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b4e6c: sw $zero, 8($sp)
    func_001142e0();  // 1142e0                                 // 0x006b4e70: jal 0x1142e0
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006b4e74: sw $zero, 4($sp)
    v1 = 0x71 << 16;                                            // 0x006b4e78: lui $v1, 0x71
    *(uint32_t*)((s0) + 0x150) = v0;                            // 0x006b4e7c: sw $v0, 0x150($s0)
    v1 = 0x007094c8;  // v1 + -0x6b38                           // 0x006b4e80: addiu $v1, $v1, -0x6b38
    a0 = sp;                                                    // 0x006b4e84: move $a0, $sp
    func_001142e0();  // 1142e0                                 // 0x006b4e88: jal 0x1142e0
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x006b4e8c: sw $v1, 0x14($sp)
    v1 = 0x71 << 16;                                            // 0x006b4e90: lui $v1, 0x71
    *(uint32_t*)((s0) + 0x154) = v0;                            // 0x006b4e94: sw $v0, 0x154($s0)
    v1 = 0x007094e0;  // v1 + -0x6b20                           // 0x006b4e98: addiu $v1, $v1, -0x6b20
    a0 = sp;                                                    // 0x006b4e9c: move $a0, $sp
    func_001142e0();  // 1142e0                                 // 0x006b4ea0: jal 0x1142e0
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x006b4ea4: sw $v1, 0x14($sp)
    v1 = 0x71 << 16;                                            // 0x006b4ea8: lui $v1, 0x71
    *(uint32_t*)((s0) + 0x158) = v0;                            // 0x006b4eac: sw $v0, 0x158($s0)
    v1 = 0x007094f8;  // v1 + -0x6b08                           // 0x006b4eb0: addiu $v1, $v1, -0x6b08
    a0 = sp;                                                    // 0x006b4eb4: move $a0, $sp
    func_001142e0();  // 1142e0                                 // 0x006b4eb8: jal 0x1142e0
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x006b4ebc: sw $v1, 0x14($sp)
    v1 = v0;                                                    // 0x006b4ec0: move $v1, $v0
    v0 = *(int32_t*)((s0) + 0x150);                             // 0x006b4ec4: lw $v0, 0x150($s0)
    if (v0 == s2) goto label_0x6b4fc4;                          // 0x006b4ec8: beq $v0, $s2, 0x6b4fc4
    *(uint32_t*)((s0) + 0x15c) = v1;                            // 0x006b4ecc: sw $v1, 0x15c($s0)
    v0 = *(int32_t*)((s0) + 0x154);                             // 0x006b4ed0: lw $v0, 0x154($s0)
    if (v0 == s2) goto label_0x6b4fc4;                          // 0x006b4ed4: beq $v0, $s2, 0x6b4fc4
    /* nop */                                                   // 0x006b4ed8: nop 
    v0 = *(int32_t*)((s0) + 0x158);                             // 0x006b4edc: lw $v0, 0x158($s0)
    if (v0 == s2) goto label_0x6b4fc4;                          // 0x006b4ee0: beq $v0, $s2, 0x6b4fc4
    /* nop */                                                   // 0x006b4ee4: nop 
    if (v1 == s2) goto label_0x6b4fc4;                          // 0x006b4ee8: beq $v1, $s2, 0x6b4fc4
    /* nop */                                                   // 0x006b4eec: nop 
    func_006b97c0();  // 6b97c0                                 // 0x006b4ef0: jal 0x6b97c0
    a0 = s3;                                                    // 0x006b4ef4: move $a0, $s3
    if (v0 == 0) goto label_0x6b4fc4;                           // 0x006b4ef8: beqz $v0, 0x6b4fc4
    *(uint32_t*)((s0) + 0x134) = v0;                            // 0x006b4efc: sw $v0, 0x134($s0)
    func_006b97c0();  // 6b97c0                                 // 0x006b4f00: jal 0x6b97c0
    a0 = s3;                                                    // 0x006b4f04: move $a0, $s3
    if (v0 == 0) goto label_0x6b4fc4;                           // 0x006b4f08: beqz $v0, 0x6b4fc4
    *(uint32_t*)((s0) + 0x138) = v0;                            // 0x006b4f0c: sw $v0, 0x138($s0)
    v0 = *(int32_t*)((s0) + 0x134);                             // 0x006b4f10: lw $v0, 0x134($s0)
    v1 = 0x6b << 16;                                            // 0x006b4f14: lui $v1, 0x6b
    s4 = -0x10;                                                 // 0x006b4f18: addiu $s4, $zero, -0x10
    a1 = 0x71 << 16;                                            // 0x006b4f1c: lui $a1, 0x71
    v0 = v0 + 0xf;                                              // 0x006b4f20: addiu $v0, $v0, 0xf
    v1 = 0x006b4af8;  // v1 + 0x4af8                            // 0x006b4f24: addiu $v1, $v1, 0x4af8
    v0 = v0 & s4;                                               // 0x006b4f28: and $v0, $v0, $s4
    a1 = 0x00709510;  // a1 + -0x6af0                           // 0x006b4f2c: addiu $a1, $a1, -0x6af0
    s3 = s3 + -0x10;                                            // 0x006b4f30: addiu $s3, $s3, -0x10
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006b4f34: sw $v1, 4($s1)
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006b4f38: sw $v0, 8($s1)
    a0 = s1;                                                    // 0x006b4f3c: move $a0, $s1
    *(uint32_t*)((s1) + 0x20) = a1;                             // 0x006b4f40: sw $a1, 0x20($s1)
    *(uint32_t*)((s1) + 0xc) = s3;                              // 0x006b4f44: sw $s3, 0xc($s1)
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006b4f48: sw $zero, 0x10($s1)
    func_001140e0();  // 1140e0                                 // 0x006b4f4c: jal 0x1140e0
    *(uint32_t*)((s1) + 0x14) = s5;                             // 0x006b4f50: sw $s5, 0x14($s1)
    if (v0 == s2) goto label_0x6b4fc4;                          // 0x006b4f54: beq $v0, $s2, 0x6b4fc4
    *(uint32_t*)((s0) + 0x12c) = v0;                            // 0x006b4f58: sw $v0, 0x12c($s0)
    a0 = v0;                                                    // 0x006b4f5c: move $a0, $v0
    func_00114100();  // 114100                                 // 0x006b4f60: jal 0x114100
    a1 = s0;                                                    // 0x006b4f64: move $a1, $s0
    if (v0 == s2) goto label_0x6b4fc4;                          // 0x006b4f68: beq $v0, $s2, 0x6b4fc4
    v1 = 0x6b << 16;                                            // 0x006b4f6c: lui $v1, 0x6b
    v0 = *(int32_t*)((s0) + 0x138);                             // 0x006b4f70: lw $v0, 0x138($s0)
    a1 = 0x71 << 16;                                            // 0x006b4f74: lui $a1, 0x71
    v1 = 0x006b4ba8;  // v1 + 0x4ba8                            // 0x006b4f78: addiu $v1, $v1, 0x4ba8
    v0 = v0 + 0xf;                                              // 0x006b4f7c: addiu $v0, $v0, 0xf
    a1 = 0x00709520;  // a1 + -0x6ae0                           // 0x006b4f80: addiu $a1, $a1, -0x6ae0
    v0 = v0 & s4;                                               // 0x006b4f84: and $v0, $v0, $s4
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006b4f88: sw $v1, 4($s1)
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006b4f8c: sw $v0, 8($s1)
    a0 = s1;                                                    // 0x006b4f90: move $a0, $s1
    *(uint32_t*)((s1) + 0xc) = s3;                              // 0x006b4f94: sw $s3, 0xc($s1)
    *(uint32_t*)((s1) + 0x14) = s5;                             // 0x006b4f98: sw $s5, 0x14($s1)
    *(uint32_t*)((s1) + 0x20) = a1;                             // 0x006b4f9c: sw $a1, 0x20($s1)
    func_001140e0();  // 1140e0                                 // 0x006b4fa0: jal 0x1140e0
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006b4fa4: sw $zero, 0x10($s1)
    if (v0 == s2) goto label_0x6b4fc4;                          // 0x006b4fa8: beq $v0, $s2, 0x6b4fc4
    *(uint32_t*)((s0) + 0x130) = v0;                            // 0x006b4fac: sw $v0, 0x130($s0)
    a0 = v0;                                                    // 0x006b4fb0: move $a0, $v0
    func_00114100();  // 114100                                 // 0x006b4fb4: jal 0x114100
    a1 = s0;                                                    // 0x006b4fb8: move $a1, $s0
    if (v0 != s2) goto label_0x6b4fd8;                          // 0x006b4fbc: bne $v0, $s2, 0x6b4fd8
    v0 = 0;                                                     // 0x006b4fc0: move $v0, $zero
label_0x6b4fc4:
    func_006b4d48();  // 6b4d48                                 // 0x006b4fc4: jal 0x6b4d48
    a0 = s0;                                                    // 0x006b4fc8: move $a0, $s0
    v1 = -0x3e9;                                                // 0x006b4fcc: addiu $v1, $zero, -0x3e9
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x006b4fd0: sw $v1, 0x20($s0)
    v0 = -1;                                                    // 0x006b4fd4: addiu $v0, $zero, -1
label_0x6b4fd8:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006b4fd8: ld $ra, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006b4fdc: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006b4fe0: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006b4fe4: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006b4fe8: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006b4fec: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006b4ff0: ld $s0, 0x50($sp)
    return;                                                     // 0x006b4ff4: jr $ra
    sp = sp + 0xc0;                                             // 0x006b4ff8: addiu $sp, $sp, 0xc0
}