void func_005808f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x005808f0: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x005808f4: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x005808f8: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x005808fc: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00580900: addiu $a1, $sp, 0x10
    v0 = 0;                                                     // 0x00580904: move $v0, $zero
    a3 = 0;                                                     // 0x00580908: move $a3, $zero
    goto label_0x58094c;                                        // 0x0058090c: b 0x58094c
    v1 = 0x2c;                                                  // 0x00580910: addiu $v1, $zero, 0x2c
label_0x580914:
    if (a0 != 0) goto label_0x580948;                           // 0x00580914: bnez $a0, 0x580948
    at = (a1 < 0x3a) ? 1 : 0;                                   // 0x00580918: slti $at, $a1, 0x3a
    if (at == 0) goto label_0x580948;                           // 0x0058091c: beqz $at, 0x580948
    a0 = a1 + -0x30;                                            // 0x00580920: addiu $a0, $a1, -0x30
    a0 = a0 & 0xffff;                                           // 0x00580924: andi $a0, $a0, 0xffff
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580928: lw $a1, -0x5d74($gp)
    a2 = a3 + a0;                                               // 0x0058092c: addu $a2, $a3, $a0
    a3 = a2 & 0xffff;                                           // 0x00580930: andi $a3, $a2, 0xffff
    a0 = a3 << 2;                                               // 0x00580934: sll $a0, $a3, 2
    a0 = a0 + a3;                                               // 0x00580938: addu $a0, $a0, $a3
    a0 = a0 << 1;                                               // 0x0058093c: sll $a0, $a0, 1
    *(uint16_t*)((a1) + 0x1538) = a2;                           // 0x00580940: sh $a2, 0x1538($a1)
    a3 = a0 & 0xffff;                                           // 0x00580944: andi $a3, $a0, 0xffff
label_0x580948:
    v0 = v0 + 1;                                                // 0x00580948: addiu $v0, $v0, 1
label_0x58094c:
    a0 = v0 + sp;                                               // 0x0058094c: addu $a0, $v0, $sp
    a1 = *(uint8_t*)((a0) + 0x10);                              // 0x00580950: lbu $a1, 0x10($a0)
    if (a1 == 0) goto label_0x580964;                           // 0x00580954: beqz $a1, 0x580964
    /* nop */                                                   // 0x00580958: nop 
    if (a1 != v1) goto label_0x580914;                          // 0x0058095c: bne $a1, $v1, 0x580914
    a0 = (a1 < 0x30) ? 1 : 0;                                   // 0x00580960: slti $a0, $a1, 0x30
label_0x580964:
    if (a1 != 0) goto label_0x580974;                           // 0x00580964: bnez $a1, 0x580974
    /* nop */                                                   // 0x00580968: nop 
    goto label_0x580ab8;                                        // 0x0058096c: b 0x580ab8
    v0 = 0;                                                     // 0x00580970: move $v0, $zero
label_0x580974:
    v0 = v0 + 1;                                                // 0x00580974: addiu $v0, $v0, 1
    a3 = 0;                                                     // 0x00580978: move $a3, $zero
    goto label_0x5809bc;                                        // 0x0058097c: b 0x5809bc
    v1 = 0x2c;                                                  // 0x00580980: addiu $v1, $zero, 0x2c
label_0x580984:
    if (a0 != 0) goto label_0x5809b8;                           // 0x00580984: bnez $a0, 0x5809b8
    at = (a1 < 0x3a) ? 1 : 0;                                   // 0x00580988: slti $at, $a1, 0x3a
    if (at == 0) goto label_0x5809b8;                           // 0x0058098c: beqz $at, 0x5809b8
    a0 = a1 + -0x30;                                            // 0x00580990: addiu $a0, $a1, -0x30
    a0 = a0 & 0xffff;                                           // 0x00580994: andi $a0, $a0, 0xffff
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580998: lw $a1, -0x5d74($gp)
    a2 = a3 + a0;                                               // 0x0058099c: addu $a2, $a3, $a0
    a3 = a2 & 0xffff;                                           // 0x005809a0: andi $a3, $a2, 0xffff
    a0 = a3 << 2;                                               // 0x005809a4: sll $a0, $a3, 2
    a0 = a0 + a3;                                               // 0x005809a8: addu $a0, $a0, $a3
    a0 = a0 << 1;                                               // 0x005809ac: sll $a0, $a0, 1
    *(uint16_t*)((a1) + 0x153a) = a2;                           // 0x005809b0: sh $a2, 0x153a($a1)
    a3 = a0 & 0xffff;                                           // 0x005809b4: andi $a3, $a0, 0xffff
label_0x5809b8:
    v0 = v0 + 1;                                                // 0x005809b8: addiu $v0, $v0, 1
label_0x5809bc:
    a0 = v0 + sp;                                               // 0x005809bc: addu $a0, $v0, $sp
    a1 = *(uint8_t*)((a0) + 0x10);                              // 0x005809c0: lbu $a1, 0x10($a0)
    if (a1 == 0) goto label_0x5809d4;                           // 0x005809c4: beqz $a1, 0x5809d4
    /* nop */                                                   // 0x005809c8: nop 
    if (a1 != v1) goto label_0x580984;                          // 0x005809cc: bne $a1, $v1, 0x580984
    a0 = (a1 < 0x30) ? 1 : 0;                                   // 0x005809d0: slti $a0, $a1, 0x30
label_0x5809d4:
    if (a1 != 0) goto label_0x5809e4;                           // 0x005809d4: bnez $a1, 0x5809e4
    /* nop */                                                   // 0x005809d8: nop 
    goto label_0x580ab8;                                        // 0x005809dc: b 0x580ab8
    v0 = 0;                                                     // 0x005809e0: move $v0, $zero
label_0x5809e4:
    v0 = v0 + 1;                                                // 0x005809e4: addiu $v0, $v0, 1
    a3 = 0;                                                     // 0x005809e8: move $a3, $zero
    goto label_0x580a2c;                                        // 0x005809ec: b 0x580a2c
    v1 = 0x2c;                                                  // 0x005809f0: addiu $v1, $zero, 0x2c
label_0x5809f4:
    if (a0 != 0) goto label_0x580a28;                           // 0x005809f4: bnez $a0, 0x580a28
    at = (a1 < 0x3a) ? 1 : 0;                                   // 0x005809f8: slti $at, $a1, 0x3a
    if (at == 0) goto label_0x580a28;                           // 0x005809fc: beqz $at, 0x580a28
    a0 = a1 + -0x30;                                            // 0x00580a00: addiu $a0, $a1, -0x30
    a0 = a0 & 0xffff;                                           // 0x00580a04: andi $a0, $a0, 0xffff
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580a08: lw $a1, -0x5d74($gp)
    a2 = a3 + a0;                                               // 0x00580a0c: addu $a2, $a3, $a0
    a3 = a2 & 0xffff;                                           // 0x00580a10: andi $a3, $a2, 0xffff
    a0 = a3 << 2;                                               // 0x00580a14: sll $a0, $a3, 2
    a0 = a0 + a3;                                               // 0x00580a18: addu $a0, $a0, $a3
    a0 = a0 << 1;                                               // 0x00580a1c: sll $a0, $a0, 1
    *(uint16_t*)((a1) + 0x153c) = a2;                           // 0x00580a20: sh $a2, 0x153c($a1)
    a3 = a0 & 0xffff;                                           // 0x00580a24: andi $a3, $a0, 0xffff
label_0x580a28:
    v0 = v0 + 1;                                                // 0x00580a28: addiu $v0, $v0, 1
label_0x580a2c:
    a0 = v0 + sp;                                               // 0x00580a2c: addu $a0, $v0, $sp
    a1 = *(uint8_t*)((a0) + 0x10);                              // 0x00580a30: lbu $a1, 0x10($a0)
    if (a1 == 0) goto label_0x580a44;                           // 0x00580a34: beqz $a1, 0x580a44
    /* nop */                                                   // 0x00580a38: nop 
    if (a1 != v1) goto label_0x5809f4;                          // 0x00580a3c: bne $a1, $v1, 0x5809f4
    a0 = (a1 < 0x30) ? 1 : 0;                                   // 0x00580a40: slti $a0, $a1, 0x30
label_0x580a44:
    if (a1 != 0) goto label_0x580a54;                           // 0x00580a44: bnez $a1, 0x580a54
    /* nop */                                                   // 0x00580a48: nop 
    goto label_0x580ab8;                                        // 0x00580a4c: b 0x580ab8
    v0 = 0;                                                     // 0x00580a50: move $v0, $zero
label_0x580a54:
    v0 = v0 + 1;                                                // 0x00580a54: addiu $v0, $v0, 1
    a3 = 0;                                                     // 0x00580a58: move $a3, $zero
    goto label_0x580a9c;                                        // 0x00580a5c: b 0x580a9c
    v1 = 0x2c;                                                  // 0x00580a60: addiu $v1, $zero, 0x2c
label_0x580a64:
    if (a0 != 0) goto label_0x580a98;                           // 0x00580a64: bnez $a0, 0x580a98
    at = (a1 < 0x3a) ? 1 : 0;                                   // 0x00580a68: slti $at, $a1, 0x3a
    if (at == 0) goto label_0x580a98;                           // 0x00580a6c: beqz $at, 0x580a98
    a0 = a1 + -0x30;                                            // 0x00580a70: addiu $a0, $a1, -0x30
    a0 = a0 & 0xffff;                                           // 0x00580a74: andi $a0, $a0, 0xffff
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580a78: lw $a1, -0x5d74($gp)
    a2 = a3 + a0;                                               // 0x00580a7c: addu $a2, $a3, $a0
    a3 = a2 & 0xffff;                                           // 0x00580a80: andi $a3, $a2, 0xffff
    a0 = a3 << 2;                                               // 0x00580a84: sll $a0, $a3, 2
    a0 = a0 + a3;                                               // 0x00580a88: addu $a0, $a0, $a3
    a0 = a0 << 1;                                               // 0x00580a8c: sll $a0, $a0, 1
    *(uint16_t*)((a1) + 0x153e) = a2;                           // 0x00580a90: sh $a2, 0x153e($a1)
    a3 = a0 & 0xffff;                                           // 0x00580a94: andi $a3, $a0, 0xffff
label_0x580a98:
    v0 = v0 + 1;                                                // 0x00580a98: addiu $v0, $v0, 1
label_0x580a9c:
    a0 = v0 + sp;                                               // 0x00580a9c: addu $a0, $v0, $sp
    a1 = *(uint8_t*)((a0) + 0x10);                              // 0x00580aa0: lbu $a1, 0x10($a0)
    if (a1 == 0) goto label_0x580ab4;                           // 0x00580aa4: beqz $a1, 0x580ab4
    /* nop */                                                   // 0x00580aa8: nop 
    if (a1 != v1) goto label_0x580a64;                          // 0x00580aac: bne $a1, $v1, 0x580a64
    a0 = (a1 < 0x30) ? 1 : 0;                                   // 0x00580ab0: slti $a0, $a1, 0x30
label_0x580ab4:
    v0 = 0;                                                     // 0x00580ab4: move $v0, $zero
label_0x580ab8:
    ra = *(int64_t*)(sp);                                       // 0x00580ab8: ld $ra, 0($sp)
    return;                                                     // 0x00580abc: jr $ra
    sp = sp + 0x120;                                            // 0x00580ac0: addiu $sp, $sp, 0x120
}