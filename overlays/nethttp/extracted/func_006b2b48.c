void func_006b2b48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b2b48: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b2b4c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b2b50: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006b2b54: move $s1, $zero
    s0 = a0;                                                    // 0x006b2b58: move $s0, $a0
    if (s0 == 0) goto label_0x6b2b98;                           // 0x006b2b5c: beqz $s0, 0x6b2b98
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b2b60: sd $ra, 0x20($sp)
    /* nop */                                                   // 0x006b2b64: nop 
label_0x6b2b68:
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006b2b68: lw $a1, 8($s0)
    a0 = s1;                                                    // 0x006b2b6c: move $a0, $s1
    func_006b29f8();  // 6b29f8                                 // 0x006b2b70: jal 0x6b29f8
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006b2b74: lw $a2, 0xc($s0)
    if (v0 != 0) { s0 = *(int32_t*)(s0); goto label_0x6b2b90; } // 0x006b2b78: bnezl $v0, 0x6b2b90
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2b7c: lw $s0, 0($s0)
    func_006b2ad8();  // 6b2ad8                                 // 0x006b2b80: jal 0x6b2ad8
    a0 = s1;                                                    // 0x006b2b84: move $a0, $s1
    goto label_0x6b2b9c;                                        // 0x006b2b88: b 0x6b2b9c
    v0 = 0;                                                     // 0x006b2b8c: move $v0, $zero
label_0x6b2b90:
    if (s0 != 0) goto label_0x6b2b68;                           // 0x006b2b90: bnez $s0, 0x6b2b68
    if (s1 == 0) s1 = v0;                                       // 0x006b2b94: movz $s1, $v0, $s1
label_0x6b2b98:
    v0 = s1;                                                    // 0x006b2b98: move $v0, $s1
label_0x6b2b9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b2b9c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b2ba0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b2ba4: ld $s0, 0($sp)
    return;                                                     // 0x006b2ba8: jr $ra
    sp = sp + 0x30;                                             // 0x006b2bac: addiu $sp, $sp, 0x30
}