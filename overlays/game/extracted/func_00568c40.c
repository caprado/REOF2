void func_00568c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00568c40: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00568c44: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00568c48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00568c4c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00568c50: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x568ce8;                          // 0x00568c54: beq $v1, $v0, 0x568ce8
    s0 = a0;                                                    // 0x00568c58: move $s0, $a0
    v0 = 3;                                                     // 0x00568c5c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x568cd8;                          // 0x00568c60: beq $v1, $v0, 0x568cd8
    /* nop */                                                   // 0x00568c64: nop 
    if (v1 == 0) goto label_0x568c78;                           // 0x00568c68: beqz $v1, 0x568c78
    /* nop */                                                   // 0x00568c6c: nop 
    goto label_0x568d34;                                        // 0x00568c70: b 0x568d34
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568c74: ld $ra, 0x10($sp)
label_0x568c78:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568c78: lw $a1, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x00568c7c: lui $v0, 0xff7f
    a0 = 0xff7fffff;  // v0 | 0xffff                            // 0x00568c80: ori $a0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x00568c84: lui $v1, 0x73
    v1 = 0x00729010;  // v1 + -0x6ff0                           // 0x00568c88: addiu $v1, $v1, -0x6ff0
    v0 = 1;                                                     // 0x00568c8c: addiu $v0, $zero, 1
    a0 = a1 & a0;                                               // 0x00568c90: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00568c94: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00568c98: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x00568c9c: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x00568ca0: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00568ca4: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00568ca8: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x568cc4;                          // 0x00568cac: bne $v1, $v0, 0x568cc4
    /* nop */                                                   // 0x00568cb0: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568cb4: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x00568cb8: ori $v0, $v0, 0x200
    goto label_0x568d30;                                        // 0x00568cbc: b 0x568d30
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568cc0: sw $v0, 0xbbc($s0)
label_0x568cc4:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568cc4: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x00568cc8: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x00568ccc: and $v0, $v1, $v0
    goto label_0x568d30;                                        // 0x00568cd0: b 0x568d30
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568cd4: sw $v0, 0xbbc($s0)
label_0x568cd8:
    func_00636960();  // 636960                                 // 0x00568cd8: jal 0x636960
    /* nop */                                                   // 0x00568cdc: nop 
    goto label_0x568d30;                                        // 0x00568ce0: b 0x568d30
    /* nop */                                                   // 0x00568ce4: nop 
label_0x568ce8:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568ce8: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x00568cec: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x568d30;                           // 0x00568cf0: bnez $v0, 0x568d30
    /* nop */                                                   // 0x00568cf4: nop 
    func_00636960();  // 636960                                 // 0x00568cf8: jal 0x636960
    /* nop */                                                   // 0x00568cfc: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00568d00: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00568d04: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x568d30;                            // 0x00568d08: bgtz $v0, 0x568d30
    /* nop */                                                   // 0x00568d0c: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00568d10: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00568d14: slti $at, $v0, 2
    if (at != 0) goto label_0x568d30;                           // 0x00568d18: bnez $at, 0x568d30
    v0 = 5;                                                     // 0x00568d1c: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x00568d20: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568d24: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00568d28: jal 0x65d140
    a1 = 1;                                                     // 0x00568d2c: addiu $a1, $zero, 1
label_0x568d30:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00568d30: ld $ra, 0x10($sp)
label_0x568d34:
    v0 = 0;                                                     // 0x00568d34: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x00568d38: lq $s0, 0($sp)
    return;                                                     // 0x00568d3c: jr $ra
    sp = sp + 0x20;                                             // 0x00568d40: addiu $sp, $sp, 0x20
}