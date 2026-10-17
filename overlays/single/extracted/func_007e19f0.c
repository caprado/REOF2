void func_007e19f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e19f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e19f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e19f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e19fc: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x1084);                            // 0x007e1a00: lw $s0, 0x1084($a0)
    if (s0 != 0) goto label_0x7e1a14;                           // 0x007e1a04: bnez $s0, 0x7e1a14
    s1 = a0;                                                    // 0x007e1a08: move $s1, $a0
    v0 = 0xff;                                                  // 0x007e1a0c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 0x1025) = v0;                            // 0x007e1a10: sb $v0, 0x1025($s1)
label_0x7e1a14:
    v1 = *(uint8_t*)((s1) + 0x1025);                            // 0x007e1a14: lbu $v1, 0x1025($s1)
    v0 = 1;                                                     // 0x007e1a18: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e1a58;                          // 0x007e1a1c: beq $v1, $v0, 0x7e1a58
    /* nop */                                                   // 0x007e1a20: nop 
    if (v1 == 0) goto label_0x7e1a34;                           // 0x007e1a24: beqz $v1, 0x7e1a34
    v0 = v1 + 1;                                                // 0x007e1a28: addiu $v0, $v1, 1
    goto label_0x7e1ad8;                                        // 0x007e1a2c: b 0x7e1ad8
    v0 = 0xff;                                                  // 0x007e1a30: addiu $v0, $zero, 0xff
label_0x7e1a34:
    a0 = s1 + 0x38;                                             // 0x007e1a34: addiu $a0, $s1, 0x38
    *(uint8_t*)((s1) + 0x1025) = v0;                            // 0x007e1a38: sb $v0, 0x1025($s1)
    func_00349ed0();  // 349ed0                                 // 0x007e1a3c: jal 0x349ed0
    a1 = s0 + 0x38;                                             // 0x007e1a40: addiu $a1, $s0, 0x38
    v0 = (int64_t)v0 << 0x30;                                   // 0x007e1a44: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e1a48: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x7fff;                                           // 0x007e1a4c: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x007e1a50: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x007e1a54: sh $v0, 0x92($s1)
label_0x7e1a58:
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x007e1a58: lbu $a1, 3($s1)
    v0 = 0x447a << 16;                                          // 0x007e1a5c: lui $v0, 0x447a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e1a60: mtc1 $v0, $f0
    a0 = 0x38 << 16;                                            // 0x007e1a64: lui $a0, 0x38
    v1 = *(uint8_t*)((s0) + 6);                                 // 0x007e1a68: lbu $v1, 6($s0)
    a0 = 0x00386c10;  // a0 + 0x6c10                            // 0x007e1a6c: addiu $a0, $a0, 0x6c10
    v0 = a1 << 2;                                               // 0x007e1a70: sll $v0, $a1, 2
    a1 = v0 + a1;                                               // 0x007e1a74: addu $a1, $v0, $a1
    v0 = v1 << 3;                                               // 0x007e1a78: sll $v0, $v1, 3
    v1 = a1 << 2;                                               // 0x007e1a7c: sll $v1, $a1, 2
    v1 = a1 + v1;                                               // 0x007e1a80: addu $v1, $a1, $v1
    v1 = v1 << 4;                                               // 0x007e1a84: sll $v1, $v1, 4
    v1 = a0 + v1;                                               // 0x007e1a88: addu $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x007e1a8c: addu $v0, $v0, $v1
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x007e1a90: lwc1 $f1, 0($v0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e1a94: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7e1aa8;                          // 0x007e1a98: bc1t 0x7e1aa8
    v0 = 0xff;                                                  // 0x007e1a9c: addiu $v0, $zero, 0xff
    goto label_0x7e1adc;                                        // 0x007e1aa0: b 0x7e1adc
    *(uint8_t*)((s1) + 0x1025) = v0;                            // 0x007e1aa4: sb $v0, 0x1025($s1)
label_0x7e1aa8:
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x007e1aa8: lw $v0, 0xf90($s1)
    a1 = s0 + 0x38;                                             // 0x007e1aac: addiu $a1, $s0, 0x38
    a0 = s1 + 0x38;                                             // 0x007e1ab0: addiu $a0, $s1, 0x38
    v0 = v0 | 0x11;                                             // 0x007e1ab4: ori $v0, $v0, 0x11
    func_00349ed0();  // 349ed0                                 // 0x007e1ab8: jal 0x349ed0
    *(uint32_t*)((s1) + 0xf90) = v0;                            // 0x007e1abc: sw $v0, 0xf90($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007e1ac0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e1ac4: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x7fff;                                           // 0x007e1ac8: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x007e1acc: addiu $v0, $v0, 1
    goto label_0x7e1adc;                                        // 0x007e1ad0: b 0x7e1adc
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x007e1ad4: sh $v0, 0x92($s1)
label_0x7e1ad8:
    *(uint8_t*)((s1) + 0x1025) = v0;                            // 0x007e1ad8: sb $v0, 0x1025($s1)
label_0x7e1adc:
    v1 = *(uint8_t*)((s1) + 0x1025);                            // 0x007e1adc: lbu $v1, 0x1025($s1)
    v0 = 0xff;                                                  // 0x007e1ae0: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e1af4;                          // 0x007e1ae4: bne $v1, $v0, 0x7e1af4
    v0 = 0;                                                     // 0x007e1ae8: move $v0, $zero
    *(uint8_t*)((s1) + 0x1025) = 0;                             // 0x007e1aec: sb $zero, 0x1025($s1)
    v0 = 1;                                                     // 0x007e1af0: addiu $v0, $zero, 1
label_0x7e1af4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e1af4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e1af8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e1afc: lq $s0, 0($sp)
    return;                                                     // 0x007e1b00: jr $ra
    sp = sp + 0x30;                                             // 0x007e1b04: addiu $sp, $sp, 0x30
}