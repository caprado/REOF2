void func_0067e430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067e430: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x0067e434: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067e438: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x0067e43c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067e440: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0067e444: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067e448: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67e4a8;                          // 0x0067e44c: beq $a1, $v1, 0x67e4a8
    s0 = a0;                                                    // 0x0067e450: move $s0, $a0
    if (a1 == 0) goto label_0x67e464;                           // 0x0067e454: beqz $a1, 0x67e464
    /* nop */                                                   // 0x0067e458: nop 
    goto label_0x67e514;                                        // 0x0067e45c: b 0x67e514
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e460: ld $ra, 0x10($sp)
label_0x67e464:
    v0 = a1 + 1;                                                // 0x0067e464: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0067e468: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067e46c: sb $v0, 0xa($s0)
    a1 = 0x14;                                                  // 0x0067e470: addiu $a1, $zero, 0x14
    func_00686670();  // 686670                                 // 0x0067e474: jal 0x686670
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x0067e478: sb $v1, 0xbbb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067e47c: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067e480: jal 0x55eb00
    a0 = s0;                                                    // 0x0067e484: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e488: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x0067e48c: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0067e490: addiu $v1, $v1, 0x7a90
    a1 = 0xff;                                                  // 0x0067e494: addiu $a1, $zero, 0xff
    v1 = v1 + a0;                                               // 0x0067e498: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x0067e49c: sb $a1, 0($v1)
    goto label_0x67e510;                                        // 0x0067e4a0: b 0x67e510
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0067e4a4: sh $zero, 0xc4c($s0)
label_0x67e4a8:
    v0 = 0x3f80 << 16;                                          // 0x0067e4a8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067e4ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067e4b0: jal 0x55eb00
    /* nop */                                                   // 0x0067e4b4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067e4b8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067e4bc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67e4e0;                           // 0x0067e4c0: blez $v1, 0x67e4e0
    a0 = s0;                                                    // 0x0067e4c4: move $a0, $s0
    a1 = 1;                                                     // 0x0067e4c8: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x0067e4cc: move $a2, $zero
    func_00685980();  // 685980                                 // 0x0067e4d0: jal 0x685980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0067e4d4: sb $zero, 0xbbb($s0)
    goto label_0x67e510;                                        // 0x0067e4d8: b 0x67e510
    /* nop */                                                   // 0x0067e4dc: nop 
label_0x67e4e0:
    v1 = *(int8_t*)((s0) + 0xd5d);                              // 0x0067e4e0: lb $v1, 0xd5d($s0)
    if (v1 == 0) goto label_0x67e510;                           // 0x0067e4e4: beqz $v1, 0x67e510
    /* nop */                                                   // 0x0067e4e8: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0067e4ec: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42b4 << 16;                                          // 0x0067e4f0: lui $v1, 0x42b4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067e4f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067e4f8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0067e4fc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x67e510;                          // 0x0067e500: bc1t 0x67e510
    a0 = s0;                                                    // 0x0067e504: move $a0, $s0
    func_006875c0();  // 6875c0                                 // 0x0067e508: jal 0x6875c0
    /* nop */                                                   // 0x0067e50c: nop 
label_0x67e510:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e510: ld $ra, 0x10($sp)
label_0x67e514:
    s0 = *(vec128_t*)(sp);                                      // 0x0067e514: lq $s0, 0($sp)
    return;                                                     // 0x0067e518: jr $ra
    sp = sp + 0x20;                                             // 0x0067e51c: addiu $sp, $sp, 0x20
}