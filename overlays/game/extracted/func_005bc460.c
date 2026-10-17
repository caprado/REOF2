void func_005bc460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bc460: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005bc464: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bc468: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bc46c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005bc470: lbu $v1, 8($a0)
    s0 = a0;                                                    // 0x005bc474: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v1;                             // 0x005bc478: sb $v1, 0xbfc($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005bc47c: lbu $v1, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v1;                             // 0x005bc480: sb $v1, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x005bc484: sb $v0, 8($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005bc488: jal 0x1ae5c0
    a0 = v0;                                                    // 0x005bc48c: move $a0, $v0
    v1 = v0 & 0xffff;                                           // 0x005bc490: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x005bc494: move $a0, $s0
    v0 = 3;                                                     // 0x005bc498: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bc49c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005bc4a0: nop 
    /* nop */                                                   // 0x005bc4a4: nop 
    v0 = hi;                                                    // 0x005bc4a8: mfhi $v0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005bc4ac: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005bc4b0: sb $zero, 0xa($s0)
    func_005bc7b0();  // 5bc7b0                                 // 0x005bc4b4: jal 0x5bc7b0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005bc4b8: sb $zero, 0xb($s0)
    v1 = 1;                                                     // 0x005bc4bc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005bc4c0: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc4c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc4c8: lq $s0, 0($sp)
    return;                                                     // 0x005bc4cc: jr $ra
    sp = sp + 0x20;                                             // 0x005bc4d0: addiu $sp, $sp, 0x20
}