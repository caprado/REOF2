void func_00682d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00682d90: addiu $sp, $sp, -0x20
    v0 = 0xf;                                                   // 0x00682d94: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00682d98: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x00682d9c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00682da0: sq $s0, 0($sp)
    a1 = 3;                                                     // 0x00682da4: addiu $a1, $zero, 3
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00682da8: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00682dac: move $s0, $a0
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00682db0: sb $v1, 0x32($a0)
    v0 = 1;                                                     // 0x00682db4: addiu $v0, $zero, 1
    a3 = *(int32_t*)((a0) + 0xcb0);                             // 0x00682db8: lw $a3, 0xcb0($a0)
    v1 = 0x78;                                                  // 0x00682dbc: addiu $v1, $zero, 0x78
    a2 = 0;                                                     // 0x00682dc0: move $a2, $zero
    a3 = a3 | 0x201;                                            // 0x00682dc4: ori $a3, $a3, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a3;                            // 0x00682dc8: sw $a3, 0xcb0($a0)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x00682dcc: lbu $a3, 0xa($a0)
    a3 = a3 + 1;                                                // 0x00682dd0: addiu $a3, $a3, 1
    *(uint8_t*)((a0) + 0xa) = a3;                               // 0x00682dd4: sb $a3, 0xa($a0)
    *(uint8_t*)((a0) + 0xd92) = v0;                             // 0x00682dd8: sb $v0, 0xd92($a0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00682ddc: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00682de0: div $zero, $v1, $v0
    /* nop */                                                   // 0x00682de4: nop 
    /* nop */                                                   // 0x00682de8: nop 
    v0 = lo;                                                    // 0x00682dec: mflo $v0
    func_00686670();  // 686670                                 // 0x00682df0: jal 0x686670
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x00682df4: sh $v0, 0xe($a0)
    func_0055efb0();  // 55efb0                                 // 0x00682df8: jal 0x55efb0
    a0 = s0;                                                    // 0x00682dfc: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xad0);                             // 0x00682e00: lbu $a1, 0xad0($s0)
    func_00691420();  // 691420                                 // 0x00682e04: jal 0x691420
    a0 = s0;                                                    // 0x00682e08: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682e0c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00682e10: lq $s0, 0($sp)
    return;                                                     // 0x00682e14: jr $ra
    sp = sp + 0x20;                                             // 0x00682e18: addiu $sp, $sp, 0x20
}