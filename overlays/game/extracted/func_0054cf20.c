void func_0054cf20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054cf20: addiu $sp, $sp, -0x50
    a2 = 0x71 << 16;                                            // 0x0054cf24: lui $a2, 0x71
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054cf28: sd $ra, 0x30($sp)
    a2 = 0x00715cb0;  // a2 + 0x5cb0                            // 0x0054cf2c: addiu $a2, $a2, 0x5cb0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054cf30: sq $s2, 0x20($sp)
    a1 = sp + 0x40;                                             // 0x0054cf34: addiu $a1, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054cf38: sq $s1, 0x10($sp)
    v0 = 0x15f;                                                 // 0x0054cf3c: addiu $v0, $zero, 0x15f
    *(vec128_t*)(sp) = s0;                                      // 0x0054cf40: sq $s0, 0($sp)
    v1 = g_00715cb0;  // Global at 0x00715cb0                   // 0x0054cf44: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0054cf48: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x0054cf4c: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0054cf50: swc1 $f0, 8($a1)
    s1 = *(int32_t*)((a0) + 0x28);                              // 0x0054cf54: lw $s1, 0x28($a0)
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0054cf58: lhu $v1, 0x1f2($s1)
    s0 = *(int32_t*)((s1) + 0x24);                              // 0x0054cf5c: lw $s0, 0x24($s1)
    if (v1 == v0) goto label_0x54cf78;                          // 0x0054cf60: beq $v1, $v0, 0x54cf78
    s2 = a0;                                                    // 0x0054cf64: move $s2, $a0
    v1 = 1;                                                     // 0x0054cf68: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x0054cf6c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 0xc55) = v1;                             // 0x0054cf70: sb $v1, 0xc55($s1)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0054cf74: sb $v0, 8($s2)
label_0x54cf78:
    v0 = *(uint8_t*)((s2) + 8);                                 // 0x0054cf78: lbu $v0, 8($s2)
    if (v0 == 0) goto label_0x54cf8c;                           // 0x0054cf7c: beqz $v0, 0x54cf8c
    /* nop */                                                   // 0x0054cf80: nop 
    goto label_0x54d0b4;                                        // 0x0054cf84: b 0x54d0b4
    a0 = s2;                                                    // 0x0054cf88: move $a0, $s2
label_0x54cf8c:
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0054cf8c: lbu $v0, 3($s2)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0054cf90: lw $v1, 0x34($s1)
    FPU_F13 = *(float*)((s0) + 0xb8);  // Load float            // 0x0054cf94: lwc1 $f13, 0xb8($s0)
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x0054cf98: lwc1 $f14, 0xbc($s0)
    v0 = v0 << 2;                                               // 0x0054cf9c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0054cfa0: addu $v0, $v0, $v1
    a0 = *(int32_t*)((v0) + 0x820);                             // 0x0054cfa4: lw $a0, 0x820($v0)
    func_0018fd90();  // 18fd90                                 // 0x0054cfa8: jal 0x18fd90
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x0054cfac: lwc1 $f12, 0xb4($s0)
    a1 = *(int32_t*)((s0) + 0x34);                              // 0x0054cfb0: lw $a1, 0x34($s0)
    v0 = 0x4780 << 16;                                          // 0x0054cfb4: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054cfb8: mtc1 $v0, $f0
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0054cfbc: lw $v1, 0x34($s1)
    a0 = sp + 0x40;                                             // 0x0054cfc0: addiu $a0, $sp, 0x40
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0054cfc4: lbu $v0, 3($s2)
    a1 = *(int32_t*)((a1) + 0x874);                             // 0x0054cfc8: lw $a1, 0x874($a1)
    v0 = v0 << 2;                                               // 0x0054cfcc: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0054cfd0: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x0054cfd4: lw $v0, 0x820($v0)
    FPU_F3 = *(float*)((a1) + 0x30);  // Load float             // 0x0054cfd8: lwc1 $f3, 0x30($a1)
    FPU_F2 = *(float*)((a1) + 0x34);  // Load float             // 0x0054cfdc: lwc1 $f2, 0x34($a1)
    FPU_F1 = *(float*)((a1) + 0x38);  // Load float             // 0x0054cfe0: lwc1 $f1, 0x38($a1)
    *(float*)((v0) + 0x30) = FPU_F3;  // Store float            // 0x0054cfe4: swc1 $f3, 0x30($v0)
    *(float*)((v0) + 0x34) = FPU_F2;  // Store float            // 0x0054cfe8: swc1 $f2, 0x34($v0)
    *(float*)((v0) + 0x38) = FPU_F1;  // Store float            // 0x0054cfec: swc1 $f1, 0x38($v0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0054cff0: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0054cff4: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0054cff8: mtc1 $v0, $f2
    /* nop */                                                   // 0x0054cffc: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0054d000: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0054d004: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0054d008: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0054d00c: nop 
    /* nop */                                                   // 0x0054d010: nop 
    func_00191970();  // 191970                                 // 0x0054d014: jal 0x191970
    /* nop */                                                   // 0x0054d018: nop 
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054d01c: lbu $v1, 3($s2)
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x0054d020: lwc1 $f1, 0x40($sp)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054d024: lw $a0, 0x34($s1)
    FPU_F0 = *(float*)((s0) + 0xb4);  // Load float             // 0x0054d028: lwc1 $f0, 0xb4($s0)
    v1 = v1 << 2;                                               // 0x0054d02c: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054d030: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x0054d034: lw $v1, 0x820($v1)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0054d038: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)((v1) + 0x30);  // Load float             // 0x0054d03c: lwc1 $f0, 0x30($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054d040: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x30) = FPU_F0;  // Store float            // 0x0054d044: swc1 $f0, 0x30($v1)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054d048: lbu $v1, 3($s2)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x0054d04c: lwc1 $f1, 0x44($sp)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054d050: lw $a0, 0x34($s1)
    FPU_F0 = *(float*)((s0) + 0xb8);  // Load float             // 0x0054d054: lwc1 $f0, 0xb8($s0)
    v1 = v1 << 2;                                               // 0x0054d058: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054d05c: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x0054d060: lw $v1, 0x820($v1)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0054d064: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)((v1) + 0x34);  // Load float             // 0x0054d068: lwc1 $f0, 0x34($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054d06c: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x0054d070: swc1 $f0, 0x34($v1)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054d074: lbu $v1, 3($s2)
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x0054d078: lwc1 $f0, 0xbc($s0)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054d07c: lw $a0, 0x34($s1)
    FPU_F1 = *(float*)((sp) + 0x48);  // Load float             // 0x0054d080: lwc1 $f1, 0x48($sp)
    v1 = v1 << 2;                                               // 0x0054d084: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054d088: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x0054d08c: lw $v1, 0x820($v1)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0054d090: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x0054d094: lwc1 $f0, 0x38($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054d098: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x38) = FPU_F0;  // Store float            // 0x0054d09c: swc1 $f0, 0x38($v1)
    v1 = *(uint8_t*)((s1) + 0xc55);                             // 0x0054d0a0: lbu $v1, 0xc55($s1)
    if (v1 == 0) goto label_0x54d0bc;                           // 0x0054d0a4: beqz $v1, 0x54d0bc
    v1 = 0xff;                                                  // 0x0054d0a8: addiu $v1, $zero, 0xff
    goto label_0x54d0bc;                                        // 0x0054d0ac: b 0x54d0bc
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054d0b0: sb $v1, 8($s2)
label_0x54d0b4:
    func_00545800();  // 545800                                 // 0x0054d0b4: jal 0x545800
    /* nop */                                                   // 0x0054d0b8: nop 
label_0x54d0bc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054d0bc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054d0c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054d0c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d0c8: lq $s0, 0($sp)
    return;                                                     // 0x0054d0cc: jr $ra
    sp = sp + 0x50;                                             // 0x0054d0d0: addiu $sp, $sp, 0x50
}