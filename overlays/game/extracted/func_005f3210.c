void func_005f3210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005f3210: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005f3214: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005f3218: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005f321c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005f3220: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005f3224: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005f3228: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f322c: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005f3230: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005f3234: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x005f3238: move $s1, $a3
    s0 = t0;                                                    // 0x005f323c: move $s0, $t0
    func_0018fba0();  // 18fba0                                 // 0x005f3240: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x005f3244: addiu $a0, $sp, 0x60
    func_00191d30();  // 191d30                                 // 0x005f3248: jal 0x191d30
    a0 = s2 & 0xffff;                                           // 0x005f324c: andi $a0, $s2, 0xffff
    FPU_F12 = FPU_F0;                                           // 0x005f3250: mov.s $f12, $f0
    func_0018ff50();  // 18ff50                                 // 0x005f3254: jal 0x18ff50
    a0 = sp + 0x60;                                             // 0x005f3258: addiu $a0, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x005f325c: addiu $a0, $sp, 0xa0
    a1 = s3;                                                    // 0x005f3260: move $a1, $s3
    func_00191780();  // 191780                                 // 0x005f3264: jal 0x191780
    a2 = sp + 0x60;                                             // 0x005f3268: addiu $a2, $sp, 0x60
    FPU_F2 = *(float*)((s4) + 0x38);  // Load float             // 0x005f326c: lwc1 $f2, 0x38($s4)
    a0 = sp + 0xb0;                                             // 0x005f3270: addiu $a0, $sp, 0xb0
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x005f3274: lwc1 $f1, 0x3c($s4)
    a2 = s1;                                                    // 0x005f3278: move $a2, $s1
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x005f327c: lwc1 $f0, 0x40($s4)
    a3 = s0;                                                    // 0x005f3280: move $a3, $s0
    a1 = sp + 0xa0;                                             // 0x005f3284: addiu $a1, $sp, 0xa0
    t0 = -1;                                                    // 0x005f3288: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x005f328c: move $t1, $zero
    t2 = sp + 0xbc;                                             // 0x005f3290: addiu $t2, $sp, 0xbc
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x005f3294: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005f3298: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005f329c: swc1 $f0, 8($a0)
    FPU_F4 = *(float*)((s3) + 4);  // Load float                // 0x005f32a0: lwc1 $f4, 4($s3)
    FPU_F3 = *(float*)((sp) + 0xb4);  // Load float             // 0x005f32a4: lwc1 $f3, 0xb4($sp)
    FPU_F2 = *(float*)((sp) + 0xa0);  // Load float             // 0x005f32a8: lwc1 $f2, 0xa0($sp)
    FPU_F1 = *(float*)((sp) + 0xa4);  // Load float             // 0x005f32ac: lwc1 $f1, 0xa4($sp)
    FPU_F0 = *(float*)((sp) + 0xa8);  // Load float             // 0x005f32b0: lwc1 $f0, 0xa8($sp)
    FPU_F3 = FPU_F3 + FPU_F4;                                   // 0x005f32b4: add.s $f3, $f3, $f4
    *(float*)((sp) + 0xb4) = FPU_F3;  // Store float            // 0x005f32b8: swc1 $f3, 0xb4($sp)
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x005f32bc: lwc1 $f3, 0x38($s4)
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x005f32c0: add.s $f2, $f2, $f3
    *(float*)((sp) + 0xa0) = FPU_F2;  // Store float            // 0x005f32c4: swc1 $f2, 0xa0($sp)
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x005f32c8: lwc1 $f2, 0x3c($s4)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005f32cc: add.s $f1, $f1, $f2
    *(float*)((sp) + 0xa4) = FPU_F1;  // Store float            // 0x005f32d0: swc1 $f1, 0xa4($sp)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005f32d4: lwc1 $f1, 0x40($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005f32d8: add.s $f0, $f0, $f1
    func_00549660();  // 549660                                 // 0x005f32dc: jal 0x549660
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x005f32e0: swc1 $f0, 0xa8($sp)
    if (v0 == 0) goto label_0x5f334c;                           // 0x005f32e4: beqz $v0, 0x5f334c
    /* nop */                                                   // 0x005f32e8: nop 
    v1 = *(int32_t*)((sp) + 0xbc);                              // 0x005f32ec: lw $v1, 0xbc($sp)
    v0 = v1 & 0x4000;                                           // 0x005f32f0: andi $v0, $v1, 0x4000
    if (v0 == 0) goto label_0x5f3350;                           // 0x005f32f4: beqz $v0, 0x5f3350
    v0 = 0;                                                     // 0x005f32f8: move $v0, $zero
    v0 = (unsigned)v1 >> 0x10;                                  // 0x005f32fc: srl $v0, $v1, 0x10
    at = 0x31 << 16;                                            // 0x005f3300: lui $at, 0x31
    a0 = v0 & 0xf00;                                            // 0x005f3304: andi $a0, $v0, 0xf00
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005f3308: lhu $v1, 0x37bc($at)
    a0 = (unsigned)a0 >> 8;                                     // 0x005f330c: srl $a0, $a0, 8
    v0 = 0x47 << 16;                                            // 0x005f3310: lui $v0, 0x47
    *(uint32_t*)((sp) + 0xbc) = a0;                             // 0x005f3314: sw $a0, 0xbc($sp)
    v0 = 0x00477700;  // v0 + 0x7700                            // 0x005f3318: addiu $v0, $v0, 0x7700
    a0 = *(int32_t*)((sp) + 0xbc);                              // 0x005f331c: lw $a0, 0xbc($sp)
    v1 = v1 << 6;                                               // 0x005f3320: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x005f3324: addu $v0, $v0, $v1
    v1 = a0 << 1;                                               // 0x005f3328: sll $v1, $a0, 1
    v0 = v1 + v0;                                               // 0x005f332c: addu $v0, $v1, $v0
    v0 = *(int16_t*)(v0);                                       // 0x005f3330: lh $v0, 0($v0)
    if (v0 <= 0) goto label_0x5f334c;                           // 0x005f3334: blez $v0, 0x5f334c
    at = 0x47 << 16;                                            // 0x005f3338: lui $at, 0x47
    v0 = g_00475078;  // Global at 0x00475078                   // 0x005f333c: lhu $v0, 0x5078($at)
    v0 = v0 >> v1;                                              // 0x005f3340: srav $v0, $v0, $v1
    goto label_0x5f3350;                                        // 0x005f3344: b 0x5f3350
    v0 = v0 & 3;                                                // 0x005f3348: andi $v0, $v0, 3
label_0x5f334c:
    v0 = 0;                                                     // 0x005f334c: move $v0, $zero
label_0x5f3350:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005f3350: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005f3354: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005f3358: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005f335c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f3360: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f3364: lq $s0, 0($sp)
    return;                                                     // 0x005f3368: jr $ra
    sp = sp + 0xc0;                                             // 0x005f336c: addiu $sp, $sp, 0xc0
}