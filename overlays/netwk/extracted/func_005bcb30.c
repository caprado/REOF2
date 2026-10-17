void func_005bcb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bcb30: addiu $sp, $sp, -0x10
    at = 0x6a << 16;                                            // 0x005bcb34: lui $at, 0x6a
    *(uint64_t*)(sp) = ra;                                      // 0x005bcb38: sd $ra, 0($sp)
    a0 = g_006a76a4;  // Global at 0x006a76a4                   // 0x005bcb3c: lw $a0, 0x76a4($at)
    at = 0x6a << 16;                                            // 0x005bcb40: lui $at, 0x6a
    a0 = a0 + 1;                                                // 0x005bcb44: addiu $a0, $a0, 1
    v1 = g_006a7678;  // Global at 0x006a7678                   // 0x005bcb48: lw $v1, 0x7678($at)
    at = 0x6a << 16;                                            // 0x005bcb4c: lui $at, 0x6a
    g_006a76a4 = a0;  // Global at 0x006a76a4                   // 0x005bcb50: sw $a0, 0x76a4($at)
    at = 0x6a << 16;                                            // 0x005bcb54: lui $at, 0x6a
    a0 = g_006a76a4;  // Global at 0x006a76a4                   // 0x005bcb58: lw $a0, 0x76a4($at)
    v1 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x005bcb5c: sltu $v1, $a0, $v1
    if (v1 != 0) goto label_0x5bcb70;                           // 0x005bcb60: bnez $v1, 0x5bcb70
    a0 = 0x6a << 16;                                            // 0x005bcb64: lui $a0, 0x6a
    func_005bb060();  // 5bb060                                 // 0x005bcb68: jal 0x5bb060
    a0 = 0x006a7628;  // a0 + 0x7628                            // 0x005bcb6c: addiu $a0, $a0, 0x7628
label_0x5bcb70:
    ra = *(int64_t*)(sp);                                       // 0x005bcb70: ld $ra, 0($sp)
    return;                                                     // 0x005bcb74: jr $ra
    sp = sp + 0x10;                                             // 0x005bcb78: addiu $sp, $sp, 0x10
}