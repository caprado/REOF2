void func_00676ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00676ad0: addiu $sp, $sp, -0x50
    v0 = 0x41a0 << 16;                                          // 0x00676ad4: lui $v0, 0x41a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00676ad8: sd $ra, 0x20($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00676adc: mtc1 $v0, $f2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00676ae0: sq $s1, 0x10($sp)
    t1 = 0x3fc0 << 16;                                          // 0x00676ae4: lui $t1, 0x3fc0
    *(vec128_t*)(sp) = s0;                                      // 0x00676ae8: sq $s0, 0($sp)
    v0 = 0x20 << 16;                                            // 0x00676aec: lui $v0, 0x20
    t2 = *(uint8_t*)((a0) + 0xa);                               // 0x00676af0: lbu $t2, 0xa($a0)
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00676af4: ori $a2, $v0, 0xffff
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00676af8: lw $s0, 0x24($a0)
    v1 = sp + 0x40;                                             // 0x00676afc: addiu $v1, $sp, 0x40
    a1 = sp + 0x30;                                             // 0x00676b00: addiu $a1, $sp, 0x30
    s1 = a0;                                                    // 0x00676b04: move $s1, $a0
    a3 = 0;                                                     // 0x00676b08: move $a3, $zero
    t0 = sp + 0x4c;                                             // 0x00676b0c: addiu $t0, $sp, 0x4c
    v0 = t2 + 1;                                                // 0x00676b10: addiu $v0, $t2, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x00676b14: sb $v0, 0xa($a0)
    *(uint32_t*)((a0) + 0xc5c) = t1;                            // 0x00676b18: sw $t1, 0xc5c($a0)
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x00676b1c: lwc1 $f3, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00676b20: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00676b24: lwc1 $f0, 0x40($a0)
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x00676b28: swc1 $f3, 0($v1)
    a0 = v1;                                                    // 0x00676b2c: move $a0, $v1
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00676b30: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00676b34: swc1 $f0, 8($v1)
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x00676b38: lwc1 $f3, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00676b3c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00676b40: lwc1 $f0, 0x40($s0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x00676b44: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x00676b48: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00676b4c: swc1 $f0, 8($a1)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x00676b50: lwc1 $f1, 0x44($sp)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x00676b54: lwc1 $f0, 0x34($sp)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00676b58: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00676b5c: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x44) = FPU_F1;  // Store float            // 0x00676b60: swc1 $f1, 0x44($sp)
    func_00549a00();  // 549a00                                 // 0x00676b64: jal 0x549a00
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x00676b68: swc1 $f0, 0x34($sp)
    v1 = 1;                                                     // 0x00676b6c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x676ba4;                          // 0x00676b70: bne $v0, $v1, 0x676ba4
    /* nop */                                                   // 0x00676b74: nop 
    *(uint8_t*)((s1) + 0xc57) = v1;                             // 0x00676b78: sb $v1, 0xc57($s1)
    a1 = s0 + 0x38;                                             // 0x00676b7c: addiu $a1, $s0, 0x38
    a0 = s1 + 0xc60;                                            // 0x00676b80: addiu $a0, $s1, 0xc60
    func_00610b10();  // 610b10                                 // 0x00676b84: jal 0x610b10
    a2 = s1 + 0x38;                                             // 0x00676b88: addiu $a2, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x00676b8c: sb $v0, 0xcb7($s1)
    a0 = s1 + 0x38;                                             // 0x00676b90: addiu $a0, $s1, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00676b94: jal 0x349ed0
    a1 = s1 + 0xc60;                                            // 0x00676b98: addiu $a1, $s1, 0xc60
    goto label_0x676bd4;                                        // 0x00676b9c: b 0x676bd4
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x00676ba0: sh $v0, 0x10($s1)
label_0x676ba4:
    *(uint8_t*)((s1) + 0xc57) = 0;                              // 0x00676ba4: sb $zero, 0xc57($s1)
    v0 = 0x72 << 16;                                            // 0x00676ba8: lui $v0, 0x72
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00676bac: lh $v1, 0xc($s1)
    v0 = 0x00726970;  // v0 + 0x6970                            // 0x00676bb0: addiu $v0, $v0, 0x6970
    a1 = *(int16_t*)((s1) + 0xbf4);                             // 0x00676bb4: lh $a1, 0xbf4($s1)
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x00676bb8: lh $a0, 0x92($s1)
    v1 = v1 << 1;                                               // 0x00676bbc: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00676bc0: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x00676bc4: lh $v0, 0($v0)
    a0 = a1 + a0;                                               // 0x00676bc8: addu $a0, $a1, $a0
    v0 = a0 + v0;                                               // 0x00676bcc: addu $v0, $a0, $v0
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x00676bd0: sh $v0, 0x10($s1)
label_0x676bd4:
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x00676bd4: lh $v1, 0x10($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00676bd8: lh $v0, 0x92($s1)
    v0 = v1 - v0;                                               // 0x00676bdc: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00676be0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00676be4: dsra32 $v0, $v0, 0x10
    at = (v0 < 0x4000) ? 1 : 0;                                 // 0x00676be8: slti $at, $v0, 0x4000
    if (at == 0) goto label_0x676c00;                           // 0x00676bec: beqz $at, 0x676c00
    a0 = s1;                                                    // 0x00676bf0: move $a0, $s1
    at = (v0 < -0x3fff) ? 1 : 0;                                // 0x00676bf4: slti $at, $v0, -0x3fff
    if (at == 0) goto label_0x676c1c;                           // 0x00676bf8: beqz $at, 0x676c1c
    /* nop */                                                   // 0x00676bfc: nop 
label_0x676c00:
    a1 = 2;                                                     // 0x00676c00: addiu $a1, $zero, 2
    func_00686670();  // 686670                                 // 0x00676c04: jal 0x686670
    a2 = 0;                                                     // 0x00676c08: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00676c0c: jal 0x55efb0
    a0 = s1;                                                    // 0x00676c10: move $a0, $s1
    goto label_0x676c3c;                                        // 0x00676c14: b 0x676c3c
    *(uint8_t*)((s1) + 0xc55) = 0;                              // 0x00676c18: sb $zero, 0xc55($s1)
label_0x676c1c:
    a0 = s1;                                                    // 0x00676c1c: move $a0, $s1
    a1 = 3;                                                     // 0x00676c20: addiu $a1, $zero, 3
    func_00686670();  // 686670                                 // 0x00676c24: jal 0x686670
    a2 = 0;                                                     // 0x00676c28: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00676c2c: jal 0x55efb0
    a0 = s1;                                                    // 0x00676c30: move $a0, $s1
    v1 = 1;                                                     // 0x00676c34: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xc55) = v1;                             // 0x00676c38: sb $v1, 0xc55($s1)
label_0x676c3c:
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x00676c3c: lh $a1, 0xe($s1)
    a0 = 0x72 << 16;                                            // 0x00676c40: lui $a0, 0x72
    v1 = *(uint8_t*)((s1) + 0xbbf);                             // 0x00676c44: lbu $v1, 0xbbf($s1)
    a0 = 0x00726870;  // a0 + 0x6870                            // 0x00676c48: addiu $a0, $a0, 0x6870
    a1 = a1 >> 8;                                               // 0x00676c4c: sra $a1, $a1, 8
    a1 = a1 & 7;                                                // 0x00676c50: andi $a1, $a1, 7
    v1 = v1 << 3;                                               // 0x00676c54: sll $v1, $v1, 3
    a0 = a0 + a1;                                               // 0x00676c58: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x00676c5c: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x00676c60: lb $v1, 0($v1)
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00676c64: sh $v1, 0xc($s1)
    v1 = *(uint8_t*)((s1) + 0xe);                               // 0x00676c68: lbu $v1, 0xe($s1)
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00676c6c: sh $v1, 0xe($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00676c70: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00676c74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00676c78: lq $s0, 0($sp)
    return;                                                     // 0x00676c7c: jr $ra
    sp = sp + 0x50;                                             // 0x00676c80: addiu $sp, $sp, 0x50
}