void func_00577730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00577730: addiu $sp, $sp, -0x30
    at = 6 << 16;                                               // 0x00577734: lui $at, 6
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00577738: sd $ra, 0x20($sp)
    v1 = 0x80;                                                  // 0x0057773c: addiu $v1, $zero, 0x80
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00577740: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00577744: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x00577748: move $s0, $a1
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057774c: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00577750: addu $at, $a1, $at
    a1 = *(int8_t*)((at) + 0x9c0);                              // 0x00577754: lb $a1, 0x9c0($at)
    if (a1 == v1) goto label_0x577830;                          // 0x00577758: beq $a1, $v1, 0x577830
    at = 0x31 << 16;                                            // 0x0057775c: lui $at, 0x31
    v0 = 1 << 16;                                               // 0x00577760: lui $v0, 1
    s1 = g_003137fc;  // Global at 0x003137fc                   // 0x00577764: lw $s1, 0x37fc($at)
    a2 = 0x00010001;  // v0 | 1                                 // 0x00577768: ori $a2, $v0, 1
    a3 = 0;                                                     // 0x0057776c: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x00577770: jal 0x1d3390
    a1 = s1;                                                    // 0x00577774: move $a1, $s1
    v0 = 1;                                                     // 0x00577778: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x5777b8;                          // 0x0057777c: beq $s0, $v0, 0x5777b8
    /* nop */                                                   // 0x00577780: nop 
    if (s0 == 0) goto label_0x577794;                           // 0x00577784: beqz $s0, 0x577794
    /* nop */                                                   // 0x00577788: nop 
    goto label_0x5777d8;                                        // 0x0057778c: b 0x5777d8
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577790: lw $v0, -0x5d98($gp)
label_0x577794:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577794: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00577798: lui $at, 6
    a1 = s1;                                                    // 0x0057779c: move $a1, $s1
    at = v0 + at;                                               // 0x005777a0: addu $at, $v0, $at
    v0 = *(int8_t*)((at) + 0x9c0);                              // 0x005777a4: lb $v0, 0x9c0($at)
    func_001d3600();  // 1d3600                                 // 0x005777a8: jal 0x1d3600
    a0 = v0 + 0x5000;                                           // 0x005777ac: addiu $a0, $v0, 0x5000
    goto label_0x5777d4;                                        // 0x005777b0: b 0x5777d4
    /* nop */                                                   // 0x005777b4: nop 
label_0x5777b8:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005777b8: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005777bc: lui $at, 6
    a1 = s1;                                                    // 0x005777c0: move $a1, $s1
    at = v0 + at;                                               // 0x005777c4: addu $at, $v0, $at
    v0 = *(int8_t*)((at) + 0x9c0);                              // 0x005777c8: lb $v0, 0x9c0($at)
    func_001d36b0();  // 1d36b0                                 // 0x005777cc: jal 0x1d36b0
    a0 = v0 + 0x5000;                                           // 0x005777d0: addiu $a0, $v0, 0x5000
label_0x5777d4:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005777d4: lw $v0, -0x5d98($gp)
label_0x5777d8:
    at = 6 << 16;                                               // 0x005777d8: lui $at, 6
    at = v0 + at;                                               // 0x005777dc: addu $at, $v0, $at
    v0 = *(int8_t*)((at) + 0x9c0);                              // 0x005777e0: lb $v0, 0x9c0($at)
    func_001d3cb0();  // 1d3cb0                                 // 0x005777e4: jal 0x1d3cb0
    a0 = v0 + 0x5000;                                           // 0x005777e8: addiu $a0, $v0, 0x5000
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005777ec: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005777f0: lui $at, 6
    at = a0 + at;                                               // 0x005777f4: addu $at, $a0, $at
    v1 = *(int8_t*)((at) + 0x9c0);                              // 0x005777f8: lb $v1, 0x9c0($at)
    v1 = v1 << 2;                                               // 0x005777fc: sll $v1, $v1, 2
    at = 6 << 16;                                               // 0x00577800: lui $at, 6
    v1 = v1 + a0;                                               // 0x00577804: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00577808: addu $at, $v1, $at
    *(uint32_t*)((at) + 0x7c0) = v0;                            // 0x0057780c: sw $v0, 0x7c0($at)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577810: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00577814: lui $at, 6
    at = a0 + at;                                               // 0x00577818: addu $at, $a0, $at
    v1 = *(int8_t*)((at) + 0x9c0);                              // 0x0057781c: lb $v1, 0x9c0($at)
    at = 6 << 16;                                               // 0x00577820: lui $at, 6
    v1 = v1 + 1;                                                // 0x00577824: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x00577828: addu $at, $a0, $at
    *(uint8_t*)((at) + 0x9c0) = v1;                             // 0x0057782c: sb $v1, 0x9c0($at)
label_0x577830:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00577830: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00577834: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00577838: lq $s0, 0($sp)
    return;                                                     // 0x0057783c: jr $ra
    sp = sp + 0x30;                                             // 0x00577840: addiu $sp, $sp, 0x30
}