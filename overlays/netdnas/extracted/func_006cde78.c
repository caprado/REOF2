void func_006cde78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cde78: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x006cde7c: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cdea4;                          // 0x006cde80: bne $a1, $v0, 0x6cdea4
    *(uint64_t*)(sp) = ra;                                      // 0x006cde84: sd $ra, 0($sp)
    a3 = a2;                                                    // 0x006cde88: move $a3, $a2
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cde8c: lw $a0, 0x1c($a0)
    a1 = 0x103;                                                 // 0x006cde90: addiu $a1, $zero, 0x103
    func_006dd768();  // 6dd768                                 // 0x006cde94: jal 0x6dd768
    a2 = 0;                                                     // 0x006cde98: move $a2, $zero
    goto label_0x6cdeac;                                        // 0x006cde9c: b 0x6cdeac
    ra = *(int64_t*)(sp);                                       // 0x006cdea0: ld $ra, 0($sp)
label_0x6cdea4:
    v0 = 0x2722;                                                // 0x006cdea4: addiu $v0, $zero, 0x2722
    ra = *(int64_t*)(sp);                                       // 0x006cdea8: ld $ra, 0($sp)
label_0x6cdeac:
    return;                                                     // 0x006cdeac: jr $ra
    sp = sp + 0x10;                                             // 0x006cdeb0: addiu $sp, $sp, 0x10
}