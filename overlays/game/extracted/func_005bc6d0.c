void func_005bc6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bc6d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bc6d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bc6d8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005bc6dc: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x005bc6e0: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005bc6e4: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005bc6e8: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005bc6ec: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x005bc6f0: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x005bc6f4: sb $a2, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005bc6f8: sb $zero, 0xa($a0)
    func_005bc7b0();  // 5bc7b0                                 // 0x005bc6fc: jal 0x5bc7b0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005bc700: sb $zero, 0xb($a0)
    v1 = 1;                                                     // 0x005bc704: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005bc708: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc70c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc710: lq $s0, 0($sp)
    return;                                                     // 0x005bc714: jr $ra
    sp = sp + 0x20;                                             // 0x005bc718: addiu $sp, $sp, 0x20
}