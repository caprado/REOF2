void func_005a9a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a9a30: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005a9a34: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a9a38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a9a3c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a9a40: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x10);                               // 0x005a9a44: lb $a0, 0x10($a0)
    if (a0 == v1) goto label_0x5a9a98;                          // 0x005a9a48: beq $a0, $v1, 0x5a9a98
    /* nop */                                                   // 0x005a9a4c: nop 
    if (a0 == 0) goto label_0x5a9a60;                           // 0x005a9a50: beqz $a0, 0x5a9a60
    v1 = a0 + 1;                                                // 0x005a9a54: addiu $v1, $a0, 1
    goto label_0x5a9b74;                                        // 0x005a9a58: b 0x5a9b74
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9a5c: ld $ra, 0x10($sp)
label_0x5a9a60:
    v0 = 0x14;                                                  // 0x005a9a60: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a9a64: sb $v1, 0x10($s0)
    a0 = *(int8_t*)((s0) + 0x15);                               // 0x005a9a68: lb $a0, 0x15($s0)
    if (a0 != v0) goto label_0x5a9a88;                          // 0x005a9a6c: bne $a0, $v0, 0x5a9a88
    /* nop */                                                   // 0x005a9a70: nop 
    a0 = v0;                                                    // 0x005a9a74: move $a0, $v0
    func_005504f0();  // 5504f0                                 // 0x005a9a78: jal 0x5504f0
    a1 = s0 + 0x5e4;                                            // 0x005a9a7c: addiu $a1, $s0, 0x5e4
    goto label_0x5a9b70;                                        // 0x005a9a80: b 0x5a9b70
    /* nop */                                                   // 0x005a9a84: nop 
label_0x5a9a88:
    func_00550180();  // 550180                                 // 0x005a9a88: jal 0x550180
    /* nop */                                                   // 0x005a9a8c: nop 
    goto label_0x5a9b70;                                        // 0x005a9a90: b 0x5a9b70
    /* nop */                                                   // 0x005a9a94: nop 
label_0x5a9a98:
    func_00548290();  // 548290                                 // 0x005a9a98: jal 0x548290
    a0 = 0x30;                                                  // 0x005a9a9c: addiu $a0, $zero, 0x30
    if (v0 == 0) goto label_0x5a9b70;                           // 0x005a9aa0: beqz $v0, 0x5a9b70
    /* nop */                                                   // 0x005a9aa4: nop 
    v1 = *(int8_t*)((s0) + 0x974);                              // 0x005a9aa8: lb $v1, 0x974($s0)
    v0 = 4;                                                     // 0x005a9aac: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5a9b40;                          // 0x005a9ab0: beq $v1, $v0, 0x5a9b40
    v0 = 3;                                                     // 0x005a9ab4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5a9b24;                          // 0x005a9ab8: beq $v1, $v0, 0x5a9b24
    /* nop */                                                   // 0x005a9abc: nop 
    v0 = 2;                                                     // 0x005a9ac0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5a9b10;                          // 0x005a9ac4: beq $v1, $v0, 0x5a9b10
    v0 = 1;                                                     // 0x005a9ac8: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x005a9acc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5a9afc;                          // 0x005a9ad0: beq $v1, $v0, 0x5a9afc
    /* nop */                                                   // 0x005a9ad4: nop 
    if (v1 == 0) goto label_0x5a9ae8;                           // 0x005a9ad8: beqz $v1, 0x5a9ae8
    /* nop */                                                   // 0x005a9adc: nop 
    goto label_0x5a9b68;                                        // 0x005a9ae0: b 0x5a9b68
    a0 = 0x4c;                                                  // 0x005a9ae4: addiu $a0, $zero, 0x4c
label_0x5a9ae8:
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005a9ae8: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a9aec: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a9af0: sb $zero, 0x10($s0)
    goto label_0x5a9b64;                                        // 0x005a9af4: b 0x5a9b64
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a9af8: sb $zero, 0x11($s0)
label_0x5a9afc:
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005a9afc: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a9b00: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a9b04: sb $zero, 0x10($s0)
    goto label_0x5a9b64;                                        // 0x005a9b08: b 0x5a9b64
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a9b0c: sb $zero, 0x11($s0)
label_0x5a9b10:
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005a9b10: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a9b14: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a9b18: sb $zero, 0x10($s0)
    goto label_0x5a9b64;                                        // 0x005a9b1c: b 0x5a9b64
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a9b20: sb $zero, 0x11($s0)
label_0x5a9b24:
    v1 = 2;                                                     // 0x005a9b24: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x005a9b28: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x005a9b2c: sb $v1, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005a9b30: sb $v0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a9b34: sb $zero, 0x10($s0)
    goto label_0x5a9b64;                                        // 0x005a9b38: b 0x5a9b64
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a9b3c: sb $zero, 0x11($s0)
label_0x5a9b40:
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005a9b40: sb $zero, 0xe($s0)
    v0 = 1;                                                     // 0x005a9b44: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a9b48: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a9b4c: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a9b50: sb $zero, 0x11($s0)
    *(uint8_t*)((s0) + 0x448) = 0;                              // 0x005a9b54: sb $zero, 0x448($s0)
    *(uint8_t*)((s0) + 0x449) = 0;                              // 0x005a9b58: sb $zero, 0x449($s0)
    func_005a9c50();  // 5a9c50                                 // 0x005a9b5c: jal 0x5a9c50
    *(uint8_t*)((s0) + 0x974) = v0;                             // 0x005a9b60: sb $v0, 0x974($s0)
label_0x5a9b64:
    a0 = 0x4c;                                                  // 0x005a9b64: addiu $a0, $zero, 0x4c
label_0x5a9b68:
    func_00550570();  // 550570                                 // 0x005a9b68: jal 0x550570
    *(uint8_t*)((s0) + 0x440) = 0;                              // 0x005a9b6c: sb $zero, 0x440($s0)
label_0x5a9b70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9b70: ld $ra, 0x10($sp)
label_0x5a9b74:
    s0 = *(vec128_t*)(sp);                                      // 0x005a9b74: lq $s0, 0($sp)
    return;                                                     // 0x005a9b78: jr $ra
    sp = sp + 0x20;                                             // 0x005a9b7c: addiu $sp, $sp, 0x20
}