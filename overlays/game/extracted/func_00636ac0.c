void func_00636ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00636ac0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00636ac4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00636ac8: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00636acc: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x636b70;                           // 0x00636ad0: bnez $v1, 0x636b70
    s0 = a0;                                                    // 0x00636ad4: move $s0, $a0
    func_001afb10();  // 1afb10                                 // 0x00636ad8: jal 0x1afb10
    /* nop */                                                   // 0x00636adc: nop 
    a0 = 1;                                                     // 0x00636ae0: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x636b70;                          // 0x00636ae4: bne $v0, $a0, 0x636b70
    /* nop */                                                   // 0x00636ae8: nop 
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00636aec: lbu $v1, 0xbb4($s0)
    if (v1 == 0) goto label_0x636b70;                           // 0x00636af0: beqz $v1, 0x636b70
    /* nop */                                                   // 0x00636af4: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00636af8: jal 0x1ae5c0
    /* nop */                                                   // 0x00636afc: nop 
    a0 = v0 & 0xffff;                                           // 0x00636b00: andi $a0, $v0, 0xffff
    v1 = 0x64;                                                  // 0x00636b04: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00636b08: div $zero, $a0, $v1
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00636b0c: lbu $a0, 0xbb0($s0)
    v1 = 0x73 << 16;                                            // 0x00636b10: lui $v1, 0x73
    v1 = 0x007284e0;  // v1 + -0x7b20                           // 0x00636b14: addiu $v1, $v1, -0x7b20
    a0 = a0 << 2;                                               // 0x00636b18: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00636b1c: addu $v1, $v1, $a0
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00636b20: lwc1 $f0, 0($v1)
    v1 = hi;                                                    // 0x00636b24: mfhi $v1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00636b28: mtc1 $v1, $f1
    /* nop */                                                   // 0x00636b2c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00636b30: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00636b34: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x636b54;                         // 0x00636b38: bc1f 0x636b54
    /* nop */                                                   // 0x00636b3c: nop 
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00636b40: lw $a0, 0xbbc($s0)
    v1 = 0x80 << 16;                                            // 0x00636b44: lui $v1, 0x80
    v1 = a0 | v1;                                               // 0x00636b48: or $v1, $a0, $v1
    goto label_0x636b68;                                        // 0x00636b4c: b 0x636b68
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00636b50: sw $v1, 0xbbc($s0)
label_0x636b54:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00636b54: lw $a0, 0xbbc($s0)
    v1 = 0xff7f << 16;                                          // 0x00636b58: lui $v1, 0xff7f
    v1 = 0xff7fffff;  // v1 | 0xffff                            // 0x00636b5c: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x00636b60: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00636b64: sw $v1, 0xbbc($s0)
label_0x636b68:
    goto label_0x636b84;                                        // 0x00636b68: b 0x636b84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00636b6c: ld $ra, 0x10($sp)
label_0x636b70:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00636b70: lw $a0, 0xbbc($s0)
    v1 = 0x80 << 16;                                            // 0x00636b74: lui $v1, 0x80
    v1 = a0 | v1;                                               // 0x00636b78: or $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00636b7c: sw $v1, 0xbbc($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00636b80: ld $ra, 0x10($sp)
label_0x636b84:
    s0 = *(vec128_t*)(sp);                                      // 0x00636b84: lq $s0, 0($sp)
    return;                                                     // 0x00636b88: jr $ra
    sp = sp + 0x20;                                             // 0x00636b8c: addiu $sp, $sp, 0x20
}