void func_006a8ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a8ac0: addiu $sp, $sp, -0x20
    a3 = 1;                                                     // 0x006a8ac4: addiu $a3, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a8ac8: sd $ra, 0x10($sp)
    a2 = 3;                                                     // 0x006a8acc: addiu $a2, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x006a8ad0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x006a8ad4: sb $a3, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a8ad8: lbu $a1, 0xa($a0)
    if (a1 == a2) goto label_0x6a8c10;                          // 0x006a8adc: beq $a1, $a2, 0x6a8c10
    s0 = a0;                                                    // 0x006a8ae0: move $s0, $a0
    v1 = 2;                                                     // 0x006a8ae4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a8b8c;                          // 0x006a8ae8: beq $a1, $v1, 0x6a8b8c
    /* nop */                                                   // 0x006a8aec: nop 
    if (a1 == a3) goto label_0x6a8b30;                          // 0x006a8af0: beq $a1, $a3, 0x6a8b30
    /* nop */                                                   // 0x006a8af4: nop 
    if (a1 == 0) goto label_0x6a8b08;                           // 0x006a8af8: beqz $a1, 0x6a8b08
    /* nop */                                                   // 0x006a8afc: nop 
    goto label_0x6a8ca4;                                        // 0x006a8b00: b 0x6a8ca4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8b04: ld $ra, 0x10($sp)
label_0x6a8b08:
    v0 = a1 + 1;                                                // 0x006a8b08: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8b0c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8b10: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x006a8b14: addiu $a1, $zero, 0x11
    func_006aa920();  // 6aa920                                 // 0x006a8b18: jal 0x6aa920
    *(uint8_t*)((s0) + 0xbbb) = a2;                             // 0x006a8b1c: sb $a2, 0xbbb($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a8b20: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8b24: move $a0, $s0
    goto label_0x6a8ca0;                                        // 0x006a8b28: b 0x6a8ca0
    /* nop */                                                   // 0x006a8b2c: nop 
label_0x6a8b30:
    v0 = 0x3f80 << 16;                                          // 0x006a8b30: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8b34: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8b38: jal 0x55eb00
    /* nop */                                                   // 0x006a8b3c: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a8b40: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a8b44: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a8b48: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a8ca0;                          // 0x006a8b4c: bne $a0, $v1, 0x6a8ca0
    /* nop */                                                   // 0x006a8b50: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8b54: lbu $v1, 0xa($s0)
    v0 = 0x4190 << 16;                                          // 0x006a8b58: lui $v0, 0x4190
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8b5c: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006a8b60: move $a0, $s0
    a1 = 0x10;                                                  // 0x006a8b64: addiu $a1, $zero, 0x10
    v0 = v1 + 1;                                                // 0x006a8b68: addiu $v0, $v1, 1
    func_006aa920();  // 6aa920                                 // 0x006a8b6c: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8b70: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a8b74: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8b78: move $a0, $s0
    func_006a8960();  // 6a8960                                 // 0x006a8b7c: jal 0x6a8960
    a0 = s0;                                                    // 0x006a8b80: move $a0, $s0
    goto label_0x6a8ca0;                                        // 0x006a8b84: b 0x6a8ca0
    /* nop */                                                   // 0x006a8b88: nop 
label_0x6a8b8c:
    v0 = 0x3f80 << 16;                                          // 0x006a8b8c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8b90: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8b94: jal 0x55eb00
    /* nop */                                                   // 0x006a8b98: nop 
    FPU_F2 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a8b9c: lwc1 $f2, 0xd40($s0)
    FPU_F1 = *(float*)((gp) + -0x7df8);  // Load float          // 0x006a8ba0: lwc1 $f1, -0x7df8($gp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a8ba4: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006a8ba8: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a8bac: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a8be8;                          // 0x006a8bb0: bc1t 0x6a8be8
    /* nop */                                                   // 0x006a8bb4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8bb8: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8bbc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a8bc0: move $a0, $s0
    a1 = 0x13;                                                  // 0x006a8bc4: addiu $a1, $zero, 0x13
    v0 = v0 + 1;                                                // 0x006a8bc8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8bcc: sb $v0, 0xa($s0)
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a8bd0: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((gp) + -0x7df8);  // Load float          // 0x006a8bd4: lwc1 $f0, -0x7df8($gp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a8bd8: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a8bdc: swc1 $f0, 0x3c($s0)
    func_006aa920();  // 6aa920                                 // 0x006a8be0: jal 0x6aa920
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006a8be4: sb $zero, 0xbbb($s0)
label_0x6a8be8:
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a8be8: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a8bec: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a8bf0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a8c00;                          // 0x006a8bf4: bc1t 0x6a8c00
    a0 = s0;                                                    // 0x006a8bf8: move $a0, $s0
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006a8bfc: swc1 $f1, 0x3c($s0)
label_0x6a8c00:
    func_006a89e0();  // 6a89e0                                 // 0x006a8c00: jal 0x6a89e0
    /* nop */                                                   // 0x006a8c04: nop 
    goto label_0x6a8ca0;                                        // 0x006a8c08: b 0x6a8ca0
    /* nop */                                                   // 0x006a8c0c: nop 
label_0x6a8c10:
    v0 = 0x3f80 << 16;                                          // 0x006a8c10: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8c14: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8c18: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006a8c1c: sb $zero, 0xbbd($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a8c20: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a8c24: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a8ca0;                           // 0x006a8c28: blez $v1, 0x6a8ca0
    /* nop */                                                   // 0x006a8c2c: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006a8c30: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x6a8c50;                           // 0x006a8c34: blez $v0, 0x6a8c50
    a0 = s0;                                                    // 0x006a8c38: move $a0, $s0
    a1 = 4;                                                     // 0x006a8c3c: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a8c40: jal 0x6aa1f0
    a2 = 1;                                                     // 0x006a8c44: addiu $a2, $zero, 1
    goto label_0x6a8ca0;                                        // 0x006a8c48: b 0x6a8ca0
    /* nop */                                                   // 0x006a8c4c: nop 
label_0x6a8c50:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a8c50: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006a8c54: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x006a8c58: addiu $v1, $v1, 0x674
    v0 = 1;                                                     // 0x006a8c5c: addiu $v0, $zero, 1
    a0 = a1 << 1;                                               // 0x006a8c60: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006a8c64: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006a8c68: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006a8c6c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006a8c70: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6a8c94;                          // 0x006a8c74: bne $v1, $v0, 0x6a8c94
    a0 = s0;                                                    // 0x006a8c78: move $a0, $s0
    a0 = s0;                                                    // 0x006a8c7c: move $a0, $s0
    a1 = 4;                                                     // 0x006a8c80: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a8c84: jal 0x6aa1f0
    a2 = 2;                                                     // 0x006a8c88: addiu $a2, $zero, 2
    goto label_0x6a8ca0;                                        // 0x006a8c8c: b 0x6a8ca0
    /* nop */                                                   // 0x006a8c90: nop 
label_0x6a8c94:
    a1 = 4;                                                     // 0x006a8c94: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a8c98: jal 0x6aa1f0
    a2 = 0;                                                     // 0x006a8c9c: move $a2, $zero
label_0x6a8ca0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8ca0: ld $ra, 0x10($sp)
label_0x6a8ca4:
    s0 = *(vec128_t*)(sp);                                      // 0x006a8ca4: lq $s0, 0($sp)
    return;                                                     // 0x006a8ca8: jr $ra
    sp = sp + 0x20;                                             // 0x006a8cac: addiu $sp, $sp, 0x20
}