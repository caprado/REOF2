void func_00558a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558a30: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00558a34: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558a38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558a3c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00558a40: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00558a44: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00558a48: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00558a4c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00558a50: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x00558a54: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00558a58: sw $v1, 0xbb8($a0)
    func_0063b190();  // 63b190                                 // 0x00558a5c: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00558a60: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x558a90;                           // 0x00558a64: beqz $v0, 0x558a90
    v1 = 1;                                                     // 0x00558a68: addiu $v1, $zero, 1
    v0 = 0xcd;                                                  // 0x00558a6c: addiu $v0, $zero, 0xcd
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00558a70: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00558a74: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00558a78: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00558a7c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00558a80: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00558a84: sb $zero, 0xb($s0)
    goto label_0x558bd8;                                        // 0x00558a88: b 0x558bd8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558a8c: ld $ra, 0x10($sp)
label_0x558a90:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00558a90: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00558a94: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x558b6c;                          // 0x00558a98: beq $a0, $v1, 0x558b6c
    v1 = 2;                                                     // 0x00558a9c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x558b44;                          // 0x00558aa0: beq $a0, $v1, 0x558b44
    /* nop */                                                   // 0x00558aa4: nop 
    v1 = 1;                                                     // 0x00558aa8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x558af0;                          // 0x00558aac: beq $a0, $v1, 0x558af0
    /* nop */                                                   // 0x00558ab0: nop 
    if (a0 == 0) goto label_0x558ac4;                           // 0x00558ab4: beqz $a0, 0x558ac4
    /* nop */                                                   // 0x00558ab8: nop 
    goto label_0x558bd4;                                        // 0x00558abc: b 0x558bd4
    /* nop */                                                   // 0x00558ac0: nop 
label_0x558ac4:
    v0 = 0x27;                                                  // 0x00558ac4: addiu $v0, $zero, 0x27
    a0 = s0;                                                    // 0x00558ac8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00558acc: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00558ad0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00558ad4: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00558ad8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00558adc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558ae0: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00558ae4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00558ae8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00558aec: sw $zero, 0x4ec($s0)
label_0x558af0:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00558af0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00558af4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00558af8: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00558afc: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558b00: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00558b04: lbu $v1, 9($s0)
    v0 = 0x4120 << 16;                                          // 0x00558b08: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00558b0c: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00558b10: mtc1 $zero, $f12
    v0 = 0xd2;                                                  // 0x00558b14: addiu $v0, $zero, 0xd2
    if (v1 != v0) goto label_0x558b24;                          // 0x00558b18: bne $v1, $v0, 0x558b24
    v0 = 6;                                                     // 0x00558b1c: addiu $v0, $zero, 6
    v0 = 5;                                                     // 0x00558b20: addiu $v0, $zero, 5
label_0x558b24:
    v1 = v0 << 3;                                               // 0x00558b24: sll $v1, $v0, 3
    a0 = s0;                                                    // 0x00558b28: move $a0, $s0
    v0 = 0x71 << 16;                                            // 0x00558b2c: lui $v0, 0x71
    v0 = 0x007176a0;  // v0 + 0x76a0                            // 0x00558b30: addiu $v0, $v0, 0x76a0
    func_005a4ff0();  // 5a4ff0                                 // 0x00558b34: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00558b38: addu $a1, $v0, $v1
    goto label_0x558bd4;                                        // 0x00558b3c: b 0x558bd4
    /* nop */                                                   // 0x00558b40: nop 
label_0x558b44:
    v0 = 0x3f80 << 16;                                          // 0x00558b44: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00558b48: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00558b4c: jal 0x55eb00
    a0 = s0;                                                    // 0x00558b50: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00558b54: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00558b58: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x558bd4;                           // 0x00558b5c: blez $v1, 0x558bd4
    v1 = 0xff;                                                  // 0x00558b60: addiu $v1, $zero, 0xff
    goto label_0x558bd4;                                        // 0x00558b64: b 0x558bd4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00558b68: sb $v1, 0xa($s0)
label_0x558b6c:
    func_0055eff0();  // 55eff0                                 // 0x00558b6c: jal 0x55eff0
    a0 = s0;                                                    // 0x00558b70: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00558b74: mtc1 $zero, $f12
    a1 = 0x71 << 16;                                            // 0x00558b78: lui $a1, 0x71
    a0 = s0;                                                    // 0x00558b7c: move $a0, $s0
    a1 = 0x007176a0;  // a1 + 0x76a0                            // 0x00558b80: addiu $a1, $a1, 0x76a0
    func_005a4ff0();  // 5a4ff0                                 // 0x00558b84: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x00558b88: mov.s $f13, $f12
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00558b8c: lbu $v1, 9($s0)
    v0 = 0xd2;                                                  // 0x00558b90: addiu $v0, $zero, 0xd2
    if (v1 != v0) goto label_0x558ba0;                          // 0x00558b94: bne $v1, $v0, 0x558ba0
    v0 = 0 | 0xc000;                                            // 0x00558b98: ori $v0, $zero, 0xc000
    v0 = 0x4000;                                                // 0x00558b9c: addiu $v0, $zero, 0x4000
label_0x558ba0:
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00558ba0: lh $a1, 0x92($s0)
    a2 = (int64_t)v0 << 0x30;                                   // 0x00558ba4: dsll32 $a2, $v0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00558ba8: dsra32 $a2, $a2, 0x10
    v1 = 1;                                                     // 0x00558bac: addiu $v1, $zero, 1
    v0 = 0xcd;                                                  // 0x00558bb0: addiu $v0, $zero, 0xcd
    a0 = s0;                                                    // 0x00558bb4: move $a0, $s0
    a1 = a1 + a2;                                               // 0x00558bb8: addu $a1, $a1, $a2
    *(uint16_t*)((s0) + 0x92) = a1;                             // 0x00558bbc: sh $a1, 0x92($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00558bc0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00558bc4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00558bc8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00558bcc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00558bd0: sb $zero, 0xb($s0)
label_0x558bd4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558bd4: ld $ra, 0x10($sp)
label_0x558bd8:
    s0 = *(vec128_t*)(sp);                                      // 0x00558bd8: lq $s0, 0($sp)
    return;                                                     // 0x00558bdc: jr $ra
    sp = sp + 0x20;                                             // 0x00558be0: addiu $sp, $sp, 0x20
}