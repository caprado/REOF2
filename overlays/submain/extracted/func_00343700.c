void func_00343700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00343700: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00343704: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00343708: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034370c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00343710: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00343714: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00343718: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0034371c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00343720: move $s1, $a2
    func_003436c0();  // 3436c0                                 // 0x00343724: jal 0x3436c0
    s0 = a3;                                                    // 0x00343728: move $s0, $a3
    if (v0 != 0) goto label_0x34373c;                           // 0x0034372c: bnez $v0, 0x34373c
    /* nop */                                                   // 0x00343730: nop 
    goto label_0x3437f0;                                        // 0x00343734: b 0x3437f0
    v0 = 0;                                                     // 0x00343738: move $v0, $zero
label_0x34373c:
    if (v0 >= 0) goto label_0x343798;                           // 0x0034373c: bgez $v0, 0x343798
    a0 = s3;                                                    // 0x00343740: move $a0, $s3
    a0 = s3;                                                    // 0x00343744: move $a0, $s3
    a1 = s2;                                                    // 0x00343748: move $a1, $s2
    func_003436c0();  // 3436c0                                 // 0x0034374c: jal 0x3436c0
    a2 = s0;                                                    // 0x00343750: move $a2, $s0
    if (v0 <= 0) goto label_0x343764;                           // 0x00343754: blez $v0, 0x343764
    a0 = s2;                                                    // 0x00343758: move $a0, $s2
    goto label_0x3437f0;                                        // 0x0034375c: b 0x3437f0
    v0 = 0;                                                     // 0x00343760: move $v0, $zero
label_0x343764:
    a1 = s1;                                                    // 0x00343764: move $a1, $s1
    func_003436c0();  // 3436c0                                 // 0x00343768: jal 0x3436c0
    a2 = s0;                                                    // 0x0034376c: move $a2, $s0
    if (v0 <= 0) goto label_0x343780;                           // 0x00343770: blez $v0, 0x343780
    a0 = s1;                                                    // 0x00343774: move $a0, $s1
    goto label_0x3437f0;                                        // 0x00343778: b 0x3437f0
    v0 = 0;                                                     // 0x0034377c: move $v0, $zero
label_0x343780:
    a1 = s3;                                                    // 0x00343780: move $a1, $s3
    func_003436c0();  // 3436c0                                 // 0x00343784: jal 0x3436c0
    a2 = s0;                                                    // 0x00343788: move $a2, $s0
    v0 = (0 < v0) ? 1 : 0;                                      // 0x0034378c: slt $v0, $zero, $v0
    goto label_0x3437f0;                                        // 0x00343790: b 0x3437f0
    v0 = v0 ^ 1;                                                // 0x00343794: xori $v0, $v0, 1
label_0x343798:
    a1 = s2;                                                    // 0x00343798: move $a1, $s2
    func_003436c0();  // 3436c0                                 // 0x0034379c: jal 0x3436c0
    a2 = s0;                                                    // 0x003437a0: move $a2, $s0
    if (v0 >= 0) goto label_0x3437b4;                           // 0x003437a4: bgez $v0, 0x3437b4
    a0 = s2;                                                    // 0x003437a8: move $a0, $s2
    goto label_0x3437f0;                                        // 0x003437ac: b 0x3437f0
    v0 = 0;                                                     // 0x003437b0: move $v0, $zero
label_0x3437b4:
    a1 = s1;                                                    // 0x003437b4: move $a1, $s1
    func_003436c0();  // 3436c0                                 // 0x003437b8: jal 0x3436c0
    a2 = s0;                                                    // 0x003437bc: move $a2, $s0
    if (v0 >= 0) goto label_0x3437d0;                           // 0x003437c0: bgez $v0, 0x3437d0
    a0 = s1;                                                    // 0x003437c4: move $a0, $s1
    goto label_0x3437f0;                                        // 0x003437c8: b 0x3437f0
    v0 = 0;                                                     // 0x003437cc: move $v0, $zero
label_0x3437d0:
    a1 = s3;                                                    // 0x003437d0: move $a1, $s3
    func_003436c0();  // 3436c0                                 // 0x003437d4: jal 0x3436c0
    a2 = s0;                                                    // 0x003437d8: move $a2, $s0
    if (v0 >= 0) goto label_0x3437ec;                           // 0x003437dc: bgez $v0, 0x3437ec
    /* nop */                                                   // 0x003437e0: nop 
    goto label_0x3437f0;                                        // 0x003437e4: b 0x3437f0
    v0 = 0;                                                     // 0x003437e8: move $v0, $zero
label_0x3437ec:
    v0 = 2;                                                     // 0x003437ec: addiu $v0, $zero, 2
label_0x3437f0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x003437f0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x003437f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x003437f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x003437fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00343800: lq $s0, 0($sp)
    return;                                                     // 0x00343804: jr $ra
    sp = sp + 0x50;                                             // 0x00343808: addiu $sp, $sp, 0x50
}