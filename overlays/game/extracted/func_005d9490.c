void func_005d9490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d9490: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x005d9494: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d9498: sd $ra, 0x10($sp)
    v0 = 0x4000 << 16;                                          // 0x005d949c: lui $v0, 0x4000
    *(vec128_t*)(sp) = s0;                                      // 0x005d94a0: sq $s0, 0($sp)
    v1 = g_0048fff8;  // Global at 0x0048fff8                   // 0x005d94a4: lw $v1, -8($at)
    v0 = v1 & v0;                                               // 0x005d94a8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d94f4;                           // 0x005d94ac: beqz $v0, 0x5d94f4
    s0 = a0;                                                    // 0x005d94b0: move $s0, $a0
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005d94b4: lwc1 $f1, 0x40($s0)
    v0 = 0x457a << 16;                                          // 0x005d94b8: lui $v0, 0x457a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d94bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d94c0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d94c4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d94e4;                         // 0x005d94c8: bc1f 0x5d94e4
    a1 = 1;                                                     // 0x005d94cc: addiu $a1, $zero, 1
    a1 = 1;                                                     // 0x005d94d0: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d94d4: jal 0x5d9860
    a2 = 0xc;                                                   // 0x005d94d8: addiu $a2, $zero, 0xc
    goto label_0x5d95c0;                                        // 0x005d94dc: b 0x5d95c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d94e0: ld $ra, 0x10($sp)
label_0x5d94e4:
    func_005d9860();  // 5d9860                                 // 0x005d94e4: jal 0x5d9860
    a2 = 0xb;                                                   // 0x005d94e8: addiu $a2, $zero, 0xb
    goto label_0x5d95bc;                                        // 0x005d94ec: b 0x5d95bc
    /* nop */                                                   // 0x005d94f0: nop 
label_0x5d94f4:
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d94f4: lbu $a2, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005d94f8: lui $v0, 0x76
    v0 = 0x00760669;  // v0 + 0x669                             // 0x005d94fc: addiu $v0, $v0, 0x669
    a1 = 1;                                                     // 0x005d9500: addiu $a1, $zero, 1
    v1 = a2 << 1;                                               // 0x005d9504: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d9508: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d950c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d9510: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005d9514: lbu $v0, 0($v0)
    if (v0 != a1) goto label_0x5d9540;                          // 0x005d9518: bne $v0, $a1, 0x5d9540
    v0 = 0xd48;                                                 // 0x005d951c: addiu $v0, $zero, 0xd48
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9520: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005d9524: lwc1 $f1, 0x40($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d9528: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d952c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9540;                         // 0x005d9530: bc1f 0x5d9540
    a2 = 9;                                                     // 0x005d9534: addiu $a2, $zero, 9
    func_005d9860();  // 5d9860                                 // 0x005d9538: jal 0x5d9860
    /* nop */                                                   // 0x005d953c: nop 
label_0x5d9540:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005d9540: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x005d9544: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5d957c;                          // 0x005d9548: bne $v1, $v0, 0x5d957c
    /* nop */                                                   // 0x005d954c: nop 
    a2 = *(uint8_t*)((s0) + 9);                                 // 0x005d9550: lbu $a2, 9($s0)
    v0 = 9;                                                     // 0x005d9554: addiu $v0, $zero, 9
    if (a2 == v0) goto label_0x5d956c;                          // 0x005d9558: beq $a2, $v0, 0x5d956c
    a0 = s0;                                                    // 0x005d955c: move $a0, $s0
    v0 = 0xb;                                                   // 0x005d9560: addiu $v0, $zero, 0xb
    if (a2 != v0) goto label_0x5d957c;                          // 0x005d9564: bne $a2, $v0, 0x5d957c
    /* nop */                                                   // 0x005d9568: nop 
label_0x5d956c:
    func_005d9860();  // 5d9860                                 // 0x005d956c: jal 0x5d9860
    a1 = 1;                                                     // 0x005d9570: addiu $a1, $zero, 1
    goto label_0x5d95bc;                                        // 0x005d9574: b 0x5d95bc
    /* nop */                                                   // 0x005d9578: nop 
label_0x5d957c:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005d957c: lh $v0, 0x92($s0)
    at = (v0 < -0x3fff) ? 1 : 0;                                // 0x005d9580: slti $at, $v0, -0x3fff
    if (at != 0) goto label_0x5d95b0;                           // 0x005d9584: bnez $at, 0x5d95b0
    a0 = s0;                                                    // 0x005d9588: move $a0, $s0
    at = (v0 < 0x4000) ? 1 : 0;                                 // 0x005d958c: slti $at, $v0, 0x4000
    if (at == 0) goto label_0x5d95b4;                           // 0x005d9590: beqz $at, 0x5d95b4
    a1 = 1;                                                     // 0x005d9594: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005d9598: move $a0, $s0
    a1 = 1;                                                     // 0x005d959c: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d95a0: jal 0x5d9860
    a2 = 9;                                                     // 0x005d95a4: addiu $a2, $zero, 9
    goto label_0x5d95bc;                                        // 0x005d95a8: b 0x5d95bc
    /* nop */                                                   // 0x005d95ac: nop 
label_0x5d95b0:
    a1 = 1;                                                     // 0x005d95b0: addiu $a1, $zero, 1
label_0x5d95b4:
    func_005d9860();  // 5d9860                                 // 0x005d95b4: jal 0x5d9860
    a2 = 0xb;                                                   // 0x005d95b8: addiu $a2, $zero, 0xb
label_0x5d95bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d95bc: ld $ra, 0x10($sp)
label_0x5d95c0:
    s0 = *(vec128_t*)(sp);                                      // 0x005d95c0: lq $s0, 0($sp)
    return;                                                     // 0x005d95c4: jr $ra
    sp = sp + 0x20;                                             // 0x005d95c8: addiu $sp, $sp, 0x20
}