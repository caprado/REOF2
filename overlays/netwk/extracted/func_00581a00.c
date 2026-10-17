void func_00581a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x00581a00: addiu $sp, $sp, -0x130
    a2 = 0x100;                                                 // 0x00581a04: addiu $a2, $zero, 0x100
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00581a08: sd $ra, 0x10($sp)
    a1 = sp + 0x20;                                             // 0x00581a0c: addiu $a1, $sp, 0x20
    func_00583800();  // 583800                                 // 0x00581a10: jal 0x583800
    *(vec128_t*)(sp) = s0;                                      // 0x00581a14: sq $s0, 0($sp)
    s0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581a18: lw $s0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00581a1c: lui $at, 1
    at = s0 + at;                                               // 0x00581a20: addu $at, $s0, $at
    v0 = *(uint8_t*)((at) + -0x1694);                           // 0x00581a24: lbu $v0, -0x1694($at)
    at = (v0 < 0x11) ? 1 : 0;                                   // 0x00581a28: slti $at, $v0, 0x11
    if (at == 0) goto label_0x581b2c;                           // 0x00581a2c: beqz $at, 0x581b2c
    a1 = 0x5e << 16;                                            // 0x00581a30: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x00581a34: addiu $a0, $sp, 0x20
    a1 = 0x005e2bb0;  // a1 + 0x2bb0                            // 0x00581a38: addiu $a1, $a1, 0x2bb0
    func_00583f50();  // 583f50                                 // 0x00581a3c: jal 0x583f50
    a2 = 0x20;                                                  // 0x00581a40: addiu $a2, $zero, 0x20
    at = 1 << 16;                                               // 0x00581a44: lui $at, 1
    v1 = 2;                                                     // 0x00581a48: addiu $v1, $zero, 2
    at = s0 + at;                                               // 0x00581a4c: addu $at, $s0, $at
    a0 = *(uint8_t*)((at) + -0x1694);                           // 0x00581a50: lbu $a0, -0x1694($at)
    a0 = a0 + s0;                                               // 0x00581a54: addu $a0, $a0, $s0
    at = 1 << 16;                                               // 0x00581a58: lui $at, 1
    at = a0 + at;                                               // 0x00581a5c: addu $at, $a0, $at
    *(uint8_t*)((at) + -0x1694) = v0;                           // 0x00581a60: sb $v0, -0x1694($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581a64: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00581a68: lui $at, 1
    at = a1 + at;                                               // 0x00581a6c: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x1694);                           // 0x00581a70: lbu $v0, -0x1694($at)
    v0 = v0 + a1;                                               // 0x00581a74: addu $v0, $v0, $a1
    at = 1 << 16;                                               // 0x00581a78: lui $at, 1
    at = v0 + at;                                               // 0x00581a7c: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x1694);                           // 0x00581a80: lbu $v0, -0x1694($at)
    if (v0 != v1) goto label_0x581b2c;                          // 0x00581a84: bne $v0, $v1, 0x581b2c
    at = 1 << 16;                                               // 0x00581a88: lui $at, 1
    at = a1 + at;                                               // 0x00581a8c: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00581a90: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x581b00;                           // 0x00581a94: beqz $v0, 0x581b00
    /* nop */                                                   // 0x00581a98: nop 
    at = 1 << 16;                                               // 0x00581a9c: lui $at, 1
    v0 = 0xf0;                                                  // 0x00581aa0: addiu $v0, $zero, 0xf0
    at = a1 + at;                                               // 0x00581aa4: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x276c);                          // 0x00581aa8: lhu $a0, -0x276c($at)
    v1 = a0 << 1;                                               // 0x00581aac: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00581ab0: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x00581ab4: sll $v1, $v1, 3
    v1 = v1 - a0;                                               // 0x00581ab8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00581abc: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x00581ac0: addu $v1, $a1, $v1
    a1 = *(uint8_t*)((v1) + 0x2531);                            // 0x00581ac4: lbu $a1, 0x2531($v1)
    a0 = v1 + 0x24e0;                                           // 0x00581ac8: addiu $a0, $v1, 0x24e0
    v1 = a1 & 0xf0;                                             // 0x00581acc: andi $v1, $a1, 0xf0
    v1 = v1 & 0xff;                                             // 0x00581ad0: andi $v1, $v1, 0xff
    if (v1 == v0) goto label_0x581af0;                          // 0x00581ad4: beq $v1, $v0, 0x581af0
    /* nop */                                                   // 0x00581ad8: nop 
    v1 = v1 + 0x10;                                             // 0x00581adc: addiu $v1, $v1, 0x10
    v0 = a1 & 0xf;                                              // 0x00581ae0: andi $v0, $a1, 0xf
    v1 = v1 & 0xff;                                             // 0x00581ae4: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x00581ae8: or $v0, $v0, $v1
    *(uint8_t*)((a0) + 0x51) = v0;                              // 0x00581aec: sb $v0, 0x51($a0)
label_0x581af0:
    func_005869e0();  // 5869e0                                 // 0x00581af0: jal 0x5869e0
    /* nop */                                                   // 0x00581af4: nop 
    goto label_0x581b30;                                        // 0x00581af8: b 0x581b30
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581afc: ld $ra, 0x10($sp)
label_0x581b00:
    a0 = *(uint8_t*)((a1) + 0x14);                              // 0x00581b00: lbu $a0, 0x14($a1)
    v0 = 0xf0;                                                  // 0x00581b04: addiu $v0, $zero, 0xf0
    v1 = a0 & 0xf0;                                             // 0x00581b08: andi $v1, $a0, 0xf0
    v1 = v1 & 0xff;                                             // 0x00581b0c: andi $v1, $v1, 0xff
    if (v1 == v0) goto label_0x581b2c;                          // 0x00581b10: beq $v1, $v0, 0x581b2c
    /* nop */                                                   // 0x00581b14: nop 
    v1 = v1 + 0x10;                                             // 0x00581b18: addiu $v1, $v1, 0x10
    v0 = a0 & 0xf;                                              // 0x00581b1c: andi $v0, $a0, 0xf
    v1 = v1 & 0xff;                                             // 0x00581b20: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x00581b24: or $v0, $v0, $v1
    *(uint8_t*)((a1) + 0x14) = v0;                              // 0x00581b28: sb $v0, 0x14($a1)
label_0x581b2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581b2c: ld $ra, 0x10($sp)
label_0x581b30:
    v0 = 0;                                                     // 0x00581b30: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x00581b34: lq $s0, 0($sp)
    return;                                                     // 0x00581b38: jr $ra
    sp = sp + 0x130;                                            // 0x00581b3c: addiu $sp, $sp, 0x130
}