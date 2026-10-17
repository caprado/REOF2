void func_00684e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00684e60: addiu $sp, $sp, -0x30
    a1 = 0x72 << 16;                                            // 0x00684e64: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00684e68: sd $ra, 0x20($sp)
    v1 = 0x72 << 16;                                            // 0x00684e6c: lui $v1, 0x72
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00684e70: sq $s0, 0x10($sp)
    v0 = 0x72 << 16;                                            // 0x00684e74: lui $v0, 0x72
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00684e78: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00684e7c: move $s0, $a0
    a2 = *(uint8_t*)((a0) + 0xbbf);                             // 0x00684e80: lbu $a2, 0xbbf($a0)
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x00684e84: lwc1 $f1, 0x38($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00684e88: lwc1 $f0, 0x40($a0)
    a1 = 0x007269c0;  // a1 + 0x69c0                            // 0x00684e8c: addiu $a1, $a1, 0x69c0
    v1 = 0x007269c4;  // v1 + 0x69c4                            // 0x00684e90: addiu $v1, $v1, 0x69c4
    v0 = 0x007269c6;  // v0 + 0x69c6                            // 0x00684e94: addiu $v0, $v0, 0x69c6
    a2 = a2 << 3;                                               // 0x00684e98: sll $a2, $a2, 3
    a0 = a1 + a2;                                               // 0x00684e9c: addu $a0, $a1, $a2
    v1 = v1 + a2;                                               // 0x00684ea0: addu $v1, $v1, $a2
    a0 = *(int16_t*)(a0);                                       // 0x00684ea4: lh $a0, 0($a0)
    v0 = v0 + a2;                                               // 0x00684ea8: addu $v0, $v0, $a2
    v1 = *(int16_t*)(v1);                                       // 0x00684eac: lh $v1, 0($v1)
    v0 = *(int16_t*)(v0);                                       // 0x00684eb0: lh $v0, 0($v0)
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x00684eb4: mtc1 $a0, $f3
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00684eb8: mtc1 $v1, $f2
    /* nop */                                                   // 0x00684ebc: nop 
    FPU_F4 = (float)(int32_t)FPU_F3;  // int -> float           // 0x00684ec0: cvt.s.w $f4, $f3
    FPU_F3 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00684ec4: cvt.s.w $f3, $f2
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00684ec8: mtc1 $v0, $f2
    FPU_F4 = FPU_F4 - FPU_F1;                                   // 0x00684ecc: sub.s $f4, $f4, $f1
    FPU_F20 = (float)(int32_t)FPU_F2;  // int -> float          // 0x00684ed0: cvt.s.w $f20, $f2
    FPU_F3 = FPU_F3 - FPU_F0;                                   // 0x00684ed4: sub.s $f3, $f3, $f0
    FPU_ACC = FPU_F4 * FPU_F4;                                  // 0x00684ed8: mula.s $f4, $f4
    func_003449c0();  // 3449c0                                 // 0x00684edc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F3 * FPU_F3;                        // 0x00684ee0: madd.s $f12, $f3, $f3
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00684ee4: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x684ef8;                          // 0x00684ee8: bc1t 0x684ef8
    v0 = 0x14;                                                  // 0x00684eec: addiu $v0, $zero, 0x14
    goto label_0x684efc;                                        // 0x00684ef0: b 0x684efc
    *(uint8_t*)((s0) + 0xbb8) = 0;                              // 0x00684ef4: sb $zero, 0xbb8($s0)
label_0x684ef8:
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x00684ef8: sb $v0, 0xbb8($s0)
label_0x684efc:
    v0 = 1;                                                     // 0x00684efc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00684f00: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00684f04: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x00684f08: lbu $v0, 0xbb8($s0)
    func_00685af0();  // 685af0                                 // 0x00684f0c: jal 0x685af0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00684f10: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00684f14: move $a0, $s0
    func_00687b10();  // 687b10                                 // 0x00684f18: jal 0x687b10
    a1 = 0;                                                     // 0x00684f1c: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00684f20: ld $ra, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00684f24: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00684f28: lq $s0, 0x10($sp)
    return;                                                     // 0x00684f2c: jr $ra
    sp = sp + 0x30;                                             // 0x00684f30: addiu $sp, $sp, 0x30
}