void func_007e97d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e97d0: addiu $sp, $sp, -0x20
    a2 = 0x48 << 16;                                            // 0x007e97d4: lui $a2, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e97d8: sd $ra, 0x10($sp)
    t0 = 0x7f << 16;                                            // 0x007e97dc: lui $t0, 0x7f
    *(vec128_t*)(sp) = s0;                                      // 0x007e97e0: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x007e97e4: lui $at, 0x31
    s0 = a0;                                                    // 0x007e97e8: move $s0, $a0
    t2 = 0x309;                                                 // 0x007e97ec: addiu $t2, $zero, 0x309
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x007e97f0: lhu $a0, 0x37ba($at)
    a2 = 0x0047bd30;  // a2 + -0x42d0                           // 0x007e97f4: addiu $a2, $a2, -0x42d0
    t0 = 0x007f23c0;  // t0 + 0x23c0                            // 0x007e97f8: addiu $t0, $t0, 0x23c0
    a3 = 0;                                                     // 0x007e97fc: move $a3, $zero
    goto label_0x7e9820;                                        // 0x007e9800: b 0x7e9820
    v0 = -1;                                                    // 0x007e9804: addiu $v0, $zero, -1
label_0x7e9808:
    if (v1 != a0) goto label_0x7e981c;                          // 0x007e9808: bne $v1, $a0, 0x7e981c
    /* nop */                                                   // 0x007e980c: nop 
    t1 = *(int32_t*)((t0) + 8);                                 // 0x007e9810: lw $t1, 8($t0)
    goto label_0x7e982c;                                        // 0x007e9814: b 0x7e982c
    a3 = *(int32_t*)((t0) + 4);                                 // 0x007e9818: lw $a3, 4($t0)
label_0x7e981c:
    t0 = t0 + 0xc;                                              // 0x007e981c: addiu $t0, $t0, 0xc
label_0x7e9820:
    v1 = *(int32_t*)(t0);                                       // 0x007e9820: lw $v1, 0($t0)
    if (v1 != v0) goto label_0x7e9808;                          // 0x007e9824: bne $v1, $v0, 0x7e9808
    /* nop */                                                   // 0x007e9828: nop 
label_0x7e982c:
    if (a3 != 0) goto label_0x7e9838;                           // 0x007e982c: bnez $a3, 0x7e9838
    v0 = ((unsigned)a1 < (unsigned)t1) ? 1 : 0;                 // 0x007e9830: sltu $v0, $a1, $t1
    t2 = 0;                                                     // 0x007e9834: move $t2, $zero
label_0x7e9838:
    if (v0 != 0) goto label_0x7e9844;                           // 0x007e9838: bnez $v0, 0x7e9844
    /* nop */                                                   // 0x007e983c: nop 
    t2 = 0;                                                     // 0x007e9840: move $t2, $zero
label_0x7e9844:
    v0 = 0x309;                                                 // 0x007e9844: addiu $v0, $zero, 0x309
    if (t2 != v0) goto label_0x7e9884;                          // 0x007e9848: bne $t2, $v0, 0x7e9884
    v0 = t2 << 3;                                               // 0x007e984c: sll $v0, $t2, 3
    a0 = *(uint8_t*)((a2) + 0xbb0);                             // 0x007e9850: lbu $a0, 0xbb0($a2)
    v1 = a1 << 6;                                               // 0x007e9854: sll $v1, $a1, 6
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007e9858: lbu $v0, 0xbb0($s0)
    a0 = a3 + a0;                                               // 0x007e985c: addu $a0, $a3, $a0
    v1 = a0 + v1;                                               // 0x007e9860: addu $v1, $a0, $v1
    v0 = v0 << 3;                                               // 0x007e9864: sll $v0, $v0, 3
    v0 = v1 + v0;                                               // 0x007e9868: addu $v0, $v1, $v0
    t2 = *(uint8_t*)(v0);                                       // 0x007e986c: lbu $t2, 0($v0)
    v0 = ((unsigned)t2 < (unsigned)0x57) ? 1 : 0;               // 0x007e9870: sltiu $v0, $t2, 0x57
    if (v0 != 0) goto label_0x7e9880;                           // 0x007e9874: bnez $v0, 0x7e9880
    /* nop */                                                   // 0x007e9878: nop 
    t2 = 0;                                                     // 0x007e987c: move $t2, $zero
label_0x7e9880:
    v0 = t2 << 3;                                               // 0x007e9880: sll $v0, $t2, 3
label_0x7e9884:
    *(uint8_t*)((s0) + 0x1083) = a1;                            // 0x007e9884: sb $a1, 0x1083($s0)
    v0 = v0 - t2;                                               // 0x007e9888: subu $v0, $v0, $t2
    *(uint8_t*)((s0) + 0x100c) = t2;                            // 0x007e988c: sb $t2, 0x100c($s0)
    v1 = v0 << 3;                                               // 0x007e9890: sll $v1, $v0, 3
    a0 = s0 + 0x10dc;                                           // 0x007e9894: addiu $a0, $s0, 0x10dc
    v0 = 0x7f << 16;                                            // 0x007e9898: lui $v0, 0x7f
    a2 = 8;                                                     // 0x007e989c: addiu $a2, $zero, 8
    v0 = 0x007f0000;  // v0 + 0                                 // 0x007e98a0: addiu $v0, $v0, 0
    a1 = v0 + v1;                                               // 0x007e98a4: addu $a1, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x007e98a8: jal 0x107ab8
    *(uint32_t*)((s0) + 0x10d8) = a1;                           // 0x007e98ac: sw $a1, 0x10d8($s0)
    a0 = s0 + 0x10e4;                                           // 0x007e98b0: addiu $a0, $s0, 0x10e4
    a1 = 0;                                                     // 0x007e98b4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007e98b8: jal 0x107c70
    a2 = 8;                                                     // 0x007e98bc: addiu $a2, $zero, 8
    a0 = s0 + 0x10ec;                                           // 0x007e98c0: addiu $a0, $s0, 0x10ec
    a1 = 0;                                                     // 0x007e98c4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007e98c8: jal 0x107c70
    a2 = 8;                                                     // 0x007e98cc: addiu $a2, $zero, 8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e98d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e98d4: lq $s0, 0($sp)
    return;                                                     // 0x007e98d8: jr $ra
    sp = sp + 0x20;                                             // 0x007e98dc: addiu $sp, $sp, 0x20
}