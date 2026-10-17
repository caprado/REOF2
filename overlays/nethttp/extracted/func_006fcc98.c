void func_006fcc98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fcc98: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006fcc9c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fcca0: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fcca4: sd $s1, 0x10($sp)
    s1 = a2;                                                    // 0x006fcca8: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fccac: sd $ra, 0x20($sp)
    func_006d8018();  // 6d8018                                 // 0x006fccb0: jal 0x6d8018
    a0 = a1;                                                    // 0x006fccb4: move $a0, $a1
    if (v0 != 0) goto label_0x6fccc8;                           // 0x006fccb8: bnez $v0, 0x6fccc8
    a0 = s0;                                                    // 0x006fccbc: move $a0, $s0
    goto label_0x6fccd4;                                        // 0x006fccc0: b 0x6fccd4
    v0 = -2;                                                    // 0x006fccc4: addiu $v0, $zero, -2
label_0x6fccc8:
    a1 = v0;                                                    // 0x006fccc8: move $a1, $v0
    func_006fcce8();  // 6fcce8                                 // 0x006fcccc: jal 0x6fcce8
    a2 = s1;                                                    // 0x006fccd0: move $a2, $s1
label_0x6fccd4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fccd4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fccd8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fccdc: ld $s0, 0($sp)
    return;                                                     // 0x006fcce0: jr $ra
    sp = sp + 0x30;                                             // 0x006fcce4: addiu $sp, $sp, 0x30
}