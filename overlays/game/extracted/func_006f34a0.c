void func_006f34a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f34a0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006f34a4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f34a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f34ac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f34b0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f3574;                          // 0x006f34b4: beq $a1, $v1, 0x6f3574
    s0 = a0;                                                    // 0x006f34b8: move $s0, $a0
    v1 = 1;                                                     // 0x006f34bc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f34fc;                          // 0x006f34c0: beq $a1, $v1, 0x6f34fc
    /* nop */                                                   // 0x006f34c4: nop 
    if (a1 == 0) goto label_0x6f34d8;                           // 0x006f34c8: beqz $a1, 0x6f34d8
    /* nop */                                                   // 0x006f34cc: nop 
    goto label_0x6f35e8;                                        // 0x006f34d0: b 0x6f35e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f34d4: ld $ra, 0x10($sp)
label_0x6f34d8:
    v0 = a1 + 1;                                                // 0x006f34d8: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f34dc: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x006f34e0: addiu $a1, $zero, 3
    func_006f7500();  // 6f7500                                 // 0x006f34e4: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f34e8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f34ec: jal 0x55efb0
    a0 = s0;                                                    // 0x006f34f0: move $a0, $s0
    goto label_0x6f35e4;                                        // 0x006f34f4: b 0x6f35e4
    /* nop */                                                   // 0x006f34f8: nop 
label_0x6f34fc:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f34fc: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f3518;                           // 0x006f3500: beqz $v0, 0x6f3518
    v0 = 0x3f80 << 16;                                          // 0x006f3504: lui $v0, 0x3f80
    func_006f6e50();  // 6f6e50                                 // 0x006f3508: jal 0x6f6e50
    /* nop */                                                   // 0x006f350c: nop 
    goto label_0x6f35e4;                                        // 0x006f3510: b 0x6f35e4
    /* nop */                                                   // 0x006f3514: nop 
label_0x6f3518:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3518: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f351c: jal 0x55eb00
    /* nop */                                                   // 0x006f3520: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f3524: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f3528: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006f352c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6f3548;                          // 0x006f3530: bne $v1, $v0, 0x6f3548
    a0 = s0;                                                    // 0x006f3534: move $a0, $s0
    func_006f6ce0();  // 6f6ce0                                 // 0x006f3538: jal 0x6f6ce0
    a0 = s0;                                                    // 0x006f353c: move $a0, $s0
    goto label_0x6f35e4;                                        // 0x006f3540: b 0x6f35e4
    /* nop */                                                   // 0x006f3544: nop 
label_0x6f3548:
    func_00612150();  // 612150                                 // 0x006f3548: jal 0x612150
    a1 = 0xfa;                                                  // 0x006f354c: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6f35e4;                           // 0x006f3550: beqz $v0, 0x6f35e4
    /* nop */                                                   // 0x006f3554: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f3558: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006f355c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f3560: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x006f3564: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x006f3568: lbu $a0, 0xca2($s0)
    goto label_0x6f35e4;                                        // 0x006f356c: b 0x6f35e4
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f3570: sh $v0, 0xc($s0)
label_0x6f3574:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f3574: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f3590;                           // 0x006f3578: beqz $v0, 0x6f3590
    /* nop */                                                   // 0x006f357c: nop 
    func_006f6e50();  // 6f6e50                                 // 0x006f3580: jal 0x6f6e50
    /* nop */                                                   // 0x006f3584: nop 
    goto label_0x6f35d8;                                        // 0x006f3588: b 0x6f35d8
    v0 = 0x3f80 << 16;                                          // 0x006f358c: lui $v0, 0x3f80
label_0x6f3590:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006f3590: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006f3594: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f3598: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f359c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f35a0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6f35d4;                           // 0x006f35a4: bgez $v0, 0x6f35d4
    a1 = 0xfa;                                                  // 0x006f35a8: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006f35ac: jal 0x612150
    /* nop */                                                   // 0x006f35b0: nop 
    if (v0 == 0) goto label_0x6f35cc;                           // 0x006f35b4: beqz $v0, 0x6f35cc
    a0 = s0;                                                    // 0x006f35b8: move $a0, $s0
    func_006f6e50();  // 6f6e50                                 // 0x006f35bc: jal 0x6f6e50
    /* nop */                                                   // 0x006f35c0: nop 
    goto label_0x6f35d4;                                        // 0x006f35c4: b 0x6f35d4
    /* nop */                                                   // 0x006f35c8: nop 
label_0x6f35cc:
    v0 = 1;                                                     // 0x006f35cc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f35d0: sb $v0, 0xa($s0)
label_0x6f35d4:
    v0 = 0x3f80 << 16;                                          // 0x006f35d4: lui $v0, 0x3f80
label_0x6f35d8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f35d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f35dc: jal 0x55eb00
    a0 = s0;                                                    // 0x006f35e0: move $a0, $s0
label_0x6f35e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f35e4: ld $ra, 0x10($sp)
label_0x6f35e8:
    s0 = *(vec128_t*)(sp);                                      // 0x006f35e8: lq $s0, 0($sp)
    return;                                                     // 0x006f35ec: jr $ra
    sp = sp + 0x20;                                             // 0x006f35f0: addiu $sp, $sp, 0x20
}