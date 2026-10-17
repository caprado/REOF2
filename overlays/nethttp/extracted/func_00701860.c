void func_00701860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701860: addiu $sp, $sp, -0x20
    at = 4 << 16;                                               // 0x00701864: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00701868: sd $ra, 0($sp)
    at = 0x0004f8bc;  // at | 0xf8bc                            // 0x0070186c: ori $at, $at, 0xf8bc
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00701870: lw $v0, -0x5d98($gp)
    a1 = 0;                                                     // 0x00701874: move $a1, $zero
    a2 = 0xc0;                                                  // 0x00701878: addiu $a2, $zero, 0xc0
    g_0024b504 = 0;  // Global at 0x0024b504 (gp-0x5bec)        // 0x0070187c: sw $zero, -0x5bec($gp)
    g_0024b500 = 0;  // Global at 0x0024b500 (gp-0x5bf0)        // 0x00701880: sw $zero, -0x5bf0($gp)
    g_0024b4f8 = 0;  // Global at 0x0024b4f8 (gp-0x5bf8)        // 0x00701884: sw $zero, -0x5bf8($gp)
    g_0024b4fc = 0;  // Global at 0x0024b4fc (gp-0x5bf4)        // 0x00701888: sw $zero, -0x5bf4($gp)
    func_00107c70();  // 107c70                                 // 0x0070188c: jal 0x107c70
    a0 = v0 + at;                                               // 0x00701890: addu $a0, $v0, $at
    func_001cb190();  // 1cb190                                 // 0x00701894: jal 0x1cb190
    /* nop */                                                   // 0x00701898: nop 
    func_00575d90();  // 575d90                                 // 0x0070189c: jal 0x575d90
    /* nop */                                                   // 0x007018a0: nop 
    a0 = 0x57 << 16;                                            // 0x007018a4: lui $a0, 0x57
    func_006ba468();  // 6ba468                                 // 0x007018a8: jal 0x6ba468
    a0 = 0x00575f10;  // a0 + 0x5f10                            // 0x007018ac: addiu $a0, $a0, 0x5f10
    a0 = 0x57 << 16;                                            // 0x007018b0: lui $a0, 0x57
    func_006ba490();  // 6ba490                                 // 0x007018b4: jal 0x6ba490
    a0 = 0x00576050;  // a0 + 0x6050                            // 0x007018b8: addiu $a0, $a0, 0x6050
    a0 = 0x57 << 16;                                            // 0x007018bc: lui $a0, 0x57
    func_006ba4b8();  // 6ba4b8                                 // 0x007018c0: jal 0x6ba4b8
    a0 = 0x00575fe0;  // a0 + 0x5fe0                            // 0x007018c4: addiu $a0, $a0, 0x5fe0
    func_006b2108();  // 6b2108                                 // 0x007018c8: jal 0x6b2108
    /* nop */                                                   // 0x007018cc: nop 
    if (v0 >= 0) goto label_0x7018e0;                           // 0x007018d0: bgez $v0, 0x7018e0
    /* nop */                                                   // 0x007018d4: nop 
    goto label_0x701914;                                        // 0x007018d8: b 0x701914
    v0 = -1;                                                    // 0x007018dc: addiu $v0, $zero, -1
label_0x7018e0:
    v0 = 0x71 << 16;                                            // 0x007018e0: lui $v0, 0x71
    v0 = 0x00708af0;  // v0 + -0x7510                           // 0x007018e4: addiu $v0, $v0, -0x7510
    func_00701830();  // 701830                                 // 0x007018e8: jal 0x701830
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x007018ec: sw $v0, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x007018f0: sw $v0, 0x1c($sp)
    a0 = 0;                                                     // 0x007018f4: move $a0, $zero
    a1 = 1;                                                     // 0x007018f8: addiu $a1, $zero, 1
    a2 = sp + 0x18;                                             // 0x007018fc: addiu $a2, $sp, 0x18
    a3 = 0;                                                     // 0x00701900: move $a3, $zero
    func_006ba8f8();  // 6ba8f8                                 // 0x00701904: jal 0x6ba8f8
    t0 = 0;                                                     // 0x00701908: move $t0, $zero
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x0070190c: slt $v0, $v0, $zero
    v0 = -v0;                                                   // 0x00701910: negu $v0, $v0
label_0x701914:
    ra = *(int64_t*)(sp);                                       // 0x00701914: ld $ra, 0($sp)
    return;                                                     // 0x00701918: jr $ra
    sp = sp + 0x20;                                             // 0x0070191c: addiu $sp, $sp, 0x20
}