void func_006ca0e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca0e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca0ec: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ca0f0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ca0f4: move $s1, $a1
    s0 = a0;                                                    // 0x006ca0f8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ca0fc: sd $ra, 0x20($sp)
    func_0010ae00();  // 10ae00                                 // 0x006ca100: jal 0x10ae00
    a0 = s1;                                                    // 0x006ca104: move $a0, $s1
    a0 = s0;                                                    // 0x006ca108: move $a0, $s0
    a1 = s1;                                                    // 0x006ca10c: move $a1, $s1
    func_006c9ef8();  // 6c9ef8                                 // 0x006ca110: jal 0x6c9ef8
    a2 = v0;                                                    // 0x006ca114: move $a2, $v0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ca118: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca11c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca120: ld $s0, 0($sp)
    return;                                                     // 0x006ca124: jr $ra
    sp = sp + 0x30;                                             // 0x006ca128: addiu $sp, $sp, 0x30
}