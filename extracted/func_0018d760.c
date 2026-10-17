void func_0018d760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x840;                                           // 0x0018d760: addiu $sp, $sp, -0x840
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0018d764: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0018d768: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0018d76c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0018d770: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0018d774: sq $s0, 0($sp)
    a1 = 0x23 << 16;                                            // 0x0018d778: lui $a1, 0x23
    s0 = a0;                                                    // 0x0018d77c: move $s0, $a0
    s1 = a2;                                                    // 0x0018d780: move $s1, $a2
    a0 = sp + 0x40;                                             // 0x0018d784: addiu $a0, $sp, 0x40
    func_0010ac68();  // 10ac68                                 // 0x0018d788: jal 0x10ac68
    a1 = 0x0022a428;  // a1 + -0x5bd8                           // 0x0018d78c: addiu $a1, $a1, -0x5bd8
    func_0010ae00();  // 10ae00                                 // 0x0018d790: jal 0x10ae00
    a0 = sp + 0x40;                                             // 0x0018d794: addiu $a0, $sp, 0x40
    v0 = v0 + sp;                                               // 0x0018d798: addu $v0, $v0, $sp
    a1 = s0;                                                    // 0x0018d79c: move $a1, $s0
    s0 = v0 + 0x40;                                             // 0x0018d7a0: addiu $s0, $v0, 0x40
    func_0010a860();  // 10a860                                 // 0x0018d7a4: jal 0x10a860
    a0 = sp + 0x40;                                             // 0x0018d7a8: addiu $a0, $sp, 0x40
    func_0010ca50();  // 10ca50                                 // 0x0018d7ac: jal 0x10ca50
    a0 = s0;                                                    // 0x0018d7b0: move $a0, $s0
    a1 = 0x23 << 16;                                            // 0x0018d7b4: lui $a1, 0x23
    a0 = sp + 0x40;                                             // 0x0018d7b8: addiu $a0, $sp, 0x40
    func_0010a860();  // 10a860                                 // 0x0018d7bc: jal 0x10a860
    a1 = 0x0022a430;  // a1 + -0x5bd0                           // 0x0018d7c0: addiu $a1, $a1, -0x5bd0
    func_001ab180();  // 1ab180                                 // 0x0018d7c4: jal 0x1ab180
    /* nop */                                                   // 0x0018d7c8: nop 
    a0 = sp + 0x40;                                             // 0x0018d7cc: addiu $a0, $sp, 0x40
    func_00118730();  // 118730                                 // 0x0018d7d0: jal 0x118730
    a1 = 0x602;                                                 // 0x0018d7d4: addiu $a1, $zero, 0x602
    if (v0 >= 0) goto label_0x18d7f0;                           // 0x0018d7d8: bgez $v0, 0x18d7f0
    s0 = v0;                                                    // 0x0018d7dc: move $s0, $v0
    func_001ab1d0();  // 1ab1d0                                 // 0x0018d7e0: jal 0x1ab1d0
    /* nop */                                                   // 0x0018d7e4: nop 
    goto label_0x18d814;                                        // 0x0018d7e8: b 0x18d814
    v0 = 0;                                                     // 0x0018d7ec: move $v0, $zero
label_0x18d7f0:
    a1 = s2;                                                    // 0x0018d7f0: move $a1, $s2
    a2 = s1;                                                    // 0x0018d7f4: move $a2, $s1
    func_00118fd0();  // 118fd0                                 // 0x0018d7f8: jal 0x118fd0
    a0 = s0;                                                    // 0x0018d7fc: move $a0, $s0
    func_001189b8();  // 1189b8                                 // 0x0018d800: jal 0x1189b8
    a0 = s0;                                                    // 0x0018d804: move $a0, $s0
    func_001ab1d0();  // 1ab1d0                                 // 0x0018d808: jal 0x1ab1d0
    /* nop */                                                   // 0x0018d80c: nop 
    v0 = 1;                                                     // 0x0018d810: addiu $v0, $zero, 1
label_0x18d814:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0018d814: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0018d818: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0018d81c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0018d820: lq $s0, 0($sp)
    return;                                                     // 0x0018d824: jr $ra
    sp = sp + 0x840;                                            // 0x0018d828: addiu $sp, $sp, 0x840
}