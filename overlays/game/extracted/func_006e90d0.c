void func_006e90d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e90d0: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006e90d4: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e90d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e90dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e90e0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e90e4: move $s1, $a0
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006e90e8: lwc1 $f0, 0x38($a0)
    s0 = a1;                                                    // 0x006e90ec: move $s0, $a1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e90f0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e90f4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e90f8: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006e90fc: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006e9100: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9104: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e9108: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e910c: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006e9110: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006e9114: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006e9118: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006e911c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006e9120: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006e9124: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006e9128: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006e912c: sw $v0, 0xc($a1)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x006e9130: lh $v0, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v0;                             // 0x006e9134: sh $v0, 0x1c($a1)
    a0 = 0x76 << 16;                                            // 0x006e9138: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006e913c: addiu $a0, $a0, 0x600
label_0x6e9140:
    v1 = a2 & 0xffff;                                           // 0x006e9140: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e9144: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006e9148: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006e914c: addu $v0, $s1, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006e9150: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006e9154: addu $v1, $a0, $v1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x006e9158: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x6e9140;                           // 0x006e915c: bnez $v0, 0x6e9140
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006e9160: sb $a1, 4($v1)
    a2 = 0;                                                     // 0x006e9164: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x006e9168: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006e916c: addiu $a0, $a0, 0x600
label_0x6e9170:
    v1 = a2 & 0xffff;                                           // 0x006e9170: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006e9174: addiu $v0, $a2, 1
    v1 = v1 << 1;                                               // 0x006e9178: sll $v1, $v1, 1
    a2 = v0 & 0xffff;                                           // 0x006e917c: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006e9180: addu $v0, $s1, $v1
    a1 = *(int16_t*)((v0) + 0xc);                               // 0x006e9184: lh $a1, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006e9188: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006e918c: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6e9170;                           // 0x006e9190: bnez $v0, 0x6e9170
    *(uint16_t*)((v1) + 8) = a1;                                // 0x006e9194: sh $a1, 8($v1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006e9198: lh $v0, 0x92($s1)
    at = 0x76 << 16;                                            // 0x006e919c: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006e91a0: lui $a1, 0x76
    a0 = s1 + 0x38;                                             // 0x006e91a4: addiu $a0, $s1, 0x38
    a1 = 0x00760612;  // a1 + 0x612                             // 0x006e91a8: addiu $a1, $a1, 0x612
    a2 = 0;                                                     // 0x006e91ac: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006e91b0: addiu $a3, $sp, 0x3f
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006e91b4: sh $v0, 0x60c($at)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x006e91b8: lh $v0, 0x540($s1)
    at = 0x76 << 16;                                            // 0x006e91bc: lui $at, 0x76
    g_0076060e = v0;  // Global at 0x0076060e                   // 0x006e91c0: sh $v0, 0x60e($at)
    v0 = *(uint8_t*)((s1) + 0x149);                             // 0x006e91c4: lbu $v0, 0x149($s1)
    at = 0x76 << 16;                                            // 0x006e91c8: lui $at, 0x76
    g_00760610 = v0;  // Global at 0x00760610                   // 0x006e91cc: sb $v0, 0x610($at)
    v0 = *(uint8_t*)((s1) + 0x14b);                             // 0x006e91d0: lbu $v0, 0x14b($s1)
    at = 0x76 << 16;                                            // 0x006e91d4: lui $at, 0x76
    g_00760611 = v0;  // Global at 0x00760611                   // 0x006e91d8: sb $v0, 0x611($at)
    v0 = *(uint8_t*)((s0) + 0x45);                              // 0x006e91dc: lbu $v0, 0x45($s0)
    at = 0x76 << 16;                                            // 0x006e91e0: lui $at, 0x76
    g_0076061d = v0;  // Global at 0x0076061d                   // 0x006e91e4: sb $v0, 0x61d($at)
    func_006f01d0();  // 6f01d0                                 // 0x006e91e8: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006e91ec: sb $zero, 0x3f($sp)
    a0 = *(uint8_t*)((s1) + 0x148);                             // 0x006e91f0: lbu $a0, 0x148($s1)
    a1 = v0;                                                    // 0x006e91f4: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e91f8: lb $a2, 0x3f($sp)
    a3 = 5;                                                     // 0x006e91fc: addiu $a3, $zero, 5
    func_006eff90();  // 6eff90                                 // 0x006e9200: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e9204: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0x14a);                             // 0x006e9208: lbu $a0, 0x14a($s1)
    a1 = v0;                                                    // 0x006e920c: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e9210: lb $a2, 0x3f($sp)
    a3 = 5;                                                     // 0x006e9214: addiu $a3, $zero, 5
    func_006eff90();  // 6eff90                                 // 0x006e9218: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e921c: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0x140);                             // 0x006e9220: lbu $a0, 0x140($s1)
    a1 = v0;                                                    // 0x006e9224: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e9228: lb $a2, 0x3f($sp)
    a3 = 3;                                                     // 0x006e922c: addiu $a3, $zero, 3
    func_006eff90();  // 6eff90                                 // 0x006e9230: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e9234: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0x141);                             // 0x006e9238: lbu $a0, 0x141($s1)
    a1 = v0;                                                    // 0x006e923c: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e9240: lb $a2, 0x3f($sp)
    a3 = 5;                                                     // 0x006e9244: addiu $a3, $zero, 5
    func_006eff90();  // 6eff90                                 // 0x006e9248: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e924c: addiu $t0, $sp, 0x3f
    a0 = *(uint8_t*)((s1) + 0xb37);                             // 0x006e9250: lbu $a0, 0xb37($s1)
    a1 = v0;                                                    // 0x006e9254: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e9258: lb $a2, 0x3f($sp)
    a3 = 3;                                                     // 0x006e925c: addiu $a3, $zero, 3
    func_006eff90();  // 6eff90                                 // 0x006e9260: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e9264: addiu $t0, $sp, 0x3f
    a0 = *(int16_t*)((s1) + 0xc4c);                             // 0x006e9268: lh $a0, 0xc4c($s1)
    v1 = (a0 < 0x400) ? 1 : 0;                                  // 0x006e926c: slti $v1, $a0, 0x400
    if (v1 != 0) goto label_0x6e927c;                           // 0x006e9270: bnez $v1, 0x6e927c
    v1 = a0 & 0xffff;                                           // 0x006e9274: andi $v1, $a0, 0xffff
    v1 = 0x3ff;                                                 // 0x006e9278: addiu $v1, $zero, 0x3ff
label_0x6e927c:
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e927c: lb $a2, 0x3f($sp)
    a0 = v1 & 0xffff;                                           // 0x006e9280: andi $a0, $v1, 0xffff
    a1 = v0;                                                    // 0x006e9284: move $a1, $v0
    a3 = 0xa;                                                   // 0x006e9288: addiu $a3, $zero, 0xa
    func_006eff90();  // 6eff90                                 // 0x006e928c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006e9290: addiu $t0, $sp, 0x3f
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x006e9294: lw $v1, 0xcb0($s1)
    a1 = v0;                                                    // 0x006e9298: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006e929c: lb $a2, 0x3f($sp)
    a3 = 1;                                                     // 0x006e92a0: addiu $a3, $zero, 1
    t0 = sp + 0x3f;                                             // 0x006e92a4: addiu $t0, $sp, 0x3f
    v0 = v1 & 0x4000;                                           // 0x006e92a8: andi $v0, $v1, 0x4000
    func_006eff90();  // 6eff90                                 // 0x006e92ac: jal 0x6eff90
    a0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006e92b0: sltu $a0, $zero, $v0
    func_006144a0();  // 6144a0                                 // 0x006e92b4: jal 0x6144a0
    a0 = s0;                                                    // 0x006e92b8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e92bc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e92c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e92c4: lq $s0, 0($sp)
    return;                                                     // 0x006e92c8: jr $ra
    sp = sp + 0x40;                                             // 0x006e92cc: addiu $sp, $sp, 0x40
}