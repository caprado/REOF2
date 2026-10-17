void func_005e6320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e6320: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005e6324: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e6328: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e632c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e6330: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e63fc;                          // 0x005e6334: beq $a1, $v1, 0x5e63fc
    s0 = a0;                                                    // 0x005e6338: move $s0, $a0
    v1 = 1;                                                     // 0x005e633c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5e6390;                          // 0x005e6340: beq $a1, $v1, 0x5e6390
    /* nop */                                                   // 0x005e6344: nop 
    if (a1 == 0) goto label_0x5e6358;                           // 0x005e6348: beqz $a1, 0x5e6358
    /* nop */                                                   // 0x005e634c: nop 
    goto label_0x5e643c;                                        // 0x005e6350: b 0x5e643c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6354: ld $ra, 0x10($sp)
label_0x5e6358:
    v0 = a1 + 1;                                                // 0x005e6358: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x005e635c: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e6360: sb $v0, 0xa($s0)
    a1 = 8;                                                     // 0x005e6364: addiu $a1, $zero, 8
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005e6368: lh $v1, 0xbf4($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e636c: lh $v0, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005e6370: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005e6374: sh $v0, 0x10($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e6378: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005e637c: andi $v0, $v0, 0xfe
    func_005e94f0();  // 5e94f0                                 // 0x005e6380: jal 0x5e94f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e6384: sb $v0, 0x115($s0)
    goto label_0x5e6438;                                        // 0x005e6388: b 0x5e6438
    /* nop */                                                   // 0x005e638c: nop 
label_0x5e6390:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005e6390: lwc1 $f1, 0x1e4($s0)
    v0 = 0x40c0 << 16;                                          // 0x005e6394: lui $v0, 0x40c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e6398: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e639c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e63a0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5e6400;                          // 0x005e63a4: bc1t 0x5e6400
    v0 = 0x3f80 << 16;                                          // 0x005e63a8: lui $v0, 0x3f80
    v0 = 0x4180 << 16;                                          // 0x005e63ac: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e63b0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e63b4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e63b8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e63f8;                         // 0x005e63bc: bc1f 0x5e63f8
    v0 = a1 + 1;                                                // 0x005e63c0: addiu $v0, $a1, 1
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005e63c4: lh $v1, 0x10($s0)
    a2 = 0xa00;                                                 // 0x005e63c8: addiu $a2, $zero, 0xa00
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e63cc: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x005e63d0: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005e63d4: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005e63d8: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e63dc: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5e63fc;                           // 0x005e63e0: beqz $v0, 0x5e63fc
    /* nop */                                                   // 0x005e63e4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e63e8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005e63ec: addiu $v0, $v0, 1
    goto label_0x5e63fc;                                        // 0x005e63f0: b 0x5e63fc
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e63f4: sb $v0, 0xa($s0)
label_0x5e63f8:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e63f8: sb $v0, 0xa($s0)
label_0x5e63fc:
    v0 = 0x3f80 << 16;                                          // 0x005e63fc: lui $v0, 0x3f80
label_0x5e6400:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6400: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e6404: jal 0x55eb00
    a0 = s0;                                                    // 0x005e6408: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e640c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e6410: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e6438;                           // 0x005e6414: blez $v1, 0x5e6438
    /* nop */                                                   // 0x005e6418: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e641c: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005e6420: move $a0, $s0
    a1 = 1;                                                     // 0x005e6424: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x005e6428: addiu $a2, $zero, 2
    v0 = v0 | 1;                                                // 0x005e642c: ori $v0, $v0, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e6430: jal 0x5e90d0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e6434: sb $v0, 0x115($s0)
label_0x5e6438:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6438: ld $ra, 0x10($sp)
label_0x5e643c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e643c: lq $s0, 0($sp)
    return;                                                     // 0x005e6440: jr $ra
    sp = sp + 0x20;                                             // 0x005e6444: addiu $sp, $sp, 0x20
}