void func_001a7970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001a7970: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001a7974: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x001a7978: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x001a797c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x001a7980: move $s1, $a0
    a0 = g_0024939c;  // Global at 0x0024939c (gp-0x7d54)       // 0x001a7984: lw $a0, -0x7d54($gp)
    func_00114320();  // 114320                                 // 0x001a7988: jal 0x114320
    s0 = a1;                                                    // 0x001a798c: move $s0, $a1
    v0 = g_0024939c;  // Global at 0x0024939c (gp-0x7d54)       // 0x001a7990: lw $v0, -0x7d54($gp)
    at = 0x2a << 16;                                            // 0x001a7994: lui $at, 0x2a
    a3 = 0x2a << 16;                                            // 0x001a7998: lui $a3, 0x2a
    g_002a1180 = s0;  // Global at 0x002a1180                   // 0x001a799c: sw $s0, 0x1180($at)
    a0 = 0x2a << 16;                                            // 0x001a79a0: lui $a0, 0x2a
    a3 = 0x002a1180;  // a3 + 0x1180                            // 0x001a79a4: addiu $a3, $a3, 0x1180
    t0 = 0x10;                                                  // 0x001a79a8: addiu $t0, $zero, 0x10
    t3 = 0x1a << 16;                                            // 0x001a79ac: lui $t3, 0x1a
    a1 = s1;                                                    // 0x001a79b0: move $a1, $s1
    a0 = 0x002a1100;  // a0 + 0x1100                            // 0x001a79b4: addiu $a0, $a0, 0x1100
    a2 = 1;                                                     // 0x001a79b8: addiu $a2, $zero, 1
    t1 = a3;                                                    // 0x001a79bc: move $t1, $a3
    t2 = t0;                                                    // 0x001a79c0: move $t2, $t0
    t3 = 0x001a7960;  // t3 + 0x7960                            // 0x001a79c4: addiu $t3, $t3, 0x7960
    func_001176a8();  // 1176a8                                 // 0x001a79c8: jal 0x1176a8
    *(uint64_t*)(sp) = v0;                                      // 0x001a79cc: sd $v0, 0($sp)
    if (v0 >= 0) goto label_0x1a79e8;                           // 0x001a79d0: bgez $v0, 0x1a79e8
    /* nop */                                                   // 0x001a79d4: nop 
    func_00114300();  // 114300                                 // 0x001a79d8: jal 0x114300
    a0 = g_0024939c;  // Global at 0x0024939c (gp-0x7d54)       // 0x001a79dc: lw $a0, -0x7d54($gp)
    goto label_0x1a79ec;                                        // 0x001a79e0: b 0x1a79ec
    v0 = -9;                                                    // 0x001a79e4: addiu $v0, $zero, -9
label_0x1a79e8:
    v0 = 0;                                                     // 0x001a79e8: move $v0, $zero
label_0x1a79ec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001a79ec: ld $ra, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x001a79f0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x001a79f4: lq $s0, 0x10($sp)
    return;                                                     // 0x001a79f8: jr $ra
    sp = sp + 0x40;                                             // 0x001a79fc: addiu $sp, $sp, 0x40
}