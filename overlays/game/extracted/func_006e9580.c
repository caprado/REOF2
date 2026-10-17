void func_006e9580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e9580: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006e9584: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e9588: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e958c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e9590: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e9594: move $s1, $a0
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006e9598: lwc1 $f0, 0x38($a0)
    s0 = a1;                                                    // 0x006e959c: move $s0, $a1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e95a0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e95a4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e95a8: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006e95ac: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006e95b0: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e95b4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e95b8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e95bc: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006e95c0: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006e95c4: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e95c8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e95cc: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e95d0: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006e95d4: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006e95d8: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006e95dc: sw $v0, 0xc($a1)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x006e95e0: lh $v0, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v0;                             // 0x006e95e4: sh $v0, 0x1c($a1)
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006e95e8: lbu $v0, 0xbbb($a0)
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x006e95ec: sb $v0, 0x20($a1)
    a0 = 0x76 << 16;                                            // 0x006e95f0: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006e95f4: addiu $a0, $a0, 0x600
label_0x6e95f8:
    v1 = a2 & 0xffff;                                           // 0x006e95f8: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e95fc: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006e9600: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006e9604: addu $v0, $s1, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006e9608: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006e960c: addu $v1, $a0, $v1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006e9610: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6e95f8;                           // 0x006e9614: bnez $v0, 0x6e95f8
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006e9618: sb $a1, 4($v1)
    a2 = 0;                                                     // 0x006e961c: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x006e9620: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006e9624: addiu $a0, $a0, 0x600
label_0x6e9628:
    v1 = a2 & 0xffff;                                           // 0x006e9628: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e962c: addiu $v0, $a2, 1
    v1 = v1 << 1;                                               // 0x006e9630: sll $v1, $v1, 1
    a2 = v0 & 0xffff;                                           // 0x006e9634: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006e9638: addu $v0, $s1, $v1
    a1 = *(int16_t*)((v0) + 0xc);                               // 0x006e963c: lh $a1, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006e9640: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006e9644: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6e9628;                           // 0x006e9648: bnez $v0, 0x6e9628
    *(uint16_t*)((v1) + 8) = a1;                                // 0x006e964c: sh $a1, 8($v1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006e9650: lh $v0, 0x92($s1)
    at = 0x76 << 16;                                            // 0x006e9654: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006e9658: lui $a1, 0x76
    a0 = s1 + 0x38;                                             // 0x006e965c: addiu $a0, $s1, 0x38
    a1 = 0x00760612;  // a1 + 0x612                             // 0x006e9660: addiu $a1, $a1, 0x612
    a2 = 0;                                                     // 0x006e9664: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006e9668: addiu $a3, $sp, 0x3f
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006e966c: sh $v0, 0x60c($at)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x006e9670: lh $v0, 0x540($s1)
    at = 0x76 << 16;                                            // 0x006e9674: lui $at, 0x76
    g_0076060e = v0;  // Global at 0x0076060e                   // 0x006e9678: sh $v0, 0x60e($at)
    v0 = *(uint8_t*)((s1) + 0x149);                             // 0x006e967c: lbu $v0, 0x149($s1)
    at = 0x76 << 16;                                            // 0x006e9680: lui $at, 0x76
    g_00760610 = v0;  // Global at 0x00760610                   // 0x006e9684: sb $v0, 0x610($at)
    v0 = *(uint8_t*)((s1) + 0x14b);                             // 0x006e9688: lbu $v0, 0x14b($s1)
    at = 0x76 << 16;                                            // 0x006e968c: lui $at, 0x76
    g_00760611 = v0;  // Global at 0x00760611                   // 0x006e9690: sb $v0, 0x611($at)
    v0 = *(uint8_t*)((s0) + 0x45);                              // 0x006e9694: lbu $v0, 0x45($s0)
    at = 0x76 << 16;                                            // 0x006e9698: lui $at, 0x76
    g_0076061d = v0;  // Global at 0x0076061d                   // 0x006e969c: sb $v0, 0x61d($at)
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006e96a0: lbu $v0, 0xbbb($s1)
    at = 0x76 << 16;                                            // 0x006e96a4: lui $at, 0x76
    g_0076061e = v0;  // Global at 0x0076061e                   // 0x006e96a8: sb $v0, 0x61e($at)
    func_006f01d0();  // 6f01d0                                 // 0x006e96ac: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006e96b0: sb $zero, 0x3f($sp)
    a0 = *(uint8_t*)((s1) + 0x148);                             // 0x006e96b4: lbu $a0, 0x148($s1)
    a1 = v0;                                                    // 0x006e96b8: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e96bc: lb $a2, 0x3f($sp)
    a3 = 5;                                                     // 0x006e96c0: addiu $a3, $zero, 5
    func_006eff90();  // 6eff90                                 // 0x006e96c4: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e96c8: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0x14a);                             // 0x006e96cc: lbu $a0, 0x14a($s1)
    a1 = v0;                                                    // 0x006e96d0: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e96d4: lb $a2, 0x3f($sp)
    a3 = 5;                                                     // 0x006e96d8: addiu $a3, $zero, 5
    func_006eff90();  // 6eff90                                 // 0x006e96dc: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e96e0: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0x140);                             // 0x006e96e4: lbu $a0, 0x140($s1)
    a1 = v0;                                                    // 0x006e96e8: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e96ec: lb $a2, 0x3f($sp)
    a3 = 3;                                                     // 0x006e96f0: addiu $a3, $zero, 3
    func_006eff90();  // 6eff90                                 // 0x006e96f4: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e96f8: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0x141);                             // 0x006e96fc: lbu $a0, 0x141($s1)
    a1 = v0;                                                    // 0x006e9700: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e9704: lb $a2, 0x3f($sp)
    a3 = 5;                                                     // 0x006e9708: addiu $a3, $zero, 5
    func_006eff90();  // 6eff90                                 // 0x006e970c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e9710: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0xb37);                             // 0x006e9714: lbu $a0, 0xb37($s1)
    a1 = v0;                                                    // 0x006e9718: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e971c: lb $a2, 0x3f($sp)
    a3 = 3;                                                     // 0x006e9720: addiu $a3, $zero, 3
    func_006eff90();  // 6eff90                                 // 0x006e9724: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e9728: addiu $t0, $sp, 0x3f
    a0 = *(int16_t*)((s1) + 0xc4c);                             // 0x006e972c: lh $a0, 0xc4c($s1)
    v1 = (a0 < 0x400) ? 1 : 0;                                  // 0x006e9730: slti $v1, $a0, 0x400
    if (v1 != 0) goto label_0x6e9740;                           // 0x006e9734: bnez $v1, 0x6e9740
    v1 = a0 & 0xffff;                                           // 0x006e9738: andi $v1, $a0, 0xffff
    v1 = 0x3ff;                                                 // 0x006e973c: addiu $v1, $zero, 0x3ff
label_0x6e9740:
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e9740: lb $a2, 0x3f($sp)
    a0 = v1 & 0xffff;                                           // 0x006e9744: andi $a0, $v1, 0xffff
    a1 = v0;                                                    // 0x006e9748: move $a1, $v0
    a3 = 0xa;                                                   // 0x006e974c: addiu $a3, $zero, 0xa
    func_006eff90();  // 6eff90                                 // 0x006e9750: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e9754: addiu $t0, $sp, 0x3f
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x006e9758: lw $v1, 0xcb0($s1)
    a1 = v0;                                                    // 0x006e975c: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e9760: lb $a2, 0x3f($sp)
    a3 = 1;                                                     // 0x006e9764: addiu $a3, $zero, 1
    t0 = sp + 0x3f;                                             // 0x006e9768: addiu $t0, $sp, 0x3f
    v0 = v1 & 0x4000;                                           // 0x006e976c: andi $v0, $v1, 0x4000
    func_006eff90();  // 6eff90                                 // 0x006e9770: jal 0x6eff90
    a0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006e9774: sltu $a0, $zero, $v0
    func_006144a0();  // 6144a0                                 // 0x006e9778: jal 0x6144a0
    a0 = s0;                                                    // 0x006e977c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e9780: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e9784: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e9788: lq $s0, 0($sp)
    return;                                                     // 0x006e978c: jr $ra
    sp = sp + 0x40;                                             // 0x006e9790: addiu $sp, $sp, 0x40
}