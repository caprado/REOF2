void func_005a33a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a33a0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x005a33a4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a33a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a33ac: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a33b0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a33b4: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x005a33b8: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a33bc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a33c0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a33c4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a33d4;                           // 0x005a33c8: beqz $v0, 0x5a33d4
    /* nop */                                                   // 0x005a33cc: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a33d0: sb $zero, 0xa($s0)
label_0x5a33d4:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a33d4: lbu $v1, 0xa($s0)
    a1 = 1;                                                     // 0x005a33d8: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5a34e4;                          // 0x005a33dc: beq $v1, $a1, 0x5a34e4
    /* nop */                                                   // 0x005a33e0: nop 
    if (v1 == 0) goto label_0x5a33f4;                           // 0x005a33e4: beqz $v1, 0x5a33f4
    /* nop */                                                   // 0x005a33e8: nop 
    goto label_0x5a3504;                                        // 0x005a33ec: b 0x5a3504
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a33f0: ld $ra, 0x10($sp)
label_0x5a33f4:
    v1 = v1 + 1;                                                // 0x005a33f4: addiu $v1, $v1, 1
    v0 = 0xa0;                                                  // 0x005a33f8: addiu $v0, $zero, 0xa0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a33fc: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a3400: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a3404: sb $v0, 0x54b($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a3408: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x140;                                            // 0x005a340c: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a3410: sw $v0, 0xbb8($s0)
    func_0063b140();  // 63b140                                 // 0x005a3414: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a3418: sb $a1, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a341c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a3420: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a3424: sw $zero, 0x4ec($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005a3428: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5a3440;                           // 0x005a342c: bnez $v0, 0x5a3440
    a0 = s0;                                                    // 0x005a3430: move $a0, $s0
    func_001af880();  // 1af880                                 // 0x005a3434: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005a3438: lbu $a0, 3($s0)
    a0 = s0;                                                    // 0x005a343c: move $a0, $s0
label_0x5a3440:
    func_001afb80();  // 1afb80                                 // 0x005a3440: jal 0x1afb80
    /* nop */                                                   // 0x005a3444: nop 
    v1 = 1;                                                     // 0x005a3448: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a3458;                          // 0x005a344c: bne $v0, $v1, 0x5a3458
    at = 0x49 << 16;                                            // 0x005a3450: lui $at, 0x49
    g_00491347 = v1;  // Global at 0x00491347                   // 0x005a3454: sb $v1, 0x1347($at)
label_0x5a3458:
    v0 = 1;                                                     // 0x005a3458: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005a345c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x005a3460: jal 0x55eff0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005a3464: sb $v0, 1($s0)
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a3468: lbu $v1, 0xbb1($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a346c: mtc1 $zero, $f12
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x005a3470: lbu $a1, 3($s0)
    v0 = 0x72 << 16;                                            // 0x005a3474: lui $v0, 0x72
    v0 = 0x00719060;  // v0 + -0x6fa0                           // 0x005a3478: addiu $v0, $v0, -0x6fa0
    a0 = s0;                                                    // 0x005a347c: move $a0, $s0
    FPU_F13 = FPU_F12;                                          // 0x005a3480: mov.s $f13, $f12
    v1 = v1 << 2;                                               // 0x005a3484: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x005a3488: addu $v1, $a1, $v1
    v1 = v1 << 3;                                               // 0x005a348c: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x005a3490: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a3494: addu $a1, $v0, $v1
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a3498: lbu $v1, 0xbb1($s0)
    v0 = 0x72 << 16;                                            // 0x005a349c: lui $v0, 0x72
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x005a34a0: lbu $a1, 3($s0)
    FPU_F12 = *(float*)((s0) + 0x1ec);  // Load float           // 0x005a34a4: lwc1 $f12, 0x1ec($s0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005a34a8: mtc1 $zero, $f13
    v0 = 0x00719060;  // v0 + -0x6fa0                           // 0x005a34ac: addiu $v0, $v0, -0x6fa0
    a0 = s0;                                                    // 0x005a34b0: move $a0, $s0
    v1 = v1 << 2;                                               // 0x005a34b4: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x005a34b8: addu $v1, $a1, $v1
    v1 = v1 << 3;                                               // 0x005a34bc: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x005a34c0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a34c4: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x005a34c8: jal 0x55efb0
    a0 = s0;                                                    // 0x005a34cc: move $a0, $s0
    a0 = s0;                                                    // 0x005a34d0: move $a0, $s0
    func_005a6cd0();  // 5a6cd0                                 // 0x005a34d4: jal 0x5a6cd0
    a1 = 3;                                                     // 0x005a34d8: addiu $a1, $zero, 3
    goto label_0x5a3500;                                        // 0x005a34dc: b 0x5a3500
    /* nop */                                                   // 0x005a34e0: nop 
label_0x5a34e4:
    v0 = 0x3f80 << 16;                                          // 0x005a34e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a34e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a34ec: jal 0x55eb00
    a0 = s0;                                                    // 0x005a34f0: move $a0, $s0
    a0 = s0;                                                    // 0x005a34f4: move $a0, $s0
    func_005a6cd0();  // 5a6cd0                                 // 0x005a34f8: jal 0x5a6cd0
    a1 = 3;                                                     // 0x005a34fc: addiu $a1, $zero, 3
label_0x5a3500:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3500: ld $ra, 0x10($sp)
label_0x5a3504:
    s0 = *(vec128_t*)(sp);                                      // 0x005a3504: lq $s0, 0($sp)
    return;                                                     // 0x005a3508: jr $ra
    sp = sp + 0x20;                                             // 0x005a350c: addiu $sp, $sp, 0x20
}