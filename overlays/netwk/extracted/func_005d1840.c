void func_005d1840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d1840: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d1844: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d1848: sq $s0, 0($sp)
    if (a1 != 0) goto label_0x5d1870;                           // 0x005d184c: bnez $a1, 0x5d1870
    s0 = a0;                                                    // 0x005d1850: move $s0, $a0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d1854: sb $zero, 1($s0)
    v0 = 3;                                                     // 0x005d1858: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005d185c: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005d1860: sb $v0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005d1864: sb $zero, 0x10($s0)
    goto label_0x5d1898;                                        // 0x005d1868: b 0x5d1898
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005d186c: sb $zero, 0x11($s0)
label_0x5d1870:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d1870: sb $zero, 1($s0)
    v0 = 3;                                                     // 0x005d1874: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005d1878: sb $v0, 0xe($s0)
    v0 = 2;                                                     // 0x005d187c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005d1880: sb $v0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005d1884: sb $zero, 0x10($s0)
    v0 = 1;                                                     // 0x005d1888: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005d188c: sb $zero, 0x11($s0)
    *(uint8_t*)((s0) + 0x443) = v0;                             // 0x005d1890: sb $v0, 0x443($s0)
    *(uint8_t*)((s0) + 0x4af) = v0;                             // 0x005d1894: sb $v0, 0x4af($s0)
label_0x5d1898:
    func_00545b60();  // 545b60                                 // 0x005d1898: jal 0x545b60
    a0 = s0;                                                    // 0x005d189c: move $a0, $s0
    v1 = 2;                                                     // 0x005d18a0: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0x45d) = v1;                             // 0x005d18a4: sb $v1, 0x45d($s0)
    *(uint8_t*)((s0) + 0x13f7) = 0;                             // 0x005d18a8: sb $zero, 0x13f7($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d18ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d18b0: lq $s0, 0($sp)
    return;                                                     // 0x005d18b4: jr $ra
    sp = sp + 0x20;                                             // 0x005d18b8: addiu $sp, $sp, 0x20
}