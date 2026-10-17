void func_006932f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006932f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006932f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006932f8: sq $s0, 0($sp)
    func_006bbd10();  // 6bbd10                                 // 0x006932fc: jal 0x6bbd10
    s0 = a0;                                                    // 0x00693300: move $s0, $a0
    v1 = -1;                                                    // 0x00693304: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x693320;                          // 0x00693308: bne $v0, $v1, 0x693320
    /* nop */                                                   // 0x0069330c: nop 
    func_006bbcb0();  // 6bbcb0                                 // 0x00693310: jal 0x6bbcb0
    /* nop */                                                   // 0x00693314: nop 
    if (v0 < 0) goto label_0x693328;                            // 0x00693318: bltz $v0, 0x693328
    at = 0x31 << 16;                                            // 0x0069331c: lui $at, 0x31
label_0x693320:
    goto label_0x6933c8;                                        // 0x00693320: b 0x6933c8
    v0 = 0;                                                     // 0x00693324: move $v0, $zero
label_0x693328:
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x00693328: lw $a0, 0x35f0($at)
    v1 = a0 & 0x2000;                                           // 0x0069332c: andi $v1, $a0, 0x2000
    if (v1 == 0) goto label_0x693340;                           // 0x00693330: beqz $v1, 0x693340
    v0 = 0;                                                     // 0x00693334: move $v0, $zero
    goto label_0x693360;                                        // 0x00693338: b 0x693360
    v1 = 4;                                                     // 0x0069333c: addiu $v1, $zero, 4
label_0x693340:
    v1 = 0xf0 << 16;                                            // 0x00693340: lui $v1, 0xf0
    v1 = a0 & v1;                                               // 0x00693344: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6933c8;                           // 0x00693348: beqz $v1, 0x6933c8
    at = 0x31 << 16;                                            // 0x0069334c: lui $at, 0x31
    v0 = g_0031361a;  // Global at 0x0031361a                   // 0x00693350: lh $v0, 0x361a($at)
    v0 = v0 + 0x2000;                                           // 0x00693354: addiu $v0, $v0, 0x2000
    v0 = v0 & 0xffff;                                           // 0x00693358: andi $v0, $v0, 0xffff
    v1 = (unsigned)v0 >> 0xe;                                   // 0x0069335c: srl $v1, $v0, 0xe
label_0x693360:
    v0 = 1;                                                     // 0x00693360: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x00693364: lui $at, 0x31
    *(uint8_t*)((s0) + 0xdac) = v0;                             // 0x00693368: sb $v0, 0xdac($s0)
    v0 = g_003135f8;  // Global at 0x003135f8                   // 0x0069336c: lw $v0, 0x35f8($at)
    v0 = v0 & 0x80;                                             // 0x00693370: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x693390;                           // 0x00693374: beqz $v0, 0x693390
    v0 = 0x00249f68;  // gp-0x7188                              // 0x00693378: addiu $v0, $gp, -0x7188
    v0 = 0x00249f70;  // gp-0x7180                              // 0x0069337c: addiu $v0, $gp, -0x7180
    v0 = v0 + v1;                                               // 0x00693380: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00693384: lbu $v0, 0($v0)
    goto label_0x6933c4;                                        // 0x00693388: b 0x6933c4
    *(uint8_t*)((s0) + 0xdad) = v0;                             // 0x0069338c: sb $v0, 0xdad($s0)
label_0x693390:
    v0 = v0 + v1;                                               // 0x00693390: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00693394: lbu $v0, 0($v0)
    func_001afb10();  // 1afb10                                 // 0x00693398: jal 0x1afb10
    *(uint8_t*)((s0) + 0xdad) = v0;                             // 0x0069339c: sb $v0, 0xdad($s0)
    v1 = 1;                                                     // 0x006933a0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6933c4;                          // 0x006933a4: bne $v0, $v1, 0x6933c4
    /* nop */                                                   // 0x006933a8: nop 
    v1 = *(int8_t*)((s0) + 0xdad);                              // 0x006933ac: lb $v1, 0xdad($s0)
    v0 = 0x82;                                                  // 0x006933b0: addiu $v0, $zero, 0x82
    if (v1 != v0) goto label_0x6933c8;                          // 0x006933b4: bne $v1, $v0, 0x6933c8
    v0 = 1;                                                     // 0x006933b8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xdad) = 0;                              // 0x006933bc: sb $zero, 0xdad($s0)
    *(uint32_t*)((s0) + 0xde4) = 0;                             // 0x006933c0: sw $zero, 0xde4($s0)
label_0x6933c4:
    v0 = 1;                                                     // 0x006933c4: addiu $v0, $zero, 1
label_0x6933c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006933c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006933cc: lq $s0, 0($sp)
    return;                                                     // 0x006933d0: jr $ra
    sp = sp + 0x20;                                             // 0x006933d4: addiu $sp, $sp, 0x20
}