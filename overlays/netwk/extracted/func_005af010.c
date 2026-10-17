void func_005af010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005af010: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005af014: sd $ra, 0($sp)
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005af018: sd $a0, 0x18($sp)
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005af01c: lb $v1, 0x18($sp)
    if (v1 != 0) goto label_0x5af050;                           // 0x005af020: bnez $v1, 0x5af050
    at = 0x63 << 16;                                            // 0x005af024: lui $at, 0x63
    func_0055bd50();  // 55bd50                                 // 0x005af028: jal 0x55bd50
    a0 = sp + 0x1e;                                             // 0x005af02c: addiu $a0, $sp, 0x1e
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x005af030: lhu $a0, 0x1e($sp)
    a1 = 0x63 << 16;                                            // 0x005af034: lui $a1, 0x63
    a2 = 0x63 << 16;                                            // 0x005af038: lui $a2, 0x63
    a1 = 0x0062e246;  // a1 + -0x1dba                           // 0x005af03c: addiu $a1, $a1, -0x1dba
    func_0055ee40();  // 55ee40                                 // 0x005af040: jal 0x55ee40
    a2 = 0x0062e248;  // a2 + -0x1db8                           // 0x005af044: addiu $a2, $a2, -0x1db8
    goto label_0x5af060;                                        // 0x005af048: b 0x5af060
    ra = *(int64_t*)(sp);                                       // 0x005af04c: ld $ra, 0($sp)
label_0x5af050:
    g_0062e246 = 0;  // Global at 0x0062e246                    // 0x005af050: sh $zero, -0x1dba($at)
    at = 0x63 << 16;                                            // 0x005af054: lui $at, 0x63
    g_0062e248 = 0;  // Global at 0x0062e248                    // 0x005af058: sh $zero, -0x1db8($at)
    ra = *(int64_t*)(sp);                                       // 0x005af05c: ld $ra, 0($sp)
label_0x5af060:
    return;                                                     // 0x005af060: jr $ra
    sp = sp + 0x20;                                             // 0x005af064: addiu $sp, $sp, 0x20
}