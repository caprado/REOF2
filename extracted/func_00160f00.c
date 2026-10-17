void func_00160f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00160f00: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00160f04: sd $s1, 0x98($sp)
    s1 = a0;                                                    // 0x00160f08: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x00160f0c: sd $s2, 0xa0($sp)
    s2 = a1;                                                    // 0x00160f10: move $s2, $a1
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00160f14: sd $s3, 0xa8($sp)
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00160f18: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00160f1c: sd $ra, 0xb0($sp)
    func_0015fc80();  // 15fc80                                 // 0x00160f20: jal 0x15fc80
    s3 = a2;                                                    // 0x00160f24: move $s3, $a2
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x160f48; } // 0x00160f28: bnezl $v0, 0x160f48
    /* (delay slot executed only when the branch above is taken) */  // 0x00160f2c: lw $v0, 0($s2)
    a0 = 0x23 << 16;                                            // 0x00160f30: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160f34: jal 0x163410
    a0 = 0x00228378;  // a0 + -0x7c88                           // 0x00160f38: addiu $a0, $a0, -0x7c88
    goto label_0x160f90;                                        // 0x00160f3c: b 0x160f90
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160f40: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00160f44: nop 
label_0x160f48:
    if (v0 != 0) goto label_0x160f60;                           // 0x00160f48: bnez $v0, 0x160f60
    a0 = 0x23 << 16;                                            // 0x00160f4c: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160f50: jal 0x163410
    a0 = 0x002283b0;  // a0 + -0x7c50                           // 0x00160f54: addiu $a0, $a0, -0x7c50
    goto label_0x160f90;                                        // 0x00160f58: b 0x160f90
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160f5c: ld $s0, 0x90($sp)
label_0x160f60:
    func_00160850();  // 160850                                 // 0x00160f60: jal 0x160850
    a0 = s1;                                                    // 0x00160f64: move $a0, $s1
    a0 = s1;                                                    // 0x00160f68: move $a0, $s1
    a1 = s2;                                                    // 0x00160f6c: move $a1, $s2
    a2 = sp;                                                    // 0x00160f70: move $a2, $sp
    func_00160878();  // 160878                                 // 0x00160f74: jal 0x160878
    s0 = v0;                                                    // 0x00160f78: move $s0, $v0
    a1 = sp;                                                    // 0x00160f7c: move $a1, $sp
    a0 = s0;                                                    // 0x00160f80: move $a0, $s0
    func_0017c6d0();  // 17c6d0                                 // 0x00160f84: jal 0x17c6d0
    a2 = s3;                                                    // 0x00160f88: move $a2, $s3
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160f8c: ld $s0, 0x90($sp)
label_0x160f90:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x00160f90: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x00160f94: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x00160f98: ld $s3, 0xa8($sp)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00160f9c: ld $ra, 0xb0($sp)
    return;                                                     // 0x00160fa0: jr $ra
    sp = sp + 0xc0;                                             // 0x00160fa4: addiu $sp, $sp, 0xc0
}