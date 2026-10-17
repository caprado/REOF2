void func_006ba318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ba318: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x6ba32c;                           // 0x006ba31c: bnez $a0, 0x6ba32c
    *(uint64_t*)(sp) = ra;                                      // 0x006ba320: sd $ra, 0($sp)
    goto label_0x6ba370;                                        // 0x006ba324: b 0x6ba370
    v0 = 0;                                                     // 0x006ba328: move $v0, $zero
label_0x6ba32c:
    func_006b9868();  // 6b9868                                 // 0x006ba32c: jal 0x6b9868
    /* nop */                                                   // 0x006ba330: nop 
    if (v0 != 0) goto label_0x6ba370;                           // 0x006ba334: bnez $v0, 0x6ba370
    v0 = -1;                                                    // 0x006ba338: addiu $v0, $zero, -1
    v0 = 0x6c << 16;                                            // 0x006ba33c: lui $v0, 0x6c
    v1 = 0x6c << 16;                                            // 0x006ba340: lui $v1, 0x6c
    a0 = 0x6c << 16;                                            // 0x006ba344: lui $a0, 0x6c
    v0 = 0x006b99b8;  // v0 + -0x6648                           // 0x006ba348: addiu $v0, $v0, -0x6648
    v1 = 0x006b9de0;  // v1 + -0x6220                           // 0x006ba34c: addiu $v1, $v1, -0x6220
    a0 = 0x006b9f00;  // a0 + -0x6100                           // 0x006ba350: addiu $a0, $a0, -0x6100
    a1 = 0x70 << 16;                                            // 0x006ba354: lui $a1, 0x70
    a2 = 0x70 << 16;                                            // 0x006ba358: lui $a2, 0x70
    a3 = 0x70 << 16;                                            // 0x006ba35c: lui $a3, 0x70
    g_007041f4 = v0;  // Global at 0x007041f4                   // 0x006ba360: sw $v0, 0x41f4($a1)
    g_007041f8 = v1;  // Global at 0x007041f8                   // 0x006ba364: sw $v1, 0x41f8($a2)
    v0 = 0;                                                     // 0x006ba368: move $v0, $zero
    g_007041fc = a0;  // Global at 0x007041fc                   // 0x006ba36c: sw $a0, 0x41fc($a3)
label_0x6ba370:
    ra = *(int64_t*)(sp);                                       // 0x006ba370: ld $ra, 0($sp)
    return;                                                     // 0x006ba374: jr $ra
    sp = sp + 0x10;                                             // 0x006ba378: addiu $sp, $sp, 0x10
}