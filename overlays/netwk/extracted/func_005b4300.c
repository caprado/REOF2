void func_005b4300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4300: addiu $sp, $sp, -0x10
    a2 = 0x63 << 16;                                            // 0x005b4304: lui $a2, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005b4308: sd $ra, 0($sp)
    at = 0x63 << 16;                                            // 0x005b430c: lui $at, 0x63
    v0 = g_0024b4b0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4310: lh $v0, -0x5c40($gp)
    a2 = 0x0062e326;  // a2 + -0x1cda                           // 0x005b4314: addiu $a2, $a2, -0x1cda
    a0 = g_0062e778;  // Global at 0x0062e778                   // 0x005b4318: lb $a0, -0x1888($at)
    a1 = g_0024b384;  // Global at 0x0024b384 (gp-0x5d6c)       // 0x005b431c: lb $a1, -0x5d6c($gp)
    v0 = v0 + 1;                                                // 0x005b4320: addiu $v0, $v0, 1
    func_001d08a0();  // 1d08a0                                 // 0x005b4324: jal 0x1d08a0
    g_0024b4b0 = v0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4328: sh $v0, -0x5c40($gp)
    at = 0x33 << 16;                                            // 0x005b432c: lui $at, 0x33
    func_001d0850();  // 1d0850                                 // 0x005b4330: jal 0x1d0850
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b4334: lw $a0, -0x41ac($at)
    v1 = 0x708;                                                 // 0x005b4338: addiu $v1, $zero, 0x708
    g_0024b4b2 = v1;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b433c: sh $v1, -0x5c3e($gp)
    ra = *(int64_t*)(sp);                                       // 0x005b4340: ld $ra, 0($sp)
    return;                                                     // 0x005b4344: jr $ra
    sp = sp + 0x10;                                             // 0x005b4348: addiu $sp, $sp, 0x10
}