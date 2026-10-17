void func_00160cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00160cf0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00160cf4: sd $s1, 0x98($sp)
    s1 = a0;                                                    // 0x00160cf8: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x00160cfc: sd $s2, 0xa0($sp)
    s2 = a1;                                                    // 0x00160d00: move $s2, $a1
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00160d04: sd $s3, 0xa8($sp)
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00160d08: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00160d0c: sd $ra, 0xb0($sp)
    func_0015fc80();  // 15fc80                                 // 0x00160d10: jal 0x15fc80
    s3 = a2;                                                    // 0x00160d14: move $s3, $a2
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x160d38; } // 0x00160d18: bnezl $v0, 0x160d38
    /* (delay slot executed only when the branch above is taken) */  // 0x00160d1c: lw $v0, 0($s2)
    a0 = 0x23 << 16;                                            // 0x00160d20: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160d24: jal 0x163410
    a0 = 0x00228230;  // a0 + -0x7dd0                           // 0x00160d28: addiu $a0, $a0, -0x7dd0
    goto label_0x160d80;                                        // 0x00160d2c: b 0x160d80
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160d30: ld $s0, 0x90($sp)
    /* nop */                                                   // 0x00160d34: nop 
label_0x160d38:
    if (v0 != 0) goto label_0x160d50;                           // 0x00160d38: bnez $v0, 0x160d50
    a0 = 0x23 << 16;                                            // 0x00160d3c: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160d40: jal 0x163410
    a0 = 0x00228268;  // a0 + -0x7d98                           // 0x00160d44: addiu $a0, $a0, -0x7d98
    goto label_0x160d80;                                        // 0x00160d48: b 0x160d80
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160d4c: ld $s0, 0x90($sp)
label_0x160d50:
    func_00160850();  // 160850                                 // 0x00160d50: jal 0x160850
    a0 = s1;                                                    // 0x00160d54: move $a0, $s1
    a0 = s1;                                                    // 0x00160d58: move $a0, $s1
    a1 = s2;                                                    // 0x00160d5c: move $a1, $s2
    a2 = sp;                                                    // 0x00160d60: move $a2, $sp
    func_00160878();  // 160878                                 // 0x00160d64: jal 0x160878
    s0 = v0;                                                    // 0x00160d68: move $s0, $v0
    a1 = sp;                                                    // 0x00160d6c: move $a1, $sp
    a0 = s0;                                                    // 0x00160d70: move $a0, $s0
    func_0017b6e0();  // 17b6e0                                 // 0x00160d74: jal 0x17b6e0
    a2 = s3;                                                    // 0x00160d78: move $a2, $s3
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00160d7c: ld $s0, 0x90($sp)
label_0x160d80:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x00160d80: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x00160d84: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x00160d88: ld $s3, 0xa8($sp)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00160d8c: ld $ra, 0xb0($sp)
    return;                                                     // 0x00160d90: jr $ra
    sp = sp + 0xc0;                                             // 0x00160d94: addiu $sp, $sp, 0xc0
}