void func_00561ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561ad0: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x00561ad4: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00561ad8: sd $ra, 0($sp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x00561adc: ori $at, $at, 0xf97c
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561ae0: lw $v0, -0x5d98($gp)
    func_0056fe00();  // 56fe00                                 // 0x00561ae4: jal 0x56fe00
    a0 = v0 + at;                                               // 0x00561ae8: addu $a0, $v0, $at
    if (v0 == 0) goto label_0x561afc;                           // 0x00561aec: beqz $v0, 0x561afc
    a0 = -1;                                                    // 0x00561af0: addiu $a0, $zero, -1
    func_0056dba0();  // 56dba0                                 // 0x00561af4: jal 0x56dba0
    g_0024b328 = 0;  // Global at 0x0024b328 (gp-0x5dc8)        // 0x00561af8: sb $zero, -0x5dc8($gp)
label_0x561afc:
    ra = *(int64_t*)(sp);                                       // 0x00561afc: ld $ra, 0($sp)
    return;                                                     // 0x00561b00: jr $ra
    sp = sp + 0x10;                                             // 0x00561b04: addiu $sp, $sp, 0x10
}