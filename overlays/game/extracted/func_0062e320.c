void func_0062e320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062e320: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062e324: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062e328: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0062e32c: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x0062e330: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x0062e334: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x0062e338: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x0062e33c: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x0062e340: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x0062e344: sb $a2, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0062e348: sb $zero, 0xa($a0)
    func_0062e560();  // 62e560                                 // 0x0062e34c: jal 0x62e560
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0062e350: sb $zero, 0xb($a0)
    v1 = 7;                                                     // 0x0062e354: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0062e358: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062e35c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062e360: lq $s0, 0($sp)
    return;                                                     // 0x0062e364: jr $ra
    sp = sp + 0x20;                                             // 0x0062e368: addiu $sp, $sp, 0x20
}