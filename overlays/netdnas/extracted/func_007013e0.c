void func_007013e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007013e0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x007013e4: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007013e8: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x007013ec: jal 0x6e0128
    a0 = 8;                                                     // 0x007013f0: addiu $a0, $zero, 8
    s0 = v0;                                                    // 0x007013f4: move $s0, $v0
    if (s0 != 0) goto label_0x701424;                           // 0x007013f8: bnez $s0, 0x701424
    v0 = 0x37;                                                  // 0x007013fc: addiu $v0, $zero, 0x37
    a0 = 0xd;                                                   // 0x00701400: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701404: sw $v0, 0x2c($sp)
    a1 = 0xdd;                                                  // 0x00701408: addiu $a1, $zero, 0xdd
    a2 = 0x21;                                                  // 0x0070140c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x00701410: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x00701414: jal 0x6d2f80
    t0 = 0;                                                     // 0x00701418: move $t0, $zero
    goto label_0x701450;                                        // 0x0070141c: b 0x701450
    v0 = 0;                                                     // 0x00701420: move $v0, $zero
label_0x701424:
    func_006bf6f8();  // 6bf6f8                                 // 0x00701424: jal 0x6bf6f8
    a0 = 0x17;                                                  // 0x00701428: addiu $a0, $zero, 0x17
    if (v0 != 0) goto label_0x70143c;                           // 0x0070142c: bnez $v0, 0x70143c
    *(uint32_t*)(s0) = v0;                                      // 0x00701430: sw $v0, 0($s0)
    goto label_0x701450;                                        // 0x00701434: b 0x701450
    v0 = 0;                                                     // 0x00701438: move $v0, $zero
label_0x70143c:
    func_006bf6f8();  // 6bf6f8                                 // 0x0070143c: jal 0x6bf6f8
    a0 = 0x17;                                                  // 0x00701440: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00701444: sw $v0, 4($s0)
    if (v0 == 0) s0 = 0;                                        // 0x00701448: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x0070144c: move $v0, $s0
label_0x701450:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00701450: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00701454: ld $s0, 0x30($sp)
    return;                                                     // 0x00701458: jr $ra
    sp = sp + 0x50;                                             // 0x0070145c: addiu $sp, $sp, 0x50
}