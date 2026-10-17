void func_005aa880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aa880: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005aa884: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005aa888: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005aa88c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005aa890: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aa894: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5aa8f0;                          // 0x005aa898: beq $a0, $v1, 0x5aa8f0
    at = 0x63 << 16;                                            // 0x005aa89c: lui $at, 0x63
    v1 = 0xf;                                                   // 0x005aa8a0: addiu $v1, $zero, 0xf
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005aa8a4: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5aa8f0;                          // 0x005aa8a8: bne $a0, $v1, 0x5aa8f0
    /* nop */                                                   // 0x005aa8ac: nop 
    a0 = *(int8_t*)((sp) + 0x18);                               // 0x005aa8b0: lb $a0, 0x18($sp)
    if (a0 != 0) goto label_0x5aa8dc;                           // 0x005aa8b4: bnez $a0, 0x5aa8dc
    v1 = -1;                                                    // 0x005aa8b8: addiu $v1, $zero, -1
    at = 0x63 << 16;                                            // 0x005aa8bc: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa8c0: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005aa8c4: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005aa8c8: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005aa8cc: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005aa8d0: lui $at, 0x63
    goto label_0x5aa8f0;                                        // 0x005aa8d4: b 0x5aa8f0
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005aa8d8: sb $v1, -0x2200($at)
label_0x5aa8dc:
    if (a0 != v1) goto label_0x5aa8f0;                          // 0x005aa8dc: bne $a0, $v1, 0x5aa8f0
    at = 0x63 << 16;                                            // 0x005aa8e0: lui $at, 0x63
    a0 = 0x48;                                                  // 0x005aa8e4: addiu $a0, $zero, 0x48
    func_005a6f20();  // 5a6f20                                 // 0x005aa8e8: jal 0x5a6f20
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa8ec: sb $zero, -0x1de5($at)
label_0x5aa8f0:
    ra = *(int64_t*)(sp);                                       // 0x005aa8f0: ld $ra, 0($sp)
    return;                                                     // 0x005aa8f4: jr $ra
    sp = sp + 0x20;                                             // 0x005aa8f8: addiu $sp, $sp, 0x20
}