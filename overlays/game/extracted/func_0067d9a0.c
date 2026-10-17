void func_0067d9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067d9a0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0067d9a4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067d9a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067d9ac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067d9b0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67da00;                          // 0x0067d9b4: beq $a1, $v1, 0x67da00
    s0 = a0;                                                    // 0x0067d9b8: move $s0, $a0
    if (a1 == 0) goto label_0x67d9cc;                           // 0x0067d9bc: beqz $a1, 0x67d9cc
    /* nop */                                                   // 0x0067d9c0: nop 
    goto label_0x67da30;                                        // 0x0067d9c4: b 0x67da30
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067d9c8: ld $ra, 0x10($sp)
label_0x67d9cc:
    v0 = a1 + 1;                                                // 0x0067d9cc: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0067d9d0: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067d9d4: sb $v0, 0xa($s0)
    a1 = 0x2e;                                                  // 0x0067d9d8: addiu $a1, $zero, 0x2e
    func_00686670();  // 686670                                 // 0x0067d9dc: jal 0x686670
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x0067d9e0: sb $v1, 0xbbb($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d9e4: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x0067d9e8: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0067d9ec: addiu $v1, $v1, 0x7a90
    a1 = 0xff;                                                  // 0x0067d9f0: addiu $a1, $zero, 0xff
    v1 = v1 + a0;                                               // 0x0067d9f4: addu $v1, $v1, $a0
    goto label_0x67da2c;                                        // 0x0067d9f8: b 0x67da2c
    *(uint8_t*)(v1) = a1;                                       // 0x0067d9fc: sb $a1, 0($v1)
label_0x67da00:
    v0 = 0x3f80 << 16;                                          // 0x0067da00: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067da04: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067da08: jal 0x55eb00
    /* nop */                                                   // 0x0067da0c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067da10: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067da14: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67da2c;                           // 0x0067da18: blez $v1, 0x67da2c
    a0 = s0;                                                    // 0x0067da1c: move $a0, $s0
    a1 = 1;                                                     // 0x0067da20: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x0067da24: jal 0x685980
    a2 = 0;                                                     // 0x0067da28: move $a2, $zero
label_0x67da2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067da2c: ld $ra, 0x10($sp)
label_0x67da30:
    s0 = *(vec128_t*)(sp);                                      // 0x0067da30: lq $s0, 0($sp)
    return;                                                     // 0x0067da34: jr $ra
    sp = sp + 0x20;                                             // 0x0067da38: addiu $sp, $sp, 0x20
}