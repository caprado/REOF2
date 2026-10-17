void func_0054de40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054de40: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x0054de44: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054de48: sd $ra, 0($sp)
    v0 = g_0062e758;  // Global at 0x0062e758                   // 0x0054de4c: lw $v0, -0x18a8($at)
    v0 = v0 + -1;                                               // 0x0054de50: addiu $v0, $v0, -1
    at = 0x63 << 16;                                            // 0x0054de54: lui $at, 0x63
    g_0062e758 = v0;  // Global at 0x0062e758                   // 0x0054de58: sw $v0, -0x18a8($at)
    at = 0x63 << 16;                                            // 0x0054de5c: lui $at, 0x63
    v0 = g_0062e758;  // Global at 0x0062e758                   // 0x0054de60: lw $v0, -0x18a8($at)
    if (v0 >= 0) goto label_0x54de84;                           // 0x0054de64: bgez $v0, 0x54de84
    v0 = 0;                                                     // 0x0054de68: move $v0, $zero
    v0 = 1;                                                     // 0x0054de6c: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054de70: lui $at, 0x63
    a0 = 4;                                                     // 0x0054de74: addiu $a0, $zero, 4
    func_005a4c80();  // 5a4c80                                 // 0x0054de78: jal 0x5a4c80
    g_0062e75c = v0;  // Global at 0x0062e75c                   // 0x0054de7c: sw $v0, -0x18a4($at)
    v0 = 1;                                                     // 0x0054de80: addiu $v0, $zero, 1
label_0x54de84:
    ra = *(int64_t*)(sp);                                       // 0x0054de84: ld $ra, 0($sp)
    return;                                                     // 0x0054de88: jr $ra
    sp = sp + 0x10;                                             // 0x0054de8c: addiu $sp, $sp, 0x10
}