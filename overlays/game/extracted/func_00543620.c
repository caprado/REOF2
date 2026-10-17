void func_00543620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00543620: addiu $sp, $sp, -0x10
    if (a1 == 0) goto label_0x54363c;                           // 0x00543624: beqz $a1, 0x54363c
    *(uint64_t*)(sp) = ra;                                      // 0x00543628: sd $ra, 0($sp)
    func_005434c0();  // 5434c0                                 // 0x0054362c: jal 0x5434c0
    a1 = a2;                                                    // 0x00543630: move $a1, $a2
    goto label_0x543648;                                        // 0x00543634: b 0x543648
    ra = *(int64_t*)(sp);                                       // 0x00543638: ld $ra, 0($sp)
label_0x54363c:
    func_00543570();  // 543570                                 // 0x0054363c: jal 0x543570
    a1 = a2;                                                    // 0x00543640: move $a1, $a2
    ra = *(int64_t*)(sp);                                       // 0x00543644: ld $ra, 0($sp)
label_0x543648:
    return;                                                     // 0x00543648: jr $ra
    sp = sp + 0x10;                                             // 0x0054364c: addiu $sp, $sp, 0x10
}