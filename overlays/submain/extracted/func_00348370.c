/** @category graphics/render @status complete @author caprado */
void func_00348370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00348370: addiu $sp, $sp, -0x10
    a0 = 0x54 << 16;                                            // 0x00348374: lui $a0, 0x54
    *(uint64_t*)(sp) = ra;                                      // 0x00348378: sd $ra, 0($sp)
    func_0018fba0();  // 18fba0                                 // 0x0034837c: jal 0x18fba0
    a0 = 0x00541370;  // a0 + 0x1370                            // 0x00348380: addiu $a0, $a0, 0x1370
    a1 = 0x54 << 16;                                            // 0x00348384: lui $a1, 0x54
    a0 = 0x19;                                                  // 0x00348388: addiu $a0, $zero, 0x19
    func_001aefd0();  // 1aefd0                                 // 0x0034838c: jal 0x1aefd0
    a1 = 0x00541370;  // a1 + 0x1370                            // 0x00348390: addiu $a1, $a1, 0x1370
    ra = *(int64_t*)(sp);                                       // 0x00348394: ld $ra, 0($sp)
    return;                                                     // 0x00348398: jr $ra
    sp = sp + 0x10;                                             // 0x0034839c: addiu $sp, $sp, 0x10
}