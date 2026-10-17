void func_006be998() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006be998: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006be99c: sd $s1, 0x28($sp)
    s1 = a0;                                                    // 0x006be9a0: move $s1, $a0
    a0 = sp;                                                    // 0x006be9a4: move $a0, $sp
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006be9a8: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006be9ac: sd $s3, 0x38($sp)
    s2 = a2;                                                    // 0x006be9b0: move $s2, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006be9b4: sd $s4, 0x40($sp)
    s4 = a3;                                                    // 0x006be9b8: move $s4, $a3
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x006be9bc: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006be9c0: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006be9c4: sd $ra, 0x50($sp)
    func_006bed70();  // 6bed70                                 // 0x006be9c8: jal 0x6bed70
    s5 = a1;                                                    // 0x006be9cc: move $s5, $a1
    s3 = sp + 0x10;                                             // 0x006be9d0: addiu $s3, $sp, 0x10
    func_006bed70();  // 6bed70                                 // 0x006be9d4: jal 0x6bed70
    a0 = s3;                                                    // 0x006be9d8: move $a0, $s3
    goto label_0x6be9f8;                                        // 0x006be9dc: b 0x6be9f8
    a0 = s1;                                                    // 0x006be9e0: move $a0, $s1
    /* nop */                                                   // 0x006be9e4: nop 
label_0x6be9e8:
    func_006bfba8();  // 6bfba8                                 // 0x006be9e8: jal 0x6bfba8
    /* nop */                                                   // 0x006be9ec: nop 
    goto label_0x6bea6c;                                        // 0x006be9f0: b 0x6bea6c
    s0 = v0;                                                    // 0x006be9f4: move $s0, $v0
label_0x6be9f8:
    a1 = s1;                                                    // 0x006be9f8: move $a1, $s1
    func_006bfa88();  // 6bfa88                                 // 0x006be9fc: jal 0x6bfa88
    a2 = sp;                                                    // 0x006bea00: move $a2, $sp
    a1 = s5;                                                    // 0x006bea04: move $a1, $s5
    s0 = v0;                                                    // 0x006bea08: move $s0, $v0
    a0 = sp;                                                    // 0x006bea0c: move $a0, $sp
    a2 = s3;                                                    // 0x006bea10: move $a2, $s3
    if (s0 != 0) goto label_0x6bea6c;                           // 0x006bea14: bnez $s0, 0x6bea6c
    a3 = s2;                                                    // 0x006bea18: move $a3, $s2
    func_006bfba8();  // 6bfba8                                 // 0x006bea1c: jal 0x6bfba8
    /* nop */                                                   // 0x006bea20: nop 
    s0 = v0;                                                    // 0x006bea24: move $s0, $v0
    if (s0 != 0) goto label_0x6bea6c;                           // 0x006bea28: bnez $s0, 0x6bea6c
    a0 = s4;                                                    // 0x006bea2c: move $a0, $s4
    func_006c90c8();  // 6c90c8                                 // 0x006bea30: jal 0x6c90c8
    /* nop */                                                   // 0x006bea34: nop 
    a0 = s1;                                                    // 0x006bea38: move $a0, $s1
    s0 = v0;                                                    // 0x006bea3c: move $s0, $v0
    a1 = s2;                                                    // 0x006bea40: move $a1, $s2
    if (s0 != 0) goto label_0x6bea6c;                           // 0x006bea44: bnez $s0, 0x6bea6c
    a2 = sp;                                                    // 0x006bea48: move $a2, $sp
    func_006bfa88();  // 6bfa88                                 // 0x006bea4c: jal 0x6bfa88
    /* nop */                                                   // 0x006bea50: nop 
    a1 = s5;                                                    // 0x006bea54: move $a1, $s5
    s0 = v0;                                                    // 0x006bea58: move $s0, $v0
    a0 = sp;                                                    // 0x006bea5c: move $a0, $sp
    a3 = s2;                                                    // 0x006bea60: move $a3, $s2
    if (s0 == 0) goto label_0x6be9e8;                           // 0x006bea64: beqz $s0, 0x6be9e8
    a2 = s3;                                                    // 0x006bea68: move $a2, $s3
label_0x6bea6c:
    func_006bed80();  // 6bed80                                 // 0x006bea6c: jal 0x6bed80
    a0 = sp;                                                    // 0x006bea70: move $a0, $sp
    func_006bed80();  // 6bed80                                 // 0x006bea74: jal 0x6bed80
    a0 = s3;                                                    // 0x006bea78: move $a0, $s3
    v0 = s0;                                                    // 0x006bea7c: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006bea80: ld $s1, 0x28($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bea84: ld $s0, 0x20($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bea88: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006bea8c: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006bea90: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x006bea94: ld $s5, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bea98: ld $ra, 0x50($sp)
    return;                                                     // 0x006bea9c: jr $ra
    sp = sp + 0x60;                                             // 0x006beaa0: addiu $sp, $sp, 0x60
}