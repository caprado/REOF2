void func_005b7de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b7de0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x005b7de4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b7de8: sd $ra, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b7dec: mtc1 $v0, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x005b7df0: sq $s0, 0($sp)
    v1 = 0xa;                                                   // 0x005b7df4: addiu $v1, $zero, 0xa
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005b7df8: lbu $a2, 0xa($a0)
    s0 = a0;                                                    // 0x005b7dfc: move $s0, $a0
    a1 = s0 + 0xd18;                                            // 0x005b7e00: addiu $a1, $s0, 0xd18
    v0 = a2 + 1;                                                // 0x005b7e04: addiu $v0, $a2, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x005b7e08: sb $v0, 0xa($a0)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x005b7e0c: lbu $v0, 0x115($a0)
    v0 = v0 | 1;                                                // 0x005b7e10: ori $v0, $v0, 1
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x005b7e14: sb $v0, 0x115($a0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b7e18: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b7e1c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005b7e20: nop 
    /* nop */                                                   // 0x005b7e24: nop 
    v0 = lo;                                                    // 0x005b7e28: mflo $v0
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x005b7e2c: sh $v0, 0xe($a0)
    v0 = *(int16_t*)((a0) + 0xe);                               // 0x005b7e30: lh $v0, 0xe($a0)
    v0 = v0 + 1;                                                // 0x005b7e34: addiu $v0, $v0, 1
    a0 = s0 + 0xcc;                                             // 0x005b7e38: addiu $a0, $s0, 0xcc
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b7e3c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b7e40: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b7e44: cvt.s.w $f1, $f1
    FPU_F12 = FPU_F0 / FPU_F1;                                  // 0x005b7e48: div.s $f12, $f0, $f1
    /* nop */                                                   // 0x005b7e4c: nop 
    /* nop */                                                   // 0x005b7e50: nop 
    func_003435d0();  // 3435d0                                 // 0x005b7e54: jal 0x3435d0
    /* nop */                                                   // 0x005b7e58: nop 
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x005b7e5c: lh $a0, 0x90($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005b7e60: lh $v1, 0xe($s0)
    a0 = -a0;                                                   // 0x005b7e64: negu $a0, $a0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005b7e68: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b7e6c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b7e70: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b7e74: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b7e78: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005b7e7c: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b7e80: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b7e84: mfc1 $v1, $f0
    /* nop */                                                   // 0x005b7e88: nop 
    *(uint16_t*)((s0) + 0x98) = v1;                             // 0x005b7e8c: sh $v1, 0x98($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b7e90: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b7e94: lq $s0, 0($sp)
    return;                                                     // 0x005b7e98: jr $ra
    sp = sp + 0x20;                                             // 0x005b7e9c: addiu $sp, $sp, 0x20
}