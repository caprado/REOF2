void func_00589a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00589a00: addiu $sp, $sp, -0x10
    t0 = a0;                                                    // 0x00589a04: move $t0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00589a08: sd $ra, 0($sp)
    at = 1 << 16;                                               // 0x00589a0c: lui $at, 1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589a10: lw $v1, -0x5d74($gp)
    a2 = -0xa;                                                  // 0x00589a14: addiu $a2, $zero, -0xa
    t2 = 0;                                                     // 0x00589a18: move $t2, $zero
    a0 = 0;                                                     // 0x00589a1c: move $a0, $zero
    at = v1 + at;                                               // 0x00589a20: addu $at, $v1, $at
    a3 = *(int8_t*)((v1) + 0x186);                              // 0x00589a24: lb $a3, 0x186($v1)
    t1 = *(uint16_t*)((at) + -0x276c);                          // 0x00589a28: lhu $t1, -0x276c($at)
    a1 = t1 << 1;                                               // 0x00589a2c: sll $a1, $t1, 1
    a1 = a1 + t1;                                               // 0x00589a30: addu $a1, $a1, $t1
    a1 = a1 << 3;                                               // 0x00589a34: sll $a1, $a1, 3
    a1 = a1 - t1;                                               // 0x00589a38: subu $a1, $a1, $t1
    a1 = a1 << 2;                                               // 0x00589a3c: sll $a1, $a1, 2
    a1 = v1 + a1;                                               // 0x00589a40: addu $a1, $v1, $a1
    if (a3 == a2) goto label_0x589a94;                          // 0x00589a44: beq $a3, $a2, 0x589a94
    a1 = a1 + 0x24e0;                                           // 0x00589a48: addiu $a1, $a1, 0x24e0
    at = 0 | 0xd8ce;                                            // 0x00589a4c: ori $at, $zero, 0xd8ce
    a2 = v1 + at;                                               // 0x00589a50: addu $a2, $v1, $at
    v1 = *(uint16_t*)((a1) + 0x3e);                             // 0x00589a54: lhu $v1, 0x3e($a1)
    v0 = *(uint16_t*)(a2);                                      // 0x00589a58: lhu $v0, 0($a2)
    v0 = v1 + v0;                                               // 0x00589a5c: addu $v0, $v1, $v0
    a0 = v0 & 0xffff;                                           // 0x00589a60: andi $a0, $v0, 0xffff
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589a64: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00589a68: lui $at, 1
    v0 = t2 & 0xffff;                                           // 0x00589a6c: andi $v0, $t2, 0xffff
    at = a1 + at;                                               // 0x00589a70: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x2730);                          // 0x00589a74: lhu $v1, -0x2730($at)
    at = 0 | 0xd8d2;                                            // 0x00589a78: ori $at, $zero, 0xd8d2
    v0 = v0 + v1;                                               // 0x00589a7c: addu $v0, $v0, $v1
    a3 = a1 + at;                                               // 0x00589a80: addu $a3, $a1, $at
    func_00584c90();  // 584c90                                 // 0x00589a84: jal 0x584c90
    a1 = v0 & 0xffff;                                           // 0x00589a88: andi $a1, $v0, 0xffff
    goto label_0x589bac;                                        // 0x00589a8c: b 0x589bac
    ra = *(int64_t*)(sp);                                       // 0x00589a90: ld $ra, 0($sp)
label_0x589a94:
    a2 = *(uint8_t*)((v1) + 0x4e4);                             // 0x00589a94: lbu $a2, 0x4e4($v1)
    at = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x00589a98: sltiu $at, $a2, 8
    if (at == 0) goto label_0x589b1c;                           // 0x00589a9c: beqz $at, 0x589b1c
    t1 = *(uint16_t*)((a1) + 0x3e);                             // 0x00589aa0: lhu $t1, 0x3e($a1)
    a3 = 0x5f << 16;                                            // 0x00589aa4: lui $a3, 0x5f
    a2 = a2 << 2;                                               // 0x00589aa8: sll $a2, $a2, 2
    a3 = 0x005f3aa0;  // a3 + 0x3aa0                            // 0x00589aac: addiu $a3, $a3, 0x3aa0
    a2 = a2 + a3;                                               // 0x00589ab0: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x00589ab4: lw $a2, 0($a2)
    /* indirect jump via a2 (switch / jump table) */            // 0x00589ab8: jr $a2
    /* nop */                                                   // 0x00589abc: nop 
    a0 = t0 & 0xffff;                                           // 0x00589ac0: andi $a0, $t0, 0xffff
    at = (a0 < 8) ? 1 : 0;                                      // 0x00589ac4: slti $at, $a0, 8
    if (at == 0) goto label_0x589ad8;                           // 0x00589ac8: beqz $at, 0x589ad8
    a0 = t0 & 0xffff;                                           // 0x00589acc: andi $a0, $t0, 0xffff
    t0 = 8;                                                     // 0x00589ad0: daddiu $t0, $zero, 8
    a0 = t0 & 0xffff;                                           // 0x00589ad4: andi $a0, $t0, 0xffff
label_0x589ad8:
    a0 = a0 << 3;                                               // 0x00589ad8: sll $a0, $a0, 3
    a0 = a0 + 8;                                                // 0x00589adc: addiu $a0, $a0, 8
    goto label_0x589b1c;                                        // 0x00589ae0: b 0x589b1c
    a0 = a0 & 0xffff;                                           // 0x00589ae4: andi $a0, $a0, 0xffff
    a0 = t0 & 0xffff;                                           // 0x00589ae8: andi $a0, $t0, 0xffff
    at = (a0 < 2) ? 1 : 0;                                      // 0x00589aec: slti $at, $a0, 2
    if (at == 0) goto label_0x589b00;                           // 0x00589af0: beqz $at, 0x589b00
    a0 = t0 & 0xffff;                                           // 0x00589af4: andi $a0, $t0, 0xffff
    t0 = 2;                                                     // 0x00589af8: daddiu $t0, $zero, 2
    a0 = t0 & 0xffff;                                           // 0x00589afc: andi $a0, $t0, 0xffff
label_0x589b00:
    a0 = a0 << 3;                                               // 0x00589b00: sll $a0, $a0, 3
    a0 = a0 + 8;                                                // 0x00589b04: addiu $a0, $a0, 8
    goto label_0x589b1c;                                        // 0x00589b08: b 0x589b1c
    a0 = a0 & 0xffff;                                           // 0x00589b0c: andi $a0, $a0, 0xffff
    goto label_0x589b1c;                                        // 0x00589b10: b 0x589b1c
    a0 = 0x14;                                                  // 0x00589b14: daddiu $a0, $zero, 0x14
    a0 = t0 & 0xffff;                                           // 0x00589b18: andi $a0, $t0, 0xffff
label_0x589b1c:
    a3 = *(uint16_t*)((v1) + 0x16);                             // 0x00589b1c: lhu $a3, 0x16($v1)
    at = 1 << 16;                                               // 0x00589b20: lui $at, 1
    a2 = 1;                                                     // 0x00589b24: addiu $a2, $zero, 1
    t0 = t1 & 0xffff;                                           // 0x00589b28: andi $t0, $t1, 0xffff
    a3 = a3 + a0;                                               // 0x00589b2c: addu $a3, $a3, $a0
    *(uint16_t*)((v1) + 0x16) = a3;                             // 0x00589b30: sh $a3, 0x16($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589b34: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x00589b38: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x2722) = a2;                           // 0x00589b3c: sb $a2, -0x2722($at)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589b40: lw $a2, -0x5d74($gp)
    v1 = *(uint16_t*)((a1) + 0x22);                             // 0x00589b44: lhu $v1, 0x22($a1)
    a2 = *(uint16_t*)((a2) + 0x16);                             // 0x00589b48: lhu $a2, 0x16($a2)
    a2 = t0 + a2;                                               // 0x00589b4c: addu $a2, $t0, $a2
    at = (v1 < a2) ? 1 : 0;                                     // 0x00589b50: slt $at, $v1, $a2
    if (at == 0) goto label_0x589b60;                           // 0x00589b54: beqz $at, 0x589b60
    /* nop */                                                   // 0x00589b58: nop 
    *(uint16_t*)((a1) + 0x22) = a2;                             // 0x00589b5c: sh $a2, 0x22($a1)
label_0x589b60:
    v1 = *(uint8_t*)((a1) + 0x50);                              // 0x00589b60: lbu $v1, 0x50($a1)
    v1 = v1 & 2;                                                // 0x00589b64: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x589b8c;                           // 0x00589b68: beqz $v1, 0x589b8c
    /* nop */                                                   // 0x00589b6c: nop 
    a0 = *(uint16_t*)((a1) + 0x22);                             // 0x00589b70: lhu $a0, 0x22($a1)
    v1 = *(uint16_t*)((a1) + 0x20);                             // 0x00589b74: lhu $v1, 0x20($a1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00589b78: slt $at, $v1, $a0
    if (at == 0) goto label_0x589ba8;                           // 0x00589b7c: beqz $at, 0x589ba8
    /* nop */                                                   // 0x00589b80: nop 
    goto label_0x589ba8;                                        // 0x00589b84: b 0x589ba8
    *(uint16_t*)((a1) + 0x20) = a0;                             // 0x00589b88: sh $a0, 0x20($a1)
label_0x589b8c:
    v1 = *(uint16_t*)((a1) + 0x20);                             // 0x00589b8c: lhu $v1, 0x20($a1)
    a0 = a0 & 0xffff;                                           // 0x00589b90: andi $a0, $a0, 0xffff
    a0 = t0 + a0;                                               // 0x00589b94: addu $a0, $t0, $a0
    at = (v1 < a0) ? 1 : 0;                                     // 0x00589b98: slt $at, $v1, $a0
    if (at == 0) goto label_0x589ba8;                           // 0x00589b9c: beqz $at, 0x589ba8
    /* nop */                                                   // 0x00589ba0: nop 
    *(uint16_t*)((a1) + 0x20) = a0;                             // 0x00589ba4: sh $a0, 0x20($a1)
label_0x589ba8:
    ra = *(int64_t*)(sp);                                       // 0x00589ba8: ld $ra, 0($sp)
label_0x589bac:
    return;                                                     // 0x00589bac: jr $ra
    sp = sp + 0x10;                                             // 0x00589bb0: addiu $sp, $sp, 0x10
}