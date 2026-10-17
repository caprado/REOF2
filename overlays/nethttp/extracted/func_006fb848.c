void func_006fb848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fb848: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x006fb84c: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006fb850: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006fb854: lw $v0, 0($a0)
    if (v0 != v1) goto label_0x6fb878;                          // 0x006fb858: bne $v0, $v1, 0x6fb878
    v0 = 0;                                                     // 0x006fb85c: move $v0, $zero
    func_006fb0b0();  // 6fb0b0                                 // 0x006fb860: jal 0x6fb0b0
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006fb864: lw $a0, 4($a0)
    func_006fb210();  // 6fb210                                 // 0x006fb868: jal 0x6fb210
    a0 = v0;                                                    // 0x006fb86c: move $a0, $v0
    goto label_0x6fb87c;                                        // 0x006fb870: b 0x6fb87c
    ra = *(int64_t*)(sp);                                       // 0x006fb874: ld $ra, 0($sp)
label_0x6fb878:
    ra = *(int64_t*)(sp);                                       // 0x006fb878: ld $ra, 0($sp)
label_0x6fb87c:
    return;                                                     // 0x006fb87c: jr $ra
    sp = sp + 0x10;                                             // 0x006fb880: addiu $sp, $sp, 0x10
}