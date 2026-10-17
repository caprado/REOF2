void func_006d3330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d3330: addiu $sp, $sp, -0x30
    v0 = 0xf;                                                   // 0x006d3334: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d3338: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x006d333c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006d3340: sq $s0, 0($sp)
    *(uint8_t*)((sp) + 0x2e) = 0;                               // 0x006d3344: sb $zero, 0x2e($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006d3348: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006d334c: sb $a1, 0x32($a0)
    v0 = 3;                                                     // 0x006d3350: addiu $v0, $zero, 3
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006d3354: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006d3358: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006d335c: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d3360: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6d3530;                          // 0x006d3364: beq $v1, $v0, 0x6d3530
    s0 = a0;                                                    // 0x006d3368: move $s0, $a0
    v0 = 2;                                                     // 0x006d336c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6d3474;                          // 0x006d3370: beq $v1, $v0, 0x6d3474
    v0 = 0x3f80 << 16;                                          // 0x006d3374: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x006d3378: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6d3430;                          // 0x006d337c: beq $v1, $v0, 0x6d3430
    v0 = 0x3f80 << 16;                                          // 0x006d3380: lui $v0, 0x3f80
    if (v1 == 0) goto label_0x6d33a0;                           // 0x006d3384: beqz $v1, 0x6d33a0
    /* nop */                                                   // 0x006d3388: nop 
    if (v1 == a1) goto label_0x6d339c;                          // 0x006d338c: beq $v1, $a1, 0x6d339c
    v0 = 0x3c;                                                  // 0x006d3390: addiu $v0, $zero, 0x3c
    goto label_0x6d3578;                                        // 0x006d3394: b 0x6d3578
    a2 = *(int32_t*)((s0) + 0xac8);                             // 0x006d3398: lw $a2, 0xac8($s0)
label_0x6d339c:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006d339c: sb $v0, 0xc54($s0)
label_0x6d33a0:
    func_00550c80();  // 550c80                                 // 0x006d33a0: jal 0x550c80
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x006d33a4: lbu $a0, 0xad0($s0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x006d33a8: sltiu $at, $v0, 7
    if (at == 0) goto label_0x6d3574;                           // 0x006d33ac: beqz $at, 0x6d3574
    v1 = 0x75 << 16;                                            // 0x006d33b0: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006d33b4: sll $v0, $v0, 2
    v1 = 0x00755350;  // v1 + 0x5350                            // 0x006d33b8: addiu $v1, $v1, 0x5350
    v0 = v0 + v1;                                               // 0x006d33bc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d33c0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006d33c4: jr $v0
    /* nop */                                                   // 0x006d33c8: nop 
    v0 = 0x4120 << 16;                                          // 0x006d33cc: lui $v0, 0x4120
    v1 = 1;                                                     // 0x006d33d0: addiu $v1, $zero, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d33d4: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d33d8: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d33dc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d33e0: move $a0, $s0
    a1 = 0x17;                                                  // 0x006d33e4: addiu $a1, $zero, 0x17
    func_006d4870();  // 6d4870                                 // 0x006d33e8: jal 0x6d4870
    a2 = 0;                                                     // 0x006d33ec: move $a2, $zero
    goto label_0x6d3574;                                        // 0x006d33f0: b 0x6d3574
    /* nop */                                                   // 0x006d33f4: nop 
    a1 = *(uint8_t*)((s0) + 0xad0);                             // 0x006d33f8: lbu $a1, 0xad0($s0)
    func_00691420();  // 691420                                 // 0x006d33fc: jal 0x691420
    a0 = s0;                                                    // 0x006d3400: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x006d3404: lui $v0, 0x4120
    v1 = 2;                                                     // 0x006d3408: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d340c: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d3410: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3414: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d3418: move $a0, $s0
    a1 = 0x12;                                                  // 0x006d341c: addiu $a1, $zero, 0x12
    func_006d4870();  // 6d4870                                 // 0x006d3420: jal 0x6d4870
    a2 = 0;                                                     // 0x006d3424: move $a2, $zero
    goto label_0x6d3574;                                        // 0x006d3428: b 0x6d3574
    /* nop */                                                   // 0x006d342c: nop 
label_0x6d3430:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3430: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d3434: jal 0x55eb00
    /* nop */                                                   // 0x006d3438: nop 
    if (v0 == 0) goto label_0x6d3574;                           // 0x006d343c: beqz $v0, 0x6d3574
    /* nop */                                                   // 0x006d3440: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d3444: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d3448: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d344c: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006d3450: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3454: mtc1 $zero, $f12
    a1 = 0x12;                                                  // 0x006d3458: addiu $a1, $zero, 0x12
    a2 = 0;                                                     // 0x006d345c: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006d3460: addiu $v0, $v1, 1
    func_006d4870();  // 6d4870                                 // 0x006d3464: jal 0x6d4870
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d3468: sb $v0, 0xa($s0)
    goto label_0x6d3574;                                        // 0x006d346c: b 0x6d3574
    /* nop */                                                   // 0x006d3470: nop 
label_0x6d3474:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3474: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d3478: jal 0x55eb00
    /* nop */                                                   // 0x006d347c: nop 
    if (v0 == 0) goto label_0x6d3574;                           // 0x006d3480: beqz $v0, 0x6d3574
    /* nop */                                                   // 0x006d3484: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006d3488: lbu $v0, 0xa($s0)
    at = 0x31 << 16;                                            // 0x006d348c: lui $at, 0x31
    v0 = v0 + 1;                                                // 0x006d3490: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d3494: sb $v0, 0xa($s0)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x006d3498: lhu $v1, 0x37ba($at)
    v0 = (v1 < 0x15) ? 1 : 0;                                   // 0x006d349c: slti $v0, $v1, 0x15
    if (v0 != 0) goto label_0x6d34b4;                           // 0x006d34a0: bnez $v0, 0x6d34b4
    a0 = 0x51;                                                  // 0x006d34a4: addiu $a0, $zero, 0x51
    at = (v1 < 0x18) ? 1 : 0;                                   // 0x006d34a8: slti $at, $v1, 0x18
    if (at != 0) goto label_0x6d34c0;                           // 0x006d34ac: bnez $at, 0x6d34c0
    /* nop */                                                   // 0x006d34b0: nop 
label_0x6d34b4:
    a1 = 1;                                                     // 0x006d34b4: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x006d34b8: jal 0x543620
    a2 = 0;                                                     // 0x006d34bc: move $a2, $zero
label_0x6d34c0:
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x006d34c0: lbu $a0, 0xad0($s0)
    a1 = sp + 0x2f;                                             // 0x006d34c4: addiu $a1, $sp, 0x2f
    a2 = sp + 0x2e;                                             // 0x006d34c8: addiu $a2, $sp, 0x2e
    func_00550ac0();  // 550ac0                                 // 0x006d34cc: jal 0x550ac0
    a3 = sp + 0x2d;                                             // 0x006d34d0: addiu $a3, $sp, 0x2d
    if (v0 == 0) goto label_0x6d34f0;                           // 0x006d34d4: beqz $v0, 0x6d34f0
    /* nop */                                                   // 0x006d34d8: nop 
    v0 = *(uint8_t*)((sp) + 0x2f);                              // 0x006d34dc: lbu $v0, 0x2f($sp)
    if (v0 != 0) goto label_0x6d34f0;                           // 0x006d34e0: bnez $v0, 0x6d34f0
    a0 = s0;                                                    // 0x006d34e4: move $a0, $s0
    func_006d4980();  // 6d4980                                 // 0x006d34e8: jal 0x6d4980
    /* nop */                                                   // 0x006d34ec: nop 
label_0x6d34f0:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d34f0: lbu $v1, -0x5f20($gp)
    a3 = 0xf0;                                                  // 0x006d34f4: addiu $a3, $zero, 0xf0
    v0 = 0x4120 << 16;                                          // 0x006d34f8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006d34fc: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d3500: mtc1 $v0, $f13
    a1 = 3;                                                     // 0x006d3504: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d3508: mtc1 $zero, $f12
    a2 = 0;                                                     // 0x006d350c: move $a2, $zero
    lo = a3 / v1; hi = a3 % v1;                                 // 0x006d3510: div $zero, $a3, $v1
    /* nop */                                                   // 0x006d3514: nop 
    /* nop */                                                   // 0x006d3518: nop 
    v0 = lo;                                                    // 0x006d351c: mflo $v0
    func_006d4870();  // 6d4870                                 // 0x006d3520: jal 0x6d4870
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006d3524: sh $v0, 0xc($s0)
    goto label_0x6d3574;                                        // 0x006d3528: b 0x6d3574
    /* nop */                                                   // 0x006d352c: nop 
label_0x6d3530:
    v0 = 0x3f80 << 16;                                          // 0x006d3530: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d3534: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d3538: jal 0x55eb00
    /* nop */                                                   // 0x006d353c: nop 
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006d3540: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006d3544: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006d3548: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006d354c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006d3550: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6d3574;                            // 0x006d3554: bgtz $v0, 0x6d3574
    /* nop */                                                   // 0x006d3558: nop 
    a1 = *(uint8_t*)((sp) + 0x2e);                              // 0x006d355c: lbu $a1, 0x2e($sp)
    a2 = *(uint8_t*)((s0) + 0xad0);                             // 0x006d3560: lbu $a2, 0xad0($s0)
    func_006d35a0();  // 6d35a0                                 // 0x006d3564: jal 0x6d35a0
    a0 = s0;                                                    // 0x006d3568: move $a0, $s0
    v0 = 0x48;                                                  // 0x006d356c: addiu $v0, $zero, 0x48
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006d3570: sb $v0, 0xc54($s0)
label_0x6d3574:
    a2 = *(int32_t*)((s0) + 0xac8);                             // 0x006d3574: lw $a2, 0xac8($s0)
label_0x6d3578:
    a0 = s0;                                                    // 0x006d3578: move $a0, $s0
    a1 = s0 + 0xabc;                                            // 0x006d357c: addiu $a1, $s0, 0xabc
    func_006d3660();  // 6d3660                                 // 0x006d3580: jal 0x6d3660
    a3 = 0x28;                                                  // 0x006d3584: addiu $a3, $zero, 0x28
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d3588: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d358c: lq $s0, 0($sp)
    return;                                                     // 0x006d3590: jr $ra
    sp = sp + 0x30;                                             // 0x006d3594: addiu $sp, $sp, 0x30
}