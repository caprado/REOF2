void func_006f4de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f4de0: addiu $sp, $sp, -0x20
    a2 = 0x1e;                                                  // 0x006f4de4: addiu $a2, $zero, 0x1e
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f4de8: sd $ra, 0x10($sp)
    v0 = 0x4080 << 16;                                          // 0x006f4dec: lui $v0, 0x4080
    *(vec128_t*)(sp) = s0;                                      // 0x006f4df0: sq $s0, 0($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f4df4: mtc1 $zero, $f12
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f4df8: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x006f4dfc: move $s0, $a0
    a1 = 9;                                                     // 0x006f4e00: addiu $a1, $zero, 9
    v1 = v1 + 1;                                                // 0x006f4e04: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006f4e08: sb $v1, 0xa($a0)
    *(uint16_t*)((a0) + 0x94) = 0;                              // 0x006f4e0c: sh $zero, 0x94($a0)
    *(uint16_t*)((a0) + 0x90) = 0;                              // 0x006f4e10: sh $zero, 0x90($a0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f4e14: lbu $v1, -0x5f20($gp)
    lo = a2 / v1; hi = a2 % v1;                                 // 0x006f4e18: div $zero, $a2, $v1
    /* nop */                                                   // 0x006f4e1c: nop 
    /* nop */                                                   // 0x006f4e20: nop 
    v1 = lo;                                                    // 0x006f4e24: mflo $v1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x006f4e28: sh $v1, 0xe($a0)
    func_006f7500();  // 6f7500                                 // 0x006f4e2c: jal 0x6f7500
    *(uint32_t*)((a0) + 0xd0) = v0;                             // 0x006f4e30: sw $v0, 0xd0($a0)
    func_0055efb0();  // 55efb0                                 // 0x006f4e34: jal 0x55efb0
    a0 = s0;                                                    // 0x006f4e38: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f4e3c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f4e40: lq $s0, 0($sp)
    return;                                                     // 0x006f4e44: jr $ra
    sp = sp + 0x20;                                             // 0x006f4e48: addiu $sp, $sp, 0x20
}