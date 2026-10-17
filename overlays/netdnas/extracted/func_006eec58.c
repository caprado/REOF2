void func_006eec58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eec58: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eec5c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eec60: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006eec64: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eec68: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006eec6c: move $s1, $a0
    if (s2 != 0) goto label_0x6eec88;                           // 0x006eec70: bnez $s2, 0x6eec88
    *(uint64_t*)(sp) = s0;                                      // 0x006eec74: sd $s0, 0($sp)
    a0 = 0x14;                                                  // 0x006eec78: addiu $a0, $zero, 0x14
    a1 = 0xca;                                                  // 0x006eec7c: addiu $a1, $zero, 0xca
    goto label_0x6eecc4;                                        // 0x006eec80: b 0x6eecc4
    a2 = 0x23;                                                  // 0x006eec84: addiu $a2, $zero, 0x23
label_0x6eec88:
    a0 = *(int32_t*)((s1) + 0x84);                              // 0x006eec88: lw $a0, 0x84($s1)
    if (a0 == 0) goto label_0x6eeca4;                           // 0x006eec8c: beqz $a0, 0x6eeca4
    /* nop */                                                   // 0x006eec90: nop 
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006eec94: lw $v0, 0xdc($s1)
    v1 = *(int32_t*)((v0) + 0xa0);                              // 0x006eec98: lw $v1, 0xa0($v0)
    if (a0 != v1) goto label_0x6eecf0;                          // 0x006eec9c: bne $a0, $v1, 0x6eecf0
    /* nop */                                                   // 0x006eeca0: nop 
label_0x6eeca4:
    func_006eca68();  // 6eca68                                 // 0x006eeca4: jal 0x6eca68
    /* nop */                                                   // 0x006eeca8: nop 
    s0 = v0;                                                    // 0x006eecac: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)((s1) + 0x84); goto label_0x6eecd8; }  // 0x006eecb0: bnezl $s0, 0x6eecd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006eecb4: lw $a0, 0x84($s1)
    a0 = 0x14;                                                  // 0x006eecb8: addiu $a0, $zero, 0x14
    a1 = 0xca;                                                  // 0x006eecbc: addiu $a1, $zero, 0xca
    a2 = 0x21;                                                  // 0x006eecc0: addiu $a2, $zero, 0x21
label_0x6eecc4:
    a3 = 0;                                                     // 0x006eecc4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eecc8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eeccc: move $t0, $zero
    goto label_0x6eecf8;                                        // 0x006eecd0: b 0x6eecf8
    v0 = 0;                                                     // 0x006eecd4: move $v0, $zero
label_0x6eecd8:
    if (a0 == 0) { *(uint32_t*)((s1) + 0x84) = s0; goto label_0x6eecec; }  // 0x006eecd8: beqzl $a0, 0x6eecec
    /* (delay slot executed only when the branch above is taken) */  // 0x006eecdc: sw $s0, 0x84($s1)
    func_006ecad8();  // 6ecad8                                 // 0x006eece0: jal 0x6ecad8
    /* nop */                                                   // 0x006eece4: nop 
    *(uint32_t*)((s1) + 0x84) = s0;                             // 0x006eece8: sw $s0, 0x84($s1)
label_0x6eecec:
    a0 = s0;                                                    // 0x006eecec: move $a0, $s0
label_0x6eecf0:
    func_006eeab8();  // 6eeab8                                 // 0x006eecf0: jal 0x6eeab8
    a1 = s2;                                                    // 0x006eecf4: move $a1, $s2
label_0x6eecf8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eecf8: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eecfc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eed00: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eed04: ld $s0, 0($sp)
    return;                                                     // 0x006eed08: jr $ra
    sp = sp + 0x40;                                             // 0x006eed0c: addiu $sp, $sp, 0x40
}