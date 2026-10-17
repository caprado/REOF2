void func_006e6c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e6c00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e6c04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e6c08: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x006e6c0c: jal 0x58eb60
    s0 = a0;                                                    // 0x006e6c10: move $s0, $a0
    if (v0 == 0) goto label_0x6e6c28;                           // 0x006e6c14: beqz $v0, 0x6e6c28
    v1 = 3;                                                     // 0x006e6c18: addiu $v1, $zero, 3
    v1 = 2;                                                     // 0x006e6c1c: addiu $v1, $zero, 2
    goto label_0x6e6c30;                                        // 0x006e6c20: b 0x6e6c30
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006e6c24: sb $v1, 4($s0)
label_0x6e6c28:
    at = 0x49 << 16;                                            // 0x006e6c28: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006e6c2c: sb $v1, 0x1359($at)
label_0x6e6c30:
    a0 = *(int8_t*)((s0) + 4);                                  // 0x006e6c30: lb $a0, 4($s0)
    v1 = 2;                                                     // 0x006e6c34: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6e6d08;                          // 0x006e6c38: beq $a0, $v1, 0x6e6d08
    v1 = 1;                                                     // 0x006e6c3c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e6c68;                          // 0x006e6c40: beq $a0, $v1, 0x6e6c68
    /* nop */                                                   // 0x006e6c44: nop 
    if (a0 == 0) goto label_0x6e6c58;                           // 0x006e6c48: beqz $a0, 0x6e6c58
    /* nop */                                                   // 0x006e6c4c: nop 
    goto label_0x6e6d14;                                        // 0x006e6c50: b 0x6e6d14
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e6c54: ld $ra, 0x10($sp)
label_0x6e6c58:
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006e6c58: sb $v1, 4($s0)
    v1 = 0xf;                                                   // 0x006e6c5c: addiu $v1, $zero, 0xf
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006e6c60: sh $v1, 0xc($s0)
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006e6c64: sh $zero, 0xe($s0)
label_0x6e6c68:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006e6c68: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006e6c6c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006e6c70: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006e6c74: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e6c78: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6e6d10;                           // 0x006e6c7c: bgez $v1, 0x6e6d10
    v1 = 0xf;                                                   // 0x006e6c80: addiu $v1, $zero, 0xf
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006e6c84: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006e6c88: lh $v1, 0xe($s0)
    at = (v1 < 5) ? 1 : 0;                                      // 0x006e6c8c: slti $at, $v1, 5
    if (at == 0) goto label_0x6e6cfc;                           // 0x006e6c90: beqz $at, 0x6e6cfc
    /* nop */                                                   // 0x006e6c94: nop 
    v0 = v1 + 1;                                                // 0x006e6c98: addiu $v0, $v1, 1
    func_00550790();  // 550790                                 // 0x006e6c9c: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e6ca0: andi $a0, $v0, 0xff
    v1 = v0 & 0xff;                                             // 0x006e6ca4: andi $v1, $v0, 0xff
    v0 = 0x47 << 16;                                            // 0x006e6ca8: lui $v0, 0x47
    v0 = 0x00475080;  // v0 + 0x5080                            // 0x006e6cac: addiu $v0, $v0, 0x5080
    v1 = v0 + v1;                                               // 0x006e6cb0: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x006e6cb4: lbu $v0, 0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e6cb8: andi $v0, $v0, 0x7f
    *(uint8_t*)(v1) = v0;                                       // 0x006e6cbc: sb $v0, 0($v1)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006e6cc0: lh $v0, 0xe($s0)
    v0 = v0 + 6;                                                // 0x006e6cc4: addiu $v0, $v0, 6
    func_00550790();  // 550790                                 // 0x006e6cc8: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e6ccc: andi $a0, $v0, 0xff
    v1 = 0x47 << 16;                                            // 0x006e6cd0: lui $v1, 0x47
    a0 = v0 & 0xff;                                             // 0x006e6cd4: andi $a0, $v0, 0xff
    v1 = 0x00475080;  // v1 + 0x5080                            // 0x006e6cd8: addiu $v1, $v1, 0x5080
    a0 = v1 + a0;                                               // 0x006e6cdc: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x006e6ce0: lbu $v1, 0($a0)
    v1 = v1 & 0x7f;                                             // 0x006e6ce4: andi $v1, $v1, 0x7f
    *(uint8_t*)(a0) = v1;                                       // 0x006e6ce8: sb $v1, 0($a0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006e6cec: lh $v1, 0xe($s0)
    v1 = v1 + 1;                                                // 0x006e6cf0: addiu $v1, $v1, 1
    goto label_0x6e6d10;                                        // 0x006e6cf4: b 0x6e6d10
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006e6cf8: sh $v1, 0xe($s0)
label_0x6e6cfc:
    v1 = 2;                                                     // 0x006e6cfc: addiu $v1, $zero, 2
    goto label_0x6e6d10;                                        // 0x006e6d00: b 0x6e6d10
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006e6d04: sb $v1, 4($s0)
label_0x6e6d08:
    func_0058e1a0();  // 58e1a0                                 // 0x006e6d08: jal 0x58e1a0
    a0 = s0;                                                    // 0x006e6d0c: move $a0, $s0
label_0x6e6d10:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e6d10: ld $ra, 0x10($sp)
label_0x6e6d14:
    s0 = *(vec128_t*)(sp);                                      // 0x006e6d14: lq $s0, 0($sp)
    return;                                                     // 0x006e6d18: jr $ra
    sp = sp + 0x20;                                             // 0x006e6d1c: addiu $sp, $sp, 0x20
}