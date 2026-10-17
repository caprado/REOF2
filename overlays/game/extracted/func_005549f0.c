void func_005549f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005549f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005549f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005549f8: sq $s0, 0($sp)
    func_00554ae0();  // 554ae0                                 // 0x005549fc: jal 0x554ae0
    s0 = a0;                                                    // 0x00554a00: move $s0, $a0
    if (v0 == 0) goto label_0x554a10;                           // 0x00554a04: beqz $v0, 0x554a10
    v1 = 3;                                                     // 0x00554a08: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00554a0c: sb $v1, 8($s0)
label_0x554a10:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00554a10: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00554a14: lq $s0, 0($sp)
    return;                                                     // 0x00554a18: jr $ra
    sp = sp + 0x20;                                             // 0x00554a1c: addiu $sp, $sp, 0x20
}