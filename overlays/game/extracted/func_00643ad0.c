void func_00643ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00643ad0: addiu $sp, $sp, -0x20
    v1 = 1 << 16;                                               // 0x00643ad4: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00643ad8: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x00643adc: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00643ae0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00643ae4: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x00643ae8: move $s0, $a0
    a1 = a1 | 0xd;                                              // 0x00643aec: ori $a1, $a1, 0xd
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00643af0: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00643af4: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x00643af8: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x00643afc: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x00643b00: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00643b04: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x643b14;                           // 0x00643b08: beqz $v0, 0x643b14
    /* nop */                                                   // 0x00643b0c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00643b10: sb $zero, 0xa($s0)
label_0x643b14:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00643b14: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x00643b18: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x643ca4;                          // 0x00643b1c: beq $v1, $v0, 0x643ca4
    v0 = 3;                                                     // 0x00643b20: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x643c38;                          // 0x00643b24: beq $v1, $v0, 0x643c38
    /* nop */                                                   // 0x00643b28: nop 
    v0 = 2;                                                     // 0x00643b2c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x643bc8;                          // 0x00643b30: beq $v1, $v0, 0x643bc8
    v0 = v1 + 1;                                                // 0x00643b34: addiu $v0, $v1, 1
    if (v1 == 0) goto label_0x643b48;                           // 0x00643b38: beqz $v1, 0x643b48
    /* nop */                                                   // 0x00643b3c: nop 
    goto label_0x643ba8;                                        // 0x00643b40: b 0x643ba8
    a0 = s0;                                                    // 0x00643b44: move $a0, $s0
label_0x643b48:
    v1 = 0x38;                                                  // 0x00643b48: addiu $v1, $zero, 0x38
    v0 = 1;                                                     // 0x00643b4c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00643b50: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x00643b54: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x00643b58: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00643b5c: sb $v0, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00643b60: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00643b64: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00643b68: sw $v0, 0xbc0($s0)
    a1 = 1;                                                     // 0x00643b6c: addiu $a1, $zero, 1
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00643b70: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x00643b74: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00643b78: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x00643b7c: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00643b80: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00643b84: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00643b88: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x00643b8c: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x00643b90: sh $v0, 0xc5c($s0)
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00643b94: lw $a0, 0xbb8($s0)
    v1 = 0x200 << 16;                                           // 0x00643b98: lui $v1, 0x200
    v1 = a0 | v1;                                               // 0x00643b9c: or $v1, $a0, $v1
    goto label_0x643d08;                                        // 0x00643ba0: b 0x643d08
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00643ba4: sw $v1, 0xbb8($s0)
label_0x643ba8:
    func_00642cf0();  // 642cf0                                 // 0x00643ba8: jal 0x642cf0
    a1 = 1;                                                     // 0x00643bac: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x643d08;                           // 0x00643bb0: beqz $v0, 0x643d08
    a0 = 2;                                                     // 0x00643bb4: addiu $a0, $zero, 2
    v1 = 0xa;                                                   // 0x00643bb8: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00643bbc: sb $a0, 0xa($s0)
    goto label_0x643d08;                                        // 0x00643bc0: b 0x643d08
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00643bc4: sb $v1, 0x54b($s0)
label_0x643bc8:
    a0 = s0;                                                    // 0x00643bc8: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00643bcc: sb $v0, 0xa($s0)
    v1 = 0xa;                                                   // 0x00643bd0: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00643bd4: sb $v1, 0x54b($s0)
    v0 = 0x3f80 << 16;                                          // 0x00643bd8: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x00643bdc: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x00643be0: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x00643be4: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00643be8: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00643bec: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00643bf0: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xc5c);                             // 0x00643bf4: lh $v1, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00643bf8: sh $v1, 0x92($s0)
    func_0055eff0();  // 55eff0                                 // 0x00643bfc: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00643c00: sw $v0, 0xbc0($s0)
    a1 = *(uint8_t*)((s0) + 0xab9);                             // 0x00643c04: lbu $a1, 0xab9($s0)
    v0 = 0x4080 << 16;                                          // 0x00643c08: lui $v0, 0x4080
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00643c0c: mtc1 $v0, $f13
    v1 = 0x73 << 16;                                            // 0x00643c10: lui $v1, 0x73
    v1 = 0x00729070;  // v1 + -0x6f90                           // 0x00643c14: addiu $v1, $v1, -0x6f90
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00643c18: mtc1 $zero, $f12
    v0 = a1 << 4;                                               // 0x00643c1c: sll $v0, $a1, 4
    v0 = v1 + v0;                                               // 0x00643c20: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x00643c24: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00643c28: jal 0x5a4bf0
    a0 = s0;                                                    // 0x00643c2c: move $a0, $s0
    goto label_0x643d0c;                                        // 0x00643c30: b 0x643d0c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00643c34: ld $ra, 0x10($sp)
label_0x643c38:
    a2 = *(uint8_t*)((s0) + 0xab9);                             // 0x00643c38: lbu $a2, 0xab9($s0)
    v1 = 0x73 << 16;                                            // 0x00643c3c: lui $v1, 0x73
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x00643c40: lbu $v0, 0xbb1($s0)
    v1 = 0x00729074;  // v1 + -0x6f8c                           // 0x00643c44: addiu $v1, $v1, -0x6f8c
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00643c48: lwc1 $f13, 0xbc0($s0)
    a0 = s0;                                                    // 0x00643c4c: move $a0, $s0
    a2 = a2 << 4;                                               // 0x00643c50: sll $a2, $a2, 4
    v1 = v1 + a2;                                               // 0x00643c54: addu $v1, $v1, $a2
    v0 = v0 << 2;                                               // 0x00643c58: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00643c5c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00643c60: lwc1 $f12, 0($v0)
    func_00545580();  // 545580                                 // 0x00643c64: jal 0x545580
    a1 = 0;                                                     // 0x00643c68: move $a1, $zero
    if (v0 == 0) goto label_0x643c80;                           // 0x00643c6c: beqz $v0, 0x643c80
    /* nop */                                                   // 0x00643c70: nop 
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x00643c74: lbu $a1, 0xabb($s0)
    func_00543260();  // 543260                                 // 0x00643c78: jal 0x543260
    a0 = s0;                                                    // 0x00643c7c: move $a0, $s0
label_0x643c80:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00643c80: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00643c84: jal 0x55eb00
    a0 = s0;                                                    // 0x00643c88: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00643c8c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00643c90: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x643d08;                           // 0x00643c94: blez $v1, 0x643d08
    v1 = 0xff;                                                  // 0x00643c98: addiu $v1, $zero, 0xff
    goto label_0x643d08;                                        // 0x00643c9c: b 0x643d08
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00643ca0: sb $v1, 0xa($s0)
label_0x643ca4:
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x00643ca4: lw $a2, 0xbb8($s0)
    v0 = 0xfdff << 16;                                          // 0x00643ca8: lui $v0, 0xfdff
    a1 = 0xfdffffff;  // v0 | 0xffff                            // 0x00643cac: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x00643cb0: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00643cb4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00643cb8: move $a0, $s0
    a1 = a2 & a1;                                               // 0x00643cbc: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x00643cc0: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00643cc4: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00643cc8: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x00643ccc: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00643cd0: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00643cd4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00643cd8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00643cdc: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00643ce0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00643ce4: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00643ce8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00643cec: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00643cf0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00643cf4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00643cf8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00643cfc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00643d00: jal 0x55efb0
    a0 = s0;                                                    // 0x00643d04: move $a0, $s0
label_0x643d08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00643d08: ld $ra, 0x10($sp)
label_0x643d0c:
    s0 = *(vec128_t*)(sp);                                      // 0x00643d0c: lq $s0, 0($sp)
    return;                                                     // 0x00643d10: jr $ra
    sp = sp + 0x20;                                             // 0x00643d14: addiu $sp, $sp, 0x20
}