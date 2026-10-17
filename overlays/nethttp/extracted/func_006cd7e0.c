void func_006cd7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cd7e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cd7e4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cd7e8: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006cd7ec: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006cd7f0: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006cd7f4: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cd7f8: sd $ra, 0x30($sp)
    func_006df5a8();  // 6df5a8                                 // 0x006cd7fc: jal 0x6df5a8
    s0 = a1;                                                    // 0x006cd800: move $s0, $a1
    a1 = s1;                                                    // 0x006cd804: move $a1, $s1
    a2 = s0;                                                    // 0x006cd808: move $a2, $s0
    func_006df388();  // 6df388                                 // 0x006cd80c: jal 0x6df388
    a0 = v0;                                                    // 0x006cd810: move $a0, $v0
    *(uint32_t*)(s2) = v0;                                      // 0x006cd814: sw $v0, 0($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd818: ld $ra, 0x30($sp)
    v0 = 0;                                                     // 0x006cd81c: move $v0, $zero
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cd820: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cd824: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd828: ld $s0, 0($sp)
    return;                                                     // 0x006cd82c: jr $ra
    sp = sp + 0x40;                                             // 0x006cd830: addiu $sp, $sp, 0x40
}