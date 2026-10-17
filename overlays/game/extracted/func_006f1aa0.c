void func_006f1aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f1aa0: addiu $sp, $sp, -0x30
    v1 = 5;                                                     // 0x006f1aa4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f1aa8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f1aac: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006f1ab0: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x6f1be4;                          // 0x006f1ab4: beq $a2, $v1, 0x6f1be4
    s0 = a0;                                                    // 0x006f1ab8: move $s0, $a0
    v1 = 3;                                                     // 0x006f1abc: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x6f1b70;                          // 0x006f1ac0: beq $a2, $v1, 0x6f1b70
    a1 = 2;                                                     // 0x006f1ac4: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x6f1b2c;                          // 0x006f1ac8: beq $a2, $a1, 0x6f1b2c
    v1 = 1;                                                     // 0x006f1acc: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x6f1afc;                          // 0x006f1ad0: beq $a2, $v1, 0x6f1afc
    /* nop */                                                   // 0x006f1ad4: nop 
    if (a2 == 0) goto label_0x6f1ae8;                           // 0x006f1ad8: beqz $a2, 0x6f1ae8
    /* nop */                                                   // 0x006f1adc: nop 
    goto label_0x6f1bfc;                                        // 0x006f1ae0: b 0x6f1bfc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f1ae4: ld $ra, 0x10($sp)
label_0x6f1ae8:
    v0 = a2 + 1;                                                // 0x006f1ae8: addiu $v0, $a2, 1
    func_006f1f50();  // 6f1f50                                 // 0x006f1aec: jal 0x6f1f50
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f1af0: sb $v0, 0xa($s0)
    goto label_0x6f1bf8;                                        // 0x006f1af4: b 0x6f1bf8
    /* nop */                                                   // 0x006f1af8: nop 
label_0x6f1afc:
    v0 = 0x3f80 << 16;                                          // 0x006f1afc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f1b00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f1b04: jal 0x55eb00
    /* nop */                                                   // 0x006f1b08: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f1b0c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f1b10: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f1bf8;                           // 0x006f1b14: blez $v1, 0x6f1bf8
    /* nop */                                                   // 0x006f1b18: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006f1b1c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006f1b20: addiu $v1, $v1, 1
    goto label_0x6f1bf8;                                        // 0x006f1b24: b 0x6f1bf8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f1b28: sb $v1, 0xa($s0)
label_0x6f1b2c:
    v1 = *(uint8_t*)((s0) + 0xce4);                             // 0x006f1b2c: lbu $v1, 0xce4($s0)
    at = (v1 < 8) ? 1 : 0;                                      // 0x006f1b30: slti $at, $v1, 8
    if (at == 0) goto label_0x6f1b54;                           // 0x006f1b34: beqz $at, 0x6f1b54
    a0 = a2 + 1;                                                // 0x006f1b38: addiu $a0, $a2, 1
    v1 = 0xff;                                                  // 0x006f1b3c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006f1b40: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x006f1b44: sb $zero, 0xce4($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f1b48: sb $zero, 1($s0)
    goto label_0x6f1b5c;                                        // 0x006f1b4c: b 0x6f1b5c
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x006f1b50: sb $v1, 0xce4($s0)
label_0x6f1b54:
    v1 = v1 + -8;                                               // 0x006f1b54: addiu $v1, $v1, -8
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x006f1b58: sb $v1, 0xce4($s0)
label_0x6f1b5c:
    v1 = *(uint8_t*)((s0) + 0xce4);                             // 0x006f1b5c: lbu $v1, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x006f1b60: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x006f1b64: sb $v1, 0xce5($s0)
    goto label_0x6f1bf8;                                        // 0x006f1b68: b 0x6f1bf8
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x006f1b6c: sb $v1, 0xce7($s0)
label_0x6f1b70:
    v0 = 0x75 << 16;                                            // 0x006f1b70: lui $v0, 0x75
    a2 = sp + 0x20;                                             // 0x006f1b74: addiu $a2, $sp, 0x20
    v0 = 0x0074e9c8;  // v0 + -0x1638                           // 0x006f1b78: addiu $v0, $v0, -0x1638
    v1 = 1;                                                     // 0x006f1b7c: addiu $v1, $zero, 1
    a1 = g_0074e9c8;  // Global at 0x0074e9c8                   // 0x006f1b80: ld $a1, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006f1b84: lwc1 $f0, 8($v0)
    *(uint64_t*)(a2) = a1;                                      // 0x006f1b88: sd $a1, 0($a2)
    v0 = 0x76 << 16;                                            // 0x006f1b8c: lui $v0, 0x76
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x006f1b90: swc1 $f0, 8($a2)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006f1b94: addiu $v0, $v0, 0x675
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006f1b98: sb $v1, 1($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f1b9c: lbu $a1, 0xbb0($s0)
    v1 = a1 << 1;                                               // 0x006f1ba0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006f1ba4: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x006f1ba8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006f1bac: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006f1bb0: sb $zero, 0($v0)
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x006f1bb4: lwc1 $f2, 0($a2)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x006f1bb8: lwc1 $f1, 4($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006f1bbc: lwc1 $f0, 8($a2)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006f1bc0: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006f1bc4: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006f1bc8: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x006f1bcc: lh $v0, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x006f1bd0: sh $v0, 0x540($s0)
    func_006f1c10();  // 6f1c10                                 // 0x006f1bd4: jal 0x6f1c10
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x006f1bd8: sh $zero, 0x10($s0)
    goto label_0x6f1bf8;                                        // 0x006f1bdc: b 0x6f1bf8
    /* nop */                                                   // 0x006f1be0: nop 
label_0x6f1be4:
    v0 = 3;                                                     // 0x006f1be4: addiu $v0, $zero, 3
    a1 = 2;                                                     // 0x006f1be8: addiu $a1, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f1bec: sb $v0, 0xa($s0)
    func_006f1f50();  // 6f1f50                                 // 0x006f1bf0: jal 0x6f1f50
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f1bf4: sb $zero, 1($s0)
label_0x6f1bf8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f1bf8: ld $ra, 0x10($sp)
label_0x6f1bfc:
    s0 = *(vec128_t*)(sp);                                      // 0x006f1bfc: lq $s0, 0($sp)
    return;                                                     // 0x006f1c00: jr $ra
    sp = sp + 0x30;                                             // 0x006f1c04: addiu $sp, $sp, 0x30
}