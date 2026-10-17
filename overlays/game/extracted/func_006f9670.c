void func_006f9670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f9670: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x006f9674: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f9678: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f967c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f9680: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006f9684: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 0xfef);                             // 0x006f9688: lbu $a0, 0xfef($a0)
    if (a0 == v1) goto label_0x6f9708;                          // 0x006f968c: beq $a0, $v1, 0x6f9708
    s0 = a1;                                                    // 0x006f9690: move $s0, $a1
    if (a0 == 0) goto label_0x6f96a4;                           // 0x006f9694: beqz $a0, 0x6f96a4
    /* nop */                                                   // 0x006f9698: nop 
    goto label_0x6f9770;                                        // 0x006f969c: b 0x6f9770
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f96a0: ld $ra, 0x20($sp)
label_0x6f96a4:
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x006f96a4: lwc1 $f2, 0($s0)
    v0 = 4 << 16;                                               // 0x006f96a8: lui $v0, 4
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x006f96ac: lwc1 $f1, 4($s0)
    a0 = s1 + 0x38;                                             // 0x006f96b0: addiu $a0, $s1, 0x38
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x006f96b4: lwc1 $f0, 8($s0)
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x006f96b8: ori $a2, $v0, 0xffff
    a3 = 0;                                                     // 0x006f96bc: move $a3, $zero
    t0 = sp + 0x3c;                                             // 0x006f96c0: addiu $t0, $sp, 0x3c
    *(float*)((s1) + 0xffc) = FPU_F2;  // Store float           // 0x006f96c4: swc1 $f2, 0xffc($s1)
    *(float*)((s1) + 0x1000) = FPU_F1;  // Store float          // 0x006f96c8: swc1 $f1, 0x1000($s1)
    func_00549a00();  // 549a00                                 // 0x006f96cc: jal 0x549a00
    *(float*)((s1) + 0x1004) = FPU_F0;  // Store float          // 0x006f96d0: swc1 $f0, 0x1004($s1)
    v1 = 1;                                                     // 0x006f96d4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6f96f0;                          // 0x006f96d8: beq $v0, $v1, 0x6f96f0
    /* nop */                                                   // 0x006f96dc: nop 
    v1 = *(uint8_t*)((s1) + 0x16c);                             // 0x006f96e0: lbu $v1, 0x16c($s1)
    v1 = v1 & 1;                                                // 0x006f96e4: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x6f976c;                           // 0x006f96e8: beqz $v1, 0x6f976c
    /* nop */                                                   // 0x006f96ec: nop 
label_0x6f96f0:
    v0 = 1;                                                     // 0x006f96f0: addiu $v0, $zero, 1
    a1 = s0;                                                    // 0x006f96f4: move $a1, $s0
    *(uint8_t*)((s1) + 0xfef) = v0;                             // 0x006f96f8: sb $v0, 0xfef($s1)
    a0 = s1 + 0xffc;                                            // 0x006f96fc: addiu $a0, $s1, 0xffc
    func_00610b10();  // 610b10                                 // 0x006f9700: jal 0x610b10
    a2 = s1 + 0x38;                                             // 0x006f9704: addiu $a2, $s1, 0x38
label_0x6f9708:
    v0 = 4 << 16;                                               // 0x006f9708: lui $v0, 4
    a0 = s1 + 0x38;                                             // 0x006f970c: addiu $a0, $s1, 0x38
    a1 = s1 + 0xffc;                                            // 0x006f9710: addiu $a1, $s1, 0xffc
    a3 = 0;                                                     // 0x006f9714: move $a3, $zero
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x006f9718: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x006f971c: jal 0x549a00
    t0 = sp + 0x3c;                                             // 0x006f9720: addiu $t0, $sp, 0x3c
    v1 = 1;                                                     // 0x006f9724: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6f9740;                          // 0x006f9728: beq $v0, $v1, 0x6f9740
    /* nop */                                                   // 0x006f972c: nop 
    v0 = *(uint8_t*)((s1) + 0x16c);                             // 0x006f9730: lbu $v0, 0x16c($s1)
    v0 = v0 & 1;                                                // 0x006f9734: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6f9748;                           // 0x006f9738: beqz $v0, 0x6f9748
    a0 = s1;                                                    // 0x006f973c: move $a0, $s1
label_0x6f9740:
    *(uint8_t*)((s1) + 0xfef) = 0;                              // 0x006f9740: sb $zero, 0xfef($s1)
    a0 = s1;                                                    // 0x006f9744: move $a0, $s1
label_0x6f9748:
    func_00639af0();  // 639af0                                 // 0x006f9748: jal 0x639af0
    a1 = s1 + 0xffc;                                            // 0x006f974c: addiu $a1, $s1, 0xffc
    v1 = 0x4248 << 16;                                          // 0x006f9750: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f9754: mtc1 $v1, $f1
    /* nop */                                                   // 0x006f9758: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006f975c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6f976c;                         // 0x006f9760: bc1f 0x6f976c
    /* nop */                                                   // 0x006f9764: nop 
    *(uint8_t*)((s1) + 0xfef) = 0;                              // 0x006f9768: sb $zero, 0xfef($s1)
label_0x6f976c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f976c: ld $ra, 0x20($sp)
label_0x6f9770:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f9770: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f9774: lq $s0, 0($sp)
    return;                                                     // 0x006f9778: jr $ra
    sp = sp + 0x40;                                             // 0x006f977c: addiu $sp, $sp, 0x40
}