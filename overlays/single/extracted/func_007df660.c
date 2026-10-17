void func_007df660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007df660: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007df664: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007df668: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007df66c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007df670: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7df6d0;                          // 0x007df674: beq $v1, $v0, 0x7df6d0
    s0 = a0;                                                    // 0x007df678: move $s0, $a0
    if (v1 == 0) goto label_0x7df68c;                           // 0x007df67c: beqz $v1, 0x7df68c
    /* nop */                                                   // 0x007df680: nop 
    goto label_0x7df6e8;                                        // 0x007df684: b 0x7df6e8
    /* nop */                                                   // 0x007df688: nop 
label_0x7df68c:
    v0 = v1 + 1;                                                // 0x007df68c: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x007df690: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df694: sb $v0, 0x101a($s0)
    a1 = 0x5a;                                                  // 0x007df698: addiu $a1, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007df69c: sb $zero, 0x101b($s0)
    a0 = 0xb4;                                                  // 0x007df6a0: addiu $a0, $zero, 0xb4
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007df6a4: lbu $a2, 0x37ac($at)
    v1 = 0x384;                                                 // 0x007df6a8: addiu $v1, $zero, 0x384
    v0 = 0x708;                                                 // 0x007df6ac: addiu $v0, $zero, 0x708
    if (a2 == 0) a1 = a0;                                       // 0x007df6b0: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007df6b4: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007df6b8: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007df6bc: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007df6c0: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007df6c4: sh $v1, 0x105c($s0)
    goto label_0x7df6f0;                                        // 0x007df6c8: b 0x7df6f0
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007df6cc: sh $zero, 0x1060($s0)
label_0x7df6d0:
    func_007e2120();  // 7e2120                                 // 0x007df6d0: jal 0x7e2120
    a1 = 0xa;                                                   // 0x007df6d4: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x7df6f0;                           // 0x007df6d8: beqz $v0, 0x7df6f0
    /* nop */                                                   // 0x007df6dc: nop 
    goto label_0x7df74c;                                        // 0x007df6e0: b 0x7df74c
    v0 = 1;                                                     // 0x007df6e4: addiu $v0, $zero, 1
label_0x7df6e8:
    goto label_0x7df750;                                        // 0x007df6e8: b 0x7df750
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df6ec: ld $ra, 0x10($sp)
label_0x7df6f0:
    v0 = *(uint8_t*)((s0) + 0x101a);                            // 0x007df6f0: lbu $v0, 0x101a($s0)
    if (v0 <= 0) goto label_0x7df74c;                           // 0x007df6f4: blez $v0, 0x7df74c
    v0 = 0;                                                     // 0x007df6f8: move $v0, $zero
    a0 = s0;                                                    // 0x007df6fc: move $a0, $s0
    func_007e3080();  // 7e3080                                 // 0x007df700: jal 0x7e3080
    a1 = 0;                                                     // 0x007df704: move $a1, $zero
    if (v0 == 0) goto label_0x7df748;                           // 0x007df708: beqz $v0, 0x7df748
    a0 = s0;                                                    // 0x007df70c: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007df710: jal 0x7e2110
    a1 = 2;                                                     // 0x007df714: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7df728;                           // 0x007df718: beqz $v0, 0x7df728
    /* nop */                                                   // 0x007df71c: nop 
    goto label_0x7df74c;                                        // 0x007df720: b 0x7df74c
    v0 = 0;                                                     // 0x007df724: move $v0, $zero
label_0x7df728:
    v0 = 0xef3 << 16;                                           // 0x007df728: lui $v0, 0xef3
    a0 = s0;                                                    // 0x007df72c: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007df730: jal 0x7e1bf0
    a1 = 0x0ef31004;  // v0 | 0x1004                            // 0x007df734: ori $a1, $v0, 0x1004
    if (v0 == 0) goto label_0x7df748;                           // 0x007df738: beqz $v0, 0x7df748
    /* nop */                                                   // 0x007df73c: nop 
    goto label_0x7df74c;                                        // 0x007df740: b 0x7df74c
    v0 = 1;                                                     // 0x007df744: addiu $v0, $zero, 1
label_0x7df748:
    v0 = 0;                                                     // 0x007df748: move $v0, $zero
label_0x7df74c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df74c: ld $ra, 0x10($sp)
label_0x7df750:
    s0 = *(vec128_t*)(sp);                                      // 0x007df750: lq $s0, 0($sp)
    return;                                                     // 0x007df754: jr $ra
    sp = sp + 0x20;                                             // 0x007df758: addiu $sp, $sp, 0x20
}