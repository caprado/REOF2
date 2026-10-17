void func_00670650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00670650: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00670654: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00670658: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0067065c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00670660: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00670664: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00670668: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x0067066c: jal 0x1afb10
    s0 = 0;                                                     // 0x00670670: move $s0, $zero
    v1 = 1;                                                     // 0x00670674: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6706a0;                          // 0x00670678: bne $v0, $v1, 0x6706a0
    at = 0x49 << 16;                                            // 0x0067067c: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00670680: lbu $v0, 0x12bd($at)
    if (v0 == 0) goto label_0x6706a0;                           // 0x00670684: beqz $v0, 0x6706a0
    /* nop */                                                   // 0x00670688: nop 
    at = (v0 < 3) ? 1 : 0;                                      // 0x0067068c: slti $at, $v0, 3
    if (at != 0) goto label_0x6706a0;                           // 0x00670690: bnez $at, 0x6706a0
    s0 = v0;                                                    // 0x00670694: move $s0, $v0
    goto label_0x670754;                                        // 0x00670698: b 0x670754
    v0 = 0;                                                     // 0x0067069c: move $v0, $zero
label_0x6706a0:
    v0 = s0 << 4;                                               // 0x006706a0: sll $v0, $s0, 4
    s2 = *(uint8_t*)((s3) + 4);                                 // 0x006706a4: lbu $s2, 4($s3)
    a0 = v0 + s0;                                               // 0x006706a8: addu $a0, $v0, $s0
    v1 = a0 << 2;                                               // 0x006706ac: sll $v1, $a0, 2
    v0 = 0x39 << 16;                                            // 0x006706b0: lui $v0, 0x39
    v1 = a0 + v1;                                               // 0x006706b4: addu $v1, $a0, $v1
    v0 = 0x00388df0;  // v0 + -0x7210                           // 0x006706b8: addiu $v0, $v0, -0x7210
    v1 = v1 << 5;                                               // 0x006706bc: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x006706c0: addu $v1, $v0, $v1
    v0 = s2 << 4;                                               // 0x006706c4: sll $v0, $s2, 4
    v0 = v0 + s2;                                               // 0x006706c8: addu $v0, $v0, $s2
    v0 = v0 << 4;                                               // 0x006706cc: sll $v0, $v0, 4
    s0 = v0 + v1;                                               // 0x006706d0: addu $s0, $v0, $v1
    v0 = *(uint8_t*)(s0);                                       // 0x006706d4: lbu $v0, 0($s0)
    if (v0 == 0) goto label_0x6706e8;                           // 0x006706d8: beqz $v0, 0x6706e8
    s1 = *(uint8_t*)(s3);                                       // 0x006706dc: lbu $s1, 0($s3)
    goto label_0x670754;                                        // 0x006706e0: b 0x670754
    v0 = 0;                                                     // 0x006706e4: move $v0, $zero
label_0x6706e8:
    a0 = s0;                                                    // 0x006706e8: move $a0, $s0
    a1 = 0;                                                     // 0x006706ec: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006706f0: jal 0x107c70
    a2 = 0x110;                                                 // 0x006706f4: addiu $a2, $zero, 0x110
    at = 0x31 << 16;                                            // 0x006706f8: lui $at, 0x31
    v0 = 0x72 << 16;                                            // 0x006706fc: lui $v0, 0x72
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00670700: lhu $v1, 0x37ba($at)
    v0 = 0x00718750;  // v0 + -0x78b0                           // 0x00670704: addiu $v0, $v0, -0x78b0
    a0 = s2;                                                    // 0x00670708: move $a0, $s2
    v1 = v1 << 2;                                               // 0x0067070c: sll $v1, $v1, 2
    at = 0x49 << 16;                                            // 0x00670710: lui $at, 0x49
    v0 = v0 + v1;                                               // 0x00670714: addu $v0, $v0, $v1
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00670718: lbu $a3, 0x12bd($at)
    a2 = *(int32_t*)(v0);                                       // 0x0067071c: lw $a2, 0($v0)
    func_0058e0a0();  // 58e0a0                                 // 0x00670720: jal 0x58e0a0
    a1 = s1;                                                    // 0x00670724: move $a1, $s1
    v1 = *(int32_t*)((s3) + 8);                                 // 0x00670728: lw $v1, 8($s3)
    v0 = 0;                                                     // 0x0067072c: move $v0, $zero
    *(uint32_t*)((s0) + 0x60) = v1;                             // 0x00670730: sw $v1, 0x60($s0)
    v1 = *(int32_t*)((s3) + 0xc);                               // 0x00670734: lw $v1, 0xc($s3)
    *(uint32_t*)((s0) + 0x64) = v1;                             // 0x00670738: sw $v1, 0x64($s0)
    v1 = *(int32_t*)((s3) + 0x10);                              // 0x0067073c: lw $v1, 0x10($s3)
    *(uint32_t*)((s0) + 0x68) = v1;                             // 0x00670740: sw $v1, 0x68($s0)
    v1 = *(int32_t*)((s3) + 0x14);                              // 0x00670744: lw $v1, 0x14($s3)
    *(uint32_t*)((s0) + 0x6c) = v1;                             // 0x00670748: sw $v1, 0x6c($s0)
    v1 = *(int32_t*)((s3) + 0x18);                              // 0x0067074c: lw $v1, 0x18($s3)
    *(uint32_t*)((s0) + 0x70) = v1;                             // 0x00670750: sw $v1, 0x70($s0)
label_0x670754:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00670754: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00670758: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0067075c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00670760: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00670764: lq $s0, 0($sp)
    return;                                                     // 0x00670768: jr $ra
    sp = sp + 0x50;                                             // 0x0067076c: addiu $sp, $sp, 0x50
}