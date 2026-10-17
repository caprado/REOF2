void func_00663ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00663ad0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00663ad4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00663ad8: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x00663adc: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x00663ae0: sltiu $at, $v0, 8
    if (at == 0) goto label_0x663c44;                           // 0x00663ae4: beqz $at, 0x663c44
    s0 = a0;                                                    // 0x00663ae8: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x00663aec: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00663af0: sll $v0, $v0, 2
    v1 = 0x00753870;  // v1 + 0x3870                            // 0x00663af4: addiu $v1, $v1, 0x3870
    v0 = v0 + v1;                                               // 0x00663af8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00663afc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00663b00: jr $v0
    /* nop */                                                   // 0x00663b04: nop 
    *(uint8_t*)((s0) + 0xfef) = 0;                              // 0x00663b08: sb $zero, 0xfef($s0)
    v1 = 1;                                                     // 0x00663b0c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xfee) = 0;                              // 0x00663b10: sb $zero, 0xfee($s0)
    v0 = 0x800 << 16;                                           // 0x00663b14: lui $v0, 0x800
    *(uint8_t*)((s0) + 0xfed) = 0;                              // 0x00663b18: sb $zero, 0xfed($s0)
    *(uint8_t*)((s0) + 0xfec) = 0;                              // 0x00663b1c: sb $zero, 0xfec($s0)
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00663b20: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00663b24: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00663b28: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00663b2c: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00663b30: sb $zero, 0xfd4($s0)
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x00663b34: sb $zero, 0xfd3($s0)
    *(uint8_t*)((s0) + 0xfeb) = v1;                             // 0x00663b38: sb $v1, 0xfeb($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00663b3c: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x00663b40: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x663b78;                           // 0x00663b44: bnez $v0, 0x663b78
    /* nop */                                                   // 0x00663b48: nop 
    v0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x00663b4c: lbu $v0, 0xfd3($s0)
    if (v0 == 0) goto label_0x663b6c;                           // 0x00663b50: beqz $v0, 0x663b6c
    /* nop */                                                   // 0x00663b54: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00663b58: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00663b5c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00663b60: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00663b64: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00663b68: sb $zero, 0xfd4($s0)
label_0x663b6c:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x00663b6c: sb $zero, 0xfd3($s0)
    v0 = 1;                                                     // 0x00663b70: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00663b74: sb $v0, 1($s0)
label_0x663b78:
    *(uint8_t*)((s0) + 0xfef) = 0;                              // 0x00663b78: sb $zero, 0xfef($s0)
    v1 = 2;                                                     // 0x00663b7c: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xfee) = 0;                              // 0x00663b80: sb $zero, 0xfee($s0)
    v0 = 1;                                                     // 0x00663b84: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfed) = 0;                              // 0x00663b88: sb $zero, 0xfed($s0)
    a0 = s0;                                                    // 0x00663b8c: move $a0, $s0
    *(uint8_t*)((s0) + 0xfec) = 0;                              // 0x00663b90: sb $zero, 0xfec($s0)
    a1 = s0 + 0x10c0;                                           // 0x00663b94: addiu $a1, $s0, 0x10c0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00663b98: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00663b9c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00663ba0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00663ba4: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 0xfeb) = v1;                             // 0x00663ba8: sb $v1, 0xfeb($s0)
    func_006005d0();  // 6005d0                                 // 0x00663bac: jal 0x6005d0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00663bb0: sb $v0, 1($s0)
    goto label_0x663c48;                                        // 0x00663bb4: b 0x663c48
    v0 = *(uint8_t*)((s0) + 0x1017);                            // 0x00663bb8: lbu $v0, 0x1017($s0)
    func_00600450();  // 600450                                 // 0x00663bbc: jal 0x600450
    /* nop */                                                   // 0x00663bc0: nop 
    if (v0 != 0) goto label_0x663be8;                           // 0x00663bc4: bnez $v0, 0x663be8
    v1 = 1;                                                     // 0x00663bc8: addiu $v1, $zero, 1
    func_005ffdf0();  // 5ffdf0                                 // 0x00663bcc: jal 0x5ffdf0
    a0 = s0;                                                    // 0x00663bd0: move $a0, $s0
    a0 = s0;                                                    // 0x00663bd4: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x00663bd8: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x00663bdc: addiu $a1, $s0, 0x10c0
    goto label_0x663c44;                                        // 0x00663be0: b 0x663c44
    /* nop */                                                   // 0x00663be4: nop 
label_0x663be8:
    if (v0 != v1) goto label_0x663bfc;                          // 0x00663be8: bne $v0, $v1, 0x663bfc
    /* nop */                                                   // 0x00663bec: nop 
    v0 = 3;                                                     // 0x00663bf0: addiu $v0, $zero, 3
    goto label_0x663c10;                                        // 0x00663bf4: b 0x663c10
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00663bf8: sb $v0, 0xfeb($s0)
label_0x663bfc:
    v0 = 4;                                                     // 0x00663bfc: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00663c00: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00663c04: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x00663c08: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x00663c0c: lbu $a0, 0xfd1($s0)
label_0x663c10:
    a0 = s0;                                                    // 0x00663c10: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x00663c14: jal 0x663d10
    a1 = 0;                                                     // 0x00663c18: move $a1, $zero
    func_006004a0();  // 6004a0                                 // 0x00663c1c: jal 0x6004a0
    a0 = s0;                                                    // 0x00663c20: move $a0, $s0
    goto label_0x663c44;                                        // 0x00663c24: b 0x663c44
    /* nop */                                                   // 0x00663c28: nop 
    func_00600760();  // 600760                                 // 0x00663c2c: jal 0x600760
    /* nop */                                                   // 0x00663c30: nop 
    goto label_0x663c44;                                        // 0x00663c34: b 0x663c44
    /* nop */                                                   // 0x00663c38: nop 
    func_006005d0();  // 6005d0                                 // 0x00663c3c: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x00663c40: addiu $a1, $s0, 0x10c0
label_0x663c44:
    v0 = *(uint8_t*)((s0) + 0x1017);                            // 0x00663c44: lbu $v0, 0x1017($s0)
label_0x663c48:
    if (v0 != 0) goto label_0x663c5c;                           // 0x00663c48: bnez $v0, 0x663c5c
    a0 = s0;                                                    // 0x00663c4c: move $a0, $s0
    func_00640760();  // 640760                                 // 0x00663c50: jal 0x640760
    a0 = s0;                                                    // 0x00663c54: move $a0, $s0
    a0 = s0;                                                    // 0x00663c58: move $a0, $s0
label_0x663c5c:
    func_00594500();  // 594500                                 // 0x00663c5c: jal 0x594500
    /* nop */                                                   // 0x00663c60: nop 
    func_00601040();  // 601040                                 // 0x00663c64: jal 0x601040
    a0 = s0;                                                    // 0x00663c68: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00663c6c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00663c70: lq $s0, 0($sp)
    return;                                                     // 0x00663c74: jr $ra
    sp = sp + 0x20;                                             // 0x00663c78: addiu $sp, $sp, 0x20
}