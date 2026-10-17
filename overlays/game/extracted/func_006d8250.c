void func_006d8250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d8250: lw $v0, -0x5e74($gp)
    if (v0 != 0) goto label_0x6d82f8;                           // 0x006d8254: bnez $v0, 0x6d82f8
    v1 = *(int32_t*)(a0);                                       // 0x006d8258: lw $v1, 0($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d825c: lh $a0, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d8260: addiu $v0, $zero, 0x80
    if (a0 != v0) goto label_0x6d8274;                          // 0x006d8264: bne $a0, $v0, 0x6d8274
    v0 = 0;                                                     // 0x006d8268: move $v0, $zero
    goto label_0x6d83a0;                                        // 0x006d826c: b 0x6d83a0
    /* nop */                                                   // 0x006d8270: nop 
label_0x6d8274:
    t0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d8274: lw $t0, -0x61a8($gp)
    a1 = 1;                                                     // 0x006d8278: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x006d827c: addiu $a2, $zero, 3
    goto label_0x6d82f0;                                        // 0x006d8280: b 0x6d82f0
    a0 = 4;                                                     // 0x006d8284: addiu $a0, $zero, 4
label_0x6d8288:
    v0 = *(uint8_t*)((t0) + 0x30);                              // 0x006d8288: lbu $v0, 0x30($t0)
    if (v0 != a2) goto label_0x6d82c0;                          // 0x006d828c: bne $v0, $a2, 0x6d82c0
    /* nop */                                                   // 0x006d8290: nop 
    a3 = *(int32_t*)((t0) + 0x44);                              // 0x006d8294: lw $a3, 0x44($t0)
    if (a3 == a1) goto label_0x6d82a8;                          // 0x006d8298: beq $a3, $a1, 0x6d82a8
    /* nop */                                                   // 0x006d829c: nop 
    if (a3 != a2) goto label_0x6d82c0;                          // 0x006d82a0: bne $a3, $a2, 0x6d82c0
    /* nop */                                                   // 0x006d82a4: nop 
label_0x6d82a8:
    v0 = *(int32_t*)((t0) + 0x40);                              // 0x006d82a8: lw $v0, 0x40($t0)
    if (v0 != v1) goto label_0x6d82b8;                          // 0x006d82ac: bne $v0, $v1, 0x6d82b8
    /* nop */                                                   // 0x006d82b0: nop 
    *(uint8_t*)((t0) + 0x3c) = 0;                               // 0x006d82b4: sb $zero, 0x3c($t0)
label_0x6d82b8:
    goto label_0x6d82f0;                                        // 0x006d82b8: b 0x6d82f0
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x006d82bc: lw $t0, 0x28($t0)
label_0x6d82c0:
    if (v0 != a0) goto label_0x6d82ec;                          // 0x006d82c0: bne $v0, $a0, 0x6d82ec
    /* nop */                                                   // 0x006d82c4: nop 
    v0 = *(int32_t*)((t0) + 0x64);                              // 0x006d82c8: lw $v0, 0x64($t0)
    if (v0 != a1) goto label_0x6d82ec;                          // 0x006d82cc: bne $v0, $a1, 0x6d82ec
    /* nop */                                                   // 0x006d82d0: nop 
    v0 = *(int32_t*)((t0) + 0x40);                              // 0x006d82d4: lw $v0, 0x40($t0)
    if (v0 != v1) goto label_0x6d82e4;                          // 0x006d82d8: bne $v0, $v1, 0x6d82e4
    /* nop */                                                   // 0x006d82dc: nop 
    *(uint8_t*)((t0) + 0x3c) = 0;                               // 0x006d82e0: sb $zero, 0x3c($t0)
label_0x6d82e4:
    goto label_0x6d82f0;                                        // 0x006d82e4: b 0x6d82f0
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x006d82e8: lw $t0, 0x28($t0)
label_0x6d82ec:
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x006d82ec: lw $t0, 0x28($t0)
label_0x6d82f0:
    if (t0 != 0) goto label_0x6d8288;                           // 0x006d82f0: bnez $t0, 0x6d8288
    /* nop */                                                   // 0x006d82f4: nop 
label_0x6d82f8:
    t1 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d82f8: lw $t1, -0x5e78($gp)
    a0 = 0x80 << 16;                                            // 0x006d82fc: lui $a0, 0x80
    a1 = 0x80 << 16;                                            // 0x006d8300: lui $a1, 0x80
    a0 = 0x008058ec;  // a0 + 0x58ec                            // 0x006d8304: addiu $a0, $a0, 0x58ec
    v0 = 0;                                                     // 0x006d8308: move $v0, $zero
    a3 = 1;                                                     // 0x006d830c: addiu $a3, $zero, 1
    t0 = 3;                                                     // 0x006d8310: addiu $t0, $zero, 3
    a2 = t1 << 2;                                               // 0x006d8314: sll $a2, $t1, 2
    a2 = a2 + t1;                                               // 0x006d8318: addu $a2, $a2, $t1
    a2 = a2 << 3;                                               // 0x006d831c: sll $a2, $a2, 3
    a2 = a2 + t1;                                               // 0x006d8320: addu $a2, $a2, $t1
    a2 = a2 << 2;                                               // 0x006d8324: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x006d8328: addu $a0, $a0, $a2
    t1 = *(int32_t*)(a0);                                       // 0x006d832c: lw $t1, 0($a0)
    goto label_0x6d8370;                                        // 0x006d8330: b 0x6d8370
    a1 = 0x00805850;  // a1 + 0x5850                            // 0x006d8334: addiu $a1, $a1, 0x5850
label_0x6d8338:
    a0 = *(uint8_t*)((t1) + 1);                                 // 0x006d8338: lbu $a0, 1($t1)
    if (a0 != t0) goto label_0x6d8368;                          // 0x006d833c: bne $a0, $t0, 0x6d8368
    /* nop */                                                   // 0x006d8340: nop 
    a0 = *(uint8_t*)((t1) + 2);                                 // 0x006d8344: lbu $a0, 2($t1)
    if (a0 != v1) goto label_0x6d8368;                          // 0x006d8348: bne $a0, $v1, 0x6d8368
    /* nop */                                                   // 0x006d834c: nop 
    a0 = *(uint8_t*)((t1) + 3);                                 // 0x006d8350: lbu $a0, 3($t1)
    if (a0 == a3) goto label_0x6d8364;                          // 0x006d8354: beq $a0, $a3, 0x6d8364
    /* nop */                                                   // 0x006d8358: nop 
    if (a0 != t0) goto label_0x6d8368;                          // 0x006d835c: bne $a0, $t0, 0x6d8368
    /* nop */                                                   // 0x006d8360: nop 
label_0x6d8364:
    *(uint8_t*)(t1) = 0;                                        // 0x006d8364: sb $zero, 0($t1)
label_0x6d8368:
    v0 = v0 + 1;                                                // 0x006d8368: addiu $v0, $v0, 1
    t1 = t1 + 0x10;                                             // 0x006d836c: addiu $t1, $t1, 0x10
label_0x6d8370:
    a2 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d8370: lw $a2, -0x5e78($gp)
    a0 = a2 << 2;                                               // 0x006d8374: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x006d8378: addu $a0, $a0, $a2
    a0 = a0 << 3;                                               // 0x006d837c: sll $a0, $a0, 3
    a0 = a0 + a2;                                               // 0x006d8380: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x006d8384: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x006d8388: addu $a0, $a1, $a0
    a0 = *(int32_t*)((a0) + 0x98);                              // 0x006d838c: lw $a0, 0x98($a0)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x006d8390: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x6d8338;                           // 0x006d8394: bnez $a0, 0x6d8338
    /* nop */                                                   // 0x006d8398: nop 
    v0 = 0;                                                     // 0x006d839c: move $v0, $zero
label_0x6d83a0:
    return;                                                     // 0x006d83a0: jr $ra
}