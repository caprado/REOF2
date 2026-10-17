void func_006ca398() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca398: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca39c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ca3a0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ca3a4: move $s1, $a1
    s0 = a0;                                                    // 0x006ca3a8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ca3ac: sd $ra, 0x20($sp)
    func_0010ae00();  // 10ae00                                 // 0x006ca3b0: jal 0x10ae00
    a0 = s1;                                                    // 0x006ca3b4: move $a0, $s1
    a0 = s0;                                                    // 0x006ca3b8: move $a0, $s0
    a1 = s1;                                                    // 0x006ca3bc: move $a1, $s1
    func_006ca1a8();  // 6ca1a8                                 // 0x006ca3c0: jal 0x6ca1a8
    a2 = v0;                                                    // 0x006ca3c4: move $a2, $v0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ca3c8: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca3cc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca3d0: ld $s0, 0($sp)
    return;                                                     // 0x006ca3d4: jr $ra
    sp = sp + 0x30;                                             // 0x006ca3d8: addiu $sp, $sp, 0x30
}