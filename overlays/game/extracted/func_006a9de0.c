void func_006a9de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a9de0: addiu $sp, $sp, -0x20
    v1 = 0xe;                                                   // 0x006a9de4: addiu $v1, $zero, 0xe
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a9de8: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x006a9dec: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006a9df0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbb8) = v1;                             // 0x006a9df4: sb $v1, 0xbb8($a0)
    s0 = a0;                                                    // 0x006a9df8: move $s0, $a0
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x006a9dfc: sb $v0, 8($a0)
    v0 = *(uint8_t*)((a0) + 0xbb8);                             // 0x006a9e00: lbu $v0, 0xbb8($a0)
    func_006aa290();  // 6aa290                                 // 0x006a9e04: jal 0x6aa290
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006a9e08: sb $v0, 9($a0)
    v1 = 1;                                                     // 0x006a9e0c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a9e10: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a9e14: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a9e18: lq $s0, 0($sp)
    return;                                                     // 0x006a9e1c: jr $ra
    sp = sp + 0x20;                                             // 0x006a9e20: addiu $sp, $sp, 0x20
}