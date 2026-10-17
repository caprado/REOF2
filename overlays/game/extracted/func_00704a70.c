void func_00704a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00704a70: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x00704a74: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00704a78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00704a7c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x00704a80: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x704be4;                          // 0x00704a84: beq $a2, $v1, 0x704be4
    s0 = a0;                                                    // 0x00704a88: move $s0, $a0
    v1 = 3;                                                     // 0x00704a8c: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x704ba0;                          // 0x00704a90: beq $a2, $v1, 0x704ba0
    v1 = 2;                                                     // 0x00704a94: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x704b3c;                          // 0x00704a98: beq $a2, $v1, 0x704b3c
    a1 = 1;                                                     // 0x00704a9c: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x704b0c;                          // 0x00704aa0: beq $a2, $a1, 0x704b0c
    /* nop */                                                   // 0x00704aa4: nop 
    if (a2 == 0) goto label_0x704ae8;                           // 0x00704aa8: beqz $a2, 0x704ae8
    v1 = 0xff;                                                  // 0x00704aac: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x704ac0;                          // 0x00704ab0: beq $a2, $v1, 0x704ac0
    /* nop */                                                   // 0x00704ab4: nop 
    goto label_0x704c0c;                                        // 0x00704ab8: b 0x704c0c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704abc: ld $ra, 0x10($sp)
label_0x704ac0:
    v0 = 0x4120 << 16;                                          // 0x00704ac0: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00704ac4: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00704ac8: mtc1 $zero, $f12
    a1 = 8;                                                     // 0x00704acc: addiu $a1, $zero, 8
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00704ad0: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00704ad4: jal 0x708360
    a2 = 0;                                                     // 0x00704ad8: move $a2, $zero
    v1 = 0x3c;                                                  // 0x00704adc: addiu $v1, $zero, 0x3c
    goto label_0x704c08;                                        // 0x00704ae0: b 0x704c08
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00704ae4: sb $v1, 0xc54($s0)
label_0x704ae8:
    v0 = 0x4120 << 16;                                          // 0x00704ae8: lui $v0, 0x4120
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00704aec: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00704af0: mtc1 $zero, $f12
    a1 = 8;                                                     // 0x00704af4: addiu $a1, $zero, 8
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00704af8: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00704afc: jal 0x708360
    a2 = 0;                                                     // 0x00704b00: move $a2, $zero
    goto label_0x704c08;                                        // 0x00704b04: b 0x704c08
    /* nop */                                                   // 0x00704b08: nop 
label_0x704b0c:
    v0 = 0x3f80 << 16;                                          // 0x00704b0c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00704b10: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00704b14: jal 0x55eb00
    /* nop */                                                   // 0x00704b18: nop 
    if (v0 == 0) goto label_0x704c08;                           // 0x00704b1c: beqz $v0, 0x704c08
    /* nop */                                                   // 0x00704b20: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00704b24: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x00704b28: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x00704b2c: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00704b30: sb $a0, 0xa($s0)
    goto label_0x704c08;                                        // 0x00704b34: b 0x704c08
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00704b38: sh $v1, 0xc($s0)
label_0x704b3c:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00704b3c: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00704b40: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00704b44: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00704b48: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00704b4c: dsra32 $v1, $v1, 0x10
    at = (v1 < 4) ? 1 : 0;                                      // 0x00704b50: slti $at, $v1, 4
    if (at == 0) goto label_0x704c08;                           // 0x00704b54: beqz $at, 0x704c08
    /* nop */                                                   // 0x00704b58: nop 
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x00704b5c: lbu $a3, 0xa($s0)
    v0 = 0x4080 << 16;                                          // 0x00704b60: lui $v0, 0x4080
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00704b64: mtc1 $v0, $f12
    v1 = -0x8000;                                               // 0x00704b68: addiu $v1, $zero, -0x8000
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00704b6c: mtc1 $zero, $f13
    a1 = 9;                                                     // 0x00704b70: addiu $a1, $zero, 9
    a2 = 0;                                                     // 0x00704b74: move $a2, $zero
    v0 = a3 + 1;                                                // 0x00704b78: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00704b7c: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00704b80: lh $v0, 0x92($s0)
    v0 = v0 ^ v1;                                               // 0x00704b84: xor $v0, $v0, $v1
    func_00708360();  // 708360                                 // 0x00704b88: jal 0x708360
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00704b8c: sh $v0, 0x92($s0)
    func_0055ef80();  // 55ef80                                 // 0x00704b90: jal 0x55ef80
    a0 = s0;                                                    // 0x00704b94: move $a0, $s0
    goto label_0x704c08;                                        // 0x00704b98: b 0x704c08
    /* nop */                                                   // 0x00704b9c: nop 
label_0x704ba0:
    v0 = 0x3f80 << 16;                                          // 0x00704ba0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00704ba4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00704ba8: jal 0x55eb00
    /* nop */                                                   // 0x00704bac: nop 
    if (v0 == 0) goto label_0x704c08;                           // 0x00704bb0: beqz $v0, 0x704c08
    /* nop */                                                   // 0x00704bb4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00704bb8: lbu $v1, 0xa($s0)
    a0 = 0x3c;                                                  // 0x00704bbc: addiu $a0, $zero, 0x3c
    v1 = v1 + 1;                                                // 0x00704bc0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00704bc4: sb $v1, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00704bc8: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00704bcc: div $zero, $a0, $v1
    /* nop */                                                   // 0x00704bd0: nop 
    /* nop */                                                   // 0x00704bd4: nop 
    v1 = lo;                                                    // 0x00704bd8: mflo $v1
    goto label_0x704c08;                                        // 0x00704bdc: b 0x704c08
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00704be0: sh $v1, 0xc($s0)
label_0x704be4:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00704be4: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00704be8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00704bec: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00704bf0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00704bf4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x704c08;                            // 0x00704bf8: bgtz $v1, 0x704c08
    /* nop */                                                   // 0x00704bfc: nop 
    func_00708430();  // 708430                                 // 0x00704c00: jal 0x708430
    /* nop */                                                   // 0x00704c04: nop 
label_0x704c08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00704c08: ld $ra, 0x10($sp)
label_0x704c0c:
    s0 = *(vec128_t*)(sp);                                      // 0x00704c0c: lq $s0, 0($sp)
    return;                                                     // 0x00704c10: jr $ra
    sp = sp + 0x20;                                             // 0x00704c14: addiu $sp, $sp, 0x20
}