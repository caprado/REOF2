void func_00713770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00713770: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x00713774: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00713778: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0071377c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00713780: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x713900;                          // 0x00713784: beq $a1, $v1, 0x713900
    s0 = a0;                                                    // 0x00713788: move $s0, $a0
    v1 = 2;                                                     // 0x0071378c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x713878;                          // 0x00713790: beq $a1, $v1, 0x713878
    v1 = 1;                                                     // 0x00713794: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x713824;                          // 0x00713798: beq $a1, $v1, 0x713824
    /* nop */                                                   // 0x0071379c: nop 
    if (a1 == 0) goto label_0x7137b0;                           // 0x007137a0: beqz $a1, 0x7137b0
    /* nop */                                                   // 0x007137a4: nop 
    goto label_0x713960;                                        // 0x007137a8: b 0x713960
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007137ac: ld $ra, 0x10($sp)
label_0x7137b0:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x007137b0: sb $v1, 8($s0)
    at = 0x31 << 16;                                            // 0x007137b4: lui $at, 0x31
    v0 = g_00313814;  // Global at 0x00313814                   // 0x007137b8: lw $v0, 0x3814($at)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x007137bc: lbu $v1, 4($s0)
    at = 1 << 16;                                               // 0x007137c0: lui $at, 1
    at = v0 + at;                                               // 0x007137c4: addu $at, $v0, $at
    v1 = v1 & 0x7f;                                             // 0x007137c8: andi $v1, $v1, 0x7f
    v0 = *(int32_t*)((at) + -0x7ffc);                           // 0x007137cc: lw $v0, -0x7ffc($at)
    v0 = v0 + v1;                                               // 0x007137d0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x007137d4: lbu $v0, 0($v0)
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x007137d8: sb $v0, 6($s0)
    a0 = *(uint8_t*)((s0) + 6);                                 // 0x007137dc: lbu $a0, 6($s0)
    func_005a8e50();  // 5a8e50                                 // 0x007137e0: jal 0x5a8e50
    a1 = s0 + 0x30;                                             // 0x007137e4: addiu $a1, $s0, 0x30
    a0 = *(uint8_t*)((s0) + 6);                                 // 0x007137e8: lbu $a0, 6($s0)
    v1 = 0x47 << 16;                                            // 0x007137ec: lui $v1, 0x47
    v1 = 0x00475300;  // v1 + 0x5300                            // 0x007137f0: addiu $v1, $v1, 0x5300
    a2 = s0 + 0x30;                                             // 0x007137f4: addiu $a2, $s0, 0x30
    a1 = 8;                                                     // 0x007137f8: addiu $a1, $zero, 8
    a0 = a0 << 6;                                               // 0x007137fc: sll $a0, $a0, 6
    a3 = v1 + a0;                                               // 0x00713800: addu $a3, $v1, $a0
label_0x713804:
    a0 = *(int32_t*)(a3);                                       // 0x00713804: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x00713808: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x0071380c: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x00713810: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x00713814: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00713818: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x713804;                            // 0x0071381c: bgtz $a1, 0x713804
    a2 = a2 + 8;                                                // 0x00713820: addiu $a2, $a2, 8
label_0x713824:
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x00713824: lbu $a0, 5($s0)
    v1 = 0x49 << 16;                                            // 0x00713828: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x0071382c: addiu $v1, $v1, -0x190
    a1 = 1;                                                     // 0x00713830: addiu $a1, $zero, 1
    a2 = a0 & 0x1f;                                             // 0x00713834: andi $a2, $a0, 0x1f
    a0 = a0 >> 5;                                               // 0x00713838: sra $a0, $a0, 5
    a1 = a1 << a2;                                              // 0x0071383c: sllv $a1, $a1, $a2
    a0 = a0 << 2;                                               // 0x00713840: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00713844: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00713848: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x0071384c: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x71395c;                           // 0x00713850: beqz $v1, 0x71395c
    v1 = 2;                                                     // 0x00713854: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00713858: sb $v1, 8($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x0071385c: sh $zero, 0xc($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00713860: lbu $v1, 4($s0)
    v1 = v1 & 0x80;                                             // 0x00713864: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x713878;                           // 0x00713868: beqz $v1, 0x713878
    a0 = s0 + 0x60;                                             // 0x0071386c: addiu $a0, $s0, 0x60
    func_001b8170();  // 1b8170                                 // 0x00713870: jal 0x1b8170
    a1 = 0x9f;                                                  // 0x00713874: addiu $a1, $zero, 0x9f
label_0x713878:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00713878: lh $v1, 0xc($s0)
    at = (v1 < 0xa) ? 1 : 0;                                    // 0x0071387c: slti $at, $v1, 0xa
    if (at == 0) goto label_0x713898;                           // 0x00713880: beqz $at, 0x713898
    /* nop */                                                   // 0x00713884: nop 
    v0 = v1 + 1;                                                // 0x00713888: addiu $v0, $v1, 1
    a0 = s0;                                                    // 0x0071388c: move $a0, $s0
    func_00713970();  // 713970                                 // 0x00713890: jal 0x713970
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00713894: sh $v0, 0xc($s0)
label_0x713898:
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x00713898: lbu $a0, 5($s0)
    v1 = 0x49 << 16;                                            // 0x0071389c: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x007138a0: addiu $v1, $v1, -0x190
    a1 = 1;                                                     // 0x007138a4: addiu $a1, $zero, 1
    a2 = a0 & 0x1f;                                             // 0x007138a8: andi $a2, $a0, 0x1f
    a0 = a0 >> 5;                                               // 0x007138ac: sra $a0, $a0, 5
    a1 = a1 << a2;                                              // 0x007138b0: sllv $a1, $a1, $a2
    a0 = a0 << 2;                                               // 0x007138b4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007138b8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007138bc: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x007138c0: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x71395c;                           // 0x007138c4: bnez $v1, 0x71395c
    v1 = 3;                                                     // 0x007138c8: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x007138cc: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x007138d0: lbu $v1, 4($s0)
    v1 = v1 & 0x80;                                             // 0x007138d4: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x71395c;                           // 0x007138d8: beqz $v1, 0x71395c
    /* nop */                                                   // 0x007138dc: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x007138e0: lh $v1, 0xc($s0)
    v1 = (v1 < 0xa) ? 1 : 0;                                    // 0x007138e4: slti $v1, $v1, 0xa
    if (v1 != 0) goto label_0x71395c;                           // 0x007138e8: bnez $v1, 0x71395c
    a0 = s0 + 0x60;                                             // 0x007138ec: addiu $a0, $s0, 0x60
    func_001b8170();  // 1b8170                                 // 0x007138f0: jal 0x1b8170
    a1 = 0x9f;                                                  // 0x007138f4: addiu $a1, $zero, 0x9f
    goto label_0x71395c;                                        // 0x007138f8: b 0x71395c
    /* nop */                                                   // 0x007138fc: nop 
label_0x713900:
    a1 = *(uint8_t*)((s0) + 5);                                 // 0x00713900: lbu $a1, 5($s0)
    v1 = 0x49 << 16;                                            // 0x00713904: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x00713908: addiu $v1, $v1, -0x190
    a3 = 1;                                                     // 0x0071390c: addiu $a3, $zero, 1
    a2 = a1 & 0x1f;                                             // 0x00713910: andi $a2, $a1, 0x1f
    a1 = a1 >> 5;                                               // 0x00713914: sra $a1, $a1, 5
    a2 = a3 << a2;                                              // 0x00713918: sllv $a2, $a3, $a2
    a1 = a1 << 2;                                               // 0x0071391c: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00713920: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00713924: lw $v1, 0($v1)
    v1 = a2 & v1;                                               // 0x00713928: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x71393c;                           // 0x0071392c: beqz $v1, 0x71393c
    v1 = 2;                                                     // 0x00713930: addiu $v1, $zero, 2
    goto label_0x71395c;                                        // 0x00713934: b 0x71395c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00713938: sb $v1, 8($s0)
label_0x71393c:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0071393c: lh $v1, 0xc($s0)
    if (v1 > 0) goto label_0x713950;                            // 0x00713940: bgtz $v1, 0x713950
    /* nop */                                                   // 0x00713944: nop 
    goto label_0x71395c;                                        // 0x00713948: b 0x71395c
    *(uint8_t*)((s0) + 8) = a3;                                 // 0x0071394c: sb $a3, 8($s0)
label_0x713950:
    v0 = v1 + -1;                                               // 0x00713950: addiu $v0, $v1, -1
    func_00713970();  // 713970                                 // 0x00713954: jal 0x713970
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00713958: sh $v0, 0xc($s0)
label_0x71395c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0071395c: ld $ra, 0x10($sp)
label_0x713960:
    s0 = *(vec128_t*)(sp);                                      // 0x00713960: lq $s0, 0($sp)
    return;                                                     // 0x00713964: jr $ra
    sp = sp + 0x20;                                             // 0x00713968: addiu $sp, $sp, 0x20
}