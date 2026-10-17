void func_006fbfd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fbfd8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fbfdc: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006fbfe0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fbfe4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fbfe8: sd $ra, 0x20($sp)
    func_006e0128();  // 6e0128                                 // 0x006fbfec: jal 0x6e0128
    a0 = 0x14;                                                  // 0x006fbff0: addiu $a0, $zero, 0x14
    s0 = v0;                                                    // 0x006fbff4: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)(s0) = 0; goto label_0x6fc008; } // 0x006fbff8: bnezl $s0, 0x6fc008
    /* (delay slot executed only when the branch above is taken) */  // 0x006fbffc: sw $zero, 0($s0)
    goto label_0x6fc040;                                        // 0x006fc000: b 0x6fc040
    v0 = 0;                                                     // 0x006fc004: move $v0, $zero
label_0x6fc008:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006fc008: sw $zero, 4($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006fc00c: sw $s1, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006fc010: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006fc014: sw $zero, 0x10($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006fc018: lw $v0, 4($s1)
    if (v0 == 0) { v0 = s0; goto label_0x6fc040; }              // 0x006fc01c: beqzl $v0, 0x6fc040
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc020: move $v0, $s0
    /* call function at address in v0 */                        // 0x006fc024: jalr $v0
    a0 = s0;                                                    // 0x006fc028: move $a0, $s0
    if (v0 != 0) goto label_0x6fc040;                           // 0x006fc02c: bnez $v0, 0x6fc040
    v0 = s0;                                                    // 0x006fc030: move $v0, $s0
    func_006e0178();  // 6e0178                                 // 0x006fc034: jal 0x6e0178
    a0 = s0;                                                    // 0x006fc038: move $a0, $s0
    v0 = 0;                                                     // 0x006fc03c: move $v0, $zero
label_0x6fc040:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fc040: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc044: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc048: ld $s0, 0($sp)
    return;                                                     // 0x006fc04c: jr $ra
    sp = sp + 0x30;                                             // 0x006fc050: addiu $sp, $sp, 0x30
}