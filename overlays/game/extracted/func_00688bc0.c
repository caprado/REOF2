void func_00688bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00688bc0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00688bc4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00688bc8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00688bcc: sq $s1, 0x10($sp)
    func_00688840();  // 688840                                 // 0x00688bd0: jal 0x688840
    *(vec128_t*)(sp) = s0;                                      // 0x00688bd4: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x00688bd8: lui $at, 0x31
    s2 = g_003137fc;  // Global at 0x003137fc                   // 0x00688bdc: lw $s2, 0x37fc($at)
    at = 0x31 << 16;                                            // 0x00688be0: lui $at, 0x31
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x00688be4: lb $v0, 0x37b7($at)
    if (v0 != 0) goto label_0x688c34;                           // 0x00688be8: bnez $v0, 0x688c34
    /* nop */                                                   // 0x00688bec: nop 
    at = 0x31 << 16;                                            // 0x00688bf0: lui $at, 0x31
    a1 = 0x75 << 16;                                            // 0x00688bf4: lui $a1, 0x75
    a3 = g_003137ba;  // Global at 0x003137ba                   // 0x00688bf8: lhu $a3, 0x37ba($at)
    a2 = 0x75 << 16;                                            // 0x00688bfc: lui $a2, 0x75
    a0 = sp + 0x40;                                             // 0x00688c00: addiu $a0, $sp, 0x40
    a1 = 0x00753b38;  // a1 + 0x3b38                            // 0x00688c04: addiu $a1, $a1, 0x3b38
    func_0010a4d8();  // 10a4d8                                 // 0x00688c08: jal 0x10a4d8
    a2 = 0x00753b50;  // a2 + 0x3b50                            // 0x00688c0c: addiu $a2, $a2, 0x3b50
    a0 = sp + 0x40;                                             // 0x00688c10: addiu $a0, $sp, 0x40
    a1 = s2;                                                    // 0x00688c14: move $a1, $s2
    a2 = 1;                                                     // 0x00688c18: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x00688c1c: jal 0x1d3390
    a3 = 0;                                                     // 0x00688c20: move $a3, $zero
    if (v0 > 0) goto label_0x688c60;                            // 0x00688c24: bgtz $v0, 0x688c60
    /* nop */                                                   // 0x00688c28: nop 
    goto label_0x688d5c;                                        // 0x00688c2c: b 0x688d5c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00688c30: ld $ra, 0x30($sp)
label_0x688c34:
    at = 0x31 << 16;                                            // 0x00688c34: lui $at, 0x31
    a1 = 0x75 << 16;                                            // 0x00688c38: lui $a1, 0x75
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x00688c3c: lhu $a2, 0x37ba($at)
    a0 = sp + 0x40;                                             // 0x00688c40: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x00688c44: jal 0x10a4d8
    a1 = 0x00753b68;  // a1 + 0x3b68                            // 0x00688c48: addiu $a1, $a1, 0x3b68
    a0 = sp + 0x40;                                             // 0x00688c4c: addiu $a0, $sp, 0x40
    func_001a9b30();  // 1a9b30                                 // 0x00688c50: jal 0x1a9b30
    a1 = s2;                                                    // 0x00688c54: move $a1, $s2
    if (v0 == 0) goto label_0x688d58;                           // 0x00688c58: beqz $v0, 0x688d58
    /* nop */                                                   // 0x00688c5c: nop 
label_0x688c60:
    a0 = *(int32_t*)(s2);                                       // 0x00688c60: lw $a0, 0($s2)
    v1 = 3;                                                     // 0x00688c64: addiu $v1, $zero, 3
    s1 = *(int32_t*)((s2) + 4);                                 // 0x00688c68: lw $s1, 4($s2)
    if (a0 != v1) goto label_0x688d58;                          // 0x00688c6c: bne $a0, $v1, 0x688d58
    s0 = s2 + 8;                                                // 0x00688c70: addiu $s0, $s2, 8
    if (s1 != 0) goto label_0x688c88;                           // 0x00688c74: bnez $s1, 0x688c88
    s2 = 0;                                                     // 0x00688c78: move $s2, $zero
    goto label_0x688d58;                                        // 0x00688c7c: b 0x688d58
    /* nop */                                                   // 0x00688c80: nop 
    s2 = 0;                                                     // 0x00688c84: move $s2, $zero
label_0x688c88:
    goto label_0x688d50;                                        // 0x00688c88: b 0x688d50
    v1 = (s2 < s1) ? 1 : 0;                                     // 0x00688c8c: slt $v1, $s2, $s1
label_0x688c90:
    a1 = *(uint8_t*)((s0) + 1);                                 // 0x00688c90: lbu $a1, 1($s0)
    func_00688890();  // 688890                                 // 0x00688c94: jal 0x688890
    a0 = *(uint8_t*)(s0);                                       // 0x00688c98: lbu $a0, 0($s0)
    if (v0 == 0) goto label_0x688d58;                           // 0x00688c9c: beqz $v0, 0x688d58
    /* nop */                                                   // 0x00688ca0: nop 
    a0 = *(uint8_t*)((s0) + 0xd);                               // 0x00688ca4: lbu $a0, 0xd($s0)
    v1 = 0xff;                                                  // 0x00688ca8: addiu $v1, $zero, 0xff
    *(uint8_t*)((v0) + 4) = a0;                                 // 0x00688cac: sb $a0, 4($v0)
    a0 = *(uint8_t*)((s0) + 0xe);                               // 0x00688cb0: lbu $a0, 0xe($s0)
    *(uint8_t*)((v0) + 5) = a0;                                 // 0x00688cb4: sb $a0, 5($v0)
    a0 = *(uint8_t*)((s0) + 0xf);                               // 0x00688cb8: lbu $a0, 0xf($s0)
    *(uint8_t*)((v0) + 6) = a0;                                 // 0x00688cbc: sb $a0, 6($v0)
    a0 = *(int8_t*)((s0) + 3);                                  // 0x00688cc0: lb $a0, 3($s0)
    *(uint8_t*)((v0) + 0x16) = a0;                              // 0x00688cc4: sb $a0, 0x16($v0)
    *(uint8_t*)((v0) + 0x29) = a0;                              // 0x00688cc8: sb $a0, 0x29($v0)
    a0 = *(int8_t*)((s0) + 4);                                  // 0x00688ccc: lb $a0, 4($s0)
    *(uint8_t*)((v0) + 0x17) = a0;                              // 0x00688cd0: sb $a0, 0x17($v0)
    *(uint8_t*)((v0) + 0x2a) = a0;                              // 0x00688cd4: sb $a0, 0x2a($v0)
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x00688cd8: lbu $a0, 5($s0)
    a0 = a0 & 3;                                                // 0x00688cdc: andi $a0, $a0, 3
    *(uint16_t*)((v0) + 0x14) = a0;                             // 0x00688ce0: sh $a0, 0x14($v0)
    a0 = *(uint8_t*)((s0) + 6);                                 // 0x00688ce4: lbu $a0, 6($s0)
    a0 = a0 & 0xf;                                              // 0x00688ce8: andi $a0, $a0, 0xf
    *(uint8_t*)((v0) + 0x18) = a0;                              // 0x00688cec: sb $a0, 0x18($v0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00688cf0: lw $a0, 0x10($s0)
    a0 = a0 | 1;                                                // 0x00688cf4: ori $a0, $a0, 1
    *(uint32_t*)((v0) + 0x20) = a0;                             // 0x00688cf8: sw $a0, 0x20($v0)
    a0 = *(int8_t*)((s0) + 0xa);                                // 0x00688cfc: lb $a0, 0xa($s0)
    *(uint8_t*)((v0) + 0x24) = a0;                              // 0x00688d00: sb $a0, 0x24($v0)
    a0 = *(int8_t*)((s0) + 0xb);                                // 0x00688d04: lb $a0, 0xb($s0)
    *(uint8_t*)((v0) + 0x25) = a0;                              // 0x00688d08: sb $a0, 0x25($v0)
    a0 = *(uint8_t*)((s0) + 0xc);                               // 0x00688d0c: lbu $a0, 0xc($s0)
    *(uint8_t*)((v0) + 0x26) = a0;                              // 0x00688d10: sb $a0, 0x26($v0)
    a0 = *(int8_t*)((s0) + 7);                                  // 0x00688d14: lb $a0, 7($s0)
    *(uint8_t*)((v0) + 0x1d) = a0;                              // 0x00688d18: sb $a0, 0x1d($v0)
    a0 = *(int8_t*)((s0) + 8);                                  // 0x00688d1c: lb $a0, 8($s0)
    *(uint8_t*)((v0) + 0x1e) = a0;                              // 0x00688d20: sb $a0, 0x1e($v0)
    a0 = *(int8_t*)((s0) + 9);                                  // 0x00688d24: lb $a0, 9($s0)
    *(uint8_t*)((v0) + 0x1f) = a0;                              // 0x00688d28: sb $a0, 0x1f($v0)
    a0 = *(uint8_t*)((v0) + 6);                                 // 0x00688d2c: lbu $a0, 6($v0)
    if (a0 == v1) goto label_0x688d44;                          // 0x00688d30: beq $a0, $v1, 0x688d44
    /* nop */                                                   // 0x00688d34: nop 
    v1 = *(int32_t*)((v0) + 0x20);                              // 0x00688d38: lw $v1, 0x20($v0)
    v1 = v1 | 8;                                                // 0x00688d3c: ori $v1, $v1, 8
    *(uint32_t*)((v0) + 0x20) = v1;                             // 0x00688d40: sw $v1, 0x20($v0)
label_0x688d44:
    s2 = s2 + 1;                                                // 0x00688d44: addiu $s2, $s2, 1
    s0 = s0 + 0x14;                                             // 0x00688d48: addiu $s0, $s0, 0x14
    v1 = (s2 < s1) ? 1 : 0;                                     // 0x00688d4c: slt $v1, $s2, $s1
label_0x688d50:
    if (v1 != 0) goto label_0x688c90;                           // 0x00688d50: bnez $v1, 0x688c90
    /* nop */                                                   // 0x00688d54: nop 
label_0x688d58:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00688d58: ld $ra, 0x30($sp)
label_0x688d5c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00688d5c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00688d60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00688d64: lq $s0, 0($sp)
    return;                                                     // 0x00688d68: jr $ra
    sp = sp + 0x80;                                             // 0x00688d6c: addiu $sp, $sp, 0x80
}