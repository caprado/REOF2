void func_0067da40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067da40: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x0067da44: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067da48: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x0067da4c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067da50: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0067da54: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067da58: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67daa8;                          // 0x0067da5c: beq $a1, $v1, 0x67daa8
    s0 = a0;                                                    // 0x0067da60: move $s0, $a0
    if (a1 == 0) goto label_0x67da74;                           // 0x0067da64: beqz $a1, 0x67da74
    /* nop */                                                   // 0x0067da68: nop 
    goto label_0x67dad8;                                        // 0x0067da6c: b 0x67dad8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067da70: ld $ra, 0x10($sp)
label_0x67da74:
    v0 = a1 + 1;                                                // 0x0067da74: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0067da78: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067da7c: sb $v0, 0xa($s0)
    a1 = 0x16;                                                  // 0x0067da80: addiu $a1, $zero, 0x16
    func_00686670();  // 686670                                 // 0x0067da84: jal 0x686670
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0067da88: sb $zero, 0xbbb($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067da8c: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x0067da90: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0067da94: addiu $v1, $v1, 0x7a90
    a1 = 0xff;                                                  // 0x0067da98: addiu $a1, $zero, 0xff
    v1 = v1 + a0;                                               // 0x0067da9c: addu $v1, $v1, $a0
    goto label_0x67dad4;                                        // 0x0067daa0: b 0x67dad4
    *(uint8_t*)(v1) = a1;                                       // 0x0067daa4: sb $a1, 0($v1)
label_0x67daa8:
    v0 = 0x3f80 << 16;                                          // 0x0067daa8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067daac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067dab0: jal 0x55eb00
    /* nop */                                                   // 0x0067dab4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067dab8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067dabc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67dad4;                           // 0x0067dac0: blez $v1, 0x67dad4
    a0 = s0;                                                    // 0x0067dac4: move $a0, $s0
    a1 = 1;                                                     // 0x0067dac8: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x0067dacc: jal 0x685980
    a2 = 0;                                                     // 0x0067dad0: move $a2, $zero
label_0x67dad4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067dad4: ld $ra, 0x10($sp)
label_0x67dad8:
    s0 = *(vec128_t*)(sp);                                      // 0x0067dad8: lq $s0, 0($sp)
    return;                                                     // 0x0067dadc: jr $ra
    sp = sp + 0x20;                                             // 0x0067dae0: addiu $sp, $sp, 0x20
}