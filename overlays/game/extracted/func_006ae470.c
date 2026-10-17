void func_006ae470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ae470: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ae474: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ae478: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006ae47c: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x6ae544;                           // 0x006ae480: beqz $v1, 0x6ae544
    s0 = a0;                                                    // 0x006ae484: move $s0, $a0
    a1 = *(uint16_t*)((s0) + 0x546);                            // 0x006ae488: lhu $a1, 0x546($s0)
    v1 = 1;                                                     // 0x006ae48c: addiu $v1, $zero, 1
    a1 = a1 | 8;                                                // 0x006ae490: ori $a1, $a1, 8
    *(uint16_t*)((s0) + 0x546) = a1;                            // 0x006ae494: sh $a1, 0x546($s0)
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ae498: lbu $a1, 0xa($s0)
    if (a1 == v1) goto label_0x6ae4ec;                          // 0x006ae49c: beq $a1, $v1, 0x6ae4ec
    /* nop */                                                   // 0x006ae4a0: nop 
    if (a1 == 0) goto label_0x6ae4b4;                           // 0x006ae4a4: beqz $a1, 0x6ae4b4
    /* nop */                                                   // 0x006ae4a8: nop 
    goto label_0x6ae548;                                        // 0x006ae4ac: b 0x6ae548
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ae4b0: ld $ra, 0x10($sp)
label_0x6ae4b4:
    v0 = a1 + 1;                                                // 0x006ae4b4: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ae4b8: mtc1 $zero, $f12
    a1 = 0xc;                                                   // 0x006ae4bc: addiu $a1, $zero, 0xc
    func_006b12f0();  // 6b12f0                                 // 0x006ae4c0: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ae4c4: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006ae4c8: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x006ae4cc: move $a0, $s0
    a1 = 0x80;                                                  // 0x006ae4d0: addiu $a1, $zero, 0x80
    a2 = 1;                                                     // 0x006ae4d4: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x006ae4d8: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x006ae4dc: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006ae4e0: sb $v0, 0x115($s0)
    goto label_0x6ae544;                                        // 0x006ae4e4: b 0x6ae544
    /* nop */                                                   // 0x006ae4e8: nop 
label_0x6ae4ec:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ae4ec: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006ae4f0: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x006ae4f4: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x006ae4f8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ae4fc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ae500: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ae504: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006ae508: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ae50c: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006ae510: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ae514: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6ae544;                           // 0x006ae518: blez $v1, 0x6ae544
    a0 = s0;                                                    // 0x006ae51c: move $a0, $s0
    func_006af250();  // 6af250                                 // 0x006ae520: jal 0x6af250
    /* nop */                                                   // 0x006ae524: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ae528: lbu $v1, -0x5f20($gp)
    a0 = 0x12c;                                                 // 0x006ae52c: addiu $a0, $zero, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006ae530: div $zero, $a0, $v1
    /* nop */                                                   // 0x006ae534: nop 
    /* nop */                                                   // 0x006ae538: nop 
    v1 = lo;                                                    // 0x006ae53c: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006ae540: sh $v1, 0x12($s0)
label_0x6ae544:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ae544: ld $ra, 0x10($sp)
label_0x6ae548:
    s0 = *(vec128_t*)(sp);                                      // 0x006ae548: lq $s0, 0($sp)
    return;                                                     // 0x006ae54c: jr $ra
    sp = sp + 0x20;                                             // 0x006ae550: addiu $sp, $sp, 0x20
}