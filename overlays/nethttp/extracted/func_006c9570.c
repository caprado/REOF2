void func_006c9570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c9570: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9574: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c9578: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c957c: move $s1, $a1
    s0 = a0;                                                    // 0x006c9580: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c9584: sd $ra, 0x20($sp)
    func_0010ae00();  // 10ae00                                 // 0x006c9588: jal 0x10ae00
    a0 = s1;                                                    // 0x006c958c: move $a0, $s1
    a0 = s0;                                                    // 0x006c9590: move $a0, $s0
    a1 = s1;                                                    // 0x006c9594: move $a1, $s1
    func_006c9258();  // 6c9258                                 // 0x006c9598: jal 0x6c9258
    a2 = v0;                                                    // 0x006c959c: move $a2, $v0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c95a0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c95a4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c95a8: ld $s0, 0($sp)
    return;                                                     // 0x006c95ac: jr $ra
    sp = sp + 0x30;                                             // 0x006c95b0: addiu $sp, $sp, 0x30
}