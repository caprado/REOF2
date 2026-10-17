void func_006f7bb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f7bb8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f7bbc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006f7bc0: move $s0, $a0
    if (s0 == 0) goto label_0x6f7bfc;                           // 0x006f7bc4: beqz $s0, 0x6f7bfc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f7bc8: sd $ra, 0x10($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006f7bcc: lw $v1, 0($s0)
    v0 = 0x74;                                                  // 0x006f7bd0: addiu $v0, $zero, 0x74
    if (v1 != v0) goto label_0x6f7bec;                          // 0x006f7bd4: bne $v1, $v0, 0x6f7bec
    /* nop */                                                   // 0x006f7bd8: nop 
    func_006ed818();  // 6ed818                                 // 0x006f7bdc: jal 0x6ed818
    a0 = 2;                                                     // 0x006f7be0: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6f7c00;                           // 0x006f7be4: beqz $v0, 0x6f7c00
    v0 = 0;                                                     // 0x006f7be8: move $v0, $zero
label_0x6f7bec:
    func_006da180();  // 6da180                                 // 0x006f7bec: jal 0x6da180
    a0 = s0;                                                    // 0x006f7bf0: move $a0, $s0
    goto label_0x6f7c04;                                        // 0x006f7bf4: b 0x6f7c04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f7bf8: ld $ra, 0x10($sp)
label_0x6f7bfc:
    v0 = 0;                                                     // 0x006f7bfc: move $v0, $zero
label_0x6f7c00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f7c00: ld $ra, 0x10($sp)
label_0x6f7c04:
    s0 = *(int64_t*)(sp);                                       // 0x006f7c04: ld $s0, 0($sp)
    return;                                                     // 0x006f7c08: jr $ra
    sp = sp + 0x20;                                             // 0x006f7c0c: addiu $sp, $sp, 0x20
}