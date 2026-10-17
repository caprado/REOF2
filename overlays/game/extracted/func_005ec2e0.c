void func_005ec2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ec2e0: addiu $sp, $sp, -0x20
    a1 = 2;                                                     // 0x005ec2e4: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ec2e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ec2ec: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ec2f0: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x5ec3dc;                          // 0x005ec2f4: beq $a2, $a1, 0x5ec3dc
    s0 = a0;                                                    // 0x005ec2f8: move $s0, $a0
    v1 = 1;                                                     // 0x005ec2fc: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5ec378;                          // 0x005ec300: beq $a2, $v1, 0x5ec378
    /* nop */                                                   // 0x005ec304: nop 
    if (a2 == 0) goto label_0x5ec318;                           // 0x005ec308: beqz $a2, 0x5ec318
    /* nop */                                                   // 0x005ec30c: nop 
    goto label_0x5ec41c;                                        // 0x005ec310: b 0x5ec41c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ec314: ld $ra, 0x10($sp)
label_0x5ec318:
    v0 = a2 + 1;                                                // 0x005ec318: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ec31c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xc42);                             // 0x005ec320: lbu $v0, 0xc42($s0)
    if (v0 != a1) goto label_0x5ec34c;                          // 0x005ec324: bne $v0, $a1, 0x5ec34c
    /* nop */                                                   // 0x005ec328: nop 
    func_005eb980();  // 5eb980                                 // 0x005ec32c: jal 0x5eb980
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x005ec330: lw $a1, 0x24($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005ec334: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ec338: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ec33c: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x005ec340: addu $v0, $v1, $v0
    goto label_0x5ec35c;                                        // 0x005ec344: b 0x5ec35c
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ec348: sh $v0, 0x10($s0)
label_0x5ec34c:
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005ec34c: lh $v1, 0xbf4($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ec350: lh $v0, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005ec354: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ec358: sh $v0, 0x10($s0)
label_0x5ec35c:
    a0 = s0;                                                    // 0x005ec35c: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ec360: jal 0x5f0c30
    a1 = 0x1f;                                                  // 0x005ec364: addiu $a1, $zero, 0x1f
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005ec368: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x005ec36c: andi $v1, $v1, 0xfe
    goto label_0x5ec418;                                        // 0x005ec370: b 0x5ec418
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005ec374: sb $v1, 0x115($s0)
label_0x5ec378:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005ec378: lwc1 $f1, 0x1e4($s0)
    v0 = 0x41a0 << 16;                                          // 0x005ec37c: lui $v0, 0x41a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ec380: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ec384: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ec388: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5ec3e0;                          // 0x005ec38c: bc1t 0x5ec3e0
    v0 = 0x3f80 << 16;                                          // 0x005ec390: lui $v0, 0x3f80
    v0 = 0x4210 << 16;                                          // 0x005ec394: lui $v0, 0x4210
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ec398: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ec39c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ec3a0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ec3dc;                         // 0x005ec3a4: bc1f 0x5ec3dc
    /* nop */                                                   // 0x005ec3a8: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005ec3ac: lh $v1, 0x10($s0)
    a2 = 0xc00;                                                 // 0x005ec3b0: addiu $a2, $zero, 0xc00
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ec3b4: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x005ec3b8: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005ec3bc: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005ec3c0: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005ec3c4: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5ec3dc;                           // 0x005ec3c8: beqz $v0, 0x5ec3dc
    /* nop */                                                   // 0x005ec3cc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ec3d0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ec3d4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ec3d8: sb $v0, 0xa($s0)
label_0x5ec3dc:
    v0 = 0x3f80 << 16;                                          // 0x005ec3dc: lui $v0, 0x3f80
label_0x5ec3e0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec3e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ec3e4: jal 0x55eb00
    a0 = s0;                                                    // 0x005ec3e8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ec3ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ec3f0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ec418;                           // 0x005ec3f4: blez $v1, 0x5ec418
    /* nop */                                                   // 0x005ec3f8: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005ec3fc: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005ec400: move $a0, $s0
    a1 = 1;                                                     // 0x005ec404: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x005ec408: addiu $a2, $zero, 2
    v0 = v0 | 1;                                                // 0x005ec40c: ori $v0, $v0, 1
    func_005f1010();  // 5f1010                                 // 0x005ec410: jal 0x5f1010
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005ec414: sb $v0, 0x115($s0)
label_0x5ec418:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ec418: ld $ra, 0x10($sp)
label_0x5ec41c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ec41c: lq $s0, 0($sp)
    return;                                                     // 0x005ec420: jr $ra
    sp = sp + 0x20;                                             // 0x005ec424: addiu $sp, $sp, 0x20
}