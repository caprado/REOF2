void func_006a6ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a6ac0: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x006a6ac4: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a6ac8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a6acc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x006a6ad0: sb $a2, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a6ad4: lbu $v1, 0xa($a0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x006a6ad8: sltiu $at, $v1, 7
    if (at == 0) goto label_0x6a6d14;                           // 0x006a6adc: beqz $at, 0x6a6d14
    s0 = a0;                                                    // 0x006a6ae0: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x006a6ae4: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x006a6ae8: sll $v1, $v1, 2
    a1 = 0x00753d60;  // a1 + 0x3d60                            // 0x006a6aec: addiu $a1, $a1, 0x3d60
    v1 = v1 + a1;                                               // 0x006a6af0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006a6af4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006a6af8: jr $v1
    /* nop */                                                   // 0x006a6afc: nop 
    v0 = 4;                                                     // 0x006a6b00: addiu $v0, $zero, 4
    a1 = 9;                                                     // 0x006a6b04: addiu $a1, $zero, 9
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6b08: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6b0c: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a6b10: jal 0x6aa920
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x006a6b14: sb $a2, 0xc9e($s0)
    goto label_0x6a6d18;                                        // 0x006a6b18: b 0x6a6d18
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006a6b1c: lwc1 $f0, 0x38($s0)
    v0 = 4;                                                     // 0x006a6b20: addiu $v0, $zero, 4
    a1 = 0xa;                                                   // 0x006a6b24: addiu $a1, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6b28: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6b2c: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a6b30: jal 0x6aa920
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x006a6b34: sb $a2, 0xc9e($s0)
    goto label_0x6a6d14;                                        // 0x006a6b38: b 0x6a6d14
    /* nop */                                                   // 0x006a6b3c: nop 
    v0 = 5;                                                     // 0x006a6b40: addiu $v0, $zero, 5
    a1 = 9;                                                     // 0x006a6b44: addiu $a1, $zero, 9
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6b48: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6b4c: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a6b50: jal 0x6aa920
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x006a6b54: sb $a2, 0xc9e($s0)
    goto label_0x6a6d14;                                        // 0x006a6b58: b 0x6a6d14
    /* nop */                                                   // 0x006a6b5c: nop 
    v0 = 6;                                                     // 0x006a6b60: addiu $v0, $zero, 6
    a1 = 9;                                                     // 0x006a6b64: addiu $a1, $zero, 9
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6b68: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6b6c: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a6b70: jal 0x6aa920
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x006a6b74: sb $a2, 0xc9e($s0)
    goto label_0x6a6d14;                                        // 0x006a6b78: b 0x6a6d14
    /* nop */                                                   // 0x006a6b7c: nop 
    v0 = 0x3f80 << 16;                                          // 0x006a6b80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6b84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a6b88: jal 0x55eb00
    /* nop */                                                   // 0x006a6b8c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a6b90: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a6b94: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a6d14;                           // 0x006a6b98: blez $v1, 0x6a6d14
    v1 = 1;                                                     // 0x006a6b9c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x006a6ba0: sb $v1, 0xc9e($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6ba4: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006a6ba8: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x006a6bac: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006a6bb0: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x006a6bb4: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006a6bb8: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006a6bbc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a6bc0: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a6bc4: sb $zero, 0xb($s0)
    a1 = *(uint16_t*)((s0) + 0xd5e);                            // 0x006a6bc8: lhu $a1, 0xd5e($s0)
    func_006aa920();  // 6aa920                                 // 0x006a6bcc: jal 0x6aa920
    a0 = s0;                                                    // 0x006a6bd0: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x006a6bd4: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6bd8: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006a6bdc: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x006a6be0: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x006a6be4: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006a6be8: addiu $a1, $s0, 0xd18
    v1 = 7;                                                     // 0x006a6bec: addiu $v1, $zero, 7
    goto label_0x6a6d14;                                        // 0x006a6bf0: b 0x6a6d14
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a6bf4: sb $v1, 0xc54($s0)
    v0 = 0x3f80 << 16;                                          // 0x006a6bf8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6bfc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a6c00: jal 0x55eb00
    /* nop */                                                   // 0x006a6c04: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a6c08: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a6c0c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a6d14;                           // 0x006a6c10: blez $v1, 0x6a6d14
    v1 = 1;                                                     // 0x006a6c14: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x006a6c18: sb $v1, 0xc9e($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006a6c1c: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x006a6c20: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006a6c24: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x006a6c28: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006a6c2c: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006a6c30: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a6c34: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a6c38: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a6c3c: lbu $v0, 0xbbb($s0)
    if (v0 != v1) goto label_0x6a6c50;                          // 0x006a6c40: bne $v0, $v1, 0x6a6c50
    /* nop */                                                   // 0x006a6c44: nop 
    goto label_0x6a6c54;                                        // 0x006a6c48: b 0x6a6c54
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006a6c4c: sb $zero, 0xbbb($s0)
label_0x6a6c50:
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x006a6c50: sb $v1, 0xbbb($s0)
label_0x6a6c54:
    a1 = *(uint16_t*)((s0) + 0xd5e);                            // 0x006a6c54: lhu $a1, 0xd5e($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6c58: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a6c5c: jal 0x6aa920
    a0 = s0;                                                    // 0x006a6c60: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x006a6c64: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6c68: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006a6c6c: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x006a6c70: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x006a6c74: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006a6c78: addiu $a1, $s0, 0xd18
    v1 = 7;                                                     // 0x006a6c7c: addiu $v1, $zero, 7
    goto label_0x6a6d14;                                        // 0x006a6c80: b 0x6a6d14
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a6c84: sb $v1, 0xc54($s0)
    v0 = 0x3f80 << 16;                                          // 0x006a6c88: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6c8c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a6c90: jal 0x55eb00
    /* nop */                                                   // 0x006a6c94: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a6c98: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a6c9c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a6d14;                           // 0x006a6ca0: blez $v1, 0x6a6d14
    v1 = 1;                                                     // 0x006a6ca4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x006a6ca8: sb $v1, 0xc9e($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006a6cac: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x006a6cb0: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006a6cb4: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x006a6cb8: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006a6cbc: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006a6cc0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a6cc4: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a6cc8: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006a6ccc: lbu $v0, 0xbbb($s0)
    if (v0 != v1) goto label_0x6a6ce0;                          // 0x006a6cd0: bne $v0, $v1, 0x6a6ce0
    v0 = 2;                                                     // 0x006a6cd4: addiu $v0, $zero, 2
    goto label_0x6a6ce4;                                        // 0x006a6cd8: b 0x6a6ce4
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x006a6cdc: sb $v0, 0xbbb($s0)
label_0x6a6ce0:
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x006a6ce0: sb $v1, 0xbbb($s0)
label_0x6a6ce4:
    a1 = *(uint16_t*)((s0) + 0xd5e);                            // 0x006a6ce4: lhu $a1, 0xd5e($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6ce8: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a6cec: jal 0x6aa920
    a0 = s0;                                                    // 0x006a6cf0: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x006a6cf4: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6cf8: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006a6cfc: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x006a6d00: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x006a6d04: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006a6d08: addiu $a1, $s0, 0xd18
    v1 = 7;                                                     // 0x006a6d0c: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a6d10: sb $v1, 0xc54($s0)
label_0x6a6d14:
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006a6d14: lwc1 $f0, 0x38($s0)
label_0x6a6d18:
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x006a6d18: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a6d1c: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x006a6d20: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006a6d24: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x006a6d28: swc1 $f0, 0x88($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6d2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a6d30: lq $s0, 0($sp)
    return;                                                     // 0x006a6d34: jr $ra
    sp = sp + 0x20;                                             // 0x006a6d38: addiu $sp, $sp, 0x20
}