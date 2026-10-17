void func_005678e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005678e0: addiu $sp, $sp, -0x10
    at = 7 << 16;                                               // 0x005678e4: lui $at, 7
    *(uint64_t*)(sp) = ra;                                      // 0x005678e8: sd $ra, 0($sp)
    a0 = 0xb;                                                   // 0x005678ec: addiu $a0, $zero, 0xb
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005678f0: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005678f4: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a0;                           // 0x005678f8: sb $a0, -0x717b($at)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005678fc: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00567900: lui $at, 6
    at = a0 + at;                                               // 0x00567904: addu $at, $a0, $at
    v1 = *(int8_t*)((at) + 0xdca);                              // 0x00567908: lb $v1, 0xdca($at)
    if (v1 <= 0) goto label_0x567980;                           // 0x0056790c: blez $v1, 0x567980
    /* nop */                                                   // 0x00567910: nop 
    at = 7 << 16;                                               // 0x00567914: lui $at, 7
    at = a0 + at;                                               // 0x00567918: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x7070);                           // 0x0056791c: lw $v1, -0x7070($at)
    if (v1 != 0) goto label_0x567980;                           // 0x00567920: bnez $v1, 0x567980
    /* nop */                                                   // 0x00567924: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567928: lw $v0, -0x5d94($gp)
    a1 = 0x5f << 16;                                            // 0x0056792c: lui $a1, 0x5f
    a1 = 0x005f19a0;  // a1 + 0x19a0                            // 0x00567930: addiu $a1, $a1, 0x19a0
    func_0010ab20();  // 10ab20                                 // 0x00567934: jal 0x10ab20
    a0 = v0 + 0x3b;                                             // 0x00567938: addiu $a0, $v0, 0x3b
    if (v0 != 0) goto label_0x56797c;                           // 0x0056793c: bnez $v0, 0x56797c
    v1 = 1;                                                     // 0x00567940: addiu $v1, $zero, 1
    func_0056dc40();  // 56dc40                                 // 0x00567944: jal 0x56dc40
    a0 = 2;                                                     // 0x00567948: addiu $a0, $zero, 2
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056794c: lw $a0, -0x5d90($gp)
    v1 = 2;                                                     // 0x00567950: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x00567954: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x567970;                          // 0x00567958: beq $a0, $v1, 0x567970
    /* nop */                                                   // 0x0056795c: nop 
    v1 = 1;                                                     // 0x00567960: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x00567964: addiu $v1, $zero, 1
    goto label_0x567980;                                        // 0x00567968: b 0x567980
    g_0024b324 = v1;  // Global at 0x0024b324 (gp-0x5dcc)       // 0x0056796c: sb $v1, -0x5dcc($gp)
label_0x567970:
    goto label_0x567980;                                        // 0x00567970: b 0x567980
    g_0024b324 = 0;  // Global at 0x0024b324 (gp-0x5dcc)        // 0x00567974: sb $zero, -0x5dcc($gp)
    v1 = 1;                                                     // 0x00567978: addiu $v1, $zero, 1
label_0x56797c:
    g_0024b324 = v1;  // Global at 0x0024b324 (gp-0x5dcc)       // 0x0056797c: sb $v1, -0x5dcc($gp)
label_0x567980:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567980: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00567984: lui $at, 5
    at = v1 + at;                                               // 0x00567988: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x0056798c: lhu $v1, -0x75c($at)
    v1 = v1 & 0x20;                                             // 0x00567990: andi $v1, $v1, 0x20
    if (v1 != 0) goto label_0x5679b0;                           // 0x00567994: bnez $v1, 0x5679b0
    /* nop */                                                   // 0x00567998: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0056799c: lw $a0, -0x5ddc($gp)
    v1 = 0x28;                                                  // 0x005679a0: addiu $v1, $zero, 0x28
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x005679a4: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x567af4;                          // 0x005679a8: bne $a0, $v1, 0x567af4
    /* nop */                                                   // 0x005679ac: nop 
label_0x5679b0:
    func_0058d390();  // 58d390                                 // 0x005679b0: jal 0x58d390
    /* nop */                                                   // 0x005679b4: nop 
    a0 = g_0024aef8;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005679b8: lbu $a0, -0x61f8($gp)
    v1 = 1;                                                     // 0x005679bc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x567ab8;                          // 0x005679c0: beq $a0, $v1, 0x567ab8
    /* nop */                                                   // 0x005679c4: nop 
    v1 = 2;                                                     // 0x005679c8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5679e4;                          // 0x005679cc: beq $a0, $v1, 0x5679e4
    /* nop */                                                   // 0x005679d0: nop 
    if (a0 == 0) goto label_0x5679e4;                           // 0x005679d4: beqz $a0, 0x5679e4
    /* nop */                                                   // 0x005679d8: nop 
    goto label_0x567af8;                                        // 0x005679dc: b 0x567af8
    ra = *(int64_t*)(sp);                                       // 0x005679e0: ld $ra, 0($sp)
label_0x5679e4:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005679e4: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005679e8: lui $at, 6
    v1 = 2;                                                     // 0x005679ec: addiu $v1, $zero, 2
    at = v0 + at;                                               // 0x005679f0: addu $at, $v0, $at
    *(uint8_t*)((at) + 0xdca) = v1;                             // 0x005679f4: sb $v1, 0xdca($at)
    v0 = g_0024b394;  // Global at 0x0024b394 (gp-0x5d5c)       // 0x005679f8: lbu $v0, -0x5d5c($gp)
    if (v0 != 0) goto label_0x567aa8;                           // 0x005679fc: bnez $v0, 0x567aa8
    a0 = 0;                                                     // 0x00567a00: move $a0, $zero
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567a04: lw $a2, -0x5d98($gp)
    a3 = 0;                                                     // 0x00567a08: move $a3, $zero
    t0 = 0;                                                     // 0x00567a0c: move $t0, $zero
    v1 = 1;                                                     // 0x00567a10: addiu $v1, $zero, 1
    goto label_0x567a70;                                        // 0x00567a14: b 0x567a70
    a0 = 0xd;                                                   // 0x00567a18: addiu $a0, $zero, 0xd
    v0 = t0 & 0xffff;                                           // 0x00567a1c: andi $v0, $t0, 0xffff
label_0x567a20:
    at = 6 << 16;                                               // 0x00567a20: lui $at, 6
    v0 = v0 << 2;                                               // 0x00567a24: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x00567a28: addu $v0, $a2, $v0
    at = v0 + at;                                               // 0x00567a2c: addu $at, $v0, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x00567a30: lw $a1, -0x40($at)
    if (a1 == 0) goto label_0x567a80;                           // 0x00567a34: beqz $a1, 0x567a80
    /* nop */                                                   // 0x00567a38: nop 
    v0 = *(uint8_t*)(a1);                                       // 0x00567a3c: lbu $v0, 0($a1)
    if (v0 == 0) goto label_0x567a80;                           // 0x00567a40: beqz $v0, 0x567a80
    /* nop */                                                   // 0x00567a44: nop 
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x00567a48: lbu $v0, 2($a1)
    if (v0 != a0) goto label_0x567a6c;                          // 0x00567a4c: bne $v0, $a0, 0x567a6c
    v0 = t0 + 1;                                                // 0x00567a50: addiu $v0, $t0, 1
    v0 = *(uint8_t*)((a1) + 5);                                 // 0x00567a54: lbu $v0, 5($a1)
    if (v0 != v1) goto label_0x567a68;                          // 0x00567a58: bne $v0, $v1, 0x567a68
    /* nop */                                                   // 0x00567a5c: nop 
    v0 = a3 + 1;                                                // 0x00567a60: addiu $v0, $a3, 1
    a3 = v0 & 0xffff;                                           // 0x00567a64: andi $a3, $v0, 0xffff
label_0x567a68:
    v0 = t0 + 1;                                                // 0x00567a68: addiu $v0, $t0, 1
label_0x567a6c:
    t0 = v0 & 0xffff;                                           // 0x00567a6c: andi $t0, $v0, 0xffff
label_0x567a70:
    v0 = t0 & 0xffff;                                           // 0x00567a70: andi $v0, $t0, 0xffff
    v0 = (v0 < 0x1f4) ? 1 : 0;                                  // 0x00567a74: slti $v0, $v0, 0x1f4
    if (v0 != 0) goto label_0x567a20;                           // 0x00567a78: bnez $v0, 0x567a20
    v0 = t0 & 0xffff;                                           // 0x00567a7c: andi $v0, $t0, 0xffff
label_0x567a80:
    if (a3 == 0) goto label_0x567aa4;                           // 0x00567a80: beqz $a3, 0x567aa4
    /* nop */                                                   // 0x00567a84: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567a88: lw $v0, -0x5d94($gp)
    v1 = 8;                                                     // 0x00567a8c: addiu $v1, $zero, 8
    a0 = 0xb;                                                   // 0x00567a90: addiu $a0, $zero, 0xb
    func_0056da00();  // 56da00                                 // 0x00567a94: jal 0x56da00
    *(uint8_t*)((v0) + 0x2e) = v1;                              // 0x00567a98: sb $v1, 0x2e($v0)
    goto label_0x567af4;                                        // 0x00567a9c: b 0x567af4
    /* nop */                                                   // 0x00567aa0: nop 
label_0x567aa4:
    a0 = 0;                                                     // 0x00567aa4: move $a0, $zero
label_0x567aa8:
    func_0056d970();  // 56d970                                 // 0x00567aa8: jal 0x56d970
    g_0024b390 = 0;  // Global at 0x0024b390 (gp-0x5d60)        // 0x00567aac: sb $zero, -0x5d60($gp)
    goto label_0x567af4;                                        // 0x00567ab0: b 0x567af4
    /* nop */                                                   // 0x00567ab4: nop 
label_0x567ab8:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567ab8: lw $v1, -0x5d94($gp)
    v0 = 8;                                                     // 0x00567abc: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x00567ac0: lbu $v1, 0x2e($v1)
    if (v1 != v0) goto label_0x567aec;                          // 0x00567ac4: bne $v1, $v0, 0x567aec
    a0 = 0;                                                     // 0x00567ac8: move $a0, $zero
label_0x567acc:
    /* nop */                                                   // 0x00567acc: nop 
    /* nop */                                                   // 0x00567ad0: nop 
    /* nop */                                                   // 0x00567ad4: nop 
    /* nop */                                                   // 0x00567ad8: nop 
    /* nop */                                                   // 0x00567adc: nop 
    goto label_0x567acc;                                        // 0x00567ae0: b 0x567acc
    /* nop */                                                   // 0x00567ae4: nop 
    a0 = 0;                                                     // 0x00567ae8: move $a0, $zero
label_0x567aec:
    func_0056d970();  // 56d970                                 // 0x00567aec: jal 0x56d970
    /* nop */                                                   // 0x00567af0: nop 
label_0x567af4:
    ra = *(int64_t*)(sp);                                       // 0x00567af4: ld $ra, 0($sp)
label_0x567af8:
    return;                                                     // 0x00567af8: jr $ra
    sp = sp + 0x10;                                             // 0x00567afc: addiu $sp, $sp, 0x10
}