void func_0067c440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067c440: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067c444: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067c448: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xb);                               // 0x0067c44c: lbu $v1, 0xb($a0)
    v1 = v1 & 0x10;                                             // 0x0067c450: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x67c484;                           // 0x0067c454: beqz $v1, 0x67c484
    s0 = a0;                                                    // 0x0067c458: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067c45c: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0067c460: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0067c464: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x0067c468: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067c46c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067c470: sll $a0, $a0, 5
    a0 = v1 + a0;                                               // 0x0067c474: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x0067c478: lbu $v1, 0($a0)
    v1 = v1 & 0xef;                                             // 0x0067c47c: andi $v1, $v1, 0xef
    *(uint8_t*)(a0) = v1;                                       // 0x0067c480: sb $v1, 0($a0)
label_0x67c484:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067c484: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x0067c488: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x67c4e0;                          // 0x0067c48c: beq $a0, $v1, 0x67c4e0
    /* nop */                                                   // 0x0067c490: nop 
    if (a0 == 0) goto label_0x67c4a4;                           // 0x0067c494: beqz $a0, 0x67c4a4
    /* nop */                                                   // 0x0067c498: nop 
    goto label_0x67c50c;                                        // 0x0067c49c: b 0x67c50c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c4a0: ld $ra, 0x10($sp)
label_0x67c4a4:
    v0 = a0 + 1;                                                // 0x0067c4a4: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067c4a8: sb $v0, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x0067c4ac: lbu $a1, 0xc41($s0)
    func_006140b0();  // 6140b0                                 // 0x0067c4b0: jal 0x6140b0
    a0 = s0;                                                    // 0x0067c4b4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0067c4b8: lbu $v0, 0xb($s0)
    a0 = s0;                                                    // 0x0067c4bc: move $a0, $s0
    v1 = v0 & 0xf;                                              // 0x0067c4c0: andi $v1, $v0, 0xf
    v0 = v0 >> 4;                                               // 0x0067c4c4: sra $v0, $v0, 4
    a1 = v1 + 7;                                                // 0x0067c4c8: addiu $a1, $v1, 7
    a2 = (int64_t)v0 << 0x38;                                   // 0x0067c4cc: dsll32 $a2, $v0, 0x18
    func_00686670();  // 686670                                 // 0x0067c4d0: jal 0x686670
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0067c4d4: dsra32 $a2, $a2, 0x18
    goto label_0x67c508;                                        // 0x0067c4d8: b 0x67c508
    /* nop */                                                   // 0x0067c4dc: nop 
label_0x67c4e0:
    v0 = 0x3f80 << 16;                                          // 0x0067c4e0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067c4e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067c4e8: jal 0x55eb00
    a0 = s0;                                                    // 0x0067c4ec: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067c4f0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067c4f4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67c508;                           // 0x0067c4f8: blez $v1, 0x67c508
    a0 = s0;                                                    // 0x0067c4fc: move $a0, $s0
    func_00685900();  // 685900                                 // 0x0067c500: jal 0x685900
    /* nop */                                                   // 0x0067c504: nop 
label_0x67c508:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c508: ld $ra, 0x10($sp)
label_0x67c50c:
    s0 = *(vec128_t*)(sp);                                      // 0x0067c50c: lq $s0, 0($sp)
    return;                                                     // 0x0067c510: jr $ra
    sp = sp + 0x20;                                             // 0x0067c514: addiu $sp, $sp, 0x20
}