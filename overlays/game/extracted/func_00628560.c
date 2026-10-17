void func_00628560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00628560: addiu $sp, $sp, -0x10
    v1 = 2;                                                     // 0x00628564: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x00628568: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0062856c: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x628634;                          // 0x00628570: beq $a1, $v1, 0x628634
    v1 = 1;                                                     // 0x00628574: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x628598;                          // 0x00628578: beq $a1, $v1, 0x628598
    /* nop */                                                   // 0x0062857c: nop 
    if (a1 == 0) goto label_0x628590;                           // 0x00628580: beqz $a1, 0x628590
    /* nop */                                                   // 0x00628584: nop 
    goto label_0x628634;                                        // 0x00628588: b 0x628634
    /* nop */                                                   // 0x0062858c: nop 
label_0x628590:
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00628590: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00628594: sb $v1, 1($a0)
label_0x628598:
    t2 = *(int32_t*)((a0) + 0x24);                              // 0x00628598: lw $t2, 0x24($a0)
    v1 = *(int8_t*)(t2);                                        // 0x0062859c: lb $v1, 0($t2)
    if (v1 == 0) goto label_0x6285bc;                           // 0x006285a0: beqz $v1, 0x6285bc
    v1 = 2;                                                     // 0x006285a4: addiu $v1, $zero, 2
    a1 = *(uint8_t*)((t2) + 4);                                 // 0x006285a8: lbu $a1, 4($t2)
    v1 = 0xf;                                                   // 0x006285ac: addiu $v1, $zero, 0xf
    if (a1 == v1) goto label_0x6285c8;                          // 0x006285b0: beq $a1, $v1, 0x6285c8
    a3 = t2 + 0x50;                                             // 0x006285b4: addiu $a3, $t2, 0x50
    v1 = 2;                                                     // 0x006285b8: addiu $v1, $zero, 2
label_0x6285bc:
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006285bc: sb $v1, 8($a0)
    goto label_0x62863c;                                        // 0x006285c0: b 0x62863c
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006285c4: sb $zero, 1($a0)
label_0x6285c8:
    a2 = a0 + 0x50;                                             // 0x006285c8: addiu $a2, $a0, 0x50
    a1 = 8;                                                     // 0x006285cc: addiu $a1, $zero, 8
label_0x6285d0:
    v1 = *(int32_t*)(a3);                                       // 0x006285d0: lw $v1, 0($a3)
    a1 = a1 + -1;                                               // 0x006285d4: addiu $a1, $a1, -1
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006285d8: lw $v0, 4($a3)
    *(uint32_t*)(a2) = v1;                                      // 0x006285dc: sw $v1, 0($a2)
    a3 = a3 + 8;                                                // 0x006285e0: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v0;                                // 0x006285e4: sw $v0, 4($a2)
    if (a1 > 0) goto label_0x6285d0;                            // 0x006285e8: bgtz $a1, 0x6285d0
    a2 = a2 + 8;                                                // 0x006285ec: addiu $a2, $a2, 8
    FPU_F0 = *(float*)((t2) + 0x38);  // Load float             // 0x006285f0: lwc1 $f0, 0x38($t2)
    v0 = 1 << 16;                                               // 0x006285f4: lui $v0, 1
    at = 0x72 << 16;                                            // 0x006285f8: lui $at, 0x72
    a1 = t2 + 0x38;                                             // 0x006285fc: addiu $a1, $t2, 0x38
    a3 = 0x10;                                                  // 0x00628600: addiu $a3, $zero, 0x10
    t0 = -1;                                                    // 0x00628604: addiu $t0, $zero, -1
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x00628608: ori $t1, $v0, 0xa193
    *(float*)((a0) + 0x80) = FPU_F0;  // Store float            // 0x0062860c: swc1 $f0, 0x80($a0)
    FPU_F0 = *(float*)((t2) + 0x3c);  // Load float             // 0x00628610: lwc1 $f0, 0x3c($t2)
    *(float*)((a0) + 0x84) = FPU_F0;  // Store float            // 0x00628614: swc1 $f0, 0x84($a0)
    FPU_F0 = *(float*)((t2) + 0x40);  // Load float             // 0x00628618: lwc1 $f0, 0x40($t2)
    *(float*)((a0) + 0x88) = FPU_F0;  // Store float            // 0x0062861c: swc1 $f0, 0x88($a0)
    a2 = g_0071f550;  // Global at 0x0071f550                   // 0x00628620: lbu $a2, -0xab0($at)
    func_00627170();  // 627170                                 // 0x00628624: jal 0x627170
    a0 = 0;                                                     // 0x00628628: move $a0, $zero
    goto label_0x628640;                                        // 0x0062862c: b 0x628640
    ra = *(int64_t*)(sp);                                       // 0x00628630: ld $ra, 0($sp)
label_0x628634:
    func_00626970();  // 626970                                 // 0x00628634: jal 0x626970
    /* nop */                                                   // 0x00628638: nop 
label_0x62863c:
    ra = *(int64_t*)(sp);                                       // 0x0062863c: ld $ra, 0($sp)
label_0x628640:
    return;                                                     // 0x00628640: jr $ra
    sp = sp + 0x10;                                             // 0x00628644: addiu $sp, $sp, 0x10
}