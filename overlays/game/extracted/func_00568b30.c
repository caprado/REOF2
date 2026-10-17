void func_00568b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00568b30: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00568b34: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00568b38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00568b3c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00568b40: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x568bd8;                          // 0x00568b44: beq $v1, $v0, 0x568bd8
    s0 = a0;                                                    // 0x00568b48: move $s0, $a0
    v0 = 3;                                                     // 0x00568b4c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x568bc8;                          // 0x00568b50: beq $v1, $v0, 0x568bc8
    /* nop */                                                   // 0x00568b54: nop 
    if (v1 == 0) goto label_0x568b68;                           // 0x00568b58: beqz $v1, 0x568b68
    /* nop */                                                   // 0x00568b5c: nop 
    goto label_0x568c24;                                        // 0x00568b60: b 0x568c24
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568b64: ld $ra, 0x10($sp)
label_0x568b68:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568b68: lw $a1, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x00568b6c: lui $v0, 0xff7f
    a0 = 0xff7fffff;  // v0 | 0xffff                            // 0x00568b70: ori $a0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x00568b74: lui $v1, 0x73
    v1 = 0x00729008;  // v1 + -0x6ff8                           // 0x00568b78: addiu $v1, $v1, -0x6ff8
    v0 = 1;                                                     // 0x00568b7c: addiu $v0, $zero, 1
    a0 = a1 & a0;                                               // 0x00568b80: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00568b84: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00568b88: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x00568b8c: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x00568b90: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00568b94: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00568b98: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x568bb4;                          // 0x00568b9c: bne $v1, $v0, 0x568bb4
    /* nop */                                                   // 0x00568ba0: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568ba4: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x00568ba8: ori $v0, $v0, 0x200
    goto label_0x568c20;                                        // 0x00568bac: b 0x568c20
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568bb0: sw $v0, 0xbbc($s0)
label_0x568bb4:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568bb4: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x00568bb8: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x00568bbc: and $v0, $v1, $v0
    goto label_0x568c20;                                        // 0x00568bc0: b 0x568c20
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568bc4: sw $v0, 0xbbc($s0)
label_0x568bc8:
    func_00636960();  // 636960                                 // 0x00568bc8: jal 0x636960
    /* nop */                                                   // 0x00568bcc: nop 
    goto label_0x568c20;                                        // 0x00568bd0: b 0x568c20
    /* nop */                                                   // 0x00568bd4: nop 
label_0x568bd8:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568bd8: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x00568bdc: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x568c20;                           // 0x00568be0: bnez $v0, 0x568c20
    /* nop */                                                   // 0x00568be4: nop 
    func_00636960();  // 636960                                 // 0x00568be8: jal 0x636960
    /* nop */                                                   // 0x00568bec: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00568bf0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00568bf4: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x568c20;                            // 0x00568bf8: bgtz $v0, 0x568c20
    /* nop */                                                   // 0x00568bfc: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00568c00: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00568c04: slti $at, $v0, 2
    if (at != 0) goto label_0x568c20;                           // 0x00568c08: bnez $at, 0x568c20
    v0 = 5;                                                     // 0x00568c0c: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x00568c10: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568c14: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00568c18: jal 0x65d140
    a1 = 1;                                                     // 0x00568c1c: addiu $a1, $zero, 1
label_0x568c20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568c20: ld $ra, 0x10($sp)
label_0x568c24:
    v0 = 0;                                                     // 0x00568c24: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x00568c28: lq $s0, 0($sp)
    return;                                                     // 0x00568c2c: jr $ra
    sp = sp + 0x20;                                             // 0x00568c30: addiu $sp, $sp, 0x20
}