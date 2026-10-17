void func_0069e210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069e210: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069e214: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069e218: sq $s0, 0($sp)
    func_0069e2b0();  // 69e2b0                                 // 0x0069e21c: jal 0x69e2b0
    s0 = a0;                                                    // 0x0069e220: move $s0, $a0
    if (v0 == 0) goto label_0x69e294;                           // 0x0069e224: beqz $v0, 0x69e294
    a0 = s0 + 0xcc8;                                            // 0x0069e228: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x0069e22c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x0069e230: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x0069e234: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x0069e238: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x0069e23c: addiu $a0, $s0, 0xcc8
    v0 = 0x43fa << 16;                                          // 0x0069e240: lui $v0, 0x43fa
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0069e244: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069e248: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0069e24c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0069e250: c.lt.s $f0, $f1
    v0 = v1 - v0;                                               // 0x0069e254: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x69e268;                          // 0x0069e258: bc1t 0x69e268
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0069e25c: sh $v0, 0xcd8($s0)
    goto label_0x69e298;                                        // 0x0069e260: b 0x69e298
    v0 = 0;                                                     // 0x0069e264: move $v0, $zero
label_0x69e268:
    v0 = 0x4348 << 16;                                          // 0x0069e268: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069e26c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0069e270: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0069e274: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x69e288;                         // 0x0069e278: bc1f 0x69e288
    v0 = 1;                                                     // 0x0069e27c: addiu $v0, $zero, 1
    goto label_0x69e28c;                                        // 0x0069e280: b 0x69e28c
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x0069e284: sb $zero, 0xce2($s0)
label_0x69e288:
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x0069e288: sb $v0, 0xce2($s0)
label_0x69e28c:
    goto label_0x69e298;                                        // 0x0069e28c: b 0x69e298
    v0 = 1;                                                     // 0x0069e290: addiu $v0, $zero, 1
label_0x69e294:
    v0 = 0;                                                     // 0x0069e294: move $v0, $zero
label_0x69e298:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069e298: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069e29c: lq $s0, 0($sp)
    return;                                                     // 0x0069e2a0: jr $ra
    sp = sp + 0x20;                                             // 0x0069e2a4: addiu $sp, $sp, 0x20
}