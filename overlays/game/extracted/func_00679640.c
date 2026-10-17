void func_00679640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00679640: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00679644: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00679648: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x0067964c: lh $v0, 0xc($a0)
    if (v0 <= 0) goto label_0x679690;                           // 0x00679650: blez $v0, 0x679690
    s0 = a0;                                                    // 0x00679654: move $s0, $a0
    v1 = v0 + -1;                                               // 0x00679658: addiu $v1, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0067965c: sh $v1, 0xc($s0)
    v0 = 0x40a0 << 16;                                          // 0x00679660: lui $v0, 0x40a0
    FPU_F1 = *(float*)((s0) + 0xcc);  // Load float             // 0x00679664: lwc1 $f1, 0xcc($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00679668: mtc1 $v0, $f2
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0067966c: lwc1 $f0, 0x38($s0)
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x00679670: div.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00679674: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00679678: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x0067967c: lwc1 $f1, 0xd4($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00679680: lwc1 $f0, 0x40($s0)
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x00679684: div.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00679688: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067968c: swc1 $f0, 0x40($s0)
label_0x679690:
    v1 = 1;                                                     // 0x00679690: addiu $v1, $zero, 1
    v0 = 6;                                                     // 0x00679694: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x00679698: sb $v1, 0xc9e($s0)
    v1 = *(uint8_t*)((s0) + 0xb36);                             // 0x0067969c: lbu $v1, 0xb36($s0)
    if (v1 != v0) goto label_0x6796c4;                          // 0x006796a0: bne $v1, $v0, 0x6796c4
    /* nop */                                                   // 0x006796a4: nop 
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006796a8: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006796ac: move $a0, $s0
    a1 = 0x20;                                                  // 0x006796b0: addiu $a1, $zero, 0x20
    func_00686670();  // 686670                                 // 0x006796b4: jal 0x686670
    a2 = 0;                                                     // 0x006796b8: move $a2, $zero
    goto label_0x679718;                                        // 0x006796bc: b 0x679718
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006796c0: ld $ra, 0x10($sp)
label_0x6796c4:
    v0 = 0x3f80 << 16;                                          // 0x006796c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006796c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006796cc: jal 0x55eb00
    a0 = s0;                                                    // 0x006796d0: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006796d4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006796d8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x679714;                           // 0x006796dc: blez $v1, 0x679714
    /* nop */                                                   // 0x006796e0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006796e4: lbu $v1, 0xa($s0)
    v0 = 4;                                                     // 0x006796e8: addiu $v0, $zero, 4
    a0 = s0;                                                    // 0x006796ec: move $a0, $s0
    a1 = 0x1f;                                                  // 0x006796f0: addiu $a1, $zero, 0x1f
    a2 = 0;                                                     // 0x006796f4: move $a2, $zero
    v1 = v1 + 1;                                                // 0x006796f8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006796fc: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00679700: sh $v0, 0xe($s0)
    func_00686670();  // 686670                                 // 0x00679704: jal 0x686670
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x00679708: sh $zero, 0x10($s0)
    func_0055efb0();  // 55efb0                                 // 0x0067970c: jal 0x55efb0
    a0 = s0;                                                    // 0x00679710: move $a0, $s0
label_0x679714:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679714: ld $ra, 0x10($sp)
label_0x679718:
    s0 = *(vec128_t*)(sp);                                      // 0x00679718: lq $s0, 0($sp)
    return;                                                     // 0x0067971c: jr $ra
    sp = sp + 0x20;                                             // 0x00679720: addiu $sp, $sp, 0x20
}