void func_001380a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001380a8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001380ac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001380b0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001380b4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001380b8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001380bc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001380c0: sd $ra, 0x18($sp)
    func_00137fb0();  // 137fb0                                 // 0x001380c4: jal 0x137fb0
    s2 = a2;                                                    // 0x001380c8: move $s2, $a2
    v0 = 0x20 << 16;                                            // 0x001380cc: lui $v0, 0x20
    v1 = 1;                                                     // 0x001380d0: addiu $v1, $zero, 1
    a3 = g_002021f8;  // Global at 0x002021f8                   // 0x001380d4: lw $a3, 0x21f8($v0)
    a0 = s0;                                                    // 0x001380d8: move $a0, $s0
    a1 = (int64_t)s1 << 0x20;                                   // 0x001380dc: dsll32 $a1, $s1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x001380e0: dsra32 $a1, $a1, 0
    if (a3 != v1) goto label_0x138118;                          // 0x001380e4: bne $a3, $v1, 0x138118
    a2 = s2;                                                    // 0x001380e8: move $a2, $s2
    func_0011acd0();  // 11acd0                                 // 0x001380ec: jal 0x11acd0
    a1 = s1;                                                    // 0x001380f0: move $a1, $s1
    a0 = 0x22 << 16;                                            // 0x001380f4: lui $a0, 0x22
    s0 = v0;                                                    // 0x001380f8: move $s0, $v0
    a0 = 0x00224f80;  // a0 + 0x4f80                            // 0x001380fc: addiu $a0, $a0, 0x4f80
    if (s0 >= 0) goto label_0x13813c;                           // 0x00138100: bgez $s0, 0x13813c
    a1 = s0;                                                    // 0x00138104: move $a1, $s0
    func_00116508();  // 116508                                 // 0x00138108: jal 0x116508
    /* nop */                                                   // 0x0013810c: nop 
    goto label_0x13813c;                                        // 0x00138110: b 0x13813c
    /* nop */                                                   // 0x00138114: nop 
label_0x138118:
    func_00118b38();  // 118b38                                 // 0x00138118: jal 0x118b38
    /* nop */                                                   // 0x0013811c: nop 
    a0 = 0x22 << 16;                                            // 0x00138120: lui $a0, 0x22
    s0 = v0;                                                    // 0x00138124: move $s0, $v0
    a0 = 0x00224fa0;  // a0 + 0x4fa0                            // 0x00138128: addiu $a0, $a0, 0x4fa0
    if (s0 >= 0) goto label_0x13813c;                           // 0x0013812c: bgez $s0, 0x13813c
    a1 = s0;                                                    // 0x00138130: move $a1, $s0
    func_00116508();  // 116508                                 // 0x00138134: jal 0x116508
    /* nop */                                                   // 0x00138138: nop 
label_0x13813c:
    func_00137fe8();  // 137fe8                                 // 0x0013813c: jal 0x137fe8
    /* nop */                                                   // 0x00138140: nop 
    v0 = s0;                                                    // 0x00138144: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00138148: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0013814c: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00138150: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00138154: ld $ra, 0x18($sp)
    return;                                                     // 0x00138158: jr $ra
    sp = sp + 0x20;                                             // 0x0013815c: addiu $sp, $sp, 0x20
}