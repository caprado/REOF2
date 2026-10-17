void func_0066f2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0066f2c0: lw $a1, -0x6124($gp)
    a3 = 0;                                                     // 0x0066f2c4: move $a3, $zero
    t0 = 0;                                                     // 0x0066f2c8: move $t0, $zero
    v1 = 0x49 << 16;                                            // 0x0066f2cc: lui $v1, 0x49
    a0 = 0x48 << 16;                                            // 0x0066f2d0: lui $a0, 0x48
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x0066f2d4: addiu $v1, $v1, 0x11a0
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x0066f2d8: addiu $a0, $a0, -0x42d0
    a2 = 0;                                                     // 0x0066f2dc: move $a2, $zero
label_0x66f2e0:
    goto label_0x66f308;                                        // 0x0066f2e0: b 0x66f308
    t1 = 0;                                                     // 0x0066f2e4: move $t1, $zero
label_0x66f2e8:
    v0 = v0 + t1;                                               // 0x0066f2e8: addu $v0, $v0, $t1
    v0 = v0 << 8;                                               // 0x0066f2ec: sll $v0, $v0, 8
    v0 = a0 + v0;                                               // 0x0066f2f0: addu $v0, $a0, $v0
    v0 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0066f2f4: lbu $v0, 0xbb0($v0)
    if (t0 != v0) goto label_0x66f304;                          // 0x0066f2f8: bne $t0, $v0, 0x66f304
    /* nop */                                                   // 0x0066f2fc: nop 
    a2 = 1;                                                     // 0x0066f300: addiu $a2, $zero, 1
label_0x66f304:
    t1 = t1 + 1;                                                // 0x0066f304: addiu $t1, $t1, 1
label_0x66f308:
    v0 = (t1 < a1) ? 1 : 0;                                     // 0x0066f308: slt $v0, $t1, $a1
    if (v0 != 0) goto label_0x66f2e8;                           // 0x0066f30c: bnez $v0, 0x66f2e8
    v0 = t1 << 4;                                               // 0x0066f310: sll $v0, $t1, 4
    if (a2 != 0) goto label_0x66f324;                           // 0x0066f314: bnez $a2, 0x66f324
    v0 = v1 + a3;                                               // 0x0066f318: addu $v0, $v1, $a3
    *(uint8_t*)((v0) + 0xe8) = t0;                              // 0x0066f31c: sb $t0, 0xe8($v0)
    a3 = a3 + 1;                                                // 0x0066f320: addiu $a3, $a3, 1
label_0x66f324:
    t0 = t0 + 1;                                                // 0x0066f324: addiu $t0, $t0, 1
    v0 = (t0 < 8) ? 1 : 0;                                      // 0x0066f328: slti $v0, $t0, 8
    if (v0 != 0) goto label_0x66f2e0;                           // 0x0066f32c: bnez $v0, 0x66f2e0
    a2 = 0;                                                     // 0x0066f330: move $a2, $zero
    a2 = 0;                                                     // 0x0066f334: move $a2, $zero
    v1 = 0x49 << 16;                                            // 0x0066f338: lui $v1, 0x49
    a1 = 0x36 << 16;                                            // 0x0066f33c: lui $a1, 0x36
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x0066f340: addiu $v1, $v1, 0x11a0
    a1 = 0x00362c70;  // a1 + 0x2c70                            // 0x0066f344: addiu $a1, $a1, 0x2c70
    v0 = a2 << 4;                                               // 0x0066f348: sll $v0, $a2, 4
label_0x66f34c:
    v0 = v0 - a2;                                               // 0x0066f34c: subu $v0, $v0, $a2
    v0 = v0 << 3;                                               // 0x0066f350: sll $v0, $v0, 3
    a3 = a1 + v0;                                               // 0x0066f354: addu $a3, $a1, $v0
    v0 = *(uint8_t*)(a3);                                       // 0x0066f358: lbu $v0, 0($a3)
    if (v0 == 0) goto label_0x66f380;                           // 0x0066f35c: beqz $v0, 0x66f380
    /* nop */                                                   // 0x0066f360: nop 
    a0 = *(uint16_t*)((a3) + 4);                                // 0x0066f364: lhu $a0, 4($a3)
    v0 = (a0 < 0xc8) ? 1 : 0;                                   // 0x0066f368: slti $v0, $a0, 0xc8
    if (v0 != 0) goto label_0x66f380;                           // 0x0066f36c: bnez $v0, 0x66f380
    v0 = v1 + a0;                                               // 0x0066f370: addu $v0, $v1, $a0
    v0 = *(uint8_t*)((v0) + 0x20);                              // 0x0066f374: lbu $v0, 0x20($v0)
    v0 = v0 + 0xc8;                                             // 0x0066f378: addiu $v0, $v0, 0xc8
    *(uint16_t*)((a3) + 4) = v0;                                // 0x0066f37c: sh $v0, 4($a3)
label_0x66f380:
    a2 = a2 + 1;                                                // 0x0066f380: addiu $a2, $a2, 1
    v0 = (a2 < 0x40) ? 1 : 0;                                   // 0x0066f384: slti $v0, $a2, 0x40
    if (v0 != 0) goto label_0x66f34c;                           // 0x0066f388: bnez $v0, 0x66f34c
    v0 = a2 << 4;                                               // 0x0066f38c: sll $v0, $a2, 4
    a3 = 0;                                                     // 0x0066f390: move $a3, $zero
    v1 = 0x49 << 16;                                            // 0x0066f394: lui $v1, 0x49
    a2 = 0x49 << 16;                                            // 0x0066f398: lui $a2, 0x49
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x0066f39c: addiu $v1, $v1, 0x11a0
    a0 = 0 | 0xffff;                                            // 0x0066f3a0: ori $a0, $zero, 0xffff
    a2 = 0x0048f070;  // a2 + -0xf90                            // 0x0066f3a4: addiu $a2, $a2, -0xf90
    v0 = a3 << 4;                                               // 0x0066f3a8: sll $v0, $a3, 4
label_0x66f3ac:
    t0 = 0;                                                     // 0x0066f3ac: move $t0, $zero
    t2 = a2 + v0;                                               // 0x0066f3b0: addu $t2, $a2, $v0
    v0 = t0 << 2;                                               // 0x0066f3b4: sll $v0, $t0, 2
label_0x66f3b8:
    t1 = t2 + v0;                                               // 0x0066f3b8: addu $t1, $t2, $v0
    a1 = *(uint16_t*)(t1);                                      // 0x0066f3bc: lhu $a1, 0($t1)
    v0 = (a1 < 0xc8) ? 1 : 0;                                   // 0x0066f3c0: slti $v0, $a1, 0xc8
    if (v0 != 0) goto label_0x66f3e0;                           // 0x0066f3c4: bnez $v0, 0x66f3e0
    /* nop */                                                   // 0x0066f3c8: nop 
    if (a1 == a0) goto label_0x66f3e0;                          // 0x0066f3cc: beq $a1, $a0, 0x66f3e0
    v0 = v1 + a1;                                               // 0x0066f3d0: addu $v0, $v1, $a1
    v0 = *(uint8_t*)((v0) + 0x20);                              // 0x0066f3d4: lbu $v0, 0x20($v0)
    v0 = v0 + 0xc8;                                             // 0x0066f3d8: addiu $v0, $v0, 0xc8
    *(uint16_t*)(t1) = v0;                                      // 0x0066f3dc: sh $v0, 0($t1)
label_0x66f3e0:
    t0 = t0 + 1;                                                // 0x0066f3e0: addiu $t0, $t0, 1
    v0 = (t0 < 4) ? 1 : 0;                                      // 0x0066f3e4: slti $v0, $t0, 4
    if (v0 != 0) goto label_0x66f3b8;                           // 0x0066f3e8: bnez $v0, 0x66f3b8
    v0 = t0 << 2;                                               // 0x0066f3ec: sll $v0, $t0, 2
    a3 = a3 + 1;                                                // 0x0066f3f0: addiu $a3, $a3, 1
    v0 = (a3 < 0x80) ? 1 : 0;                                   // 0x0066f3f4: slti $v0, $a3, 0x80
    if (v0 != 0) goto label_0x66f3ac;                           // 0x0066f3f8: bnez $v0, 0x66f3ac
    v0 = a3 << 4;                                               // 0x0066f3fc: sll $v0, $a3, 4
    a3 = 0;                                                     // 0x0066f400: move $a3, $zero
    v1 = 0x49 << 16;                                            // 0x0066f404: lui $v1, 0x49
    a2 = 0x76 << 16;                                            // 0x0066f408: lui $a2, 0x76
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x0066f40c: addiu $v1, $v1, 0x11a0
    a2 = 0x00760630;  // a2 + 0x630                             // 0x0066f410: addiu $a2, $a2, 0x630
    a1 = 1;                                                     // 0x0066f414: addiu $a1, $zero, 1
    v0 = a3 << 1;                                               // 0x0066f418: sll $v0, $a3, 1
label_0x66f41c:
    v0 = v0 + a3;                                               // 0x0066f41c: addu $v0, $v0, $a3
    v0 = v0 << 5;                                               // 0x0066f420: sll $v0, $v0, 5
    t0 = a2 + v0;                                               // 0x0066f424: addu $t0, $a2, $v0
    v0 = *(uint8_t*)((t0) + 2);                                 // 0x0066f428: lbu $v0, 2($t0)
    if (v0 != a1) goto label_0x66f458;                          // 0x0066f42c: bne $v0, $a1, 0x66f458
    /* nop */                                                   // 0x0066f430: nop 
    a0 = *(uint8_t*)((t0) + 3);                                 // 0x0066f434: lbu $a0, 3($t0)
    v0 = (a0 < 0x3c) ? 1 : 0;                                   // 0x0066f438: slti $v0, $a0, 0x3c
    if (v0 != 0) goto label_0x66f458;                           // 0x0066f43c: bnez $v0, 0x66f458
    at = (a0 < 0x46) ? 1 : 0;                                   // 0x0066f440: slti $at, $a0, 0x46
    if (at == 0) goto label_0x66f458;                           // 0x0066f444: beqz $at, 0x66f458
    v0 = v1 + a0;                                               // 0x0066f448: addu $v0, $v1, $a0
    v0 = *(uint8_t*)((v0) + 0xac);                              // 0x0066f44c: lbu $v0, 0xac($v0)
    v0 = v0 + 0x46;                                             // 0x0066f450: addiu $v0, $v0, 0x46
    *(uint8_t*)((t0) + 3) = v0;                                 // 0x0066f454: sb $v0, 3($t0)
label_0x66f458:
    a3 = a3 + 1;                                                // 0x0066f458: addiu $a3, $a3, 1
    v0 = (a3 < 0x100) ? 1 : 0;                                  // 0x0066f45c: slti $v0, $a3, 0x100
    if (v0 != 0) goto label_0x66f41c;                           // 0x0066f460: bnez $v0, 0x66f41c
    v0 = a3 << 1;                                               // 0x0066f464: sll $v0, $a3, 1
    return;                                                     // 0x0066f468: jr $ra
    v0 = 0;                                                     // 0x0066f46c: move $v0, $zero
}