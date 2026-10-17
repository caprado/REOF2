void func_00548d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00548d70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00548d74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548d78: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00548d7c: lbu $v1, 8($a0)
    s0 = a0;                                                    // 0x00548d80: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v1;                             // 0x00548d84: sb $v1, 0xbfc($a0)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00548d88: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00548d8c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00548d90: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00548d94: sb $zero, 0xb($a0)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x00548d98: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x00548d9c: sh $zero, 0xc($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00548da0: lbu $v1, 8($a0)
    a0 = 1;                                                     // 0x00548da4: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x548e14;                          // 0x00548da8: bne $v1, $a0, 0x548e14
    v1 = 0x18;                                                  // 0x00548dac: addiu $v1, $zero, 0x18
    func_001ae5c0();  // 1ae5c0                                 // 0x00548db0: jal 0x1ae5c0
    /* nop */                                                   // 0x00548db4: nop 
    v0 = v0 & 0xffff;                                           // 0x00548db8: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x00548dbc: addiu $a0, $zero, 1
    v0 = v0 & 3;                                                // 0x00548dc0: andi $v0, $v0, 3
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00548dc4: sb $v0, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00548dc8: lbu $v0, 0xb($s0)
    v0 = v0 >> 1;                                               // 0x00548dcc: sra $v0, $v0, 1
    v0 = v0 & 1;                                                // 0x00548dd0: andi $v0, $v0, 1
    v0 = v0 + 1;                                                // 0x00548dd4: addiu $v0, $v0, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00548dd8: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00548ddc: sh $v0, 0xc($s0)
    a0 = v0 & 0xffff;                                           // 0x00548de0: andi $a0, $v0, 0xffff
    v1 = 0x3c;                                                  // 0x00548de4: addiu $v1, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00548de8: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00548dec: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x00548df0: nop 
    a0 = hi;                                                    // 0x00548df4: mfhi $a0
    a0 = a0 + 0x3c;                                             // 0x00548df8: addiu $a0, $a0, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00548dfc: div $zero, $a0, $v1
    /* nop */                                                   // 0x00548e00: nop 
    /* nop */                                                   // 0x00548e04: nop 
    v1 = lo;                                                    // 0x00548e08: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00548e0c: sh $v1, 0xe($s0)
    v1 = 0x18;                                                  // 0x00548e10: addiu $v1, $zero, 0x18
label_0x548e14:
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00548e14: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00548e18: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548e1c: lq $s0, 0($sp)
    return;                                                     // 0x00548e20: jr $ra
    sp = sp + 0x20;                                             // 0x00548e24: addiu $sp, $sp, 0x20
}