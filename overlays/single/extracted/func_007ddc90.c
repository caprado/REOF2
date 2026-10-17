void func_007ddc90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007ddc90: addiu $sp, $sp, -0x20
    v1 = 0xd2;                                                  // 0x007ddc94: addiu $v1, $zero, 0xd2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007ddc98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ddc9c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007ddca0: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7ddda4;                          // 0x007ddca4: beq $a1, $v1, 0x7ddda4
    s0 = a0;                                                    // 0x007ddca8: move $s0, $a0
    v1 = 0xc8;                                                  // 0x007ddcac: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7ddda4;                          // 0x007ddcb0: beq $a1, $v1, 0x7ddda4
    v1 = 0x64;                                                  // 0x007ddcb4: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7ddd8c;                          // 0x007ddcb8: beq $a1, $v1, 0x7ddd8c
    /* nop */                                                   // 0x007ddcbc: nop 
    v1 = 0x3c;                                                  // 0x007ddcc0: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7ddd74;                          // 0x007ddcc4: beq $a1, $v1, 0x7ddd74
    v1 = 0xa0;                                                  // 0x007ddcc8: addiu $v1, $zero, 0xa0
    if (a1 == v1) goto label_0x7ddd5c;                          // 0x007ddccc: beq $a1, $v1, 0x7ddd5c
    a0 = s0;                                                    // 0x007ddcd0: move $a0, $s0
    v1 = 0x96;                                                  // 0x007ddcd4: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7ddd58;                          // 0x007ddcd8: beq $a1, $v1, 0x7ddd58
    v1 = 0x32;                                                  // 0x007ddcdc: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7ddd58;                          // 0x007ddce0: beq $a1, $v1, 0x7ddd58
    /* nop */                                                   // 0x007ddce4: nop 
    v1 = 1;                                                     // 0x007ddce8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7ddd18;                          // 0x007ddcec: beq $a1, $v1, 0x7ddd18
    a0 = s0;                                                    // 0x007ddcf0: move $a0, $s0
    if (a1 == 0) goto label_0x7ddd04;                           // 0x007ddcf4: beqz $a1, 0x7ddd04
    /* nop */                                                   // 0x007ddcf8: nop 
    goto label_0x7dddbc;                                        // 0x007ddcfc: b 0x7dddbc
    v1 = 0xff;                                                  // 0x007ddd00: addiu $v1, $zero, 0xff
label_0x7ddd04:
    v0 = a1 + 1;                                                // 0x007ddd04: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007ddd08: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007ddd0c: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007ddd10: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007ddd14: move $a0, $s0
label_0x7ddd18:
    func_007e2f50();  // 7e2f50                                 // 0x007ddd18: jal 0x7e2f50
    /* nop */                                                   // 0x007ddd1c: nop 
    if (v0 != 0) goto label_0x7dddc0;                           // 0x007ddd20: bnez $v0, 0x7dddc0
    a0 = s0;                                                    // 0x007ddd24: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007ddd28: jal 0x7e2f90
    /* nop */                                                   // 0x007ddd2c: nop 
    if (v0 != 0) goto label_0x7dddc0;                           // 0x007ddd30: bnez $v0, 0x7dddc0
    a0 = s0;                                                    // 0x007ddd34: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007ddd38: jal 0x7e25c0
    /* nop */                                                   // 0x007ddd3c: nop 
    if (v0 != 0) goto label_0x7dddc0;                           // 0x007ddd40: bnez $v0, 0x7dddc0
    a0 = s0;                                                    // 0x007ddd44: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007ddd48: jal 0x7e2400
    a1 = 0;                                                     // 0x007ddd4c: move $a1, $zero
    goto label_0x7dddc4;                                        // 0x007ddd50: b 0x7dddc4
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007ddd54: lbu $a0, 0x1019($s0)
label_0x7ddd58:
    a0 = s0;                                                    // 0x007ddd58: move $a0, $s0
label_0x7ddd5c:
    func_007df100();  // 7df100                                 // 0x007ddd5c: jal 0x7df100
    /* nop */                                                   // 0x007ddd60: nop 
    if (v0 == 0) goto label_0x7dddc0;                           // 0x007ddd64: beqz $v0, 0x7dddc0
    v1 = 0xff;                                                  // 0x007ddd68: addiu $v1, $zero, 0xff
    goto label_0x7dddc0;                                        // 0x007ddd6c: b 0x7dddc0
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddd70: sb $v1, 0x1019($s0)
label_0x7ddd74:
    func_007de880();  // 7de880                                 // 0x007ddd74: jal 0x7de880
    /* nop */                                                   // 0x007ddd78: nop 
    if (v0 == 0) goto label_0x7dddc0;                           // 0x007ddd7c: beqz $v0, 0x7dddc0
    v1 = 0xff;                                                  // 0x007ddd80: addiu $v1, $zero, 0xff
    goto label_0x7dddc0;                                        // 0x007ddd84: b 0x7dddc0
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddd88: sb $v1, 0x1019($s0)
label_0x7ddd8c:
    func_007de780();  // 7de780                                 // 0x007ddd8c: jal 0x7de780
    /* nop */                                                   // 0x007ddd90: nop 
    if (v0 == 0) goto label_0x7dddc0;                           // 0x007ddd94: beqz $v0, 0x7dddc0
    v1 = 0xff;                                                  // 0x007ddd98: addiu $v1, $zero, 0xff
    goto label_0x7dddc0;                                        // 0x007ddd9c: b 0x7dddc0
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddda0: sb $v1, 0x1019($s0)
label_0x7ddda4:
    func_007dfe10();  // 7dfe10                                 // 0x007ddda4: jal 0x7dfe10
    a0 = s0;                                                    // 0x007ddda8: move $a0, $s0
    if (v0 == 0) goto label_0x7dddc0;                           // 0x007dddac: beqz $v0, 0x7dddc0
    v1 = 0xff;                                                  // 0x007dddb0: addiu $v1, $zero, 0xff
    goto label_0x7dddc0;                                        // 0x007dddb4: b 0x7dddc0
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dddb8: sb $v1, 0x1019($s0)
label_0x7dddbc:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dddbc: sb $v1, 0x1019($s0)
label_0x7dddc0:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dddc0: lbu $a0, 0x1019($s0)
label_0x7dddc4:
    v1 = 0xff;                                                  // 0x007dddc4: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7dddd8;                          // 0x007dddc8: bne $a0, $v1, 0x7dddd8
    /* nop */                                                   // 0x007dddcc: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dddd0: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dddd4: sb $zero, 0x1019($s0)
label_0x7dddd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dddd8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ddddc: lq $s0, 0($sp)
    return;                                                     // 0x007ddde0: jr $ra
    sp = sp + 0x20;                                             // 0x007ddde4: addiu $sp, $sp, 0x20
}