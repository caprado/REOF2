void func_005e8e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e8e70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e8e74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e8e78: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005e8e7c: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x005e8e80: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005e8e84: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005e8e88: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005e8e8c: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005e8e90: sb $zero, 0xa($a0)
    func_006159e0();  // 6159e0                                 // 0x005e8e94: jal 0x6159e0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005e8e98: sb $zero, 0xb($a0)
    if (v0 != 0) goto label_0x5e8ec0;                           // 0x005e8e9c: bnez $v0, 0x5e8ec0
    v1 = 1;                                                     // 0x005e8ea0: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x005e8ea4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005e8ea8: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005e8eac: sb $v0, 8($s0)
    func_005e9140();  // 5e9140                                 // 0x005e8eb0: jal 0x5e9140
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005e8eb4: sb $zero, 9($s0)
    goto label_0x5e8ee0;                                        // 0x005e8eb8: b 0x5e8ee0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8ebc: ld $ra, 0x10($sp)
label_0x5e8ec0:
    v0 = 3;                                                     // 0x005e8ec0: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005e8ec4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005e8ec8: move $a0, $s0
    func_005e9140();  // 5e9140                                 // 0x005e8ecc: jal 0x5e9140
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005e8ed0: sb $v0, 9($s0)
    v1 = 1;                                                     // 0x005e8ed4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005e8ed8: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8edc: ld $ra, 0x10($sp)
label_0x5e8ee0:
    s0 = *(vec128_t*)(sp);                                      // 0x005e8ee0: lq $s0, 0($sp)
    return;                                                     // 0x005e8ee4: jr $ra
    sp = sp + 0x20;                                             // 0x005e8ee8: addiu $sp, $sp, 0x20
}