void func_006ce128() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ce128: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x006ce12c: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6ce154;                          // 0x006ce130: bne $a1, $v0, 0x6ce154
    *(uint64_t*)(sp) = ra;                                      // 0x006ce134: sd $ra, 0($sp)
    a3 = a2;                                                    // 0x006ce138: move $a3, $a2
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006ce13c: lw $a0, 0x1c($a0)
    a1 = 0x103;                                                 // 0x006ce140: addiu $a1, $zero, 0x103
    func_006dc598();  // 6dc598                                 // 0x006ce144: jal 0x6dc598
    a2 = 0;                                                     // 0x006ce148: move $a2, $zero
    goto label_0x6ce15c;                                        // 0x006ce14c: b 0x6ce15c
    ra = *(int64_t*)(sp);                                       // 0x006ce150: ld $ra, 0($sp)
label_0x6ce154:
    v0 = 0x2722;                                                // 0x006ce154: addiu $v0, $zero, 0x2722
    ra = *(int64_t*)(sp);                                       // 0x006ce158: ld $ra, 0($sp)
label_0x6ce15c:
    return;                                                     // 0x006ce15c: jr $ra
    sp = sp + 0x10;                                             // 0x006ce160: addiu $sp, $sp, 0x10
}