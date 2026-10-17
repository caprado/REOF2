void func_005e78b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005e78b0: addiu $sp, $sp, -0x50
    v0 = 4;                                                     // 0x005e78b4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e78b8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x005e78bc: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e78c0: sq $s0, 0($sp)
    a1 = sp + 0x40;                                             // 0x005e78c4: addiu $a1, $sp, 0x40
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005e78c8: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x005e78cc: move $s0, $a0
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x005e78d0: sb $v1, 0xc9e($a0)
    v0 = 0x42f0 << 16;                                          // 0x005e78d4: lui $v0, 0x42f0
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x005e78d8: sw $v0, 0x48($sp)
    a2 = sp + 0x30;                                             // 0x005e78dc: addiu $a2, $sp, 0x30
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x005e78e0: sw $zero, 0x40($sp)
    func_00611cf0();  // 611cf0                                 // 0x005e78e4: jal 0x611cf0
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x005e78e8: sw $zero, 0x44($sp)
    a0 = sp + 0x40;                                             // 0x005e78ec: addiu $a0, $sp, 0x40
    a1 = s0 + 0x38;                                             // 0x005e78f0: addiu $a1, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x005e78f4: jal 0x3434f0
    a2 = sp + 0x30;                                             // 0x005e78f8: addiu $a2, $sp, 0x30
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x005e78fc: sb $zero, 0xab8($s0)
    v0 = 0x4248 << 16;                                          // 0x005e7900: lui $v0, 0x4248
    *(uint8_t*)((s0) + 0xab9) = 0;                              // 0x005e7904: sb $zero, 0xab9($s0)
    v1 = sp + 0x20;                                             // 0x005e7908: addiu $v1, $sp, 0x20
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e790c: lwc1 $f2, 0xabc($s0)
    a0 = sp + 0x40;                                             // 0x005e7910: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e7914: lwc1 $f1, 0xac0($s0)
    a1 = s0;                                                    // 0x005e7918: move $a1, $s0
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e791c: lwc1 $f0, 0xac4($s0)
    a2 = 4;                                                     // 0x005e7920: addiu $a2, $zero, 4
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7924: mtc1 $v0, $f12
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005e7928: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005e792c: swc1 $f1, 4($v1)
    func_005ae270();  // 5ae270                                 // 0x005e7930: jal 0x5ae270
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005e7934: swc1 $f0, 8($v1)
    v1 = sp + 0x20;                                             // 0x005e7938: addiu $v1, $sp, 0x20
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005e793c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005e7940: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005e7944: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xabc) = FPU_F2;  // Store float           // 0x005e7948: swc1 $f2, 0xabc($s0)
    *(float*)((s0) + 0xac0) = FPU_F1;  // Store float           // 0x005e794c: swc1 $f1, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x005e7950: swc1 $f0, 0xac4($s0)
    v1 = *(uint8_t*)((s0) + 0xab8);                             // 0x005e7954: lbu $v1, 0xab8($s0)
    if (v1 == 0) goto label_0x5e7ab8;                           // 0x005e7958: beqz $v1, 0x5e7ab8
    /* nop */                                                   // 0x005e795c: nop 
    a2 = *(uint8_t*)((s0) + 0xab9);                             // 0x005e7960: lbu $a2, 0xab9($s0)
    v1 = 0x28;                                                  // 0x005e7964: addiu $v1, $zero, 0x28
    if (a2 == v1) goto label_0x5e7a58;                          // 0x005e7968: beq $a2, $v1, 0x5e7a58
    v1 = 0x27;                                                  // 0x005e796c: addiu $v1, $zero, 0x27
    if (a2 == v1) goto label_0x5e7a58;                          // 0x005e7970: beq $a2, $v1, 0x5e7a58
    /* nop */                                                   // 0x005e7974: nop 
    v1 = 6;                                                     // 0x005e7978: addiu $v1, $zero, 6
    if (a2 == v1) goto label_0x5e7a58;                          // 0x005e797c: beq $a2, $v1, 0x5e7a58
    v1 = 5;                                                     // 0x005e7980: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x5e7a58;                          // 0x005e7984: beq $a2, $v1, 0x5e7a58
    /* nop */                                                   // 0x005e7988: nop 
    v1 = 4;                                                     // 0x005e798c: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x5e7a58;                          // 0x005e7990: beq $a2, $v1, 0x5e7a58
    v1 = 2;                                                     // 0x005e7994: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5e7a58;                          // 0x005e7998: beq $a2, $v1, 0x5e7a58
    a0 = 3;                                                     // 0x005e799c: addiu $a0, $zero, 3
    if (a2 == a0) goto label_0x5e7a58;                          // 0x005e79a0: beq $a2, $a0, 0x5e7a58
    a1 = 1;                                                     // 0x005e79a4: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5e7a58;                          // 0x005e79a8: beq $a2, $a1, 0x5e7a58
    v1 = 0x29;                                                  // 0x005e79ac: addiu $v1, $zero, 0x29
    if (a2 == v1) goto label_0x5e79f4;                          // 0x005e79b0: beq $a2, $v1, 0x5e79f4
    /* nop */                                                   // 0x005e79b4: nop 
    v1 = 0x1a;                                                  // 0x005e79b8: addiu $v1, $zero, 0x1a
    if (a2 == v1) goto label_0x5e79f4;                          // 0x005e79bc: beq $a2, $v1, 0x5e79f4
    v1 = 7;                                                     // 0x005e79c0: addiu $v1, $zero, 7
    if (a2 == v1) goto label_0x5e79ec;                          // 0x005e79c4: beq $a2, $v1, 0x5e79ec
    /* nop */                                                   // 0x005e79c8: nop 
    if (a2 == 0) goto label_0x5e79dc;                           // 0x005e79cc: beqz $a2, 0x5e79dc
    a0 = s0;                                                    // 0x005e79d0: move $a0, $s0
    goto label_0x5e7b04;                                        // 0x005e79d4: b 0x5e7b04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e79d8: ld $ra, 0x10($sp)
label_0x5e79dc:
    func_005e90d0();  // 5e90d0                                 // 0x005e79dc: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e79e0: move $a2, $zero
    goto label_0x5e7b00;                                        // 0x005e79e4: b 0x5e7b00
    /* nop */                                                   // 0x005e79e8: nop 
label_0x5e79ec:
    goto label_0x5e7b00;                                        // 0x005e79ec: b 0x5e7b00
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x005e79f0: sb $a0, 0xa($s0)
label_0x5e79f4:
    func_00550c80();  // 550c80                                 // 0x005e79f4: jal 0x550c80
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e79f8: lbu $a0, 0xad0($s0)
    v1 = 4;                                                     // 0x005e79fc: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5e7a48;                          // 0x005e7a00: beq $v0, $v1, 0x5e7a48
    v1 = 7;                                                     // 0x005e7a04: addiu $v1, $zero, 7
    v1 = 5;                                                     // 0x005e7a08: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5e7a40;                          // 0x005e7a0c: beq $v0, $v1, 0x5e7a40
    /* nop */                                                   // 0x005e7a10: nop 
    v1 = 6;                                                     // 0x005e7a14: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5e7a38;                          // 0x005e7a18: beq $v0, $v1, 0x5e7a38
    v1 = 3;                                                     // 0x005e7a1c: addiu $v1, $zero, 3
    v1 = 1;                                                     // 0x005e7a20: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5e7a34;                          // 0x005e7a24: beq $v0, $v1, 0x5e7a34
    /* nop */                                                   // 0x005e7a28: nop 
    goto label_0x5e7a50;                                        // 0x005e7a2c: b 0x5e7a50
    v1 = 0xb;                                                   // 0x005e7a30: addiu $v1, $zero, 0xb
label_0x5e7a34:
    v1 = 3;                                                     // 0x005e7a34: addiu $v1, $zero, 3
label_0x5e7a38:
    goto label_0x5e7b00;                                        // 0x005e7a38: b 0x5e7b00
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7a3c: sb $v1, 0xa($s0)
label_0x5e7a40:
    goto label_0x5e7b00;                                        // 0x005e7a40: b 0x5e7b00
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7a44: sb $v1, 0xa($s0)
label_0x5e7a48:
    goto label_0x5e7b00;                                        // 0x005e7a48: b 0x5e7b00
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7a4c: sb $v1, 0xa($s0)
label_0x5e7a50:
    goto label_0x5e7b00;                                        // 0x005e7a50: b 0x5e7b00
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7a54: sb $v1, 0xa($s0)
label_0x5e7a58:
    func_00550c80();  // 550c80                                 // 0x005e7a58: jal 0x550c80
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e7a5c: lbu $a0, 0xad0($s0)
    v1 = 4;                                                     // 0x005e7a60: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5e7ab0;                          // 0x005e7a64: beq $v0, $v1, 0x5e7ab0
    v1 = 0xb;                                                   // 0x005e7a68: addiu $v1, $zero, 0xb
    v1 = 5;                                                     // 0x005e7a6c: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5e7aa4;                          // 0x005e7a70: beq $v0, $v1, 0x5e7aa4
    v1 = 9;                                                     // 0x005e7a74: addiu $v1, $zero, 9
    v1 = 6;                                                     // 0x005e7a78: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5e7a9c;                          // 0x005e7a7c: beq $v0, $v1, 0x5e7a9c
    v1 = 3;                                                     // 0x005e7a80: addiu $v1, $zero, 3
    v1 = 1;                                                     // 0x005e7a84: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5e7a98;                          // 0x005e7a88: beq $v0, $v1, 0x5e7a98
    /* nop */                                                   // 0x005e7a8c: nop 
    goto label_0x5e7aac;                                        // 0x005e7a90: b 0x5e7aac
    /* nop */                                                   // 0x005e7a94: nop 
label_0x5e7a98:
    v1 = 3;                                                     // 0x005e7a98: addiu $v1, $zero, 3
label_0x5e7a9c:
    goto label_0x5e7b00;                                        // 0x005e7a9c: b 0x5e7b00
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7aa0: sb $v1, 0xa($s0)
label_0x5e7aa4:
    goto label_0x5e7b00;                                        // 0x005e7aa4: b 0x5e7b00
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7aa8: sb $v1, 0xa($s0)
label_0x5e7aac:
    v1 = 0xb;                                                   // 0x005e7aac: addiu $v1, $zero, 0xb
label_0x5e7ab0:
    goto label_0x5e7b00;                                        // 0x005e7ab0: b 0x5e7b00
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7ab4: sb $v1, 0xa($s0)
label_0x5e7ab8:
    func_00550c80();  // 550c80                                 // 0x005e7ab8: jal 0x550c80
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e7abc: lbu $a0, 0xad0($s0)
    v1 = 1;                                                     // 0x005e7ac0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5e7adc;                          // 0x005e7ac4: beq $v0, $v1, 0x5e7adc
    v1 = 3;                                                     // 0x005e7ac8: addiu $v1, $zero, 3
    v1 = 6;                                                     // 0x005e7acc: addiu $v1, $zero, 6
    if (v0 != v1) goto label_0x5e7ae4;                          // 0x005e7ad0: bne $v0, $v1, 0x5e7ae4
    /* nop */                                                   // 0x005e7ad4: nop 
    v1 = 3;                                                     // 0x005e7ad8: addiu $v1, $zero, 3
label_0x5e7adc:
    goto label_0x5e7b00;                                        // 0x005e7adc: b 0x5e7b00
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7ae0: sb $v1, 0xa($s0)
label_0x5e7ae4:
    v0 = 0x40a0 << 16;                                          // 0x005e7ae4: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x005e7ae8: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7aec: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005e7af0: move $a0, $s0
    a1 = s0 + 0xabc;                                            // 0x005e7af4: addiu $a1, $s0, 0xabc
    func_00615db0();  // 615db0                                 // 0x005e7af8: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e7afc: addiu $a2, $a2, -0x32b0
label_0x5e7b00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7b00: ld $ra, 0x10($sp)
label_0x5e7b04:
    s0 = *(vec128_t*)(sp);                                      // 0x005e7b04: lq $s0, 0($sp)
    return;                                                     // 0x005e7b08: jr $ra
    sp = sp + 0x50;                                             // 0x005e7b0c: addiu $sp, $sp, 0x50
}