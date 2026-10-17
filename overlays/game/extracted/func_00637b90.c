void func_00637b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00637b90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00637b94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00637b98: sq $s0, 0($sp)
    a3 = *(uint16_t*)((a0) + 0xd94);                            // 0x00637b9c: lhu $a3, 0xd94($a0)
    s0 = a0;                                                    // 0x00637ba0: move $s0, $a0
    a1 = s0 + 0xd78;                                            // 0x00637ba4: addiu $a1, $s0, 0xd78
    func_00637970();  // 637970                                 // 0x00637ba8: jal 0x637970
    a2 = s0 + 0xd84;                                            // 0x00637bac: addiu $a2, $s0, 0xd84
    a3 = *(uint16_t*)((s0) + 0xd94);                            // 0x00637bb0: lhu $a3, 0xd94($s0)
    a0 = s0;                                                    // 0x00637bb4: move $a0, $s0
    a1 = s0 + 0xd90;                                            // 0x00637bb8: addiu $a1, $s0, 0xd90
    func_00637b50();  // 637b50                                 // 0x00637bbc: jal 0x637b50
    a2 = s0 + 0xd92;                                            // 0x00637bc0: addiu $a2, $s0, 0xd92
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00637bc4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00637bc8: lq $s0, 0($sp)
    return;                                                     // 0x00637bcc: jr $ra
    sp = sp + 0x20;                                             // 0x00637bd0: addiu $sp, $sp, 0x20
}