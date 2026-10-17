void func_006b3e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006b3e30: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b3e34: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b3e38: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006b3e3c: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006b3e40: sd $s3, 0x40($sp)
    a0 = 0x80;                                                  // 0x006b3e44: addiu $a0, $zero, 0x80
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006b3e48: sd $ra, 0xa0($sp)
    s4 = 0x80;                                                  // 0x006b3e4c: addiu $s4, $zero, 0x80
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006b3e50: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006b3e54: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006b3e58: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006b3e5c: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b3e60: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b3e64: sd $s1, 0x20($sp)
    func_006b97c0();  // 6b97c0                                 // 0x006b3e68: jal 0x6b97c0
    *(uint32_t*)(sp) = a1;                                      // 0x006b3e6c: sw $a1, 0($sp)
    s3 = v0;                                                    // 0x006b3e70: move $s3, $v0
    if (s3 != 0) goto label_0x6b3e88;                           // 0x006b3e74: bnez $s3, 0x6b3e88
    s2 = 0;                                                     // 0x006b3e78: move $s2, $zero
    v0 = -0x3ea;                                                // 0x006b3e7c: addiu $v0, $zero, -0x3ea
    goto label_0x6b3f48;                                        // 0x006b3e80: b 0x6b3f48
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b3e84: sw $v0, 0x20($s0)
label_0x6b3e88:
    s1 = s3;                                                    // 0x006b3e88: move $s1, $s3
    s7 = -0x3eb;                                                // 0x006b3e8c: addiu $s7, $zero, -0x3eb
    s6 = -0x3f4;                                                // 0x006b3e90: addiu $s6, $zero, -0x3f4
    fp = 0xa;                                                   // 0x006b3e94: addiu $fp, $zero, 0xa
    s5 = -0x3ea;                                                // 0x006b3e98: addiu $s5, $zero, -0x3ea
    /* nop */                                                   // 0x006b3e9c: nop 
label_0x6b3ea0:
    a0 = s0;                                                    // 0x006b3ea0: move $a0, $s0
    a1 = s1;                                                    // 0x006b3ea4: move $a1, $s1
    a2 = 1;                                                     // 0x006b3ea8: addiu $a2, $zero, 1
    a3 = -1;                                                    // 0x006b3eac: addiu $a3, $zero, -1
    func_006b5050();  // 6b5050                                 // 0x006b3eb0: jal 0x6b5050
    t0 = 1;                                                     // 0x006b3eb4: addiu $t0, $zero, 1
    v1 = v0;                                                    // 0x006b3eb8: move $v1, $v0
    if (v1 > 0) { v0 = *(int8_t*)(s1); goto label_0x6b3ee0; }   // 0x006b3ebc: bgtzl $v1, 0x6b3ee0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3ec0: lb $v0, 0($s1)
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006b3ec4: lw $v0, 0x20($s0)
    if (v0 != 0) goto label_0x6b3f48;                           // 0x006b3ec8: bnez $v0, 0x6b3f48
    /* nop */                                                   // 0x006b3ecc: nop 
    if (v1 >= 0) { *(uint32_t*)((s0) + 0x20) = s6; goto label_0x6b3f48; }  // 0x006b3ed0: bgezl $v1, 0x6b3f48
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3ed4: sw $s6, 0x20($s0)
    goto label_0x6b3f48;                                        // 0x006b3ed8: b 0x6b3f48
    *(uint32_t*)((s0) + 0x20) = s7;                             // 0x006b3edc: sw $s7, 0x20($s0)
label_0x6b3ee0:
    if (v0 != fp) { s2 = s2 + 1; goto label_0x6b3f0c; }         // 0x006b3ee0: bnel $v0, $fp, 0x6b3f0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3ee4: addiu $s2, $s2, 1
    if (s2 <= 0) goto label_0x6b3f38;                           // 0x006b3ee8: blez $s2, 0x6b3f38
    *(uint8_t*)(s1) = 0;                                        // 0x006b3eec: sb $zero, 0($s1)
    v0 = *(int8_t*)((s1) + -1);                                 // 0x006b3ef0: lb $v0, -1($s1)
    v1 = 0xd;                                                   // 0x006b3ef4: addiu $v1, $zero, 0xd
    if (v0 != v1) { v0 = *(int32_t*)(sp); goto label_0x6b3f3c; }  // 0x006b3ef8: bnel $v0, $v1, 0x6b3f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3efc: lw $v0, 0($sp)
    *(uint8_t*)((s1) + -1) = 0;                                 // 0x006b3f00: sb $zero, -1($s1)
    goto label_0x6b3f38;                                        // 0x006b3f04: b 0x6b3f38
    s2 = s2 + -1;                                               // 0x006b3f08: addiu $s2, $s2, -1
label_0x6b3f0c:
    v0 = (s2 < s4) ? 1 : 0;                                     // 0x006b3f0c: slt $v0, $s2, $s4
    if (v0 != 0) goto label_0x6b3ea0;                           // 0x006b3f10: bnez $v0, 0x6b3ea0
    s1 = s1 + 1;                                                // 0x006b3f14: addiu $s1, $s1, 1
    s4 = s4 << 1;                                               // 0x006b3f18: sll $s4, $s4, 1
    a0 = s3;                                                    // 0x006b3f1c: move $a0, $s3
    func_006b9830();  // 6b9830                                 // 0x006b3f20: jal 0x6b9830
    a1 = s4;                                                    // 0x006b3f24: move $a1, $s4
    if (v0 != 0) { s3 = v0; goto label_0x6b3ea0; }              // 0x006b3f28: bnezl $v0, 0x6b3ea0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3f2c: move $s3, $v0
    goto label_0x6b3f48;                                        // 0x006b3f30: b 0x6b3f48
    *(uint32_t*)((s0) + 0x20) = s5;                             // 0x006b3f34: sw $s5, 0x20($s0)
label_0x6b3f38:
    v0 = *(int32_t*)(sp);                                       // 0x006b3f38: lw $v0, 0($sp)
label_0x6b3f3c:
    *(uint32_t*)(v0) = s2;                                      // 0x006b3f3c: sw $s2, 0($v0)
    goto label_0x6b3f5c;                                        // 0x006b3f40: b 0x6b3f5c
    v0 = s3;                                                    // 0x006b3f44: move $v0, $s3
label_0x6b3f48:
    func_006b97f8();  // 6b97f8                                 // 0x006b3f48: jal 0x6b97f8
    a0 = s3;                                                    // 0x006b3f4c: move $a0, $s3
    v1 = *(int32_t*)(sp);                                       // 0x006b3f50: lw $v1, 0($sp)
    v0 = 0;                                                     // 0x006b3f54: move $v0, $zero
    *(uint32_t*)(v1) = 0;                                       // 0x006b3f58: sw $zero, 0($v1)
label_0x6b3f5c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006b3f5c: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006b3f60: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006b3f64: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006b3f68: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006b3f6c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006b3f70: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006b3f74: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b3f78: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b3f7c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b3f80: ld $s0, 0x10($sp)
    return;                                                     // 0x006b3f84: jr $ra
    sp = sp + 0xb0;                                             // 0x006b3f88: addiu $sp, $sp, 0xb0
}