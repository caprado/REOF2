void func_006eca68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eca68: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006eca6c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eca70: sd $ra, 0x10($sp)
    func_006e0128();  // 6e0128                                 // 0x006eca74: jal 0x6e0128
    a0 = 0x70;                                                  // 0x006eca78: addiu $a0, $zero, 0x70
    s0 = v0;                                                    // 0x006eca7c: move $s0, $v0
    if (s0 != 0) goto label_0x6ecaa8;                           // 0x006eca80: bnez $s0, 0x6ecaa8
    a0 = s0;                                                    // 0x006eca84: move $a0, $s0
    a0 = 0x14;                                                  // 0x006eca88: addiu $a0, $zero, 0x14
    a1 = 0xa3;                                                  // 0x006eca8c: addiu $a1, $zero, 0xa3
    a2 = 0x21;                                                  // 0x006eca90: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006eca94: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006eca98: jal 0x6d2f80
    t0 = 0;                                                     // 0x006eca9c: move $t0, $zero
    goto label_0x6ecac8;                                        // 0x006ecaa0: b 0x6ecac8
    v0 = 0;                                                     // 0x006ecaa4: move $v0, $zero
label_0x6ecaa8:
    a1 = 0;                                                     // 0x006ecaa8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ecaac: jal 0x107c70
    a2 = 0x70;                                                  // 0x006ecab0: addiu $a2, $zero, 0x70
    v1 = s0 + 0x40;                                             // 0x006ecab4: addiu $v1, $s0, 0x40
    a0 = 1;                                                     // 0x006ecab8: addiu $a0, $zero, 1
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006ecabc: sw $v1, 4($s0)
    v0 = s0;                                                    // 0x006ecac0: move $v0, $s0
    *(uint32_t*)((s0) + 0x6c) = a0;                             // 0x006ecac4: sw $a0, 0x6c($s0)
label_0x6ecac8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ecac8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ecacc: ld $s0, 0($sp)
    return;                                                     // 0x006ecad0: jr $ra
    sp = sp + 0x20;                                             // 0x006ecad4: addiu $sp, $sp, 0x20
}