void func_0011b7ec() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0011b7ec: addiu $sp, $sp, -0x30
    v1 = *(int32_t*)((v0) + 0x3f8);                             // 0x0011b7f0: lw $v1, 0x3f8($v0)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0011b7f4: sd $ra, 0x20($sp)
    if (v1 >= 0) goto label_0x11b808;                           // 0x0011b7f8: bgez $v1, 0x11b808
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0011b7fc: sd $s0, 0x10($sp)
    goto label_0x11b848;                                        // 0x0011b800: b 0x11b848
    v0 = 0;                                                     // 0x0011b804: move $v0, $zero
label_0x11b808:
    a0 = 0x25 << 16;                                            // 0x0011b808: lui $a0, 0x25
    s0 = 0x25 << 16;                                            // 0x0011b80c: lui $s0, 0x25
    a0 = 0x0024f9c0;  // a0 + -0x640                            // 0x0011b810: addiu $a0, $a0, -0x640
    *(uint32_t*)(sp) = 0;                                       // 0x0011b814: sw $zero, 0($sp)
    a1 = 5;                                                     // 0x0011b818: addiu $a1, $zero, 5
    a2 = 0;                                                     // 0x0011b81c: move $a2, $zero
    a3 = 0;                                                     // 0x0011b820: move $a3, $zero
    t0 = 0;                                                     // 0x0011b824: move $t0, $zero
    t1 = 0x0024fa00;  // s0 + -0x600                            // 0x0011b828: addiu $t1, $s0, -0x600
    t2 = 4;                                                     // 0x0011b82c: addiu $t2, $zero, 4
    func_001176a8();  // 1176a8                                 // 0x0011b830: jal 0x1176a8
    t3 = 0;                                                     // 0x0011b834: move $t3, $zero
    if (v0 >= 0) { v0 = g_0024fa00;  // Global at 0x0024fa00 goto label_0x11b848; }  // 0x0011b838: bgezl $v0, 0x11b848
    /* (delay slot executed only when the branch above is taken) */  // 0x0011b83c: lw $v0, -0x600($s0)
    v0 = 0xffff << 16;                                          // 0x0011b840: lui $v0, 0xffff
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x0011b844: ori $v0, $v0, 0xffff
label_0x11b848:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0011b848: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0011b84c: ld $s0, 0x10($sp)
    return;                                                     // 0x0011b850: jr $ra
    sp = sp + 0x30;                                             // 0x0011b854: addiu $sp, $sp, 0x30
}