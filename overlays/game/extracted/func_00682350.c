void func_00682350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00682350: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00682354: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00682358: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x0068235c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00682360: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00682364: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00682368: sb $a1, 0x32($a0)
    v1 = 2;                                                     // 0x0068236c: addiu $v1, $zero, 2
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00682370: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x209;                                            // 0x00682374: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00682378: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0068237c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x682454;                          // 0x00682380: beq $a1, $v1, 0x682454
    s0 = a0;                                                    // 0x00682384: move $s0, $a0
    v1 = 1;                                                     // 0x00682388: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6823c4;                          // 0x0068238c: beq $a1, $v1, 0x6823c4
    /* nop */                                                   // 0x00682390: nop 
    if (a1 == 0) goto label_0x6823a4;                           // 0x00682394: beqz $a1, 0x6823a4
    /* nop */                                                   // 0x00682398: nop 
    goto label_0x682494;                                        // 0x0068239c: b 0x682494
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006823a0: ld $ra, 0x10($sp)
label_0x6823a4:
    v0 = a1 + 1;                                                // 0x006823a4: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x006823a8: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006823ac: sb $v0, 0xa($s0)
    a1 = 0x13;                                                  // 0x006823b0: addiu $a1, $zero, 0x13
    func_00686c00();  // 686c00                                 // 0x006823b4: jal 0x686c00
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006823b8: sb $v1, 1($s0)
    goto label_0x682490;                                        // 0x006823bc: b 0x682490
    /* nop */                                                   // 0x006823c0: nop 
label_0x6823c4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006823c4: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x006823c8: jal 0x55eb00
    /* nop */                                                   // 0x006823cc: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006823d0: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006823d4: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x006823d8: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x006823dc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006823e0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006823e4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006823e8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006823ec: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x682490;                           // 0x006823f0: beqz $v1, 0x682490
    /* nop */                                                   // 0x006823f4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006823f8: lbu $v1, 0xa($s0)
    a0 = 0x76 << 16;                                            // 0x006823fc: lui $a0, 0x76
    a0 = 0x00760671;  // a0 + 0x671                             // 0x00682400: addiu $a0, $a0, 0x671
    v1 = v1 + 1;                                                // 0x00682404: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00682408: sb $v1, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0068240c: lbu $a2, 0xbb0($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00682410: lbu $v1, -0x5f20($gp)
    a1 = a2 << 1;                                               // 0x00682414: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00682418: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0068241c: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00682420: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x00682424: lbu $a0, 0($a0)
    a1 = (int64_t)a0 << 0x30;                                   // 0x00682428: dsll32 $a1, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0068242c: dsra32 $a1, $a1, 0x10
    a0 = a1 << 4;                                               // 0x00682430: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x00682434: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00682438: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0068243c: div $zero, $a0, $v1
    /* nop */                                                   // 0x00682440: nop 
    /* nop */                                                   // 0x00682444: nop 
    v1 = lo;                                                    // 0x00682448: mflo $v1
    goto label_0x682490;                                        // 0x0068244c: b 0x682490
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00682450: sh $v1, 0xe($s0)
label_0x682454:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00682454: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00682458: jal 0x55eb00
    /* nop */                                                   // 0x0068245c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00682460: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00682464: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00682468: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068246c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00682470: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x682490;                            // 0x00682474: bgtz $v1, 0x682490
    a0 = 1;                                                     // 0x00682478: addiu $a0, $zero, 1
    v1 = 0x22;                                                  // 0x0068247c: addiu $v1, $zero, 0x22
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00682480: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00682484: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00682488: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0068248c: sb $zero, 0xb($s0)
label_0x682490:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682490: ld $ra, 0x10($sp)
label_0x682494:
    s0 = *(vec128_t*)(sp);                                      // 0x00682494: lq $s0, 0($sp)
    return;                                                     // 0x00682498: jr $ra
    sp = sp + 0x20;                                             // 0x0068249c: addiu $sp, $sp, 0x20
}