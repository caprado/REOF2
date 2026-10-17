void func_00683550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00683550: addiu $sp, $sp, -0x60
    v0 = 0x428c << 16;                                          // 0x00683554: lui $v0, 0x428c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00683558: sd $ra, 0x30($sp)
    a1 = sp + 0x50;                                             // 0x0068355c: addiu $a1, $sp, 0x50
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00683560: sq $s2, 0x20($sp)
    a2 = sp + 0x40;                                             // 0x00683564: addiu $a2, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00683568: sq $s1, 0x10($sp)
    s2 = sp + 0x54;                                             // 0x0068356c: addiu $s2, $sp, 0x54
    *(vec128_t*)(sp) = s0;                                      // 0x00683570: sq $s0, 0($sp)
    s1 = sp + 0x58;                                             // 0x00683574: addiu $s1, $sp, 0x58
    *(uint32_t*)((sp) + 0x50) = 0;                              // 0x00683578: sw $zero, 0x50($sp)
    s0 = a0;                                                    // 0x0068357c: move $s0, $a0
    *(uint32_t*)(s2) = 0;                                       // 0x00683580: sw $zero, 0($s2)
    func_00611cf0();  // 611cf0                                 // 0x00683584: jal 0x611cf0
    *(uint32_t*)(s1) = v0;                                      // 0x00683588: sw $v0, 0($s1)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0068358c: lwc1 $f2, 0x38($s0)
    v0 = 0x4248 << 16;                                          // 0x00683590: lui $v0, 0x4248
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x00683594: lwc1 $f1, 0x40($sp)
    a0 = sp + 0x50;                                             // 0x00683598: addiu $a0, $sp, 0x50
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x0068359c: lwc1 $f0, 0x44($sp)
    a1 = s0;                                                    // 0x006835a0: move $a1, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006835a4: mtc1 $v0, $f12
    a2 = 8;                                                     // 0x006835a8: addiu $a2, $zero, 8
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006835ac: add.s $f1, $f2, $f1
    *(float*)((sp) + 0x50) = FPU_F1;  // Store float            // 0x006835b0: swc1 $f1, 0x50($sp)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006835b4: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006835b8: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x006835bc: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006835c0: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x006835c4: lwc1 $f0, 0x48($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006835c8: add.s $f0, $f1, $f0
    func_005ae270();  // 5ae270                                 // 0x006835cc: jal 0x5ae270
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006835d0: swc1 $f0, 0($s1)
    v1 = *(uint8_t*)((s0) + 0xab8);                             // 0x006835d4: lbu $v1, 0xab8($s0)
    if (v1 == 0) goto label_0x683658;                           // 0x006835d8: beqz $v1, 0x683658
    /* nop */                                                   // 0x006835dc: nop 
    v1 = *(uint8_t*)((s0) + 0xab9);                             // 0x006835e0: lbu $v1, 0xab9($s0)
    v0 = 7;                                                     // 0x006835e4: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x6835f8;                          // 0x006835e8: beq $v1, $v0, 0x6835f8
    /* nop */                                                   // 0x006835ec: nop 
    goto label_0x683650;                                        // 0x006835f0: b 0x683650
    a0 = s0;                                                    // 0x006835f4: move $a0, $s0
label_0x6835f8:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006835f8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006835fc: move $a0, $s0
    a1 = 3;                                                     // 0x00683600: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x00683604: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00683608: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0068360c: sb $v0, 0xa($s0)
    func_00686670();  // 686670                                 // 0x00683610: jal 0x686670
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00683614: sb $zero, 0xb($s0)
    func_0055efb0();  // 55efb0                                 // 0x00683618: jal 0x55efb0
    a0 = s0;                                                    // 0x0068361c: move $a0, $s0
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00683620: lbu $a1, -0x5f20($gp)
    a2 = 0x78;                                                  // 0x00683624: addiu $a2, $zero, 0x78
    a0 = 1;                                                     // 0x00683628: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x0068362c: addiu $v1, $zero, 0xff
    lo = a2 / a1; hi = a2 % a1;                                 // 0x00683630: div $zero, $a2, $a1
    /* nop */                                                   // 0x00683634: nop 
    /* nop */                                                   // 0x00683638: nop 
    a1 = lo;                                                    // 0x0068363c: mflo $a1
    *(uint16_t*)((s0) + 0xe) = a1;                              // 0x00683640: sh $a1, 0xe($s0)
    *(uint8_t*)((s0) + 0xd92) = a0;                             // 0x00683644: sb $a0, 0xd92($s0)
    goto label_0x683658;                                        // 0x00683648: b 0x683658
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0068364c: sb $v1, 0x32($s0)
label_0x683650:
    func_00685230();  // 685230                                 // 0x00683650: jal 0x685230
    /* nop */                                                   // 0x00683654: nop 
label_0x683658:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00683658: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068365c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00683660: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00683664: lq $s0, 0($sp)
    return;                                                     // 0x00683668: jr $ra
    sp = sp + 0x60;                                             // 0x0068366c: addiu $sp, $sp, 0x60
}