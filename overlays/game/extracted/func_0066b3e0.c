void func_0066b3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066b3e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066b3e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066b3e8: sq $s0, 0($sp)
    func_0066b480();  // 66b480                                 // 0x0066b3ec: jal 0x66b480
    s0 = a0;                                                    // 0x0066b3f0: move $s0, $a0
    if (v0 == 0) goto label_0x66b464;                           // 0x0066b3f4: beqz $v0, 0x66b464
    a0 = s0 + 0xcc8;                                            // 0x0066b3f8: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x0066b3fc: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x0066b400: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x0066b404: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x0066b408: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x0066b40c: addiu $a0, $s0, 0xcc8
    v0 = 0x43fa << 16;                                          // 0x0066b410: lui $v0, 0x43fa
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0066b414: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0066b418: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0066b41c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0066b420: c.lt.s $f0, $f1
    v0 = v1 - v0;                                               // 0x0066b424: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x66b438;                          // 0x0066b428: bc1t 0x66b438
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0066b42c: sh $v0, 0xcd8($s0)
    goto label_0x66b468;                                        // 0x0066b430: b 0x66b468
    v0 = 0;                                                     // 0x0066b434: move $v0, $zero
label_0x66b438:
    v0 = 0x4348 << 16;                                          // 0x0066b438: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0066b43c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0066b440: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0066b444: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x66b458;                         // 0x0066b448: bc1f 0x66b458
    v0 = 1;                                                     // 0x0066b44c: addiu $v0, $zero, 1
    goto label_0x66b45c;                                        // 0x0066b450: b 0x66b45c
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x0066b454: sb $zero, 0xce2($s0)
label_0x66b458:
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x0066b458: sb $v0, 0xce2($s0)
label_0x66b45c:
    goto label_0x66b468;                                        // 0x0066b45c: b 0x66b468
    v0 = 1;                                                     // 0x0066b460: addiu $v0, $zero, 1
label_0x66b464:
    v0 = 0;                                                     // 0x0066b464: move $v0, $zero
label_0x66b468:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066b468: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066b46c: lq $s0, 0($sp)
    return;                                                     // 0x0066b470: jr $ra
    sp = sp + 0x20;                                             // 0x0066b474: addiu $sp, $sp, 0x20
}