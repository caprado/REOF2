void func_005b79c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b79c0: addiu $sp, $sp, -0x20
    a2 = 0x1e;                                                  // 0x005b79c4: addiu $a2, $zero, 0x1e
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b79c8: sd $ra, 0x10($sp)
    v0 = 0x4080 << 16;                                          // 0x005b79cc: lui $v0, 0x4080
    *(vec128_t*)(sp) = s0;                                      // 0x005b79d0: sq $s0, 0($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b79d4: mtc1 $zero, $f12
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b79d8: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x005b79dc: move $s0, $a0
    a1 = 9;                                                     // 0x005b79e0: addiu $a1, $zero, 9
    v1 = v1 + 1;                                                // 0x005b79e4: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x005b79e8: sb $v1, 0xa($a0)
    *(uint16_t*)((a0) + 0x94) = 0;                              // 0x005b79ec: sh $zero, 0x94($a0)
    *(uint16_t*)((a0) + 0x90) = 0;                              // 0x005b79f0: sh $zero, 0x90($a0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b79f4: lbu $v1, -0x5f20($gp)
    lo = a2 / v1; hi = a2 % v1;                                 // 0x005b79f8: div $zero, $a2, $v1
    /* nop */                                                   // 0x005b79fc: nop 
    /* nop */                                                   // 0x005b7a00: nop 
    v1 = lo;                                                    // 0x005b7a04: mflo $v1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x005b7a08: sh $v1, 0xe($a0)
    func_005b9fc0();  // 5b9fc0                                 // 0x005b7a0c: jal 0x5b9fc0
    *(uint32_t*)((a0) + 0xd0) = v0;                             // 0x005b7a10: sw $v0, 0xd0($a0)
    func_0055efb0();  // 55efb0                                 // 0x005b7a14: jal 0x55efb0
    a0 = s0;                                                    // 0x005b7a18: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b7a1c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b7a20: lq $s0, 0($sp)
    return;                                                     // 0x005b7a24: jr $ra
    sp = sp + 0x20;                                             // 0x005b7a28: addiu $sp, $sp, 0x20
}