void func_005b3430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005b3430: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005b3434: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b3438: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b343c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005b3440: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b3444: sq $s2, 0x20($sp)
    a0 = 1;                                                     // 0x005b3448: addiu $a0, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b344c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b3450: sq $s0, 0($sp)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3454: jal 0x1ae5c0
    s0 = a1;                                                    // 0x005b3458: move $s0, $a1
    v0 = v0 & 0xffff;                                           // 0x005b345c: andi $v0, $v0, 0xffff
    v1 = s0 << 3;                                               // 0x005b3460: sll $v1, $s0, 3
    a0 = v0 & 7;                                                // 0x005b3464: andi $a0, $v0, 7
    v0 = 0x72 << 16;                                            // 0x005b3468: lui $v0, 0x72
    v0 = 0x00719f20;  // v0 + -0x60e0                           // 0x005b346c: addiu $v0, $v0, -0x60e0
    v0 = v0 + v1;                                               // 0x005b3470: addu $v0, $v0, $v1
    a0 = a0 + v0;                                               // 0x005b3474: addu $a0, $a0, $v0
    v1 = 0x72 << 16;                                            // 0x005b3478: lui $v1, 0x72
    s0 = *(uint8_t*)(a0);                                       // 0x005b347c: lbu $s0, 0($a0)
    v0 = 0x72 << 16;                                            // 0x005b3480: lui $v0, 0x72
    v1 = 0x00719f10;  // v1 + -0x60f0                           // 0x005b3484: addiu $v1, $v1, -0x60f0
    v0 = 0x00719f11;  // v0 + -0x60ef                           // 0x005b3488: addiu $v0, $v0, -0x60ef
    a0 = s0 << 1;                                               // 0x005b348c: sll $a0, $s0, 1
    v1 = v1 + a0;                                               // 0x005b3490: addu $v1, $v1, $a0
    v0 = v0 + a0;                                               // 0x005b3494: addu $v0, $v0, $a0
    s2 = *(uint8_t*)(v1);                                       // 0x005b3498: lbu $s2, 0($v1)
    s1 = *(uint8_t*)(v0);                                       // 0x005b349c: lbu $s1, 0($v0)
    func_00626f40();  // 626f40                                 // 0x005b34a0: jal 0x626f40
    a0 = s2;                                                    // 0x005b34a4: move $a0, $s2
    if (v0 == 0) goto label_0x5b3610;                           // 0x005b34a8: beqz $v0, 0x5b3610
    s3 = v0;                                                    // 0x005b34ac: move $s3, $v0
    v1 = 1;                                                     // 0x005b34b0: addiu $v1, $zero, 1
    a2 = 0x36 << 16;                                            // 0x005b34b4: lui $a2, 0x36
    *(uint8_t*)(s3) = v1;                                       // 0x005b34b8: sb $v1, 0($s3)
    v0 = 6;                                                     // 0x005b34bc: addiu $v0, $zero, 6
    *(uint8_t*)((s3) + 2) = v0;                                 // 0x005b34c0: sb $v0, 2($s3)
    v1 = 0x70 << 16;                                            // 0x005b34c4: lui $v1, 0x70
    *(uint8_t*)((s3) + 1) = 0;                                  // 0x005b34c8: sb $zero, 1($s3)
    v0 = 0x34 << 16;                                            // 0x005b34cc: lui $v0, 0x34
    *(uint8_t*)((s3) + 0x30) = s1;                              // 0x005b34d0: sb $s1, 0x30($s3)
    a2 = 0x003650d0;  // a2 + 0x50d0                            // 0x005b34d4: addiu $a2, $a2, 0x50d0
    *(uint16_t*)((s3) + 0x204) = s2;                            // 0x005b34d8: sh $s2, 0x204($s3)
    a1 = 0x1f;                                                  // 0x005b34dc: addiu $a1, $zero, 0x1f
    *(uint32_t*)((s3) + 0x1f4) = a2;                            // 0x005b34e0: sw $a2, 0x1f4($s3)
    v1 = 0x006fa100;  // v1 + -0x5f00                           // 0x005b34e4: addiu $v1, $v1, -0x5f00
    *(uint8_t*)((s3) + 3) = a1;                                 // 0x005b34e8: sb $a1, 3($s3)
    v0 = 0x00345030;  // v0 + 0x5030                            // 0x005b34ec: addiu $v0, $v0, 0x5030
    *(uint32_t*)((s3) + 0x14) = v1;                             // 0x005b34f0: sw $v1, 0x14($s3)
    a0 = s3 + 0x50;                                             // 0x005b34f4: addiu $a0, $s3, 0x50
    *(uint8_t*)((s3) + 4) = s0;                                 // 0x005b34f8: sb $s0, 4($s3)
    func_0018fba0();  // 18fba0                                 // 0x005b34fc: jal 0x18fba0
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x005b3500: sw $v0, 0x18($s3)
    v1 = s3 + 0x50;                                             // 0x005b3504: addiu $v1, $s3, 0x50
    v0 = 0 | 0x8193;                                            // 0x005b3508: ori $v0, $zero, 0x8193
    *(uint32_t*)((s3) + 0x1f0) = v1;                            // 0x005b350c: sw $v1, 0x1f0($s3)
    a0 = 1;                                                     // 0x005b3510: addiu $a0, $zero, 1
    *(uint32_t*)((s3) + 0x200) = v0;                            // 0x005b3514: sw $v0, 0x200($s3)
    *(uint8_t*)((s3) + 5) = 0;                                  // 0x005b3518: sb $zero, 5($s3)
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x005b351c: lwc1 $f2, 0($s4)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005b3520: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005b3524: lwc1 $f0, 8($s4)
    *(float*)((s3) + 0x44) = FPU_F2;  // Store float            // 0x005b3528: swc1 $f2, 0x44($s3)
    *(float*)((s3) + 0x48) = FPU_F1;  // Store float            // 0x005b352c: swc1 $f1, 0x48($s3)
    *(float*)((s3) + 0x4c) = FPU_F0;  // Store float            // 0x005b3530: swc1 $f0, 0x4c($s3)
    FPU_F2 = *(float*)((s3) + 0x44);  // Load float             // 0x005b3534: lwc1 $f2, 0x44($s3)
    FPU_F1 = *(float*)((s3) + 0x48);  // Load float             // 0x005b3538: lwc1 $f1, 0x48($s3)
    FPU_F0 = *(float*)((s3) + 0x4c);  // Load float             // 0x005b353c: lwc1 $f0, 0x4c($s3)
    *(float*)((s3) + 0x38) = FPU_F2;  // Store float            // 0x005b3540: swc1 $f2, 0x38($s3)
    *(float*)((s3) + 0x3c) = FPU_F1;  // Store float            // 0x005b3544: swc1 $f1, 0x3c($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x005b3548: swc1 $f0, 0x40($s3)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b354c: jal 0x1ae5c0
    *(uint32_t*)((s3) + 0xc0) = 0;                              // 0x005b3550: sw $zero, 0xc0($s3)
    v1 = v0 & 0xffff;                                           // 0x005b3554: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b3558: addiu $a0, $zero, 1
    v1 = v1 & 0xf;                                              // 0x005b355c: andi $v1, $v1, 0xf
    v0 = 0x4040 << 16;                                          // 0x005b3560: lui $v0, 0x4040
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b3564: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b3568: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b356c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b3570: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3574: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3578: jal 0x1ae5c0
    *(float*)((s3) + 0xc4) = FPU_F0;  // Store float            // 0x005b357c: swc1 $f0, 0xc4($s3)
    v0 = v0 & 0xffff;                                           // 0x005b3580: andi $v0, $v0, 0xffff
    v1 = 0x4120 << 16;                                          // 0x005b3584: lui $v1, 0x4120
    a0 = v0 & 0x3f;                                             // 0x005b3588: andi $a0, $v0, 0x3f
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005b358c: mtc1 $a0, $f1
    v0 = 0x4020 << 16;                                          // 0x005b3590: lui $v0, 0x4020
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b3594: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b3598: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b359c: cvt.s.w $f1, $f1
    a0 = 1;                                                     // 0x005b35a0: addiu $a0, $zero, 1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005b35a4: div.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b35a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b35ac: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b35b0: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b35b4: jal 0x1ae5c0
    *(float*)((s3) + 0xc8) = FPU_F0;  // Store float            // 0x005b35b8: swc1 $f0, 0xc8($s3)
    v0 = v0 & 0xffff;                                           // 0x005b35bc: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005b35c0: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b35c4: jal 0x1ae5c0
    *(uint32_t*)((s3) + 0x234) = v0;                            // 0x005b35c8: sw $v0, 0x234($s3)
    *(uint16_t*)((s3) + 0x98) = v0;                             // 0x005b35cc: sh $v0, 0x98($s3)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b35d0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b35d4: addiu $a0, $zero, 1
    *(uint16_t*)((s3) + 0x9a) = v0;                             // 0x005b35d8: sh $v0, 0x9a($s3)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b35dc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b35e0: addiu $a0, $zero, 1
    *(uint16_t*)((s3) + 0x9c) = v0;                             // 0x005b35e4: sh $v0, 0x9c($s3)
    func_0018fba0();  // 18fba0                                 // 0x005b35e8: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x005b35ec: addiu $a0, $sp, 0x60
    a1 = *(int32_t*)((s3) + 0x234);                             // 0x005b35f0: lw $a1, 0x234($s3)
    a0 = 0;                                                     // 0x005b35f4: move $a0, $zero
    a2 = 0;                                                     // 0x005b35f8: move $a2, $zero
    func_00343310();  // 343310                                 // 0x005b35fc: jal 0x343310
    a3 = sp + 0x60;                                             // 0x005b3600: addiu $a3, $sp, 0x60
    a0 = s3 + 0xc0;                                             // 0x005b3604: addiu $a0, $s3, 0xc0
    func_001917f0();  // 1917f0                                 // 0x005b3608: jal 0x1917f0
    a1 = sp + 0x60;                                             // 0x005b360c: addiu $a1, $sp, 0x60
label_0x5b3610:
    v0 = s3;                                                    // 0x005b3610: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b3614: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b3618: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b361c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b3620: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3624: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3628: lq $s0, 0($sp)
    return;                                                     // 0x005b362c: jr $ra
    sp = sp + 0xa0;                                             // 0x005b3630: addiu $sp, $sp, 0xa0
}