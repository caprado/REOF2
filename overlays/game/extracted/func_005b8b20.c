void func_005b8b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b8b20: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005b8b24: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b8b28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b8b2c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b8b30: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b8c04;                          // 0x005b8b34: beq $a1, $v1, 0x5b8c04
    s0 = a0;                                                    // 0x005b8b38: move $s0, $a0
    v1 = 2;                                                     // 0x005b8b3c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5b8bc0;                          // 0x005b8b40: beq $a1, $v1, 0x5b8bc0
    v1 = 1;                                                     // 0x005b8b44: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b8b7c;                          // 0x005b8b48: beq $a1, $v1, 0x5b8b7c
    /* nop */                                                   // 0x005b8b4c: nop 
    if (a1 == 0) goto label_0x5b8b60;                           // 0x005b8b50: beqz $a1, 0x5b8b60
    /* nop */                                                   // 0x005b8b54: nop 
    goto label_0x5b8c74;                                        // 0x005b8b58: b 0x5b8c74
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8b5c: ld $ra, 0x10($sp)
label_0x5b8b60:
    v0 = a1 + 1;                                                // 0x005b8b60: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8b64: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x005b8b68: addiu $a1, $zero, 0x11
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8b6c: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8b70: sb $v0, 0xa($s0)
    goto label_0x5b8c70;                                        // 0x005b8b74: b 0x5b8c70
    /* nop */                                                   // 0x005b8b78: nop 
label_0x5b8b7c:
    v0 = 0x3f80 << 16;                                          // 0x005b8b7c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8b80: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8b84: jal 0x55eb00
    /* nop */                                                   // 0x005b8b88: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b8b8c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b8b90: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b8c70;                           // 0x005b8b94: blez $v1, 0x5b8c70
    /* nop */                                                   // 0x005b8b98: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b8b9c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8ba0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b8ba4: move $a0, $s0
    a1 = 0x14;                                                  // 0x005b8ba8: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x005b8bac: addiu $v0, $v0, 1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8bb0: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8bb4: sb $v0, 0xa($s0)
    goto label_0x5b8c70;                                        // 0x005b8bb8: b 0x5b8c70
    /* nop */                                                   // 0x005b8bbc: nop 
label_0x5b8bc0:
    v0 = 0x3f80 << 16;                                          // 0x005b8bc0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8bc4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8bc8: jal 0x55eb00
    /* nop */                                                   // 0x005b8bcc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b8bd0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b8bd4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b8c70;                           // 0x005b8bd8: blez $v1, 0x5b8c70
    /* nop */                                                   // 0x005b8bdc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b8be0: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8be4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b8be8: move $a0, $s0
    a1 = 0x17;                                                  // 0x005b8bec: addiu $a1, $zero, 0x17
    v0 = v0 + 1;                                                // 0x005b8bf0: addiu $v0, $v0, 1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8bf4: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8bf8: sb $v0, 0xa($s0)
    goto label_0x5b8c70;                                        // 0x005b8bfc: b 0x5b8c70
    /* nop */                                                   // 0x005b8c00: nop 
label_0x5b8c04:
    v0 = 0x3f80 << 16;                                          // 0x005b8c04: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8c08: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8c0c: jal 0x55eb00
    /* nop */                                                   // 0x005b8c10: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b8c14: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b8c18: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b8c70;                           // 0x005b8c1c: blez $v1, 0x5b8c70
    /* nop */                                                   // 0x005b8c20: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005b8c24: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005b8c28: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x005b8c2c: addiu $v0, $v0, 0x674
    a2 = 1;                                                     // 0x005b8c30: addiu $a2, $zero, 1
    v1 = a0 << 1;                                               // 0x005b8c34: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b8c38: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005b8c3c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005b8c40: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005b8c44: lbu $v0, 0($v0)
    if (v0 != a2) goto label_0x5b8c64;                          // 0x005b8c48: bne $v0, $a2, 0x5b8c64
    a0 = s0;                                                    // 0x005b8c4c: move $a0, $s0
    a0 = s0;                                                    // 0x005b8c50: move $a0, $s0
    func_005b9af0();  // 5b9af0                                 // 0x005b8c54: jal 0x5b9af0
    a1 = 4;                                                     // 0x005b8c58: addiu $a1, $zero, 4
    goto label_0x5b8c70;                                        // 0x005b8c5c: b 0x5b8c70
    /* nop */                                                   // 0x005b8c60: nop 
label_0x5b8c64:
    a1 = 4;                                                     // 0x005b8c64: addiu $a1, $zero, 4
    func_005b9af0();  // 5b9af0                                 // 0x005b8c68: jal 0x5b9af0
    a2 = 0;                                                     // 0x005b8c6c: move $a2, $zero
label_0x5b8c70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8c70: ld $ra, 0x10($sp)
label_0x5b8c74:
    s0 = *(vec128_t*)(sp);                                      // 0x005b8c74: lq $s0, 0($sp)
    return;                                                     // 0x005b8c78: jr $ra
    sp = sp + 0x20;                                             // 0x005b8c7c: addiu $sp, $sp, 0x20
}