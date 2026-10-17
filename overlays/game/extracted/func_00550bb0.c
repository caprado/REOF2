void func_00550bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00550bb0: andi $v1, $a0, 0xff
    sp = sp + -0x10;                                            // 0x00550bb4: addiu $sp, $sp, -0x10
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x00550bb8: slti $v0, $v1, 0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00550bbc: sd $ra, 0($sp)
    if (v0 != 0) goto label_0x550bdc;                           // 0x00550bc0: bnez $v0, 0x550bdc
    a2 = a1;                                                    // 0x00550bc4: move $a2, $a1
    v0 = v1 + -0x10;                                            // 0x00550bc8: addiu $v0, $v1, -0x10
    func_0054f8f0();  // 54f8f0                                 // 0x00550bcc: jal 0x54f8f0
    a0 = v0 & 0xff;                                             // 0x00550bd0: andi $a0, $v0, 0xff
    goto label_0x550bec;                                        // 0x00550bd4: b 0x550bec
    ra = *(int64_t*)(sp);                                       // 0x00550bd8: ld $ra, 0($sp)
label_0x550bdc:
    a1 = a0;                                                    // 0x00550bdc: move $a1, $a0
    func_0054f210();  // 54f210                                 // 0x00550be0: jal 0x54f210
    a0 = 0;                                                     // 0x00550be4: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x00550be8: ld $ra, 0($sp)
label_0x550bec:
    return;                                                     // 0x00550bec: jr $ra
    sp = sp + 0x10;                                             // 0x00550bf0: addiu $sp, $sp, 0x10
}