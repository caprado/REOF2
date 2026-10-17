void func_006bc1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bc1f0: addiu $sp, $sp, -0x10
    a2 = 8;                                                     // 0x006bc1f4: addiu $a2, $zero, 8
    *(uint64_t*)(sp) = s0;                                      // 0x006bc1f8: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bc1fc: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006bc200: sd $ra, 8($sp)
    a0 = s0 + 4;                                                // 0x006bc204: addiu $a0, $s0, 4
    *(uint32_t*)((s0) + 0x18) = a1;                             // 0x006bc208: sw $a1, 0x18($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006bc20c: jal 0x6c8d20
    a1 = 0;                                                     // 0x006bc210: move $a1, $zero
    v1 = 0x6e << 16;                                            // 0x006bc214: lui $v1, 0x6e
    v1 = 0x006d9448;  // v1 + -0x6bb8                           // 0x006bc218: addiu $v1, $v1, -0x6bb8
    ra = *(int64_t*)((sp) + 8);                                 // 0x006bc21c: ld $ra, 8($sp)
    *(uint32_t*)(s0) = v1;                                      // 0x006bc220: sw $v1, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006bc224: ld $s0, 0($sp)
    return;                                                     // 0x006bc228: jr $ra
    sp = sp + 0x10;                                             // 0x006bc22c: addiu $sp, $sp, 0x10
}