void func_00577850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00577850: addiu $sp, $sp, -0x10
    v1 = 4;                                                     // 0x00577854: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5778e8;                          // 0x00577858: beq $a0, $v1, 0x5778e8
    *(uint64_t*)(sp) = ra;                                      // 0x0057785c: sd $ra, 0($sp)
    v1 = 3;                                                     // 0x00577860: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5778d0;                          // 0x00577864: beq $a0, $v1, 0x5778d0
    v1 = 2;                                                     // 0x00577868: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5778a8;                          // 0x0057786c: beq $a0, $v1, 0x5778a8
    a1 = 1;                                                     // 0x00577870: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x577884;                          // 0x00577874: beq $a0, $a1, 0x577884
    /* nop */                                                   // 0x00577878: nop 
    goto label_0x57790c;                                        // 0x0057787c: b 0x57790c
    ra = *(int64_t*)(sp);                                       // 0x00577880: ld $ra, 0($sp)
label_0x577884:
    a0 = 0x5f << 16;                                            // 0x00577884: lui $a0, 0x5f
    func_00577730();  // 577730                                 // 0x00577888: jal 0x577730
    a0 = 0x005f2590;  // a0 + 0x2590                            // 0x0057788c: addiu $a0, $a0, 0x2590
    a0 = 0x5f << 16;                                            // 0x00577890: lui $a0, 0x5f
    a1 = 1;                                                     // 0x00577894: addiu $a1, $zero, 1
    func_00577730();  // 577730                                 // 0x00577898: jal 0x577730
    a0 = 0x005f25b0;  // a0 + 0x25b0                            // 0x0057789c: addiu $a0, $a0, 0x25b0
    goto label_0x577908;                                        // 0x005778a0: b 0x577908
    /* nop */                                                   // 0x005778a4: nop 
label_0x5778a8:
    a0 = 0x5f << 16;                                            // 0x005778a8: lui $a0, 0x5f
    a1 = 1;                                                     // 0x005778ac: addiu $a1, $zero, 1
    func_00577730();  // 577730                                 // 0x005778b0: jal 0x577730
    a0 = 0x005f2590;  // a0 + 0x2590                            // 0x005778b4: addiu $a0, $a0, 0x2590
    a0 = 0x5f << 16;                                            // 0x005778b8: lui $a0, 0x5f
    a1 = 1;                                                     // 0x005778bc: addiu $a1, $zero, 1
    func_00577730();  // 577730                                 // 0x005778c0: jal 0x577730
    a0 = 0x005f25b0;  // a0 + 0x25b0                            // 0x005778c4: addiu $a0, $a0, 0x25b0
    goto label_0x577908;                                        // 0x005778c8: b 0x577908
    /* nop */                                                   // 0x005778cc: nop 
label_0x5778d0:
    a0 = 0x5f << 16;                                            // 0x005778d0: lui $a0, 0x5f
    a1 = 0;                                                     // 0x005778d4: move $a1, $zero
    func_00577730();  // 577730                                 // 0x005778d8: jal 0x577730
    a0 = 0x005f25d0;  // a0 + 0x25d0                            // 0x005778dc: addiu $a0, $a0, 0x25d0
    goto label_0x577908;                                        // 0x005778e0: b 0x577908
    /* nop */                                                   // 0x005778e4: nop 
label_0x5778e8:
    a0 = 0x5f << 16;                                            // 0x005778e8: lui $a0, 0x5f
    a1 = 0;                                                     // 0x005778ec: move $a1, $zero
    func_00577730();  // 577730                                 // 0x005778f0: jal 0x577730
    a0 = 0x005f25f0;  // a0 + 0x25f0                            // 0x005778f4: addiu $a0, $a0, 0x25f0
    a0 = 0x5f << 16;                                            // 0x005778f8: lui $a0, 0x5f
    a1 = 0;                                                     // 0x005778fc: move $a1, $zero
    func_00577730();  // 577730                                 // 0x00577900: jal 0x577730
    a0 = 0x005f2610;  // a0 + 0x2610                            // 0x00577904: addiu $a0, $a0, 0x2610
label_0x577908:
    ra = *(int64_t*)(sp);                                       // 0x00577908: ld $ra, 0($sp)
label_0x57790c:
    return;                                                     // 0x0057790c: jr $ra
    sp = sp + 0x10;                                             // 0x00577910: addiu $sp, $sp, 0x10
}