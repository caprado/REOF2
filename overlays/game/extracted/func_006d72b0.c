/** @category game/state @status complete @author caprado */
void func_006d72b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d72b0: addiu $sp, $sp, -0x80
    at = 0x49 << 16;                                            // 0x006d72b4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d72b8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006d72bc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006d72c0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006d72c4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006d72c8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006d72cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d72d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d72d4: sq $s0, 0($sp)
    g_00491291 = a0;  // Global at 0x00491291                   // 0x006d72d8: sb $a0, 0x1291($at)
    at = 0x31 << 16;                                            // 0x006d72dc: lui $at, 0x31
    v1 = g_003137c8;  // Global at 0x003137c8                   // 0x006d72e0: lbu $v1, 0x37c8($at)
    if (v1 == 0) goto label_0x6d7470;                           // 0x006d72e4: beqz $v1, 0x6d7470
    v1 = a0 & 0xff;                                             // 0x006d72e8: andi $v1, $a0, 0xff
    s1 = v1 << 2;                                               // 0x006d72ec: sll $s1, $v1, 2
    a0 = 0x49 << 16;                                            // 0x006d72f0: lui $a0, 0x49
    v1 = 0x49 << 16;                                            // 0x006d72f4: lui $v1, 0x49
    a0 = 0x00491218;  // a0 + 0x1218                            // 0x006d72f8: addiu $a0, $a0, 0x1218
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x006d72fc: addiu $v1, $v1, 0x11a0
    a0 = a0 + s1;                                               // 0x006d7300: addu $a0, $a0, $s1
    s2 = v1 + s1;                                               // 0x006d7304: addu $s2, $v1, $s1
    *(uint32_t*)(a0) = 0;                                       // 0x006d7308: sw $zero, 0($a0)
    s6 = s2 + 0x18;                                             // 0x006d730c: addiu $s6, $s2, 0x18
label_0x6d7310:
    a2 = *(int32_t*)(s2);                                       // 0x006d7310: lw $a2, 0($s2)
    v1 = *(int32_t*)(s6);                                       // 0x006d7314: lw $v1, 0($s6)
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x006d7318: sltu $v1, $zero, $v1
    v1 = v1 ^ 1;                                                // 0x006d731c: xori $v1, $v1, 1
    if (v1 != 0) goto label_0x6d7344;                           // 0x006d7320: bnez $v1, 0x6d7344
    s5 = *(int32_t*)(a2);                                       // 0x006d7324: lw $s5, 0($a2)
    v1 = 0x49 << 16;                                            // 0x006d7328: lui $v1, 0x49
    v1 = 0x004911b8;  // v1 + 0x11b8                            // 0x006d732c: addiu $v1, $v1, 0x11b8
    a0 = v1 + s1;                                               // 0x006d7330: addu $a0, $v1, $s1
    v1 = *(int32_t*)(a0);                                       // 0x006d7334: lw $v1, 0($a0)
    v1 = v1 + -1;                                               // 0x006d7338: addiu $v1, $v1, -1
    goto label_0x6d7470;                                        // 0x006d733c: b 0x6d7470
    *(uint32_t*)(a0) = v1;                                      // 0x006d7340: sw $v1, 0($a0)
label_0x6d7344:
    s0 = (int64_t)s5 << 0x28;                                   // 0x006d7344: dsll32 $s0, $s5, 8
    v1 = 0x75 << 16;                                            // 0x006d7348: lui $v1, 0x75
    s0 = (uint64_t)s0 >> 0x28;                                  // 0x006d734c: dsrl32 $s0, $s0, 8
    v1 = 0x0074cce0;  // v1 + -0x3320                           // 0x006d7350: addiu $v1, $v1, -0x3320
    a0 = s0 << 3;                                               // 0x006d7354: sll $a0, $s0, 3
    s4 = 0;                                                     // 0x006d7358: move $s4, $zero
    a3 = v1 + a0;                                               // 0x006d735c: addu $a3, $v1, $a0
    v1 = *(uint8_t*)((a3) + 5);                                 // 0x006d7360: lbu $v1, 5($a3)
    if (v1 == 0) goto label_0x6d7384;                           // 0x006d7364: beqz $v1, 0x6d7384
    s3 = 0;                                                     // 0x006d7368: move $s3, $zero
    v1 = g_0024b274;  // Global at 0x0024b274 (gp-0x5e7c)       // 0x006d736c: lw $v1, -0x5e7c($gp)
    at = (v1 < 2) ? 1 : 0;                                      // 0x006d7370: slti $at, $v1, 2
    if (at != 0) goto label_0x6d7384;                           // 0x006d7374: bnez $at, 0x6d7384
    /* nop */                                                   // 0x006d7378: nop 
    goto label_0x6d73d8;                                        // 0x006d737c: b 0x6d73d8
    s3 = 1;                                                     // 0x006d7380: addiu $s3, $zero, 1
label_0x6d7384:
    a1 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d7384: lw $a1, -0x5e74($gp)
    a0 = 1;                                                     // 0x006d7388: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x6d73ac;                          // 0x006d738c: bne $a1, $a0, 0x6d73ac
    v1 = 2;                                                     // 0x006d7390: addiu $v1, $zero, 2
    v1 = *(uint8_t*)((a3) + 4);                                 // 0x006d7394: lbu $v1, 4($a3)
    if (v1 == 0) goto label_0x6d73a8;                           // 0x006d7398: beqz $v1, 0x6d73a8
    /* nop */                                                   // 0x006d739c: nop 
    goto label_0x6d73d8;                                        // 0x006d73a0: b 0x6d73d8
    s3 = a0;                                                    // 0x006d73a4: move $s3, $a0
label_0x6d73a8:
    v1 = 2;                                                     // 0x006d73a8: addiu $v1, $zero, 2
label_0x6d73ac:
    if (a1 != v1) goto label_0x6d73c8;                          // 0x006d73ac: bne $a1, $v1, 0x6d73c8
    /* nop */                                                   // 0x006d73b0: nop 
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x006d73b4: lbu $v1, 6($a3)
    if (v1 == 0) goto label_0x6d73c8;                           // 0x006d73b8: beqz $v1, 0x6d73c8
    /* nop */                                                   // 0x006d73bc: nop 
    goto label_0x6d73d8;                                        // 0x006d73c0: b 0x6d73d8
    s3 = 1;                                                     // 0x006d73c4: addiu $s3, $zero, 1
label_0x6d73c8:
    v0 = *(int32_t*)(a3);                                       // 0x006d73c8: lw $v0, 0($a3)
    /* call function at address in v0 */                        // 0x006d73cc: jalr $v0
    a0 = a2 + 4;                                                // 0x006d73d0: addiu $a0, $a2, 4
    s4 = v0;                                                    // 0x006d73d4: move $s4, $v0
label_0x6d73d8:
    if (s3 == 0) goto label_0x6d741c;                           // 0x006d73d8: beqz $s3, 0x6d741c
    v1 = 2;                                                     // 0x006d73dc: addiu $v1, $zero, 2
    func_0066be10();  // 66be10                                 // 0x006d73e0: jal 0x66be10
    a0 = s5;                                                    // 0x006d73e4: move $a0, $s5
    if (v0 == 0) goto label_0x6d7418;                           // 0x006d73e8: beqz $v0, 0x6d7418
    at = 0x49 << 16;                                            // 0x006d73ec: lui $at, 0x49
    v0 = 0x49 << 16;                                            // 0x006d73f0: lui $v0, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x006d73f4: lbu $v1, 0x1291($at)
    v0 = 0x004911a0;  // v0 + 0x11a0                            // 0x006d73f8: addiu $v0, $v0, 0x11a0
    v1 = v1 << 2;                                               // 0x006d73fc: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006d7400: addu $v1, $v0, $v1
    v0 = *(int32_t*)((v1) + 0x78);                              // 0x006d7404: lw $v0, 0x78($v1)
    v0 = v0 + 1;                                                // 0x006d7408: addiu $v0, $v0, 1
    func_0066be60();  // 66be60                                 // 0x006d740c: jal 0x66be60
    *(uint32_t*)((v1) + 0x78) = v0;                             // 0x006d7410: sw $v0, 0x78($v1)
    s4 = 2;                                                     // 0x006d7414: addiu $s4, $zero, 2
label_0x6d7418:
    v1 = 2;                                                     // 0x006d7418: addiu $v1, $zero, 2
label_0x6d741c:
    if (s4 != v1) goto label_0x6d7430;                          // 0x006d741c: bne $s4, $v1, 0x6d7430
    v1 = 0xa;                                                   // 0x006d7420: addiu $v1, $zero, 0xa
    v1 = *(int32_t*)(s2);                                       // 0x006d7424: lw $v1, 0($s2)
    goto label_0x6d7444;                                        // 0x006d7428: b 0x6d7444
    s5 = *(int32_t*)(v1);                                       // 0x006d742c: lw $s5, 0($v1)
label_0x6d7430:
    if (s0 == v1) goto label_0x6d7470;                          // 0x006d7430: beq $s0, $v1, 0x6d7470
    /* nop */                                                   // 0x006d7434: nop 
    v1 = 0xd;                                                   // 0x006d7438: addiu $v1, $zero, 0xd
    if (s0 == v1) goto label_0x6d7470;                          // 0x006d743c: beq $s0, $v1, 0x6d7470
    /* nop */                                                   // 0x006d7440: nop 
label_0x6d7444:
    if (s4 != 0) goto label_0x6d7310;                           // 0x006d7444: bnez $s4, 0x6d7310
    v1 = 0xff00 << 16;                                          // 0x006d7448: lui $v1, 0xff00
    a0 = 1;                                                     // 0x006d744c: addiu $a0, $zero, 1
    a1 = s5 & v1;                                               // 0x006d7450: and $a1, $s5, $v1
    v1 = *(int32_t*)(s2);                                       // 0x006d7454: lw $v1, 0($s2)
    a1 = (unsigned)a1 >> 0x18;                                  // 0x006d7458: srl $a1, $a1, 0x18
    a0 = a0 << a1;                                              // 0x006d745c: sllv $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006d7460: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006d7464: addu $v1, $v1, $a0
    goto label_0x6d7310;                                        // 0x006d7468: b 0x6d7310
    *(uint32_t*)(s2) = v1;                                      // 0x006d746c: sw $v1, 0($s2)
label_0x6d7470:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d7470: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006d7474: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006d7478: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006d747c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006d7480: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006d7484: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d7488: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d748c: lq $s0, 0($sp)
    return;                                                     // 0x006d7490: jr $ra
    sp = sp + 0x80;                                             // 0x006d7494: addiu $sp, $sp, 0x80
}