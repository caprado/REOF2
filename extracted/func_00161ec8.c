void func_00161ec8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x00161ec8: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00161ecc: sd $s1, 0x98($sp)
    s1 = a0;                                                    // 0x00161ed0: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x00161ed4: sd $s2, 0xa0($sp)
    s2 = a1;                                                    // 0x00161ed8: move $s2, $a1
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00161edc: sd $s3, 0xa8($sp)
    s3 = a2;                                                    // 0x00161ee0: move $s3, $a2
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x00161ee4: sd $s4, 0xb0($sp)
    s4 = a3;                                                    // 0x00161ee8: move $s4, $a3
    *(uint64_t*)((sp) + 0xb8) = s5;                             // 0x00161eec: sd $s5, 0xb8($sp)
    s5 = t0;                                                    // 0x00161ef0: move $s5, $t0
    *(uint64_t*)((sp) + 0xc0) = s6;                             // 0x00161ef4: sd $s6, 0xc0($sp)
    s6 = t1;                                                    // 0x00161ef8: move $s6, $t1
    *(uint64_t*)((sp) + 0xc8) = s7;                             // 0x00161efc: sd $s7, 0xc8($sp)
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00161f00: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x00161f04: sd $ra, 0xd0($sp)
    func_0015fc80();  // 15fc80                                 // 0x00161f08: jal 0x15fc80
    s7 = t2;                                                    // 0x00161f0c: move $s7, $t2
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x161f30; } // 0x00161f10: bnezl $v0, 0x161f30
    /* (delay slot executed only when the branch above is taken) */  // 0x00161f14: lw $v0, 0($s2)
    a0 = 0x23 << 16;                                            // 0x00161f18: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00161f1c: jal 0x163410
    a0 = 0x00228848;  // a0 + -0x77b8                           // 0x00161f20: addiu $a0, $a0, -0x77b8
    goto label_0x161f88;                                        // 0x00161f24: b 0x161f88
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00161f28: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00161f2c: nop 
label_0x161f30:
    if (v0 != 0) goto label_0x161f48;                           // 0x00161f30: bnez $v0, 0x161f48
    a0 = 0x23 << 16;                                            // 0x00161f34: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00161f38: jal 0x163410
    a0 = 0x00228880;  // a0 + -0x7780                           // 0x00161f3c: addiu $a0, $a0, -0x7780
    goto label_0x161f88;                                        // 0x00161f40: b 0x161f88
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00161f44: ld $s0, 0x90($sp)
label_0x161f48:
    func_00160850();  // 160850                                 // 0x00161f48: jal 0x160850
    a0 = s1;                                                    // 0x00161f4c: move $a0, $s1
    a0 = s1;                                                    // 0x00161f50: move $a0, $s1
    a1 = s2;                                                    // 0x00161f54: move $a1, $s2
    a2 = sp;                                                    // 0x00161f58: move $a2, $sp
    func_00160878();  // 160878                                 // 0x00161f5c: jal 0x160878
    s0 = v0;                                                    // 0x00161f60: move $s0, $v0
    a1 = sp;                                                    // 0x00161f64: move $a1, $sp
    a0 = s0;                                                    // 0x00161f68: move $a0, $s0
    a2 = s3;                                                    // 0x00161f6c: move $a2, $s3
    a3 = s4;                                                    // 0x00161f70: move $a3, $s4
    t0 = s5;                                                    // 0x00161f74: move $t0, $s5
    t1 = s6;                                                    // 0x00161f78: move $t1, $s6
    func_0017acd0();  // 17acd0                                 // 0x00161f7c: jal 0x17acd0
    t2 = s7;                                                    // 0x00161f80: move $t2, $s7
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00161f84: ld $s0, 0x90($sp)
label_0x161f88:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x00161f88: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x00161f8c: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x00161f90: ld $s3, 0xa8($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x00161f94: ld $s4, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xb8);                              // 0x00161f98: ld $s5, 0xb8($sp)
    s6 = *(int64_t*)((sp) + 0xc0);                              // 0x00161f9c: ld $s6, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xc8);                              // 0x00161fa0: ld $s7, 0xc8($sp)
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x00161fa4: ld $ra, 0xd0($sp)
    return;                                                     // 0x00161fa8: jr $ra
    sp = sp + 0xe0;                                             // 0x00161fac: addiu $sp, $sp, 0xe0
}