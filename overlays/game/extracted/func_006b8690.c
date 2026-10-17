void func_006b8690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b8690: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x006b8694: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b8698: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x006b869c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006b86a0: sq $s0, 0($sp)
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x006b86a4: lbu $a0, 0x37f5($at)
    s0 = 0x76 << 16;                                            // 0x006b86a8: lui $s0, 0x76
    if (a0 == v1) goto label_0x6b86c0;                          // 0x006b86ac: beq $a0, $v1, 0x6b86c0
    s0 = 0x00767110;  // s0 + 0x7110                            // 0x006b86b0: addiu $s0, $s0, 0x7110
    at = 0x76 << 16;                                            // 0x006b86b4: lui $at, 0x76
    goto label_0x6b8740;                                        // 0x006b86b8: b 0x6b8740
    g_00767110 = 0;  // Global at 0x00767110                    // 0x006b86bc: sw $zero, 0x7110($at)
label_0x6b86c0:
    v1 = g_007671e0;  // Global at 0x007671e0                   // 0x006b86c0: lw $v1, 0xd0($s0)
    if (v1 == 0) goto label_0x6b8740;                           // 0x006b86c4: beqz $v1, 0x6b8740
    a0 = 0x63;                                                  // 0x006b86c8: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x006b86cc: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x006b86d0: lui $a1, 1
    a0 = 0x5f;                                                  // 0x006b86d4: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x006b86d8: jal 0x1aefd0
    a1 = 5;                                                     // 0x006b86dc: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x006b86e0: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x006b86e4: jal 0x1aefd0
    a1 = 0;                                                     // 0x006b86e8: move $a1, $zero
    a0 = 0x6c;                                                  // 0x006b86ec: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006b86f0: jal 0x1aefd0
    a1 = 0;                                                     // 0x006b86f4: move $a1, $zero
    v1 = g_007671d0;  // Global at 0x007671d0                   // 0x006b86f8: lw $v1, 0xc0($s0)
    v0 = 0xf000 << 16;                                          // 0x006b86fc: lui $v0, 0xf000
    a1 = 0x29 << 16;                                            // 0x006b8700: lui $a1, 0x29
    a1 = 0x0028fcb0;  // a1 + -0x350                            // 0x006b8704: addiu $a1, $a1, -0x350
    *(uint32_t*)(v1) = v0;                                      // 0x006b8708: sw $v0, 0($v1)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006b870c: sw $zero, 4($v1)
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006b8710: sw $zero, 8($v1)
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x006b8714: sw $zero, 0xc($v1)
    v0 = g_007671cc;  // Global at 0x007671cc                   // 0x006b8718: lw $v0, 0xbc($s0)
    v0 = v0 << 2;                                               // 0x006b871c: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x006b8720: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xac);                              // 0x006b8724: lw $v0, 0xac($v0)
    a0 = (int64_t)v0 << 0x24;                                   // 0x006b8728: dsll32 $a0, $v0, 4
    func_0018cd80();  // 18cd80                                 // 0x006b872c: jal 0x18cd80
    a0 = (uint64_t)a0 >> 0x24;                                  // 0x006b8730: dsrl32 $a0, $a0, 4
    a0 = 0x6c;                                                  // 0x006b8734: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006b8738: jal 0x1aefd0
    a1 = 1;                                                     // 0x006b873c: addiu $a1, $zero, 1
label_0x6b8740:
    g_007671e0 = 0;  // Global at 0x007671e0                    // 0x006b8740: sw $zero, 0xd0($s0)
    v1 = g_007671cc;  // Global at 0x007671cc                   // 0x006b8744: lw $v1, 0xbc($s0)
    v1 = v1 ^ 1;                                                // 0x006b8748: xori $v1, $v1, 1
    g_007671cc = v1;  // Global at 0x007671cc                   // 0x006b874c: sw $v1, 0xbc($s0)
    v1 = g_007671cc;  // Global at 0x007671cc                   // 0x006b8750: lw $v1, 0xbc($s0)
    v1 = v1 << 2;                                               // 0x006b8754: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x006b8758: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xb4);                              // 0x006b875c: lw $v1, 0xb4($v1)
    g_007671d0 = v1;  // Global at 0x007671d0                   // 0x006b8760: sw $v1, 0xc0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b8764: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b8768: lq $s0, 0($sp)
    return;                                                     // 0x006b876c: jr $ra
    sp = sp + 0x20;                                             // 0x006b8770: addiu $sp, $sp, 0x20
}