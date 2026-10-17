void func_00584a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00584a40: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x00584a44: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00584a48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00584a4c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00584a50: sb $v1, 0x32($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x00584a54: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x00584a58: sltiu $at, $a2, 6
    if (at == 0) goto label_0x584c1c;                           // 0x00584a5c: beqz $at, 0x584c1c
    s0 = a0;                                                    // 0x00584a60: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x00584a64: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x00584a68: sll $v1, $a2, 2
    a1 = 0x00751680;  // a1 + 0x1680                            // 0x00584a6c: addiu $a1, $a1, 0x1680
    v1 = v1 + a1;                                               // 0x00584a70: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00584a74: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00584a78: jr $v1
    /* nop */                                                   // 0x00584a7c: nop 
label_0x584a80:
    v0 = a2 + 1;                                                // 0x00584a80: addiu $v0, $a2, 1
    a1 = 8;                                                     // 0x00584a84: addiu $a1, $zero, 8
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584a88: mtc1 $zero, $f12
    func_005855f0();  // 5855f0                                 // 0x00584a8c: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584a90: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00584a94: jal 0x55efb0
    a0 = s0;                                                    // 0x00584a98: move $a0, $s0
    v1 = 2;                                                     // 0x00584a9c: addiu $v1, $zero, 2
    goto label_0x584c1c;                                        // 0x00584aa0: b 0x584c1c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00584aa4: sh $v1, 0xe($s0)
label_0x584aa8:
    v0 = 0x3f80 << 16;                                          // 0x00584aa8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584aac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584ab0: jal 0x55eb00
    /* nop */                                                   // 0x00584ab4: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00584ab8: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00584abc: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00584ac0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x584c1c;                          // 0x00584ac4: bne $a0, $v1, 0x584c1c
    /* nop */                                                   // 0x00584ac8: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00584acc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00584ad0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00584ad4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00584ad8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00584adc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x584c1c;                            // 0x00584ae0: bgtz $v1, 0x584c1c
    /* nop */                                                   // 0x00584ae4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00584ae8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00584aec: addiu $v1, $v1, 1
    goto label_0x584c1c;                                        // 0x00584af0: b 0x584c1c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00584af4: sb $v1, 0xa($s0)
label_0x584af8:
    v0 = a2 + 1;                                                // 0x00584af8: addiu $v0, $a2, 1
    a1 = 9;                                                     // 0x00584afc: addiu $a1, $zero, 9
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584b00: mtc1 $zero, $f12
    func_005855f0();  // 5855f0                                 // 0x00584b04: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584b08: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00584b0c: jal 0x55efb0
    a0 = s0;                                                    // 0x00584b10: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00584b14: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00584b18: move $a0, $s0
    a1 = 0x58;                                                  // 0x00584b1c: addiu $a1, $zero, 0x58
    a2 = 1;                                                     // 0x00584b20: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x00584b24: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00584b28: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00584b2c: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00584b30: move $a0, $s0
    a1 = 0x84;                                                  // 0x00584b34: addiu $a1, $zero, 0x84
    func_005abda0();  // 5abda0                                 // 0x00584b38: jal 0x5abda0
    a2 = 1;                                                     // 0x00584b3c: addiu $a2, $zero, 1
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00584b40: sh $zero, 0xc($s0)
    v1 = 2;                                                     // 0x00584b44: addiu $v1, $zero, 2
    goto label_0x584c1c;                                        // 0x00584b48: b 0x584c1c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00584b4c: sh $v1, 0xe($s0)
label_0x584b50:
    v0 = 0x3f80 << 16;                                          // 0x00584b50: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584b54: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584b58: jal 0x55eb00
    /* nop */                                                   // 0x00584b5c: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00584b60: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00584b64: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00584b68: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x584c1c;                          // 0x00584b6c: bne $a0, $v1, 0x584c1c
    /* nop */                                                   // 0x00584b70: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00584b74: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00584b78: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00584b7c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00584b80: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00584b84: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x584c1c;                            // 0x00584b88: bgtz $v1, 0x584c1c
    /* nop */                                                   // 0x00584b8c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00584b90: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00584b94: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00584b98: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x00584b9c: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x00584ba0: ori $v1, $v1, 1
    goto label_0x584c1c;                                        // 0x00584ba4: b 0x584c1c
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x00584ba8: sb $v1, 0x115($s0)
label_0x584bac:
    v0 = a2 + 1;                                                // 0x00584bac: addiu $v0, $a2, 1
    a1 = 0xa;                                                   // 0x00584bb0: addiu $a1, $zero, 0xa
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584bb4: mtc1 $zero, $f12
    func_005855f0();  // 5855f0                                 // 0x00584bb8: jal 0x5855f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584bbc: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00584bc0: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00584bc4: move $a0, $s0
    a1 = 0x59;                                                  // 0x00584bc8: addiu $a1, $zero, 0x59
    a2 = 1;                                                     // 0x00584bcc: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x00584bd0: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00584bd4: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00584bd8: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00584bdc: move $a0, $s0
    a1 = 0x85;                                                  // 0x00584be0: addiu $a1, $zero, 0x85
    func_005abda0();  // 5abda0                                 // 0x00584be4: jal 0x5abda0
    a2 = 1;                                                     // 0x00584be8: addiu $a2, $zero, 1
    goto label_0x584c20;                                        // 0x00584bec: b 0x584c20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584bf0: ld $ra, 0x10($sp)
label_0x584bf4:
    v0 = 0x3f80 << 16;                                          // 0x00584bf4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584bf8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584bfc: jal 0x55eb00
    /* nop */                                                   // 0x00584c00: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00584c04: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00584c08: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x584c1c;                           // 0x00584c0c: blez $v1, 0x584c1c
    a0 = s0;                                                    // 0x00584c10: move $a0, $s0
    func_005850c0();  // 5850c0                                 // 0x00584c14: jal 0x5850c0
    /* nop */                                                   // 0x00584c18: nop 
label_0x584c1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584c1c: ld $ra, 0x10($sp)
label_0x584c20:
    s0 = *(vec128_t*)(sp);                                      // 0x00584c20: lq $s0, 0($sp)
    return;                                                     // 0x00584c24: jr $ra
    sp = sp + 0x20;                                             // 0x00584c28: addiu $sp, $sp, 0x20
}