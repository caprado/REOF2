void func_005d36c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d36c0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005d36c4: sd $ra, 0($sp)
    func_001d3cb0();  // 1d3cb0                                 // 0x005d36c8: jal 0x1d3cb0
    a0 = 0x2600;                                                // 0x005d36cc: addiu $a0, $zero, 0x2600
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x005d36d0: sw $v0, 0x1c($sp)
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x005d36d4: lw $v1, 0x1c($sp)
    if (v1 == 0) goto label_0x5d3794;                           // 0x005d36d8: beqz $v1, 0x5d3794
    a0 = 0;                                                     // 0x005d36dc: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x005d36e0: jal 0x1aeef0
    /* nop */                                                   // 0x005d36e4: nop 
    func_001ae8d0();  // 1ae8d0                                 // 0x005d36e8: jal 0x1ae8d0
    /* nop */                                                   // 0x005d36ec: nop 
    a0 = 0xd;                                                   // 0x005d36f0: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x005d36f4: jal 0x1aefd0
    a1 = 0;                                                     // 0x005d36f8: move $a1, $zero
    a0 = 0x5f;                                                  // 0x005d36fc: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x005d3700: jal 0x1aefd0
    a1 = 5;                                                     // 0x005d3704: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x005d3708: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x005d370c: jal 0x1aefd0
    a1 = 0;                                                     // 0x005d3710: move $a1, $zero
    a0 = 0x63;                                                  // 0x005d3714: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x005d3718: jal 0x1aefd0
    a1 = 0;                                                     // 0x005d371c: move $a1, $zero
    a0 = 0x6c;                                                  // 0x005d3720: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005d3724: jal 0x1aefd0
    a1 = 0;                                                     // 0x005d3728: move $a1, $zero
    a0 = 1;                                                     // 0x005d372c: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x005d3730: jal 0x19d440
    a1 = sp + 0x1c;                                             // 0x005d3734: addiu $a1, $sp, 0x1c
    a1 = *(int32_t*)((sp) + 0x1c);                              // 0x005d3738: lw $a1, 0x1c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x005d373c: jal 0x1aefd0
    a0 = 4;                                                     // 0x005d3740: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x005d3744: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x005d3748: jal 0x1aea70
    a1 = 5;                                                     // 0x005d374c: addiu $a1, $zero, 5
    a0 = 0x72 << 16;                                            // 0x005d3750: lui $a0, 0x72
    func_001ab230();  // 1ab230                                 // 0x005d3754: jal 0x1ab230
    a0 = 0x0071c390;  // a0 + -0x3c70                           // 0x005d3758: addiu $a0, $a0, -0x3c70
    func_001afb40();  // 1afb40                                 // 0x005d375c: jal 0x1afb40
    /* nop */                                                   // 0x005d3760: nop 
    v1 = 1;                                                     // 0x005d3764: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5d3794;                          // 0x005d3768: bne $v0, $v1, 0x5d3794
    at = 0x49 << 16;                                            // 0x005d376c: lui $at, 0x49
    v1 = g_00491346;  // Global at 0x00491346                   // 0x005d3770: lb $v1, 0x1346($at)
    if (v1 == 0) goto label_0x5d378c;                           // 0x005d3774: beqz $v1, 0x5d378c
    /* nop */                                                   // 0x005d3778: nop 
    at = 0x49 << 16;                                            // 0x005d377c: lui $at, 0x49
    v1 = g_00491347;  // Global at 0x00491347                   // 0x005d3780: lb $v1, 0x1347($at)
    if (v1 != 0) goto label_0x5d3794;                           // 0x005d3784: bnez $v1, 0x5d3794
    /* nop */                                                   // 0x005d3788: nop 
label_0x5d378c:
    at = 0x87 << 16;                                            // 0x005d378c: lui $at, 0x87
    v1 = g_0086bd53;  // Global at 0x0086bd53                   // 0x005d3790: lb $v1, -0x42ad($at)
label_0x5d3794:
    ra = *(int64_t*)(sp);                                       // 0x005d3794: ld $ra, 0($sp)
    return;                                                     // 0x005d3798: jr $ra
    sp = sp + 0x20;                                             // 0x005d379c: addiu $sp, $sp, 0x20
}