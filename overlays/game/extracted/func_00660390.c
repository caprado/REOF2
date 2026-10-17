void func_00660390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00660390: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00660394: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00660398: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0066039c: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x006603a0: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006603a4: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006603a8: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006603ac: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006603b0: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006603b4: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x006603b8: move $s1, $a3
    func_001afb50();  // 1afb50                                 // 0x006603bc: jal 0x1afb50
    s0 = t0;                                                    // 0x006603c0: move $s0, $t0
    if (v0 != 0) goto label_0x6603e4;                           // 0x006603c4: bnez $v0, 0x6603e4
    at = 0x49 << 16;                                            // 0x006603c8: lui $at, 0x49
    a0 = s4 & 0xffff;                                           // 0x006603cc: andi $a0, $s4, 0xffff
    a1 = s3 & 0xff;                                             // 0x006603d0: andi $a1, $s3, 0xff
    func_006bc850();  // 6bc850                                 // 0x006603d4: jal 0x6bc850
    a2 = s0 & 0xff;                                             // 0x006603d8: andi $a2, $s0, 0xff
    goto label_0x6604d4;                                        // 0x006603dc: b 0x6604d4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006603e0: ld $ra, 0x50($sp)
label_0x6603e4:
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006603e4: lbu $v1, 0x12bd($at)
    if (s3 != v1) goto label_0x6604d0;                          // 0x006603e8: bne $s3, $v1, 0x6604d0
    /* nop */                                                   // 0x006603ec: nop 
    v0 = 0xd;                                                   // 0x006603f0: addiu $v0, $zero, 0xd
    a0 = s3 + 1;                                                // 0x006603f4: addiu $a0, $s3, 1
    *(uint8_t*)((sp) + 0x68) = v0;                              // 0x006603f8: sb $v0, 0x68($sp)
    a1 = sp + 0x68;                                             // 0x006603fc: addiu $a1, $sp, 0x68
    v0 = 8;                                                     // 0x00660400: addiu $v0, $zero, 8
    a2 = 0;                                                     // 0x00660404: move $a2, $zero
    *(uint8_t*)((sp) + 0x69) = v0;                              // 0x00660408: sb $v0, 0x69($sp)
    a3 = 4;                                                     // 0x0066040c: addiu $a3, $zero, 4
    *(uint16_t*)((sp) + 0x6c) = s4;                             // 0x00660410: sh $s4, 0x6c($sp)
    *(uint8_t*)((sp) + 0x6a) = 0;                               // 0x00660414: sb $zero, 0x6a($sp)
    *(uint8_t*)((sp) + 0x6b) = s2;                              // 0x00660418: sb $s2, 0x6b($sp)
    func_001af640();  // 1af640                                 // 0x0066041c: jal 0x1af640
    *(uint8_t*)((sp) + 0x6e) = s0;                              // 0x00660420: sb $s0, 0x6e($sp)
    func_001afb10();  // 1afb10                                 // 0x00660424: jal 0x1afb10
    /* nop */                                                   // 0x00660428: nop 
    v1 = 1;                                                     // 0x0066042c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6604d0;                          // 0x00660430: bne $v0, $v1, 0x6604d0
    a0 = s2 << 4;                                               // 0x00660434: sll $a0, $s2, 4
    v1 = 0x48 << 16;                                            // 0x00660438: lui $v1, 0x48
    a0 = a0 + s2;                                               // 0x0066043c: addu $a0, $a0, $s2
    v1 = 0x0047c8e4;  // v1 + -0x371c                           // 0x00660440: addiu $v1, $v1, -0x371c
    a2 = a0 << 8;                                               // 0x00660444: sll $a2, $a0, 8
    v1 = v1 + a2;                                               // 0x00660448: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0066044c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6604d0;                           // 0x00660450: beqz $v1, 0x6604d0
    v1 = s3 << 4;                                               // 0x00660454: sll $v1, $s3, 4
    a0 = 0x48 << 16;                                            // 0x00660458: lui $a0, 0x48
    a1 = v1 + s3;                                               // 0x0066045c: addu $a1, $v1, $s3
    a0 = 0x0047bf12;  // a0 + -0x40ee                           // 0x00660460: addiu $a0, $a0, -0x40ee
    v1 = a0 + a2;                                               // 0x00660464: addu $v1, $a0, $a2
    a1 = a1 << 8;                                               // 0x00660468: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x0066046c: addu $a0, $a0, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x00660470: lhu $v1, 0($v1)
    a0 = *(uint16_t*)(a0);                                      // 0x00660474: lhu $a0, 0($a0)
    if (a0 != v1) goto label_0x6604d0;                          // 0x00660478: bne $a0, $v1, 0x6604d0
    /* nop */                                                   // 0x0066047c: nop 
    if (s0 != 0) goto label_0x6604b0;                           // 0x00660480: bnez $s0, 0x6604b0
    v1 = 0x48 << 16;                                            // 0x00660484: lui $v1, 0x48
    v1 = 0x48 << 16;                                            // 0x00660488: lui $v1, 0x48
    a1 = 0x96;                                                  // 0x0066048c: addiu $a1, $zero, 0x96
    v1 = 0x0047cdda;  // v1 + -0x3226                           // 0x00660490: addiu $v1, $v1, -0x3226
    a0 = v1 + a2;                                               // 0x00660494: addu $a0, $v1, $a2
    v1 = 0x48 << 16;                                            // 0x00660498: lui $v1, 0x48
    *(uint16_t*)(a0) = a1;                                      // 0x0066049c: sh $a1, 0($a0)
    v1 = 0x0047cddc;  // v1 + -0x3224                           // 0x006604a0: addiu $v1, $v1, -0x3224
    v1 = v1 + a2;                                               // 0x006604a4: addu $v1, $v1, $a2
    goto label_0x6604d0;                                        // 0x006604a8: b 0x6604d0
    *(uint8_t*)(v1) = s1;                                       // 0x006604ac: sb $s1, 0($v1)
label_0x6604b0:
    a1 = 0x96;                                                  // 0x006604b0: addiu $a1, $zero, 0x96
    v1 = 0x0047cde4;  // v1 + -0x321c                           // 0x006604b4: addiu $v1, $v1, -0x321c
    a0 = v1 + a2;                                               // 0x006604b8: addu $a0, $v1, $a2
    v1 = 0x48 << 16;                                            // 0x006604bc: lui $v1, 0x48
    *(uint16_t*)(a0) = a1;                                      // 0x006604c0: sh $a1, 0($a0)
    v1 = 0x0047cde6;  // v1 + -0x321a                           // 0x006604c4: addiu $v1, $v1, -0x321a
    v1 = v1 + a2;                                               // 0x006604c8: addu $v1, $v1, $a2
    *(uint8_t*)(v1) = s1;                                       // 0x006604cc: sb $s1, 0($v1)
label_0x6604d0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006604d0: ld $ra, 0x50($sp)
label_0x6604d4:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006604d4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006604d8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006604dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006604e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006604e4: lq $s0, 0($sp)
    return;                                                     // 0x006604e8: jr $ra
    sp = sp + 0x70;                                             // 0x006604ec: addiu $sp, $sp, 0x70
}