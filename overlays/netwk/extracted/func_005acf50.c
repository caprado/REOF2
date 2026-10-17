void func_005acf50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005acf50: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x005acf54: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005acf58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005acf5c: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0xf);                                // 0x005acf60: lb $v1, 0xf($a0)
    s0 = a0;                                                    // 0x005acf64: move $s0, $a0
    v1 = v1 + 1;                                                // 0x005acf68: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xf) = v1;                               // 0x005acf6c: sb $v1, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005acf70: sb $zero, 0x10($a0)
    func_0054de20();  // 54de20                                 // 0x005acf74: jal 0x54de20
    *(uint8_t*)((a0) + 0x443) = v0;                             // 0x005acf78: sb $v0, 0x443($a0)
    v0 = 0x17;                                                  // 0x005acf7c: addiu $v0, $zero, 0x17
    a1 = 0x5b << 16;                                            // 0x005acf80: lui $a1, 0x5b
    a0 = 1;                                                     // 0x005acf84: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005acf88: sb $v0, 0x42b($s0)
    func_0055f930();  // 55f930                                 // 0x005acf8c: jal 0x55f930
    a1 = 0x005af260;  // a1 + -0xda0                            // 0x005acf90: addiu $a1, $a1, -0xda0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005acf94: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005acf98: lq $s0, 0($sp)
    return;                                                     // 0x005acf9c: jr $ra
    sp = sp + 0x20;                                             // 0x005acfa0: addiu $sp, $sp, 0x20
}