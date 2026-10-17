void func_005e5380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e5380: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005e5384: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e5388: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e538c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e5390: sb $a1, 1($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e5394: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5e53e8;                          // 0x005e5398: beq $v1, $a1, 0x5e53e8
    s0 = a0;                                                    // 0x005e539c: move $s0, $a0
    if (v1 == 0) goto label_0x5e53b0;                           // 0x005e53a0: beqz $v1, 0x5e53b0
    /* nop */                                                   // 0x005e53a4: nop 
    goto label_0x5e5478;                                        // 0x005e53a8: b 0x5e5478
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e53ac: ld $ra, 0x10($sp)
label_0x5e53b0:
    v1 = v1 + 1;                                                // 0x005e53b0: addiu $v1, $v1, 1
    v0 = 0x1e;                                                  // 0x005e53b4: addiu $v0, $zero, 0x1e
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e53b8: sb $v1, 0xa($s0)
    a1 = 0;                                                     // 0x005e53bc: move $a1, $zero
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005e53c0: sh $v0, 0xc($s0)
    func_005e94f0();  // 5e94f0                                 // 0x005e53c4: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e53c8: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e53cc: jal 0x55efb0
    a0 = s0;                                                    // 0x005e53d0: move $a0, $s0
    a0 = s0;                                                    // 0x005e53d4: move $a0, $s0
    func_005e9c40();  // 5e9c40                                 // 0x005e53d8: jal 0x5e9c40
    a1 = 0;                                                     // 0x005e53dc: move $a1, $zero
    goto label_0x5e5474;                                        // 0x005e53e0: b 0x5e5474
    /* nop */                                                   // 0x005e53e4: nop 
label_0x5e53e8:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005e53e8: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x5e5414;                           // 0x005e53ec: beqz $v0, 0x5e5414
    /* nop */                                                   // 0x005e53f0: nop 
    v0 = v0 + -1;                                               // 0x005e53f4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005e53f8: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e53fc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e5400: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5e5434;                            // 0x005e5404: bgtz $v0, 0x5e5434
    /* nop */                                                   // 0x005e5408: nop 
    goto label_0x5e5434;                                        // 0x005e540c: b 0x5e5434
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005e5410: sh $zero, 0xc($s0)
label_0x5e5414:
    func_005e9800();  // 5e9800                                 // 0x005e5414: jal 0x5e9800
    /* nop */                                                   // 0x005e5418: nop 
    if (v0 == 0) goto label_0x5e5434;                           // 0x005e541c: beqz $v0, 0x5e5434
    a0 = s0;                                                    // 0x005e5420: move $a0, $s0
    func_005e9c40();  // 5e9c40                                 // 0x005e5424: jal 0x5e9c40
    a1 = 0;                                                     // 0x005e5428: move $a1, $zero
    goto label_0x5e5474;                                        // 0x005e542c: b 0x5e5474
    /* nop */                                                   // 0x005e5430: nop 
label_0x5e5434:
    v0 = 0x3f80 << 16;                                          // 0x005e5434: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e5438: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e543c: jal 0x55eb00
    a0 = s0;                                                    // 0x005e5440: move $a0, $s0
    a0 = s0;                                                    // 0x005e5444: move $a0, $s0
    func_005e9c40();  // 5e9c40                                 // 0x005e5448: jal 0x5e9c40
    a1 = 1;                                                     // 0x005e544c: addiu $a1, $zero, 1
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e5450: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e5454: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e5458: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e545c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e5460: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e5474;                            // 0x005e5464: bgtz $v1, 0x5e5474
    a0 = s0;                                                    // 0x005e5468: move $a0, $s0
    func_005e8ef0();  // 5e8ef0                                 // 0x005e546c: jal 0x5e8ef0
    /* nop */                                                   // 0x005e5470: nop 
label_0x5e5474:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5474: ld $ra, 0x10($sp)
label_0x5e5478:
    s0 = *(vec128_t*)(sp);                                      // 0x005e5478: lq $s0, 0($sp)
    return;                                                     // 0x005e547c: jr $ra
    sp = sp + 0x20;                                             // 0x005e5480: addiu $sp, $sp, 0x20
}