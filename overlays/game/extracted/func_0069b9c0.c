void func_0069b9c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069b9c0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x0069b9c4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069b9c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069b9cc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069b9d0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69bb04;                          // 0x0069b9d4: beq $a1, $v1, 0x69bb04
    s0 = a0;                                                    // 0x0069b9d8: move $s0, $a0
    v1 = 1;                                                     // 0x0069b9dc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69ba94;                          // 0x0069b9e0: beq $a1, $v1, 0x69ba94
    /* nop */                                                   // 0x0069b9e4: nop 
    if (a1 == 0) goto label_0x69ba04;                           // 0x0069b9e8: beqz $a1, 0x69ba04
    /* nop */                                                   // 0x0069b9ec: nop 
    v1 = 0xff;                                                  // 0x0069b9f0: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x69ba04;                          // 0x0069b9f4: beq $a1, $v1, 0x69ba04
    /* nop */                                                   // 0x0069b9f8: nop 
    goto label_0x69bb44;                                        // 0x0069b9fc: b 0x69bb44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069ba00: ld $ra, 0x10($sp)
label_0x69ba04:
    at = 0x74 << 16;                                            // 0x0069ba04: lui $at, 0x74
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0069ba08: lhu $v0, 0x1f2($s0)
    v1 = g_0073c536;  // Global at 0x0073c536                   // 0x0069ba0c: lh $v1, -0x3aca($at)
    if (v1 == v0) goto label_0x69ba48;                          // 0x0069ba10: beq $v1, $v0, 0x69ba48
    v0 = 0x3f80 << 16;                                          // 0x0069ba14: lui $v0, 0x3f80
    func_0055eff0();  // 55eff0                                 // 0x0069ba18: jal 0x55eff0
    a0 = s0;                                                    // 0x0069ba1c: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x0069ba20: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069ba24: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069ba28: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x0069ba2c: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069ba30: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069ba34: jal 0x69f480
    a2 = 0;                                                     // 0x0069ba38: move $a2, $zero
    goto label_0x69ba58;                                        // 0x0069ba3c: b 0x69ba58
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069ba40: lbu $a0, -0x5f20($gp)
    v0 = 0x3f80 << 16;                                          // 0x0069ba44: lui $v0, 0x3f80
label_0x69ba48:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069ba48: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069ba4c: jal 0x55eb00
    a0 = s0;                                                    // 0x0069ba50: move $a0, $s0
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069ba54: lbu $a0, -0x5f20($gp)
label_0x69ba58:
    a1 = 0x78;                                                  // 0x0069ba58: addiu $a1, $zero, 0x78
    v1 = 0xff;                                                  // 0x0069ba5c: addiu $v1, $zero, 0xff
    lo = a1 / a0; hi = a1 % a0;                                 // 0x0069ba60: div $zero, $a1, $a0
    /* nop */                                                   // 0x0069ba64: nop 
    /* nop */                                                   // 0x0069ba68: nop 
    a0 = lo;                                                    // 0x0069ba6c: mflo $a0
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0069ba70: sh $a0, 0xc($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069ba74: lbu $a0, 0xa($s0)
    if (a0 != v1) goto label_0x69ba8c;                          // 0x0069ba78: bne $a0, $v1, 0x69ba8c
    v1 = 1;                                                     // 0x0069ba7c: addiu $v1, $zero, 1
    v1 = 0x3b;                                                  // 0x0069ba80: addiu $v1, $zero, 0x3b
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069ba84: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x0069ba88: addiu $v1, $zero, 1
label_0x69ba8c:
    goto label_0x69bb40;                                        // 0x0069ba8c: b 0x69bb40
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069ba90: sb $v1, 0xa($s0)
label_0x69ba94:
    v0 = 0x3f80 << 16;                                          // 0x0069ba94: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069ba98: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069ba9c: jal 0x55eb00
    /* nop */                                                   // 0x0069baa0: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069baa4: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069baa8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069baac: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069bab0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069bab4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69bb40;                            // 0x0069bab8: bgtz $v1, 0x69bb40
    /* nop */                                                   // 0x0069babc: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069bac0: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069bac4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069bac8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069bacc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069bad0: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x0069bad4: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x0069bad8: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069badc: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069bae0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0069bae4: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0069bae8: ori $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069baec: jal 0x69f480
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0069baf0: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069baf4: jal 0x55ef80
    a0 = s0;                                                    // 0x0069baf8: move $a0, $s0
    goto label_0x69bb40;                                        // 0x0069bafc: b 0x69bb40
    /* nop */                                                   // 0x0069bb00: nop 
label_0x69bb04:
    v0 = 0x3f80 << 16;                                          // 0x0069bb04: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069bb08: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069bb0c: jal 0x55eb00
    /* nop */                                                   // 0x0069bb10: nop 
    if (v0 != 0) goto label_0x69bb38;                           // 0x0069bb14: bnez $v0, 0x69bb38
    a0 = s0;                                                    // 0x0069bb18: move $a0, $s0
    v0 = 0x4208 << 16;                                          // 0x0069bb1c: lui $v0, 0x4208
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069bb20: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069bb24: jal 0x69f7a0
    a0 = s0;                                                    // 0x0069bb28: move $a0, $s0
    if (v0 == 0) goto label_0x69bb40;                           // 0x0069bb2c: beqz $v0, 0x69bb40
    /* nop */                                                   // 0x0069bb30: nop 
    a0 = s0;                                                    // 0x0069bb34: move $a0, $s0
label_0x69bb38:
    func_0069e9e0();  // 69e9e0                                 // 0x0069bb38: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069bb3c: move $a1, $zero
label_0x69bb40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069bb40: ld $ra, 0x10($sp)
label_0x69bb44:
    s0 = *(vec128_t*)(sp);                                      // 0x0069bb44: lq $s0, 0($sp)
    return;                                                     // 0x0069bb48: jr $ra
    sp = sp + 0x20;                                             // 0x0069bb4c: addiu $sp, $sp, 0x20
}