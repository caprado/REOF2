void func_006c3f38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006c3f38: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c3f3c: sd $s4, 0x40($sp)
    s4 = a0;                                                    // 0x006c3f40: move $s4, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c3f44: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c3f48: sd $s5, 0x50($sp)
    a0 = -s4;                                                   // 0x006c3f4c: dnegu $a0, $s4
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c3f50: sd $s3, 0x30($sp)
    a1 = s4;                                                    // 0x006c3f54: move $a1, $s4
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c3f58: sd $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006c3f5c: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c3f60: sd $s1, 0x10($sp)
    s2 = s4;                                                    // 0x006c3f64: move $s2, $s4
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006c3f68: sd $ra, 0x70($sp)
    s5 = 1;                                                     // 0x006c3f6c: addiu $s5, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006c3f70: sd $s0, 0($sp)
    func_00110a68();  // 110a68                                 // 0x006c3f74: jal 0x110a68
    s6 = -1;                                                    // 0x006c3f78: addiu $s6, $zero, -1
    s1 = v0;                                                    // 0x006c3f7c: move $s1, $v0
    if (s1 == 0) goto label_0x6c3fd0;                           // 0x006c3f80: beqz $s1, 0x6c3fd0
    v0 = -1;                                                    // 0x006c3f84: addiu $v0, $zero, -1
label_0x6c3f88:
    a0 = s2;                                                    // 0x006c3f88: move $a0, $s2
    func_001104e8();  // 1104e8                                 // 0x006c3f8c: jal 0x1104e8
    a1 = s1;                                                    // 0x006c3f90: move $a1, $s1
    s6 = -s6;                                                   // 0x006c3f94: negu $s6, $s6
    s0 = v0;                                                    // 0x006c3f98: move $s0, $v0
    a0 = s2;                                                    // 0x006c3f9c: move $a0, $s2
    a1 = s1;                                                    // 0x006c3fa0: move $a1, $s1
    func_00110a68();  // 110a68                                 // 0x006c3fa4: jal 0x110a68
    s2 = s1;                                                    // 0x006c3fa8: move $s2, $s1
    a1 = s5;                                                    // 0x006c3fac: move $a1, $s5
    a0 = s0;                                                    // 0x006c3fb0: move $a0, $s0
    func_0010f748();  // 10f748                                 // 0x006c3fb4: jal 0x10f748
    s1 = v0;                                                    // 0x006c3fb8: move $s1, $v0
    v0 = v0 + s3;  // 64-bit                                    // 0x006c3fbc: daddu $v0, $v0, $s3
    s3 = s5;                                                    // 0x006c3fc0: move $s3, $s5
    if (s1 != 0) goto label_0x6c3f88;                           // 0x006c3fc4: bnez $s1, 0x6c3f88
    s5 = v0;                                                    // 0x006c3fc8: move $s5, $v0
    v0 = -1;                                                    // 0x006c3fcc: addiu $v0, $zero, -1
label_0x6c3fd0:
    a0 = s4 - s3;  // 64-bit                                    // 0x006c3fd0: dsubu $a0, $s4, $s3
    v0 = (v0 < s6) ? 1 : 0;                                     // 0x006c3fd4: slt $v0, $v0, $s6
    v1 = 1;                                                     // 0x006c3fd8: addiu $v1, $zero, 1
    if (s2 != v1) goto label_0x6c3ff8;                          // 0x006c3fdc: bne $s2, $v1, 0x6c3ff8
    if (v0 == 0) s3 = a0;                                       // 0x006c3fe0: movz $s3, $a0, $v0
    a0 = s3;                                                    // 0x006c3fe4: move $a0, $s3
    func_00110a68();  // 110a68                                 // 0x006c3fe8: jal 0x110a68
    a1 = s4;                                                    // 0x006c3fec: move $a1, $s4
    goto label_0x6c4000;                                        // 0x006c3ff0: b 0x6c4000
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006c3ff4: ld $ra, 0x70($sp)
label_0x6c3ff8:
    v0 = 0;                                                     // 0x006c3ff8: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006c3ffc: ld $ra, 0x70($sp)
label_0x6c4000:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c4000: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c4004: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c4008: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c400c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4010: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4014: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4018: ld $s0, 0($sp)
    return;                                                     // 0x006c401c: jr $ra
    sp = sp + 0x80;                                             // 0x006c4020: addiu $sp, $sp, 0x80
}