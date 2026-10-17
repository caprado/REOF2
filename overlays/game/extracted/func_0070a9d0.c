void func_0070a9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070a9d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070a9d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070a9d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070a9dc: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0070a9e0: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x70aa0c;                           // 0x0070a9e4: beqz $s0, 0x70aa0c
    s1 = a0;                                                    // 0x0070a9e8: move $s1, $a0
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0070a9ec: lbu $a0, 8($s0)
    v1 = 2;                                                     // 0x0070a9f0: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x70aa10;                          // 0x0070a9f4: bne $a0, $v1, 0x70aa10
    v1 = 0xff;                                                  // 0x0070a9f8: addiu $v1, $zero, 0xff
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0070a9fc: lbu $v1, 9($s0)
    a2 = 3;                                                     // 0x0070aa00: addiu $a2, $zero, 3
    if (v1 == a2) goto label_0x70aa18;                          // 0x0070aa04: beq $v1, $a2, 0x70aa18
    /* nop */                                                   // 0x0070aa08: nop 
label_0x70aa0c:
    v1 = 0xff;                                                  // 0x0070aa0c: addiu $v1, $zero, 0xff
label_0x70aa10:
    goto label_0x70aa68;                                        // 0x0070aa10: b 0x70aa68
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0070aa14: sb $v1, 9($s1)
label_0x70aa18:
    a1 = *(uint8_t*)((s1) + 4);                                 // 0x0070aa18: lbu $a1, 4($s1)
    v1 = 0x75 << 16;                                            // 0x0070aa1c: lui $v1, 0x75
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0070aa20: lw $v0, 0x34($s0)
    v1 = 0x00750360;  // v1 + 0x360                             // 0x0070aa24: addiu $v1, $v1, 0x360
    a0 = sp + 0x30;                                             // 0x0070aa28: addiu $a0, $sp, 0x30
    lo = a1 / a2; hi = a1 % a2;                                 // 0x0070aa2c: div $zero, $a1, $a2
    a2 = *(int32_t*)((v0) + 0x874);                             // 0x0070aa30: lw $a2, 0x874($v0)
    /* nop */                                                   // 0x0070aa34: nop 
    a1 = hi;                                                    // 0x0070aa38: mfhi $a1
    v0 = a1 << 1;                                               // 0x0070aa3c: sll $v0, $a1, 1
    v0 = v0 + a1;                                               // 0x0070aa40: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x0070aa44: sll $v0, $v0, 2
    func_00191780();  // 191780                                 // 0x0070aa48: jal 0x191780
    a1 = v1 + v0;                                               // 0x0070aa4c: addu $a1, $v1, $v0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0070aa50: lw $v0, 0x34($s0)
    a0 = s1 + 0x38;                                             // 0x0070aa54: addiu $a0, $s1, 0x38
    a1 = sp + 0x30;                                             // 0x0070aa58: addiu $a1, $sp, 0x30
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x0070aa5c: lw $v0, 0x874($v0)
    func_003434f0();  // 3434f0                                 // 0x0070aa60: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x0070aa64: addiu $a2, $v0, 0x30
label_0x70aa68:
    a1 = *(uint8_t*)((s1) + 9);                                 // 0x0070aa68: lbu $a1, 9($s1)
    v1 = 2;                                                     // 0x0070aa6c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x70ab5c;                          // 0x0070aa70: beq $a1, $v1, 0x70ab5c
    a0 = 1;                                                     // 0x0070aa74: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x70aad8;                          // 0x0070aa78: beq $a1, $a0, 0x70aad8
    /* nop */                                                   // 0x0070aa7c: nop 
    if (a1 == 0) goto label_0x70aa90;                           // 0x0070aa80: beqz $a1, 0x70aa90
    v1 = a1 + 1;                                                // 0x0070aa84: addiu $v1, $a1, 1
    goto label_0x70ab4c;                                        // 0x0070aa88: b 0x70ab4c
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x0070aa8c: sb $zero, 1($s1)
label_0x70aa90:
    v0 = 0xff;                                                  // 0x0070aa90: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0070aa94: sb $v1, 9($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070aa98: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 1) = a0;                                 // 0x0070aa9c: sb $a0, 1($s1)
    a1 = 0x66;                                                  // 0x0070aaa0: addiu $a1, $zero, 0x66
    *(uint8_t*)((s1) + 0x54f) = 0;                              // 0x0070aaa4: sb $zero, 0x54f($s1)
    a0 = s1;                                                    // 0x0070aaa8: move $a0, $s1
    *(uint8_t*)((s1) + 0xce7) = v0;                             // 0x0070aaac: sb $v0, 0xce7($s1)
    FPU_F13 = FPU_F12;                                          // 0x0070aab0: mov.s $f13, $f12
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x0070aab4: lwc1 $f0, -0x7e5c($gp)
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x0070aab8: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x0070aabc: swc1 $f0, 0xb8($s1)
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x0070aac0: swc1 $f0, 0xb4($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0070aac4: lh $v0, 0xe($s1)
    func_0055e740();  // 55e740                                 // 0x0070aac8: jal 0x55e740
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x0070aacc: sh $v0, 0xc($s1)
    goto label_0x70ab60;                                        // 0x0070aad0: b 0x70ab60
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070aad4: ld $ra, 0x20($sp)
label_0x70aad8:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0070aad8: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0070aadc: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0070aae0: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070aae4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070aae8: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x70ab18;                           // 0x0070aaec: bgez $v1, 0x70ab18
    /* nop */                                                   // 0x0070aaf0: nop 
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x0070aaf4: lbu $v0, 9($s1)
    a0 = s1;                                                    // 0x0070aaf8: move $a0, $s1
    v0 = v0 + 1;                                                // 0x0070aafc: addiu $v0, $v0, 1
    func_0057d400();  // 57d400                                 // 0x0070ab00: jal 0x57d400
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0070ab04: sb $v0, 9($s1)
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x0070ab08: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x0070ab0c: swc1 $f0, 0xb8($s1)
    goto label_0x70ab5c;                                        // 0x0070ab10: b 0x70ab5c
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x0070ab14: swc1 $f0, 0xb4($s1)
label_0x70ab18:
    a0 = *(int16_t*)((s1) + 0xc);                               // 0x0070ab18: lh $a0, 0xc($s1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0070ab1c: lh $v1, 0xe($s1)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0070ab20: mtc1 $a0, $f0
    v1 = a0 - v1;                                               // 0x0070ab24: subu $v1, $a0, $v1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0070ab28: mtc1 $v1, $f1
    /* nop */                                                   // 0x0070ab2c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070ab30: cvt.s.w $f0, $f0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0070ab34: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0070ab38: div.s $f0, $f1, $f0
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x0070ab3c: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x0070ab40: swc1 $f0, 0xb8($s1)
    goto label_0x70ab5c;                                        // 0x0070ab44: b 0x70ab5c
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x0070ab48: swc1 $f0, 0xb4($s1)
label_0x70ab4c:
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0070ab4c: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0070ab50: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0070ab54: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0070ab58: sb $zero, 9($s1)
label_0x70ab5c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070ab5c: ld $ra, 0x20($sp)
label_0x70ab60:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070ab60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070ab64: lq $s0, 0($sp)
    return;                                                     // 0x0070ab68: jr $ra
    sp = sp + 0x40;                                             // 0x0070ab6c: addiu $sp, $sp, 0x40
}