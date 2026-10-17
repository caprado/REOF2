void func_006402b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006402b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006402b4: sd $ra, 0x10($sp)
    func_001afb10();  // 1afb10                                 // 0x006402b8: jal 0x1afb10
    *(vec128_t*)(sp) = s0;                                      // 0x006402bc: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x006402c0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6402d8;                          // 0x006402c4: bne $v0, $v1, 0x6402d8
    s0 = 0;                                                     // 0x006402c8: move $s0, $zero
    func_007d5d30();  // 7d5d30                                 // 0x006402cc: jal 0x7d5d30
    a0 = 2;                                                     // 0x006402d0: addiu $a0, $zero, 2
    s0 = 0;                                                     // 0x006402d4: move $s0, $zero
label_0x6402d8:
    goto label_0x640308;                                        // 0x006402d8: b 0x640308
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006402dc: lw $v0, -0x6124($gp)
label_0x6402e0:
    v0 = 0x48 << 16;                                            // 0x006402e0: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x006402e4: sll $v1, $a0, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006402e8: addiu $v0, $v0, -0x42d0
    v1 = v1 + a0;                                               // 0x006402ec: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006402f0: sll $v1, $v1, 8
    func_00640100();  // 640100                                 // 0x006402f4: jal 0x640100
    a0 = v0 + v1;                                               // 0x006402f8: addu $a0, $v0, $v1
    v0 = s0 + 1;                                                // 0x006402fc: addiu $v0, $s0, 1
    s0 = v0 & 0xff;                                             // 0x00640300: andi $s0, $v0, 0xff
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00640304: lw $v0, -0x6124($gp)
label_0x640308:
    v1 = s0 & 0xff;                                             // 0x00640308: andi $v1, $s0, 0xff
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x0064030c: sltu $v0, $v1, $v0
    if (v0 != 0) goto label_0x6402e0;                           // 0x00640310: bnez $v0, 0x6402e0
    a0 = s0 & 0xff;                                             // 0x00640314: andi $a0, $s0, 0xff
    func_001afb10();  // 1afb10                                 // 0x00640318: jal 0x1afb10
    /* nop */                                                   // 0x0064031c: nop 
    v1 = 1;                                                     // 0x00640320: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x640338;                          // 0x00640324: bne $v0, $v1, 0x640338
    s0 = 0;                                                     // 0x00640328: move $s0, $zero
    func_007d5d30();  // 7d5d30                                 // 0x0064032c: jal 0x7d5d30
    a0 = 0;                                                     // 0x00640330: move $a0, $zero
    s0 = 0;                                                     // 0x00640334: move $s0, $zero
label_0x640338:
    goto label_0x64037c;                                        // 0x00640338: b 0x64037c
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0064033c: lw $v1, -0x6124($gp)
label_0x640340:
    v1 = 0x48 << 16;                                            // 0x00640340: lui $v1, 0x48
    a0 = a1 << 4;                                               // 0x00640344: sll $a0, $a1, 4
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00640348: addiu $v1, $v1, -0x42d0
    a0 = a0 + a1;                                               // 0x0064034c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00640350: sll $a0, $a0, 8
    a0 = v1 + a0;                                               // 0x00640354: addu $a0, $v1, $a0
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00640358: lw $v1, 0xbb8($a0)
    v1 = v1 & 2;                                                // 0x0064035c: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x640374;                           // 0x00640360: beqz $v1, 0x640374
    v1 = s0 + 1;                                                // 0x00640364: addiu $v1, $s0, 1
    func_005b1d20();  // 5b1d20                                 // 0x00640368: jal 0x5b1d20
    /* nop */                                                   // 0x0064036c: nop 
    v1 = s0 + 1;                                                // 0x00640370: addiu $v1, $s0, 1
label_0x640374:
    s0 = v1 & 0xff;                                             // 0x00640374: andi $s0, $v1, 0xff
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00640378: lw $v1, -0x6124($gp)
label_0x64037c:
    a0 = s0 & 0xff;                                             // 0x0064037c: andi $a0, $s0, 0xff
    v1 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00640380: sltu $v1, $a0, $v1
    if (v1 != 0) goto label_0x640340;                           // 0x00640384: bnez $v1, 0x640340
    a1 = s0 & 0xff;                                             // 0x00640388: andi $a1, $s0, 0xff
    at = 0x49 << 16;                                            // 0x0064038c: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x00640390: lui $v1, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x00640394: lbu $a2, 0x12bd($at)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00640398: addiu $v1, $v1, -0x42d0
    a3 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0064039c: lw $a3, -0x6144($gp)
    a0 = 0xff;                                                  // 0x006403a0: addiu $a0, $zero, 0xff
    a1 = a2 << 4;                                               // 0x006403a4: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006403a8: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006403ac: sll $a1, $a1, 8
    goto label_0x6403f4;                                        // 0x006403b0: b 0x6403f4
    a2 = v1 + a1;                                               // 0x006403b4: addu $a2, $v1, $a1
label_0x6403b8:
    v1 = *(int8_t*)(a3);                                        // 0x006403b8: lb $v1, 0($a3)
    if (v1 == 0) goto label_0x6403f0;                           // 0x006403bc: beqz $v1, 0x6403f0
    /* nop */                                                   // 0x006403c0: nop 
    v1 = *(int8_t*)((a3) + 1);                                  // 0x006403c4: lb $v1, 1($a3)
    if (v1 == 0) goto label_0x6403f0;                           // 0x006403c8: beqz $v1, 0x6403f0
    /* nop */                                                   // 0x006403cc: nop 
    v1 = *(uint8_t*)((a3) + 3);                                 // 0x006403d0: lbu $v1, 3($a3)
    v1 = a2 + v1;                                               // 0x006403d4: addu $v1, $a2, $v1
    a1 = v1 + 0xfcc;                                            // 0x006403d8: addiu $a1, $v1, 0xfcc
    v1 = *(uint8_t*)((v1) + 0xfcc);                             // 0x006403dc: lbu $v1, 0xfcc($v1)
    if (v1 == a0) goto label_0x6403f0;                          // 0x006403e0: beq $v1, $a0, 0x6403f0
    /* nop */                                                   // 0x006403e4: nop 
    v1 = v1 + 1;                                                // 0x006403e8: addiu $v1, $v1, 1
    *(uint8_t*)(a1) = v1;                                       // 0x006403ec: sb $v1, 0($a1)
label_0x6403f0:
    a3 = *(int32_t*)((a3) + 0x1c);                              // 0x006403f0: lw $a3, 0x1c($a3)
label_0x6403f4:
    if (a3 != 0) goto label_0x6403b8;                           // 0x006403f4: bnez $a3, 0x6403b8
    /* nop */                                                   // 0x006403f8: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006403fc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00640400: lq $s0, 0($sp)
    return;                                                     // 0x00640404: jr $ra
    sp = sp + 0x20;                                             // 0x00640408: addiu $sp, $sp, 0x20
}